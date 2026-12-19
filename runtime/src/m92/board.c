/*
 * The Irem M92 board in C, after MAME's m92.cpp, m92_v.cpp, pic8259.cpp, gen_latch.cpp, iremga20.cpp, screen.cpp,
 * timer.cpp and v25.cpp (BSD-3-Clause; Bryan McPhail, Aaron Giles, Wilbert Pol, Acho A. Tang, R. Belmont and the
 * MAME team), as reference/m92ref.cpp has them, which matches MAME frame for frame. See m92/board.h.
 */
#include "m92/board.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "m92/ym2151.h"
#include "v33/program.h"
#include "v35/program.h"

enum { VISIBLE_BOTTOM = M92_VISIBLE_Y + M92_SCREEN_HEIGHT - 1 };
enum { PIC_ICW1, PIC_ICW2, PIC_ICW3, PIC_ICW4, PIC_READY };

static struct m92_board *the_board;

static m92_time now(const struct m92_board *b) { return m92_scheduler_time(&b->scheduler); }

/* a program met what it cannot run: the host's 'failed' hears of it and the CPU stops (the board runs on, the
   other CPU too); with no 'failed', the run ends (exit status 3), as the checks want */
static void failed(struct m92_board *b, const char *what, uint32_t address)
{
	if (b->failed) {
		b->failed(b->failed_context, what, address);
		return;
	}
	fprintf(stderr, "m92 board: %s (%05X)\n", what, address);
	exit(3);
}

/* ---- the uPD71059, MAME's pic8259 (x86 mode as the V33 uses it) ---- */

static void pic_out_int(struct m92_board *b, int state) { m92_cpu_set_input_line(&b->main_cpu, M92_LINE_IRQ0, state); }

/* MAME's irq_timer_tick, in a timer of zero after each change */
static void pic_update(void *context, int32_t param)
{
	(void)param;
	struct m92_pic *p = context;
	for (int n = 0, irq = p->prio; n < 8; n++, irq = (irq + 1) & 7) {
		const uint8_t mask = (uint8_t)(1 << irq);
		if ((p->isr & mask) && !(p->master && p->cascade && p->nested && (p->slave & mask)))
			break;
		if (p->state == PIC_READY && (p->irr & mask) && !(p->imr & mask)) {
			p->current_level = irq;
			pic_out_int(p->board, 1);
			return;
		}
		if ((p->isr & mask) && p->master && p->cascade && p->nested && (p->slave & mask))
			break;
	}
	p->current_level = -1;
	pic_out_int(p->board, 0);
}

static void pic_set_timer(struct m92_pic *p) { m92_timer_adjust(p->irq_timer, M92_TIME_ZERO, 0, M92_TIME_NEVER); }

static void pic_reset(struct m92_pic *p)
{
	p->state = PIC_READY;
	p->isr = p->irr = p->irq_lines = p->prio = p->imr = p->ocw3 = 0;
	p->level_trig_mode = p->vector_size = p->cascade = p->icw4_needed = p->base = p->slave = 0;
	p->nested = p->mode = p->auto_eoi = p->is_x86 = 0;
	p->vector_addr_low = p->vector_addr_high = 0;
	p->current_level = -1;
	p->master = 1;
}

static void pic_set_irq_line(struct m92_pic *p, int irq, int line_state)
{
	const uint8_t mask = (uint8_t)(1 << irq);
	if (line_state && !(p->irq_lines & mask)) {
		p->irr |= mask;
		p->irq_lines |= mask;
	} else if (!line_state && (p->irq_lines & mask)) {
		p->irq_lines &= (uint8_t)~mask;
		p->irr &= (uint8_t)~mask;
	}
	pic_set_timer(p);
}

static uint8_t pic_acknowledge(struct m92_pic *p)
{
	if (p->current_level != -1) {
		const uint8_t mask = (uint8_t)(1 << p->current_level);
		if (!p->level_trig_mode && (!p->master || !(p->slave & mask)))
			p->irr &= (uint8_t)~mask;
		if (!p->auto_eoi)
			p->isr |= mask;
		pic_set_timer(p);
		return (uint8_t)(p->current_level + p->base);
	}
	return (uint8_t)(p->base + 7);     /* a spurious INTA */
}

static uint8_t pic_read(struct m92_pic *p, int offset)
{
	uint8_t data = 0;
	if (offset == 0) {
		if (p->ocw3 & 0x04) {
			if (p->current_level != -1) {
				data = (uint8_t)(0x80 | p->current_level);
				if (!p->level_trig_mode && (!p->master || !((p->slave >> p->current_level) & 1)))
					p->irr &= (uint8_t)~(1 << p->current_level);
				if (!p->auto_eoi)
					p->isr |= (uint8_t)(1 << p->current_level);
				pic_set_timer(p);
			}
			p->ocw3 &= 0xfb;
		} else
			data = (p->ocw3 & 0x01) ? (uint8_t)(p->isr & ~p->imr) : p->irr;
	} else
		data = p->imr;
	return data;
}

static void pic_write(struct m92_pic *p, int offset, uint8_t data)
{
	if (offset == 0) {
		if (data & 0x10) {
			p->imr = p->isr = p->slave = 0;
			p->level_trig_mode = (data & 0x08) ? 1 : 0;
			p->vector_size = (data & 0x04) ? 1 : 0;
			p->cascade = (data & 0x02) ? 0 : 1;
			p->icw4_needed = (data & 0x01) ? 1 : 0;
			p->vector_addr_low = data & 0xe0;
			p->state = PIC_ICW2;
			p->current_level = -1;
			p->irr = p->level_trig_mode ? p->irq_lines : 0;
			pic_out_int(p->board, 0);
		} else if (p->state == PIC_READY) {
			if ((data & 0x98) == 0x08) {
				if (data & 0x02)
					p->ocw3 = (uint8_t)((p->ocw3 & 0xfe) | (data & 0x01));
				if (data & 0x04)
					p->ocw3 |= 0x04;
				if (data & 0x40)
					p->ocw3 = (uint8_t)((p->ocw3 & 0xdf) | (data & 0x20));
			} else if ((data & 0x18) == 0x00) {
				int n = data & 7;
				uint8_t mask = (uint8_t)(1 << n);
				switch (data & 0xe0) {
				case 0x00: p->prio = 0; break;
				case 0x20:
					for (n = 0, mask = (uint8_t)(1 << p->prio); n < 8; n++, mask = (uint8_t)((mask << 1) | (mask >> 7)))
						if (p->isr & mask) {
							p->isr &= (uint8_t)~mask;
							break;
						}
					break;
				case 0x40: break;
				case 0x60:
					if (p->isr & mask)
						p->isr &= (uint8_t)~mask;
					break;
				case 0x80: p->prio = (p->prio + 1) & 7; break;
				case 0xa0:
					for (n = 0, mask = (uint8_t)(1 << p->prio); n < 8; n++, mask = (uint8_t)((mask << 1) | (mask >> 7)))
						if (p->isr & mask) {
							p->isr &= (uint8_t)~mask;
							p->prio = (p->prio + 1) & 7;
							break;
						}
					break;
				case 0xc0: p->prio = (n + 1) & 7; break;
				case 0xe0:
					if (p->isr & mask) {
						p->isr &= (uint8_t)~mask;
						p->prio = (n + 1) & 7;
					}
					break;
				}
			}
		}
	} else {
		switch (p->state) {
		case PIC_ICW1: break;
		case PIC_ICW2:
			p->base = data & 0xf8;
			p->vector_addr_high = data;
			p->state = p->cascade ? PIC_ICW3 : (p->icw4_needed ? PIC_ICW4 : PIC_READY);
			break;
		case PIC_ICW3:
			p->slave = data;
			p->state = p->icw4_needed ? PIC_ICW4 : PIC_READY;
			break;
		case PIC_ICW4:
			p->nested = (data & 0x10) ? 1 : 0;
			p->mode = (data >> 2) & 3;
			p->auto_eoi = (data & 0x02) ? 1 : 0;
			p->is_x86 = (data & 0x01) ? 1 : 0;
			p->state = PIC_READY;
			break;
		case PIC_READY:
			p->imr = data;
			break;
		}
	}
	pic_set_timer(p);
}

/* ---- the latches between the CPUs, MAME's generic_latch_8: a write lands in a timer of zero ---- */

static void latch_set_pending(struct m92_latch *l, int value)
{
	if (l->pending != value) {
		l->pending = value;
		l->pending_changed(l->board, value);
	}
}
static void latch_started(void *context, int32_t param)
{
	(void)param;
	struct m92_latch *l = context;
	l->pending_changed(l->board, l->pending);
}
static void latch_written(void *context, int32_t param)
{
	struct m92_latch *l = context;
	l->data = (uint8_t)param;
	latch_set_pending(l, 1);
}
static void latch_write(struct m92_latch *l, uint8_t value)
{
	m92_synchronize(&l->board->scheduler, latch_written, l, value);
}
static uint8_t latch_read(struct m92_latch *l)
{
	if (!l->separate_acknowledge)
		latch_set_pending(l, 0);
	return l->data;
}

static void soundlatch_pending(struct m92_board *b, int state)
{
	m92_cpu_set_input_line(&b->sound_cpu, M92_LINE_INTP1, state);
}
static void soundlatch2_pending(struct m92_board *b, int state) { pic_set_irq_line(&b->pic, 3, state); }

/* ---- the screen's timing, MAME's screen_device ---- */

static int screen_vpos(const struct m92_board *b)
{
	const struct m92_screen *s = &b->screen;
	int64_t delta = m92_time_as_attoseconds(m92_time_sub(now(b), s->vblank_start_time));
	delta += s->pixeltime / 2;
	if (delta < 0)
		delta += s->frame_period;
	const int lines = (int)(delta / s->scantime);
	return (VISIBLE_BOTTOM + 1 + lines) % M92_LINES;
}

static m92_time screen_time_until_pos(const struct m92_board *b, int vpos)
{
	const struct m92_screen *s = &b->screen;
	vpos += M92_LINES - (VISIBLE_BOTTOM + 1);
	vpos %= M92_LINES;
	int64_t targetdelta = (int64_t)vpos * s->scantime;
	const int64_t curdelta = m92_time_as_attoseconds(m92_time_sub(now(b), s->vblank_start_time));
	if (targetdelta <= curdelta + s->pixeltime / 2)
		targetdelta += s->frame_period;
	while (targetdelta <= curdelta)
		targetdelta += s->frame_period;
	return m92_time_make(0, targetdelta - curdelta);
}

static void adjust(struct m92_timer *timer, m92_time delay) { m92_timer_adjust(timer, delay, 0, M92_TIME_NEVER); }

static void video_sync(struct m92_board *b)
{
	struct m92_video *v = &b->video;
	v->videocontrol = b->videocontrol;
	memcpy(v->pf_control, b->pf_control, sizeof(b->pf_control));
	memcpy(v->pf_master_control, b->pf_master_control, sizeof(b->pf_master_control));
	v->flip_screen = !(b->ports.dsw & 0x100);
}

static void video_update(struct m92_board *b, int line)
{
	video_sync(b);
	m92_video_update(&b->video, line);
}

static void vblank_begin(void *context, int32_t param)
{
	(void)param;
	struct m92_board *b = context;
	struct m92_screen *s = &b->screen;
	s->vblank_start_time = now(b);
	s->vblank_end_time = m92_time_add(s->vblank_start_time, m92_time_make(0, s->vblank_period));
	/* MAME's frame_update: the rest of the screen, then the frame is done */
	video_update(b, VISIBLE_BOTTOM);
	b->frame_done = 1;
	if (b->on_frame)
		b->on_frame(b->on_frame_context);
	adjust(s->vblank_begin_timer, screen_time_until_pos(b, VISIBLE_BOTTOM + 1));
	m92_time target = s->vblank_end_time;
	if (!m92_time_lt(now(b), s->vblank_end_time))
		target = m92_time_add(target, m92_time_make(0, s->frame_period));
	adjust(s->vblank_end_timer, m92_time_sub(target, now(b)));
}

static void vblank_end(void *context, int32_t param)
{
	(void)context;
	(void)param;
}

static void scanline0(void *context, int32_t param)
{
	(void)param;
	struct m92_board *b = context;
	m92_video_frame_start(&b->video);     /* reset_partial_updates() */
	adjust(b->screen.scanline0_timer, screen_time_until_pos(b, 0));
}

static void screen_start(struct m92_board *b)
{
	struct m92_screen *s = &b->screen;
	s->frame_period = m92_hz_to_attoseconds(M92_PIXEL_CLOCK) * M92_LINE_PIXELS * M92_LINES;
	s->vblank_begin_timer = m92_timer_alloc(&b->scheduler, vblank_begin, b);
	s->vblank_end_timer = m92_timer_alloc(&b->scheduler, vblank_end, b);
	s->scanline0_timer = m92_timer_alloc(&b->scheduler, scanline0, b);
	s->scantime = s->frame_period / M92_LINES;
	s->pixeltime = s->frame_period / (M92_LINES * M92_LINE_PIXELS);
	s->vblank_period = s->scantime * (M92_LINES - M92_SCREEN_HEIGHT);
	adjust(s->vblank_begin_timer, screen_time_until_pos(b, VISIBLE_BOTTOM + 1));
	adjust(s->scanline0_timer, screen_time_until_pos(b, 0));
	s->vblank_start_time = M92_TIME_ZERO;
	s->vblank_end_time = m92_time_make(0, s->vblank_period);
}

/* ---- MAME's timer_device as the scanline timer, and m92.cpp's scanline_interrupt ---- */

static void scanline_interrupt(struct m92_board *b, int line)
{
	if (line == b->raster_irq_position)
		video_update(b, line);     /* MAME: m_screen->update_partial(scanline) */
	pic_set_irq_line(&b->pic, 2, line == b->raster_irq_position ? 1 : 0);
	pic_set_irq_line(&b->pic, 0, line == VISIBLE_BOTTOM + 1 ? 1 : 0);
}

static void scanline_tick(void *context, int32_t param)
{
	(void)param;
	struct m92_board *b = context;
	int next_vpos = 0;
	if (!b->scanline_first_time) {
		const int vpos = screen_vpos(b);
		scanline_interrupt(b, vpos);
		if (vpos + 1 < M92_LINES)
			next_vpos = vpos + 1;
	}
	b->scanline_first_time = 0;
	adjust(b->scanline_timer, screen_time_until_pos(b, next_vpos));
}

/* ---- the sound out ---- */

static void resampler_push(struct m92_board *b, struct m92_resampler *r, float value)
{
	if (!b->audio_rate)
		return;
	const uint64_t index = r->in_index * b->audio_rate / r->in_rate;
	if (index != r->out_index) {
		if (r->count) {
			if (r->out_index >= b->audio_read + M92_AUDIO_RING) {
				/* nobody reads: drop the oldest */
				const uint64_t start = r->out_index - M92_AUDIO_RING + 1;
				for (; b->audio_read < start; b->audio_read++)
					b->audio[b->audio_read % M92_AUDIO_RING] = 0;
			}
			if (r->out_index >= b->audio_read)
				b->audio[r->out_index % M92_AUDIO_RING] += r->sum / (float)r->count;
		}
		r->out_index = index;
		r->sum = 0;
		r->count = 0;
	}
	r->sum += value;
	r->count++;
	r->in_index++;
}

static void ym_output(void *context, int32_t left, int32_t right)
{
	struct m92_board *b = context;
	resampler_push(b, &b->ym_out, 0.40f * (float)(left + right) / 32768.0f);
}

size_t m92_board_audio(struct m92_board *b, float *out, size_t max)
{
	const uint64_t ready = b->ym_out.out_index < b->ga20_out.out_index ? b->ym_out.out_index : b->ga20_out.out_index;
	size_t n = 0;
	for (; n < max && b->audio_read < ready; n++, b->audio_read++) {
		float *slot = &b->audio[b->audio_read % M92_AUDIO_RING];
		float value = *slot;
		*slot = 0;
		out[n] = value > 1.0f ? 1.0f : value < -1.0f ? -1.0f : value;
	}
	return n;
}

/* ---- the GA20, MAME's iremga20_device ---- */

static void ga20_update(struct m92_board *b)
{
	const size_t mask = b->regions.samples_size - 1;
	for (uint64_t n = m92_stream_due(&b->ga20_stream, now(b)); n; n--) {
		int32_t sampleout = 0;
		for (int i = 0; i < 4; i++) {
			struct m92_ga20_channel *ch = &b->ga20[i];
			if (!ch->play)
				continue;
			/* the ROM sits mirrored in the chip's 20 bits of address */
			const int sample = b->regions.samples[(ch->pos & 0xfffff) & mask];
			if (sample == 0x00)
				ch->play = 0;
			else {
				sampleout += (sample - 0x80) * (int32_t)ch->volume;
				ch->counter--;
				if (ch->counter <= ch->rate) {
					ch->pos++;
					ch->counter = 0x100;
				}
			}
		}
		/* both outputs to the mono speaker at 1.0 */
		resampler_push(b, &b->ga20_out, 2.0f * (float)sampleout / (32768.0f * 4.0f));
	}
}

static void ga20_write(struct m92_board *b, uint32_t offset, uint8_t data)
{
	ga20_update(b);
	offset &= 0x1f;
	b->ga20_regs[offset] = data;
	struct m92_ga20_channel *ch = &b->ga20[offset >> 3];
	switch (offset & 7) {
	case 4: ch->rate = data; break;
	case 5: ch->volume = (data * 256u) / (data + 10u); break;
	case 6:
		if (data & 2) {
			const uint8_t *r = &b->ga20_regs[offset & 0x18];
			ch->play = 1;
			ch->pos = (uint32_t)((r[0] | r[1] << 8) << 4);
			ch->end = (uint32_t)((r[2] | r[3] << 8) << 4);
			ch->counter = 0x100;
		} else
			ch->play = 0;
		break;
	}
}

static uint8_t ga20_read(struct m92_board *b, uint32_t offset)
{
	ga20_update(b);
	offset &= 0x1f;
	return (offset & 7) == 7 ? (uint8_t)b->ga20[offset >> 3].play : 0;
}

static void ga20_reset(struct m92_board *b)
{
	memset(b->ga20_regs, 0, sizeof(b->ga20_regs));
	memset(b->ga20, 0, sizeof(b->ga20));
}

/* MAME's sound manager: the streams brought up to date 50 times a second */
static void sound_update(void *context, int32_t param)
{
	(void)param;
	struct m92_board *b = context;
	m92_ym2151_update(b->ym);
	ga20_update(b);
}

static void ym_irq(void *context, int state)
{
	struct m92_board *b = context;
	m92_cpu_set_input_line(&b->sound_cpu, M92_LINE_INTP0, state);
}

/* ---- the V33's memory and ports ---- */

static uint16_t rom_word(const struct m92_board *b, uint32_t offset)
{
	return (uint16_t)(b->regions.rom[offset] | b->regions.rom[offset + 1] << 8);
}

static uint16_t main_read(struct m92_board *b, uint32_t address)
{
	address &= 0xffffe;
	if (address < 0xa0000)
		return rom_word(b, address);
	if (address < 0xc0000)
		return rom_word(b, 0x80000 + b->bank * 0x20000 + (address - 0xa0000));
	if (address < 0xd0000)
		return rom_word(b, address - 0xc0000);
	if (address < 0xe0000)
		return b->vram[(address - 0xd0000) >> 1];
	if (address < 0xf0000)
		return b->work_ram[(address - 0xe0000) >> 1];
	if (address >= 0xffff0)
		return rom_word(b, 0x7fff0 + (address - 0xffff0));
	if (address >= 0xf8000 && address < 0xf8800) {
		const uint32_t offset = (address - 0xf8000) >> 1;
		return (b->dmacontrol[1] & 1) ? b->spriteram_buffer[offset & 0x3ff]
		                              : b->spriteram[offset | (b->videocontrol << 10 & 0x400)];
	}
	if (address >= 0xf8800 && address < 0xf9000) {
		const uint32_t offset = (address - 0xf8800) >> 1;
		return (b->dmacontrol[1] & 2) ? b->palette[offset | (b->videocontrol << 2 & 0x1c00)]
		                              : b->paletteram[offset | (b->videocontrol << 9 & 0xc00)];
	}
	return 0;     /* unmapped, the DMA and video control included (write only): MAME's unmapped value */
}

static void combine(uint16_t *target, uint16_t data, uint16_t mem_mask)
{
	*target = (uint16_t)((*target & ~mem_mask) | (data & mem_mask));
}

static void sprite_dma(struct m92_board *b, int amount)
{
	const uint16_t *source = &b->spriteram[b->videocontrol << 7 & 0x400];
	int dest_offs = 0;
	const int sort = b->dmacontrol[2] & 1;
	const int skip_layer7 = !(b->dmacontrol[2] & 8);
	for (int layer = 0; layer < 8; layer++) {
		for (int offs = 0, numcols = 0; offs < 0x400; offs += 4 * numcols) {
			const int curlayer = (source[offs] >> 13) & 7;
			numcols = 1 << ((source[offs] >> 11) & 3);
			if ((!sort || layer == curlayer) && !(curlayer == 7 && skip_layer7)) {
				for (int i = 0; i < 4; i++)
					b->spriteram_buffer[(dest_offs + i) & 0x3ff] = source[(offs + i) & 0x3ff];
				dest_offs += 4 * numcols;
				if (dest_offs >= amount)
					return;
			}
		}
		if (layer == 6 && skip_layer7)
			return;
	}
}

static void dma_done(void *context, int32_t param)
{
	(void)param;
	struct m92_board *b = context;
	b->dma_busy = 1;
	pic_set_irq_line(&b->pic, 1, 1);
}

static void dmacontrol_w(struct m92_board *b, uint32_t offset, uint16_t data, uint16_t mem_mask)
{
	combine(&b->dmacontrol[offset], data, mem_mask);
	if (offset != 4)
		return;
	uint32_t clocks = 0x400;
	const int src_palbank = b->videocontrol << 6 & 0xc00;
	const int dest_palbank = b->dmacontrol[2] << 2 & 0x1c00;
	for (int i = 0; i < 0x400; i++) {
		b->palette[i | dest_palbank] = b->paletteram[i | src_palbank];
		b->palette_written[i | dest_palbank] = 1;
	}
	memset(b->spriteram_buffer, 0, sizeof(b->spriteram_buffer));
	if (b->dmacontrol[0] & 0xff) {
		const int amount = (0x100 - (b->dmacontrol[0] & 0xff)) * 4;
		clocks += (uint32_t)amount;
		sprite_dma(b, amount);
	}
	/* one word each 2 pixels' time */
	adjust(b->dma_timer, m92_time_mul(m92_time_div(m92_time_make(0, b->screen.pixeltime), 2), clocks));
	b->dma_busy = 0;
	pic_set_irq_line(&b->pic, 1, 0);
}

static void main_write(struct m92_board *b, uint32_t address, uint16_t data, uint16_t mem_mask)
{
	address &= 0xffffe;
	if (address >= 0xd0000 && address < 0xe0000)
		return combine(&b->vram[(address - 0xd0000) >> 1], data, mem_mask);
	if (address >= 0xe0000 && address < 0xf0000)
		return combine(&b->work_ram[(address - 0xe0000) >> 1], data, mem_mask);
	if (address >= 0xf8000 && address < 0xf8800) {
		const uint32_t offset = (address - 0xf8000) >> 1;
		return combine((b->dmacontrol[1] & 1) ? &b->spriteram_buffer[offset & 0x3ff]
		                                      : &b->spriteram[offset | (b->videocontrol << 10 & 0x400)],
		               data, mem_mask);
	}
	if (address >= 0xf8800 && address < 0xf9000) {
		const uint32_t offset = (address - 0xf8800) >> 1;
		if (b->dmacontrol[1] & 2) {
			const uint32_t entry = offset | (b->videocontrol << 2 & 0x1c00);
			b->palette_written[entry] = 1;
			return combine(&b->palette[entry], data, mem_mask);
		}
		return combine(&b->paletteram[offset | (b->videocontrol << 9 & 0xc00)], data, mem_mask);
	}
	if (address >= 0xf9000 && address < 0xf9010)
		return dmacontrol_w(b, (address - 0xf9000) >> 1, data, mem_mask);
	if (address >= 0xf9800 && address < 0xf9802)
		return combine(&b->videocontrol, data, mem_mask);
}

static uint8_t main_in(struct m92_board *b, uint32_t port)
{
	port &= 0xffff;
	const uint16_t coins = (uint16_t)((b->ports.coins_dsw3 & ~0x80) | (b->dma_busy ? 0x80 : 0));
	switch (port) {
	case 0x00: return (uint8_t)b->ports.p1_p2;
	case 0x01: return (uint8_t)(b->ports.p1_p2 >> 8);
	case 0x02: return (uint8_t)coins;
	case 0x03: return (uint8_t)(coins >> 8);
	case 0x04: return (uint8_t)b->ports.dsw;
	case 0x05: return (uint8_t)(b->ports.dsw >> 8);
	case 0x06: return (uint8_t)b->ports.p3_p4;
	case 0x07: return (uint8_t)(b->ports.p3_p4 >> 8);
	case 0x08: return latch_read(&b->soundlatch2);
	case 0x40: case 0x42: return pic_read(&b->pic, (int)(port - 0x40) >> 1);
	default: return 0;     /* unmapped (0x09: the high byte of the word the game reads at 0x08) */
	}
}

static void master_control_w(struct m92_board *b, uint32_t offset, uint16_t data, uint16_t mem_mask)
{
	combine(&b->pf_master_control[offset], data, mem_mask);
	video_sync(b);
	m92_video_master_control_written(&b->video, (int)offset);
	if (offset == 3) {
		b->raster_irq_position = (b->pf_master_control[3] & 0x1ff) - 128;
		pic_set_irq_line(&b->pic, 2, 0);
	}
}

static void main_out(struct m92_board *b, uint32_t port, uint16_t data, uint16_t mem_mask)
{
	port &= 0xfffe;
	const uint8_t low = (uint8_t)data;
	if (port == 0x00) {
		if (mem_mask & 0x00ff)
			latch_write(&b->soundlatch, low);
	} else if (port == 0x02) {
		/* the coin counters */
	} else if (port == 0x20) {
		if (mem_mask & 0x00ff)
			b->bank = (low & 0x06) >> 1;
	} else if (port == 0x40 || port == 0x42) {
		if (mem_mask & 0x00ff)
			pic_write(&b->pic, (int)(port - 0x40) >> 1, low);
	} else if (port >= 0x80 && port < 0x98) {
		combine(&b->pf_control[(port - 0x80) >> 3][((port - 0x80) >> 1) & 3], data, mem_mask);
	} else if (port >= 0x98 && port < 0xa0) {
		master_control_w(b, (port - 0x98) >> 1, data, mem_mask);
	} else if (port == 0xc0) {
		/* MAME's sound_reset_w: the V35's RESET line, held while the value the bus has is 0 */
		const uint16_t value = (uint16_t)(data & mem_mask);
		m92_cpu_set_input_line(&b->sound_cpu, M92_LINE_RESET, value == 0);
	}
}

/* the V33's buses as MAME's address spaces have them: a byte is its word's half */
static uint8_t main_read8(void *host, uint32_t a)
{
	return (uint8_t)(main_read(host, a & ~1u) >> ((a & 1) * 8));
}
static uint16_t main_read16(void *host, uint32_t a)
{
	if (a & 1)
		return (uint16_t)((main_read(host, a & ~1u) >> 8) | (main_read(host, a + 1) << 8));
	return main_read(host, a);
}
static void main_write8(void *host, uint32_t a, uint8_t v)
{
	main_write(host, a & ~1u, (uint16_t)(v << ((a & 1) * 8)), (a & 1) ? 0xff00 : 0x00ff);
}
static void main_write16(void *host, uint32_t a, uint16_t v)
{
	if (a & 1) {
		main_write(host, a & ~1u, (uint16_t)(v << 8), 0xff00);
		main_write(host, a + 1, (uint16_t)(v >> 8), 0x00ff);
	} else
		main_write(host, a, v, 0xffff);
}
static uint8_t main_in8(void *host, uint16_t p) { return main_in(host, p); }
static uint16_t main_in16(void *host, uint16_t p)
{
	return (uint16_t)(main_in(host, p) | main_in(host, (uint32_t)p + 1) << 8);
}
static void main_out8(void *host, uint16_t p, uint8_t v)
{
	main_out(host, p, (uint16_t)(v << ((p & 1) * 8)), (p & 1) ? 0xff00 : 0x00ff);
}
static void main_out16(void *host, uint16_t p, uint16_t v) { main_out(host, p, v, 0xffff); }
static int main_acknowledge(void *host)
{
	struct m92_board *b = host;
	return pic_acknowledge(&b->pic);
}
static void bus_failed(void *host, const char *what, uint32_t address) { failed(host, what, address); }

/* ---- the V35's memory ---- */

static uint64_t fnv(uint64_t hash, const void *data, size_t size)
{
	const uint8_t *bytes = data;
	for (size_t i = 0; i < size; i++)
		hash = (hash ^ bytes[i]) * 0x100000001b3ULL;
	return hash;
}

static uint16_t sound_read(struct m92_board *b, uint32_t address)
{
	address &= 0xffffe;
	const uint8_t *rom = b->regions.sound;
	if (address < 0x20000)
		return (uint16_t)(rom[address] | rom[address + 1] << 8);
	if (address >= 0xa0000 && address < 0xa4000)
		return b->sound_ram[(address - 0xa0000) >> 1];
	if (address >= 0xa8000 && address < 0xa8040)
		return ga20_read(b, (address - 0xa8000) >> 1);
	if (address == 0xa8040 || address == 0xa8042)
		return m92_ym2151_read(b->ym, (address - 0xa8040) >> 1);
	if (address == 0xa8044)
		return latch_read(&b->soundlatch);
	if (address >= 0xffff0)
		return (uint16_t)(rom[0x1fff0 + (address - 0xffff0)] | rom[0x1fff0 + (address - 0xffff0) + 1] << 8);
	return 0;
}

static void sound_write(struct m92_board *b, uint32_t address, uint16_t data, uint16_t mem_mask)
{
	address &= 0xffffe;
	if (address >= 0xa0000 && address < 0xa4000)
		return combine(&b->sound_ram[(address - 0xa0000) >> 1], data, mem_mask);
	if (!(mem_mask & 0x00ff))
		return;     /* the chips sit on the low byte */
	const uint8_t value = (uint8_t)data;
	const uint8_t written[4] = { (uint8_t)(address >> 8), (uint8_t)address, value, 0 };
	b->chip_writes = fnv(b->chip_writes, written, sizeof(written));
	if (address >= 0xa8000 && address < 0xa8040)
		ga20_write(b, (address - 0xa8000) >> 1, value);
	else if (address == 0xa8040 || address == 0xa8042)
		m92_ym2151_write(b->ym, (address - 0xa8040) >> 1, value);
	else if (address == 0xa8044)
		latch_set_pending(&b->soundlatch, 0);     /* the acknowledge */
	else if (address == 0xa8046)
		latch_write(&b->soundlatch2, value);
}

static uint8_t sound_bus_read8(void *host, uint32_t a) { return (uint8_t)(sound_read(host, a & ~1u) >> ((a & 1) * 8)); }
static uint16_t sound_bus_read16(void *host, uint32_t a)
{
	if (a & 1)
		return (uint16_t)((sound_read(host, a & ~1u) >> 8) | (sound_read(host, a + 1) << 8));
	return sound_read(host, a);
}
static void sound_bus_write8(void *host, uint32_t a, uint8_t v)
{
	sound_write(host, a & ~1u, (uint16_t)(v << ((a & 1) * 8)), (a & 1) ? 0xff00 : 0x00ff);
}
static void sound_bus_write16(void *host, uint32_t a, uint16_t v)
{
	if (a & 1) {
		sound_write(host, a & ~1u, (uint16_t)(v << 8), 0xff00);
		sound_write(host, a + 1, (uint16_t)(v >> 8), 0x00ff);
	} else
		sound_write(host, a, v, 0xffff);
}
static uint8_t sound_in8(void *host, uint16_t p)
{
	(void)host;
	(void)p;
	return 0;
}
static void sound_out8(void *host, uint16_t p, uint8_t v)
{
	(void)host;
	(void)p;
	(void)v;
}
static int sound_acknowledge(void *host)
{
	(void)host;
	return 0;
}

/* ---- the CPUs as MAME's devices ---- */

static void main_run(void *context)
{
	(void)context;
	v33_program_execute();
}
static void main_reset(void *context)
{
	(void)context;
	v33_program_reset();
}
static void main_set_input(void *context, int line, int state)
{
	(void)context;
	if (line == M92_LINE_IRQ0)
		v33_program_set_irq_line(state);
	else if (line == M92_LINE_NMI)
		v33_program_set_nmi_line(state);
}

/* the V35's time base (its INTTB, masked: the program never unmasks it, so it only wakes a HALT, which the
   program has none of); its timer stays in the scheduler's list as MAME's does */
static void time_base(void *context, int32_t param)
{
	(void)context;
	(void)param;
}
static void time_base_start(struct m92_board *b)
{
	const m92_time time = m92_cpu_clocks_to_time(&b->sound_cpu, (uint64_t)((unsigned)b->v35_pck << b->v35_tb));
	m92_timer_adjust(b->v35_time_base, time, 1 << 16, time);
}
/* PRC written: the clock's divider and the time base's period (v25sfr.cpp's prc_w) */
static void sound_clock_changed(void *host, int pck, int tb)
{
	struct m92_board *b = host;
	b->v35_pck = pck;
	b->v35_tb = tb;
	b->sound_cpu.clocks_per_cycle = (uint32_t)pck;
	time_base_start(b);
	m92_cpu_clock_changed(&b->sound_cpu);
}

static void sound_run(void *context)
{
	(void)context;
	sound_program_execute();
}
/* v25_common_device::device_reset: the divider and the time base as at power on (the scheduler's cycles a
   second stay as they were until PRC is written), then the program's reset */
static void sound_reset(void *context)
{
	struct m92_board *b = context;
	b->v35_tb = 20;
	b->v35_pck = 8;
	b->sound_cpu.clocks_per_cycle = 8;
	time_base_start(b);
	sound_program_reset();
}
static void sound_set_input(void *context, int line, int state)
{
	(void)context;
	if (line == M92_LINE_IRQ0)
		sound_program_set_irq_line(state);
	else if (line == M92_LINE_NMI)
		sound_program_set_nmi_line(state);
	else if (line >= M92_LINE_INTP0 && line <= M92_LINE_INTP2)
		sound_program_set_intp_line(line - M92_LINE_INTP0, state);
}

/* ---- setting up ---- */

int m92_board_init(struct m92_board *b, const struct m92_regions *regions, uint32_t audio_rate)
{
	memset(b, 0, sizeof(*b));
	the_board = b;
	b->regions = *regions;
	b->audio_rate = audio_rate;
	b->chip_writes = 0xcbf29ce484222325ULL;
	m92_scheduler_init(&b->scheduler);
	struct m92_scheduler *s = &b->scheduler;

	if (!m92_gfx_decode(&b->gfx, regions->tiles, regions->tiles_size, regions->sprites, regions->sprites_size))
		return 0;
	m92_video_init(&b->video, &b->gfx, b->vram, b->spriteram_buffer, b->palette);
	b->video.palette_written = b->palette_written;

	b->pic.board = b;
	b->soundlatch.board = b->soundlatch2.board = b;
	b->soundlatch.separate_acknowledge = 1;
	b->soundlatch.pending_changed = soundlatch_pending;
	b->soundlatch2.pending_changed = soundlatch2_pending;
	b->ym = m92_ym2151_create(s, M92_CHIP_CLOCK, ym_irq, b);
	if (!b->ym) {
		m92_gfx_free(&b->gfx);
		return 0;
	}
	m92_ym2151_set_output(b->ym, ym_output, b);

	/* MAME's order: the sound manager's timer, then the devices as the machine lists them */
	m92_timer_adjust(b->sound_update_timer = m92_timer_alloc(s, sound_update, b), m92_time_from_hz(50), 0,
	                 m92_time_from_hz(50));

	b->main_cpu.clock = M92_MAIN_CLOCK;
	b->main_cpu.clocks_per_cycle = 1;
	b->main_cpu.run = main_run;
	b->main_cpu.reset = main_reset;
	b->main_cpu.set_input = main_set_input;
	b->main_cpu.context = b;
	m92_cpu_start(&b->main_cpu, s);
	struct v33_program_bus main_bus = {
		.host = b, .read8 = main_read8, .read16 = main_read16, .write8 = main_write8, .write16 = main_write16,
		.in8 = main_in8, .in16 = main_in16, .out8 = main_out8, .out16 = main_out16,
		.acknowledge = main_acknowledge, .failed = bus_failed,
	};
	v33_program_attach(&main_bus, &b->main_cpu.icount, (uint8_t *)b->work_ram, regions->rom, 0x100000);

	b->sound_cpu.clock = M92_SOUND_CLOCK;
	b->sound_cpu.clocks_per_cycle = 8;
	b->v35_pck = 8;
	b->sound_cpu.run = sound_run;
	b->sound_cpu.reset = sound_reset;
	b->sound_cpu.set_input = sound_set_input;
	b->sound_cpu.context = b;
	b->v35_time_base = m92_timer_alloc(s, time_base, b);
	m92_cpu_start(&b->sound_cpu, s);
	struct v35_bus sound_bus = {
		.host = b, .read8 = sound_bus_read8, .read16 = sound_bus_read16, .write8 = sound_bus_write8, .write16 = sound_bus_write16,
		.in8 = sound_in8, .out8 = sound_out8, .acknowledge = sound_acknowledge,
		.clock_changed = sound_clock_changed, .failed = bus_failed,
	};
	sound_program_attach(&sound_bus, &b->sound_cpu.icount, (uint8_t *)b->sound_ram, regions->sound, 0x20000);

	b->pic.irq_timer = m92_timer_alloc(s, pic_update, &b->pic);
	b->scanline_timer = m92_timer_alloc(s, scanline_tick, b);
	screen_start(b);
	m92_synchronize(s, latch_started, &b->soundlatch, 0);
	m92_synchronize(s, latch_started, &b->soundlatch2, 0);
	m92_ym2151_start(b->ym);
	b->ga20_stream.rate = M92_CHIP_CLOCK / 4;
	b->dma_timer = m92_timer_alloc(s, dma_done, b);
	b->ym_out.in_rate = m92_ym2151_sample_rate(b->ym);
	b->ga20_out.in_rate = b->ga20_stream.rate;

	/* MAME's reset */
	b->dma_busy = 1;
	m92_cpu_reset(&b->main_cpu);
	m92_cpu_reset(&b->sound_cpu);
	pic_reset(&b->pic);
	b->scanline_first_time = 1;
	adjust(b->scanline_timer, M92_TIME_ZERO);
	latch_set_pending(&b->soundlatch, 0);
	latch_set_pending(&b->soundlatch2, 0);
	m92_ym2151_reset(b->ym);
	ga20_reset(b);
	return 1;
}

void m92_board_free(struct m92_board *b)
{
	m92_ym2151_destroy(b->ym);
	b->ym = NULL;
	m92_gfx_free(&b->gfx);
	if (the_board == b)
		the_board = NULL;
}

void m92_board_run_frame(struct m92_board *b)
{
	b->frame_done = 0;
	while (!b->frame_done)
		m92_scheduler_timeslice(&b->scheduler);
	/* the sound up to now for the host (the streams' samples are the time's, whenever they are made) */
	m92_ym2151_update(b->ym);
	ga20_update(b);
}

/* ---- the checks' hashes, as reference/m92ref.cpp's ---- */

uint64_t m92_board_ram_hash(const struct m92_board *b)
{
	return fnv(0xcbf29ce484222325ULL, b->work_ram, sizeof(b->work_ram));
}

uint64_t m92_board_hash(const struct m92_board *b)
{
	uint64_t h = 0xcbf29ce484222325ULL;
	h = fnv(h, b->work_ram, sizeof(b->work_ram));
	h = fnv(h, b->vram, sizeof(b->vram));
	h = fnv(h, b->spriteram_buffer, sizeof(b->spriteram_buffer));
	return fnv(h, b->palette, sizeof(b->palette));
}

uint64_t m92_board_state_hash(const struct m92_board *b)
{
	uint64_t h = 0xcbf29ce484222325ULL;
	h = fnv(h, b->work_ram, 0x3f00);
	h = fnv(h, b->work_ram + 0x2000, 0xff00 - 0x4000);
	h = fnv(h, b->vram, sizeof(b->vram));
	h = fnv(h, b->spriteram_buffer, sizeof(b->spriteram_buffer));
	return fnv(h, b->palette, sizeof(b->palette));
}

uint64_t m92_board_sound_hash(const struct m92_board *b)
{
	return fnv(b->chip_writes, b->sound_ram, sizeof(b->sound_ram));
}

uint64_t m92_board_sound_state_hash(const struct m92_board *b)
{
	const uint64_t h = fnv(b->chip_writes, b->sound_ram, 0xf00);
	return fnv(h, b->sound_ram + 0x1040 / 2, sizeof(b->sound_ram) - 0x1040);
}
