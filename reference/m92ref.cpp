/**
 *    Name:        m92ref.cpp
 *    Description: the reference: Irem's M92 board as Ninja Baseball Bat Man has it, around MAME's NEC V33 and V35
 *                 cores (unchanged). It runs the game from the player's ROM set and writes what the static analysis
 *                 and the decompiled program are checked against: the instructions executed, the targets of the
 *                 indirect jumps and calls, a hash of the board's memory each frame, and pictures of frames.
 *
 *    license:BSD-3-Clause
 *
 *    The board, after MAME's m92.cpp, m92_v.cpp, pic8259.cpp, gen_latch.cpp, iremga20.cpp and screen.cpp
 *    (BSD-3-Clause, see reference/mame/LICENSE):
 *    - the V33 at 9 MHz: ROM 0x00000-0x9ffff, the bank 0xa0000-0xbffff (port 0x20), the ROM's mirror at 0xc0000,
 *      VRAM 0xd0000, work RAM 0xe0000, sprites 0xf8000, palette 0xf8800, DMA 0xf9000, video control 0xf9800;
 *    - the uPD71059 (an 8259) on its interrupt line: VBLANK IR0, the DMA's end IR1, the raster line IR2, the
 *      sound program's answer IR3;
 *    - the V35 at 14.318 MHz, its opcodes encrypted (MAME's leagueman table), its RESET line on port 0xc0, the two
 *      latches between the CPUs;
 *    - the YM2151 (ymfm, as MAME runs it: reference/mame/ymfm) and the GA20's voices, as far as the sound program
 *      sees them: the YM's timers, interrupt and status, the GA20's voices playing or not. No sound comes out.
 *    The timing is MAME's, to the cycle: its scheduler, timers and attotime (reference/stub_nec/emu.h), the screen
 *    (424 x 262 at 26.666666 MHz / 4, 320 x 240 shown, x 80-399, y 8-247), the scanline timer, the DMA's timer,
 *    the sound streams' positions (MAME's sound manager updates them 50 times a second). With the same inputs, each
 *    frame's work RAM and the V33's PS:PC are MAME's (reference/mame_scripts/hashes.lua writes MAME's).

 *    m92ref [options]
 *      --regions DIR        the regions tools/make_regions.py wrote (build/regions)
 *      --frames N           frames to run (600)
 *      --coverage FILE      the V33's instructions executed: CS:IP a line
 *      --sound-coverage FILE  the V35's
 *      --sound-edges FILE   each instruction the V35 ran and the one after it, FROM -> TO a line (the static
 *                           analysis takes the indirect jumps' targets from them: tools/disassemble_sound.py)
 *      --jumps FILE         the indirect jumps and calls taken: FROM -> TO a line
 *      --hashes FILE        each frame at the start of VBLANK (line 248, where MAME ends a frame): the frame, a hash
 *                           of the board's memory (work RAM, VRAM, sprites, palette), a hash of the work RAM alone
 *                           (reference/mame_scripts/hashes.lua writes MAME's), the V33's PS:PC; and the game's state: the
 *                           board's memory without the stacks' pages (the main loop's, 0xE3F00-0xE3FFF, and the
 *                           service mode's, which starts at SP 0: 0xEFF00-0xEFFFF), which is what the decompiled C
 *                           is compared on (it keeps no V33 stack); then the sound side: the V35's writes to its
 *                           chips (the GA20, the YM2151, the latches) so far, in order, and its RAM; and those
 *                           writes and its RAM without its stack (0xA0F00-0xA103F: SP starts at 0x1038), which the
 *                           decompiled sound program is compared on
 *      --shot N FILE        a picture of frame N (PPM), as often as wanted
 *      --flip               the flipped screen's DIP switch (DSW SW2:1) on
 *      --video-shot N FILE  frame N as the C video (runtime/src/m92/video.c) draws it (PPM)
 *      --video-shots FIRST STEP LAST DIR   the same, every STEP frames, as DIR/N.ppm
 *      --dump N FILE        the work RAM (0xe0000-0xeffff, little-endian words) at frame N, as often as wanted
 *      --poke N ADDR BYTE   writes BYTE to the work RAM at ADDR (0xe0000-0xeffff) at frame N (a stage to start at)
 *      --keep N ADDR BYTE   the same at every frame from N on (a player's health kept up), as often as wanted
 *      --sound-dump N FILE  the sound RAM (0xa0000-0xa3fff) at frame N, as often as wanted
 *    With M92REF_SOUND_TRACE=FILE in the environment, every V35 instruction (PS:IP, its cycles so far, its time)
 *    and every change of its INTP lines go to FILE: where the translated sound program and MAME's part, if they do
 *    (build/m92ref_sc writes each block the decompiled sound program starts).
 *      --coin N             a coin (slot 1) at frame N, as often as wanted
 *      --start N            player 1's start held at frame N for 6 frames, as often as wanted
 *      --hold N COUNT BITS  player 1 holds BITS (as runtime/include/m92/inputs.h) from frame N for COUNT frames
 *      --service            the service mode switch on
 *      --test N             the test switch held at frame N for 6 frames
 *      --log                the cores' and the board's notes on stderr
 *      --no-sound           the V35 held in reset from the start: the board without its sound program
 *      --timing T           the V33's timing: instructions (MAME's), or blocks (m92ref_x only: the decompiled
 *                           C's, interrupts and the board's events between its blocks; runtime/include/v33/cpu.h).
 *                           build/m92ref_c always runs blocks
 *      --sound-timing T     the V35's, the same way (blocks: m92ref_s only; build/m92ref_sc always runs blocks)
 *      --trail N            with --log: the V33's last N instructions (CS:IP SP DS0) after a core's note, when the
 *                           game's error handler starts (0000:04B2: a divide error, BRK 3) and at the end
 *
 *    Built with NBB_TRANSLATED (reference/build.sh: build/m92ref_x, once tools/v33/translate.py has written
 *    build/generated/v33_program.c), the V33 is the translated program on the V33 runtime (runtime/src/v33/cpu.c)
 *    in place of MAME's core: the same board, the same options, the same hashes, to compare frame by frame.
 *    Built with NBB_DECOMPILED (build/m92ref_c, once tools/v33/decompile.py has written the C and
 *    build/generated/v33_timing.c), the V33 is the decompiled C on its runtime (runtime/src/v33/program.c), which
 *    m92ref_x --timing blocks checks frame by frame (the 5th column of --hashes).
 *    Built with NBB_SOUND_TRANSLATED (build/m92ref_s, once tools/v33/translate.py --chip v35 has written
 *    build/generated/v35_program.c), the V35 is the translated sound program on the V35 runtime
 *    (runtime/src/v35/cpu.c) in place of MAME's core, the V33 MAME's: the same hashes, frame by frame.
 *    Built with NBB_SOUND_DECOMPILED (build/m92ref_sc, once tools/v33/decompile.py --chip v35 has written the C
 *    and build/generated/v35_timing.c), the V35 is the decompiled sound program on its runtime
 *    (runtime/src/v35/program.c), which m92ref_s --sound-timing blocks checks frame by frame (the 7th column).
 */
#include "emu.h"
#include "nec.h"
#if defined(NBB_SOUND_TRANSLATED) || defined(NBB_SOUND_DECOMPILED)
// (the V35 device's clock divider and time base timer, which the runtime's PRC sets as MAME's prc_w does)
#define private public
#include "v25.h"
#undef private
#else
#include "v25.h"
#endif
#include "ymfm_opm.h"

extern "C" {
#include "m92/video.h"
#include "m92/inputs.h"
}

#include <algorithm>
#include <fstream>
#include <set>
#include <stdexcept>
#include <tuple>

extern const uint8_t leagueman_table[256];

namespace {

// the clocks as MAME has them: XTAL::value(), the frequency rounded down to a whole hertz
constexpr u32 MAIN_CLOCK = 9000000;      // 18 MHz / 2
constexpr u32 SOUND_CLOCK = 14318181;    // 14.318181 MHz
constexpr u32 CHIP_CLOCK = 3579545;      // 14.318181 MHz / 4: the YM2151's and the GA20's
constexpr u32 PIXEL_CLOCK = 6666666;     // 26.666666 MHz / 4
constexpr int LINE_PIXELS = 424, LINES = 262;
constexpr int VISIBLE_X = 80, VISIBLE_W = 320, VISIBLE_Y = 8, VISIBLE_H = 240;

device_scheduler &scheduler() { return the_machine().scheduler(); }
attotime machine_time() { return the_machine().time(); }

bool g_log = false;

void note(const std::string &text)
{
	if (g_log)
		std::fprintf(stderr, "%s", text.c_str());
}

// ---- the uPD71059, MAME's pic8259 (x86 mode as the V33 uses it) ----

struct pic8259
{
	enum class state_t { ICW1, ICW2, ICW3, ICW4, READY };
	std::function<void(int)> out_int;
	emu_timer *irq_timer = nullptr;

	void start() { irq_timer = scheduler().timer_alloc([this](s32) { update(); }); }
	void set_timer() { irq_timer->adjust(attotime::zero); }
	state_t state = state_t::READY;
	u8 isr = 0, irr = 0, irq_lines = 0, prio = 0, imr = 0, ocw3 = 0;
	u8 level_trig_mode = 0, vector_size = 0, cascade = 0, icw4_needed = 0, base = 0, slave = 0;
	u8 nested = 0, mode = 0, auto_eoi = 0, is_x86 = 0, vector_addr_low = 0, vector_addr_high = 0, master = 1;
	int current_level = -1;

	void reset()
	{
		state = state_t::READY;
		isr = irr = irq_lines = prio = imr = ocw3 = 0;
		level_trig_mode = vector_size = cascade = icw4_needed = base = slave = nested = mode = auto_eoi = is_x86 = 0;
		vector_addr_low = vector_addr_high = 0;
		current_level = -1;
		master = 1;
	}
	// MAME's irq_timer_tick, in a timer of zero after each change
	void update()
	{
		for (int n = 0, irq = prio; n < 8; n++, irq = (irq + 1) & 7) {
			const u8 mask = u8(1 << irq);
			if ((isr & mask) && !(master && cascade && nested && (slave & mask)))
				break;
			if (state == state_t::READY && (irr & mask) && !(imr & mask)) {
				current_level = irq;
				out_int(1);
				return;
			}
			if ((isr & mask) && master && cascade && nested && (slave & mask))
				break;
		}
		current_level = -1;
		out_int(0);
	}
	void set_irq_line(int irq, int line_state)
	{
		const u8 mask = u8(1 << irq);
		if (line_state && !(irq_lines & mask)) {
			irr |= mask;
			irq_lines |= mask;
		} else if (!line_state && (irq_lines & mask)) {
			irq_lines &= u8(~mask);
			irr &= u8(~mask);
		}
		set_timer();
	}
	u8 acknowledge()
	{
		// x86 mode, as the game sets it (ICW4 bit 0); no slaves on this board
		if (current_level != -1) {
			const u8 mask = u8(1 << current_level);
			if (!level_trig_mode && (!master || !(slave & mask)))
				irr &= u8(~mask);
			if (!auto_eoi)
				isr |= mask;
			set_timer();
			return u8(current_level + base);
		}
		note("pic: spurious INTA\n");
		return u8(base + 7);
	}
	u8 read(offs_t offset)
	{
		u8 data = 0;
		if (offset == 0) {
			if (ocw3 & 0x04) {
				if (current_level != -1) {
					data = u8(0x80 | current_level);
					if (!level_trig_mode && (!master || !BIT(slave, current_level)))
						irr &= u8(~(1 << current_level));
					if (!auto_eoi)
						isr |= u8(1 << current_level);
					set_timer();
				}
				ocw3 &= 0xfb;
			} else
				data = (ocw3 & 0x01) ? u8(isr & ~imr) : irr;
		} else
			data = imr;
		return data;
	}
	void write(offs_t offset, u8 data)
	{
		note(string_format("pic: write %d = %02x\n", int(offset), data));
		if (offset == 0) {
			if (data & 0x10) {
				imr = isr = slave = 0;
				level_trig_mode = (data & 0x08) ? 1 : 0;
				vector_size = (data & 0x04) ? 1 : 0;
				cascade = (data & 0x02) ? 0 : 1;
				icw4_needed = (data & 0x01) ? 1 : 0;
				vector_addr_low = data & 0xe0;
				state = state_t::ICW2;
				current_level = -1;
				irr = level_trig_mode ? irq_lines : 0;
				out_int(0);
			} else if (state == state_t::READY) {
				if ((data & 0x98) == 0x08) {
					if (BIT(data, 1))
						ocw3 = u8((ocw3 & 0xfe) | (data & 0x01));
					if (BIT(data, 2))
						ocw3 |= 0x04;
					if (BIT(data, 6))
						ocw3 = u8((ocw3 & 0xdf) | (data & 0x20));
				} else if ((data & 0x18) == 0x00) {
					int n = data & 7;
					u8 mask = u8(1 << n);
					switch (data & 0xe0) {
					case 0x00: prio = 0; break;
					case 0x20:
						for (n = 0, mask = u8(1 << prio); n < 8; n++, mask = u8((mask << 1) | (mask >> 7)))
							if (isr & mask) { isr &= u8(~mask); break; }
						break;
					case 0x40: break;
					case 0x60: if (isr & mask) isr &= u8(~mask); break;
					case 0x80: prio = (prio + 1) & 7; break;
					case 0xa0:
						for (n = 0, mask = u8(1 << prio); n < 8; n++, mask = u8((mask << 1) | (mask >> 7)))
							if (isr & mask) { isr &= u8(~mask); prio = (prio + 1) & 7; break; }
						break;
					case 0xc0: prio = (n + 1) & 7; break;
					case 0xe0: if (isr & mask) { isr &= u8(~mask); prio = (n + 1) & 7; } break;
					}
				}
			}
		} else {
			switch (state) {
			case state_t::ICW1: break;
			case state_t::ICW2:
				base = data & 0xf8;
				vector_addr_high = data;
				state = cascade ? state_t::ICW3 : (icw4_needed ? state_t::ICW4 : state_t::READY);
				break;
			case state_t::ICW3:
				slave = data;
				state = icw4_needed ? state_t::ICW4 : state_t::READY;
				break;
			case state_t::ICW4:
				nested = (data & 0x10) ? 1 : 0;
				mode = (data >> 2) & 3;
				auto_eoi = (data & 0x02) ? 1 : 0;
				is_x86 = (data & 0x01) ? 1 : 0;
				state = state_t::READY;
				break;
			case state_t::READY:
				imr = data;
				break;
			}
		}
		set_timer();
	}
};

// ---- a latch between the CPUs, MAME's generic_latch_8: a write lands in a timer of zero (synchronize) ----

struct latch8
{
	u8 data = 0;
	bool pending = false;
	bool separate_acknowledge = false;
	std::function<void(int)> pending_changed;
	// device_start: the pending line's state, once the other devices are up
	void start() { scheduler().synchronize([this](s32) { pending_changed(pending ? 1 : 0); }); }
	void reset() { set_pending(false); }
	void write(u8 value) { scheduler().synchronize([this](s32 param) { data = u8(param); set_pending(true); }, value); }
	u8 read()
	{
		if (!separate_acknowledge)
			set_pending(false);
		return data;
	}
	void acknowledge() { set_pending(false); }
	void set_pending(bool value)
	{
		if (pending != value) {
			pending = value;
			pending_changed(value ? 1 : 0);
		}
	}
};

// ---- a sound stream's position: MAME's sound_stream::update makes a chip's samples up to the current one ----

struct stream_position
{
	u32 rate = 0;
	u64 written = 0;
	// the samples to make now (none at time zero, as MAME)
	u64 due()
	{
		const attotime time = machine_time();
		if (time.is_zero())
			return 0;
		const u64 index = u64(time.m_seconds) * rate + muldivu_64(u64(time.m_attoseconds), rate, u64(ATTOSECONDS_PER_SECOND));
		if (index + 1 <= written)
			return 0;
		const u64 count = index + 1 - written;
		written += count;
		return count;
	}
};

// ---- the YM2151: ymfm, as MAME's ym2151_device runs it (ymfm_mame.h) ----

struct ym2151 : ymfm::ymfm_interface
{
	ymfm::ym2151 chip{ *this };
	emu_timer *timer[2] = {};
	attotime busy_end;
	stream_position stream;
	std::function<void(int)> irq;

	void start()
	{
		for (int tnum = 0; tnum < 2; tnum++)
			timer[tnum] = scheduler().timer_alloc([this](s32 param) { m_engine->engine_timer_expired(u32(param)); });
		stream.rate = chip.sample_rate(CHIP_CLOCK);
	}
	void reset() { chip.reset(); }
	void update_stream()
	{
		ymfm::ym2151::output_data output;
		for (u64 n = stream.due(); n; n--)
			chip.generate(&output, 1);
	}
	u8 read(u32 offset) { update_stream(); return chip.read(offset); }
	void write(u32 offset, u8 data) { update_stream(); chip.write(offset, data); }

	void ymfm_sync_mode_write(uint8_t data) override
	{
		scheduler().synchronize([this](s32 param) { m_engine->engine_mode_write(u8(param)); }, data);
	}
	void ymfm_sync_check_interrupts() override
	{
		if (scheduler().currently_executing())
			scheduler().synchronize([this](s32) { m_engine->engine_check_interrupts(); });
		else
			m_engine->engine_check_interrupts();
	}
	void ymfm_set_timer(uint32_t tnum, int32_t duration_in_clocks) override
	{
		if (duration_in_clocks >= 0)
			timer[tnum]->adjust(attotime::from_ticks(u64(duration_in_clocks), CHIP_CLOCK), s32(tnum));
		else
			timer[tnum]->enable(false);
	}
	void ymfm_update_irq(bool asserted) override { irq(asserted ? ASSERT_LINE : CLEAR_LINE); }
	void ymfm_set_busy_end(uint32_t clocks) override { busy_end = machine_time() + attotime::from_ticks(clocks, CHIP_CLOCK); }
	bool ymfm_is_busy() override { return machine_time() < busy_end; }
};

// ---- the GA20, MAME's iremga20_device: what the V35 reads back is whether a voice still plays ----

struct ga20
{
	struct channel { u32 rate = 0, pos = 0, counter = 0, end = 0, volume = 0, play = 0; };
	const std::vector<u8> *samples = nullptr;
	u8 regs[0x20] = {};
	channel channels[4];
	stream_position stream;

	void start() { stream.rate = CHIP_CLOCK / 4; }
	void reset()
	{
		std::fill(std::begin(regs), std::end(regs), 0);
		for (channel &ch : channels)
			ch = channel{};
	}
	void update_stream()
	{
		for (u64 n = stream.due(); n; n--)
			for (channel &ch : channels)
				if (ch.play) {
					// the ROM sits mirrored in the chip's 20 bits of address
					const int sample = (*samples)[(ch.pos & 0xfffff) & (samples->size() - 1)];
					if (sample == 0x00)
						ch.play = 0;
					else {
						ch.counter--;
						if (ch.counter <= ch.rate) {
							ch.pos++;
							ch.counter = 0x100;
						}
					}
				}
	}
	void write(offs_t offset, u8 data)
	{
		update_stream();
		offset &= 0x1f;
		regs[offset] = data;
		channel &ch = channels[offset >> 3];
		switch (offset & 7) {
		case 4: ch.rate = data; break;
		case 5: ch.volume = (data * 256) / (data + 10); break;
		case 6:
			if (data & 2) {
				ch.play = 1;
				ch.pos = u32((regs[(offset & 0x18) | 0] | regs[(offset & 0x18) | 1] << 8) << 4);
				ch.end = u32((regs[(offset & 0x18) | 2] | regs[(offset & 0x18) | 3] << 8) << 4);
				ch.counter = 0x100;
			} else
				ch.play = 0;
			break;
		}
	}
	u8 read(offs_t offset)
	{
		update_stream();
		offset &= 0x1f;
		return (offset & 7) == 7 ? u8(channels[offset >> 3].play) : 0;
	}
};

// ---- the screen's timing, MAME's screen_device (set_raw): VBLANK and the beam's position ----

struct screen_timing
{
	attoseconds_t frame_period = 0, scantime = 0, pixeltime = 0, vblank_period = 0;
	attotime vblank_start_time, vblank_end_time;
	emu_timer *vblank_begin_timer = nullptr, *vblank_end_timer = nullptr, *scanline0_timer = nullptr;
	std::function<void()> vblank_started, line0;
	static constexpr int width = LINE_PIXELS, height = LINES, bottom = VISIBLE_Y + VISIBLE_H - 1;

	void start()
	{
		frame_period = HZ_TO_ATTOSECONDS(PIXEL_CLOCK) * LINE_PIXELS * LINES;
		vblank_begin_timer = scheduler().timer_alloc([this](s32) { vblank_begin(); });
		vblank_end_timer = scheduler().timer_alloc([](s32) {});
		scanline0_timer = scheduler().timer_alloc([this](s32) {
			if (line0)
				line0();     // reset_partial_updates()
			scanline0_timer->adjust(time_until_pos(0));
		});
		// configure()
		scantime = frame_period / height;
		pixeltime = frame_period / (height * width);
		vblank_period = scantime * (height - VISIBLE_H);
		vblank_begin_timer->adjust(time_until_pos(bottom + 1));
		scanline0_timer->adjust(time_until_pos(0));     // MAME: reset_partial_updates() at line 0, the same timer
		vblank_start_time = attotime::zero;
		vblank_end_time = attotime(0, vblank_period);
	}
	int vpos() const
	{
		attoseconds_t delta = (machine_time() - vblank_start_time).as_attoseconds();
		delta += pixeltime / 2;
		if (delta < 0)
			delta += frame_period;
		const int lines = int(delta / scantime);
		return (bottom + 1 + lines) % height;
	}
	attotime time_until_pos(int vpos, int hpos = 0) const
	{
		vpos += height - (bottom + 1);
		vpos %= height;
		attoseconds_t targetdelta = attoseconds_t(vpos) * scantime + attoseconds_t(hpos) * pixeltime;
		const attoseconds_t curdelta = (machine_time() - vblank_start_time).as_attoseconds();
		if (targetdelta <= curdelta + pixeltime / 2)
			targetdelta += frame_period;
		while (targetdelta <= curdelta)
			targetdelta += frame_period;
		return attotime(0, targetdelta - curdelta);
	}
	attotime pixel_period() const { return attotime(0, pixeltime); }
	void vblank_begin()
	{
		vblank_start_time = machine_time();
		vblank_end_time = vblank_start_time + attotime(0, vblank_period);
		if (vblank_started)
			vblank_started();
		vblank_begin_timer->adjust(time_until_pos(bottom + 1));
		attotime target = vblank_end_time;
		if (!(machine_time() < vblank_end_time))
			target += attotime(0, frame_period);
		vblank_end_timer->adjust(target - machine_time());
	}
};

// ---- MAME's timer_device as a scanline timer (configure_scanline, the first line 0, each line) ----

struct scanline_timer
{
	screen_timing *screen = nullptr;
	emu_timer *timer = nullptr;
	bool first_time = true;
	std::function<void(int)> callback;

	void start() { timer = scheduler().timer_alloc([this](s32 param) { tick(param); }); }
	void reset()
	{
		first_time = true;
		timer->adjust(attotime::zero, 0);
	}
	void tick(s32)
	{
		int next_vpos = 0;
		if (!first_time) {
			const int vpos = screen->vpos();
			callback(vpos);
			if (vpos + 1 < screen->height)
				next_vpos = vpos + 1;
		}
		first_time = false;
		timer->adjust(screen->time_until_pos(next_vpos));
	}
};

std::vector<u8> load(const std::string &path, size_t size)
{
	std::ifstream file(path, std::ios::binary);
	if (!file)
		fatalerror("can't read %s (tools/make_regions.py writes it)", path.c_str());
	std::vector<u8> data((std::istreambuf_iterator<char>(file)), std::istreambuf_iterator<char>());
	if (data.size() != size)
		fatalerror("%s: %zu bytes, not %zu", path.c_str(), data.size(), size);
	return data;
}

u64 fnv(u64 hash, const void *data, size_t size)
{
	const u8 *bytes = static_cast<const u8 *>(data);
	for (size_t i = 0; i < size; i++)
		hash = (hash ^ bytes[i]) * 0x100000001b3ULL;
	return hash;
}

#ifdef NBB_TRANSLATED
#include "v33/cpu.h"

// MAME's V33 device (its address spaces, its place in the scheduler, its input lines) running the translated
// program: the execute loop, the interrupts and the state are the runtime's
class translated_v33 : public v33_device
{
public:
	using v33_device::v33_device;
	struct v33 c {};

	void attach_runtime()
	{
		c.icount = m_icountptr;
		c.bus.host = this;
		c.bus.read8 = [](void *host, uint32_t a) { return static_cast<translated_v33 *>(host)->space(AS_PROGRAM).read_byte(a); };
		c.bus.read16 = [](void *host, uint32_t a) { return static_cast<translated_v33 *>(host)->space(AS_PROGRAM).read_word(a); };
		c.bus.write8 = [](void *host, uint32_t a, uint8_t v) { static_cast<translated_v33 *>(host)->space(AS_PROGRAM).write_byte(a, v); };
		c.bus.write16 = [](void *host, uint32_t a, uint16_t v) { static_cast<translated_v33 *>(host)->space(AS_PROGRAM).write_word(a, v); };
		c.bus.in8 = [](void *host, uint16_t p) { return static_cast<translated_v33 *>(host)->space(AS_IO).read_byte(p); };
		c.bus.in16 = [](void *host, uint16_t p) { return static_cast<translated_v33 *>(host)->space(AS_IO).read_word(p); };
		c.bus.out8 = [](void *host, uint16_t p, uint8_t v) { static_cast<translated_v33 *>(host)->space(AS_IO).write_byte(p, v); };
		c.bus.out16 = [](void *host, uint16_t p, uint16_t v) { static_cast<translated_v33 *>(host)->space(AS_IO).write_word(p, v); };
		c.bus.acknowledge = [](void *host) { return static_cast<translated_v33 *>(host)->standard_irq_callback(0, 0); };
		c.bus.executing = [](void *host, uint32_t pc) { static_cast<translated_v33 *>(host)->debugger_instruction_hook(pc); };
		c.bus.unknown = [](void *, uint16_t ps, uint16_t ip) {
			std::fprintf(stderr, "m92ref_x: no translated instruction at %04X:%04X (tools/disassemble.py, symbols.txt)\n", ps, ip);
			std::exit(3);
		};
	}

protected:
	void device_reset() override { v33_device::device_reset(); v33_reset(&c); }
	void execute_run() override { v33_execute(&c); }
	void execute_set_input(int line, int state) override
	{
		if (line == 0)
			v33_set_irq_line(&c, state != CLEAR_LINE);
		else if (line == INPUT_LINE_NMI)
			v33_set_nmi_line(&c, state != CLEAR_LINE);
	}
};
using main_cpu = translated_v33;
#elif defined(NBB_DECOMPILED)
#include "v33/program.h"

// MAME's V33 device running the decompiled program (src/, tools/v33/decompile.py) on its runtime
// (runtime/src/v33/program.c): the blocks' time as m92ref_x --timing blocks counts it
class decompiled_v33 : public v33_device
{
public:
	using v33_device::v33_device;

	void attach_runtime(u8 *work_ram, const u8 *rom, size_t rom_size)
	{
		v33_program_bus bus {};
		bus.host = this;
		bus.read8 = [](void *host, uint32_t a) { return static_cast<decompiled_v33 *>(host)->space(AS_PROGRAM).read_byte(a); };
		bus.read16 = [](void *host, uint32_t a) { return static_cast<decompiled_v33 *>(host)->space(AS_PROGRAM).read_word(a); };
		bus.write8 = [](void *host, uint32_t a, uint8_t v) { static_cast<decompiled_v33 *>(host)->space(AS_PROGRAM).write_byte(a, v); };
		bus.write16 = [](void *host, uint32_t a, uint16_t v) { static_cast<decompiled_v33 *>(host)->space(AS_PROGRAM).write_word(a, v); };
		bus.in8 = [](void *host, uint16_t p) { return static_cast<decompiled_v33 *>(host)->space(AS_IO).read_byte(p); };
		bus.in16 = [](void *host, uint16_t p) { return static_cast<decompiled_v33 *>(host)->space(AS_IO).read_word(p); };
		bus.out8 = [](void *host, uint16_t p, uint8_t v) { static_cast<decompiled_v33 *>(host)->space(AS_IO).write_byte(p, v); };
		bus.out16 = [](void *host, uint16_t p, uint16_t v) { static_cast<decompiled_v33 *>(host)->space(AS_IO).write_word(p, v); };
		bus.acknowledge = [](void *host) { return static_cast<decompiled_v33 *>(host)->standard_irq_callback(0, 0); };
		bus.failed = [](void *, const char *what, uint32_t address) {
			std::fprintf(stderr, "m92ref_c: %s at %05X\n", what, address);
			std::exit(3);
		};
		v33_program_attach(&bus, m_icountptr, work_ram, rom, rom_size);
	}

protected:
	void device_reset() override { v33_device::device_reset(); v33_program_reset(); }
	void execute_run() override { v33_program_execute(); }
	void execute_set_input(int line, int state) override
	{
		if (line == 0)
			v33_program_set_irq_line(state != CLEAR_LINE);
		else if (line == INPUT_LINE_NMI)
			v33_program_set_nmi_line(state != CLEAR_LINE);
	}
};
using main_cpu = decompiled_v33;
#else
using main_cpu = v33_device;
#endif

#ifdef NBB_SOUND_TRANSLATED
#include "v35/cpu.h"

// MAME's V35 device (its address spaces, its place in the scheduler, its input lines, its clock and time base
// timer) running the translated sound program: the execute loop, the interrupt controller, the special function
// registers and the state are the runtime's. (The time base's interrupt stays MAME's device's: it is masked, the
// program never unmasks it, and it only wakes a HALT, which the program has none of.)
class translated_v35 : public v35_device
{
public:
	using v35_device::v35_device;
	struct v35 c {};

	void attach_runtime()
	{
		c.icount = m_icountptr;
		c.bus.host = this;
		c.bus.read8 = [](void *host, uint32_t a) { return static_cast<translated_v35 *>(host)->space(AS_PROGRAM).read_byte(a); };
		c.bus.read16 = [](void *host, uint32_t a) { return static_cast<translated_v35 *>(host)->space(AS_PROGRAM).read_word(a); };
		c.bus.write8 = [](void *host, uint32_t a, uint8_t v) { static_cast<translated_v35 *>(host)->space(AS_PROGRAM).write_byte(a, v); };
		c.bus.write16 = [](void *host, uint32_t a, uint16_t v) { static_cast<translated_v35 *>(host)->space(AS_PROGRAM).write_word(a, v); };
		c.bus.in8 = [](void *host, uint16_t p) { return static_cast<translated_v35 *>(host)->space(AS_IO).read_byte(p); };
		c.bus.out8 = [](void *host, uint16_t p, uint8_t v) { static_cast<translated_v35 *>(host)->space(AS_IO).write_byte(p, v); };
		c.bus.acknowledge = [](void *host) { return static_cast<translated_v35 *>(host)->standard_irq_callback(0, 0); };
		c.bus.clock_changed = [](void *host, int pck, int tb) {
			// prc_w's effects on the device: its cycles a clock, and the time base timer started again
			auto &d = *static_cast<translated_v35 *>(host);
			d.m_PCK = u8(pck);
			d.m_TB = u8(tb);
			const attotime time = d.clocks_to_attotime(unsigned(pck) << tb);
			d.m_timers[3]->adjust(time, 1 << 16, time);    // (INTTB, v25priv.ipp)
			d.notify_clock_changed();
		};
		c.bus.executing = [](void *host, uint32_t pc) { static_cast<translated_v35 *>(host)->debugger_instruction_hook(pc); };
		c.bus.unknown = [](void *, uint16_t ps, uint16_t ip) {
			std::fprintf(stderr, "m92ref_s: no translated instruction at %04X:%04X (tools/disassemble_sound.py, sound_symbols.txt)\n", ps, ip);
			std::exit(3);
		};
		c.bus.failed = [](void *, const char *what, uint32_t address) {
			std::fprintf(stderr, "m92ref_s: %s (%05X)\n", what, address);
			std::exit(3);
			std::exit(3);
		};
	}

protected:
	void device_reset() override { v35_device::device_reset(); v35_reset(&c); }
	void execute_run() override { v35_execute(&c); }
	void execute_set_input(int line, int state) override
	{
		if (line == 0)
			v35_set_irq_line(&c, state != CLEAR_LINE);
		else if (line == INPUT_LINE_NMI)
			v35_set_nmi_line(&c, state != CLEAR_LINE);
		else if (line >= NEC_INPUT_LINE_INTP0 && line <= NEC_INPUT_LINE_INTP2)
			v35_set_intp_line(&c, line - NEC_INPUT_LINE_INTP0, state != CLEAR_LINE);
	}
};
using sound_cpu = translated_v35;
#elif defined(NBB_SOUND_DECOMPILED)
#include "v35/program.h"

// MAME's V35 device running the decompiled sound program (src/sound/, tools/v33/decompile.py --chip v35) on its
// runtime (runtime/src/v35/program.c): the blocks' time as m92ref_s --sound-timing blocks counts it
class decompiled_v35 : public v35_device
{
public:
	using v35_device::v35_device;

	void attach_runtime(u8 *sound_ram, const u8 *rom, size_t rom_size)
	{
		v35_bus bus {};
		bus.host = this;
		bus.read8 = [](void *host, uint32_t a) { return static_cast<decompiled_v35 *>(host)->space(AS_PROGRAM).read_byte(a); };
		bus.read16 = [](void *host, uint32_t a) { return static_cast<decompiled_v35 *>(host)->space(AS_PROGRAM).read_word(a); };
		bus.write8 = [](void *host, uint32_t a, uint8_t v) { static_cast<decompiled_v35 *>(host)->space(AS_PROGRAM).write_byte(a, v); };
		bus.write16 = [](void *host, uint32_t a, uint16_t v) { static_cast<decompiled_v35 *>(host)->space(AS_PROGRAM).write_word(a, v); };
		bus.in8 = [](void *host, uint16_t p) { return static_cast<decompiled_v35 *>(host)->space(AS_IO).read_byte(p); };
		bus.out8 = [](void *host, uint16_t p, uint8_t v) { static_cast<decompiled_v35 *>(host)->space(AS_IO).write_byte(p, v); };
		bus.acknowledge = [](void *host) { return static_cast<decompiled_v35 *>(host)->standard_irq_callback(0, 0); };
		bus.clock_changed = [](void *host, int pck, int tb) {
			auto &d = *static_cast<decompiled_v35 *>(host);
			d.m_PCK = u8(pck);
			d.m_TB = u8(tb);
			const attotime time = d.clocks_to_attotime(unsigned(pck) << tb);
			d.m_timers[3]->adjust(time, 1 << 16, time);    // (INTTB, v25priv.ipp)
			d.notify_clock_changed();
		};
		bus.failed = [](void *, const char *what, uint32_t address) {
			std::fprintf(stderr, "m92ref_sc: %s (%05X)\n", what, address);
			std::exit(3);
			std::exit(3);
		};
		sound_program_attach(&bus, m_icountptr, sound_ram, rom, rom_size);
	}

protected:
	void device_reset() override { v35_device::device_reset(); sound_program_reset(); }
	void execute_run() override { sound_program_execute(); }
	void execute_set_input(int line, int state) override
	{
		if (line == 0)
			sound_program_set_irq_line(state != CLEAR_LINE);
		else if (line == INPUT_LINE_NMI)
			sound_program_set_nmi_line(state != CLEAR_LINE);
		else if (line >= NEC_INPUT_LINE_INTP0 && line <= NEC_INPUT_LINE_INTP2)
			sound_program_set_intp_line(line - NEC_INPUT_LINE_INTP0, state != CLEAR_LINE);
	}
};
using sound_cpu = decompiled_v35;
// (M92REF_SOUND_TRACE: each block the C starts, its address and the V35's cycles so far; the runtime built with
// SOUND_TRACE calls it)
static std::function<void(uint32_t)> sound_block_trace;
extern "C" void sound_trace(uint32_t address, int)
{
	if (sound_block_trace)
		sound_block_trace(address);
}
#else
using sound_cpu = v35_device;
#endif

// ---- the board ----

struct board
{
	machine_config config;
	main_cpu main{ config, "maincpu", nullptr, u32(MAIN_CLOCK) };
	sound_cpu sound{ config, "soundcpu", nullptr, u32(SOUND_CLOCK) };
	pic8259 pic;
	latch8 soundlatch, soundlatch2;
	ym2151 ym;
	ga20 irem;
	screen_timing screen;
	scanline_timer scantimer;
	emu_timer *dma_timer = nullptr;

	std::vector<u8> rom, sound_rom, tiles, sprites, samples;
	std::vector<u16> work_ram = std::vector<u16>(0x8000), vram = std::vector<u16>(0x8000);
	std::vector<u16> sound_ram = std::vector<u16>(0x2000);
	std::vector<u16> spriteram = std::vector<u16>(0x800), spriteram_buffer = std::vector<u16>(0x400);
	std::vector<u16> paletteram = std::vector<u16>(0x1000), palette = std::vector<u16>(0x2000);
	std::vector<u8> palette_written = std::vector<u8>(0x2000);    // MAME's pens: a rainbow until written
	u16 dmacontrol[8] = {}, videocontrol = 0, pf_control[3][4] = {}, pf_master_control[4] = {};
	int bank = 0, raster_irq_position = 0;
	int dma_busy = 1;

	m92_ports ports{};

	// the video, in C (runtime/src/m92/video.c), drawn at MAME's partial updates
	m92_gfx gfx{};
	m92_video video{};
	void video_sync()
	{
		video.videocontrol = videocontrol;
		std::memcpy(video.pf_control, pf_control, sizeof(pf_control));
		std::memcpy(video.pf_master_control, pf_master_control, sizeof(pf_master_control));
		video.flip_screen = !(ports.dsw & 0x100);
	}
	void video_update(int line)
	{
		video_sync();
		m92_video_update(&video, line);
	}

	// what the reference writes
	std::set<u32> main_executed, sound_executed;
	std::map<std::pair<u32, u32>, u64> jumps;
	u32 previous_main = 0xffffffff;
	bool interrupted = false;
	std::vector<u64> recent = std::vector<u64>(1);    // the V33's last instructions (--trail), CS:IP, SP, DS0
	size_t recent_next = 0;
	bool error_noted = false;
	std::array<u32, 256> sound_recent{};
	// (--sound-edges: each instruction the V35 ran and the next, for the static analysis's indirect jumps)
	std::set<std::pair<u32, u32>> sound_edges;
	u32 previous_sound = 0xffffffff;
	std::FILE *sound_trace = std::getenv("M92REF_SOUND_TRACE") ? std::fopen(std::getenv("M92REF_SOUND_TRACE"), "w") : nullptr;
	size_t sound_recent_next = 0;
	std::function<u32()> main_ps, main_ip, sound_ps, main_sp, main_ss, main_ds;

	board()
	{
		pic.out_int = [this](int state) { main.set_input_line(0, state); };
		soundlatch.separate_acknowledge = true;
		soundlatch.pending_changed = [this](int state) {
			if (sound_trace)
				std::fprintf(sound_trace, "INTP1 %d at %llu time %.12f\n", state, (unsigned long long)sound.total_cycles(),
				             scheduler().time().as_double());
			sound.set_input_line(NEC_INPUT_LINE_INTP1, state);
		};
		soundlatch2.pending_changed = [this](int state) { pic.set_irq_line(3, state); };
		ym.irq = [this](int state) {
			if (sound_trace)
				std::fprintf(sound_trace, "INTP0 %d at %llu time %.12f\n", state, (unsigned long long)sound.total_cycles(),
				             scheduler().time().as_double());
			sound.set_input_line(NEC_INPUT_LINE_INTP0, state);
		};
		scantimer.screen = &screen;
		scantimer.callback = [this](int line) { scanline_interrupt(line); };
	}

	// ---- the V33's memory ----

	u16 main_read(offs_t address, u16 mask)
	{
		address &= 0xffffe;
		if (address < 0xa0000)
			return rom_word(address);
		if (address < 0xc0000)
			return rom_word(0x80000 + bank * 0x20000 + (address - 0xa0000));
		if (address < 0xd0000)
			return rom_word(address - 0xc0000);
		if (address < 0xe0000)
			return vram[(address - 0xd0000) >> 1];
		if (address < 0xf0000)
			return work_ram[(address - 0xe0000) >> 1];
		if (address >= 0xffff0)
			return rom_word(0x7fff0 + (address - 0xffff0));
		if (address >= 0xf8000 && address < 0xf8800) {
			const offs_t offset = (address - 0xf8000) >> 1;
			return BIT(dmacontrol[1], 0) ? spriteram_buffer[offset & 0x3ff] : spriteram[offset | (videocontrol << 10 & 0x400)];
		}
		if (address >= 0xf8800 && address < 0xf9000) {
			const offs_t offset = (address - 0xf8800) >> 1;
			return BIT(dmacontrol[1], 1) ? palette[offset | (videocontrol << 2 & 0x1c00)]
			                             : paletteram[offset | (videocontrol << 9 & 0xc00)];
		}
		// unmapped, the DMA and video control included (write only): MAME's unmapped value, 0
		(void)mask;
		note(string_format("main: read %05x unmapped\n", address));
		return 0;
	}
	void main_write(offs_t address, u16 data, u16 mem_mask)
	{
		address &= 0xffffe;
		auto combine = [&](u16 &target) { target = u16((target & ~mem_mask) | (data & mem_mask)); };
		if (address >= 0xd0000 && address < 0xe0000)
			return combine(vram[(address - 0xd0000) >> 1]);
		if (address >= 0xe0000 && address < 0xf0000)
			return combine(work_ram[(address - 0xe0000) >> 1]);
		if (address >= 0xf8000 && address < 0xf8800) {
			const offs_t offset = (address - 0xf8000) >> 1;
			return combine(BIT(dmacontrol[1], 0) ? spriteram_buffer[offset & 0x3ff] : spriteram[offset | (videocontrol << 10 & 0x400)]);
		}
		if (address >= 0xf8800 && address < 0xf9000) {
			const offs_t offset = (address - 0xf8800) >> 1;
			if (BIT(dmacontrol[1], 1)) {
				palette_written[offset | (videocontrol << 2 & 0x1c00)] = 1;
				return combine(palette[offset | (videocontrol << 2 & 0x1c00)]);
			}
			return combine(paletteram[offset | (videocontrol << 9 & 0xc00)]);
		}
		if (address >= 0xf9000 && address < 0xf9010)
			return dmacontrol_w((address - 0xf9000) >> 1, data, mem_mask);
		if (address >= 0xf9800 && address < 0xf9802) {
			combine(videocontrol);
			return;
		}
		note(string_format("main: write %05x = %04x & %04x, unmapped\n", address, data, mem_mask));
	}
	u16 rom_word(offs_t offset) const { return u16(rom[offset] | rom[offset + 1] << 8); }

	void dmacontrol_w(offs_t offset, u16 data, u16 mem_mask)
	{
		dmacontrol[offset] = u16((dmacontrol[offset] & ~mem_mask) | (data & mem_mask));
		if (offset != 4)
			return;
		int clocks = 0x400;
		const int src_palbank = videocontrol << 6 & 0xc00;
		const int dest_palbank = dmacontrol[2] << 2 & 0x1c00;
		for (int i = 0; i < 0x400; i++)
		{
			palette[i | dest_palbank] = paletteram[i | src_palbank];
			palette_written[i | dest_palbank] = 1;
		}
		std::fill(spriteram_buffer.begin(), spriteram_buffer.end(), 0);
		if (dmacontrol[0] & 0xff) {
			const int amount = (0x100 - (dmacontrol[0] & 0xff)) * 4;
			clocks += amount;
			sprite_dma(amount);
		}
		// MAME: one word each 2 pixels' time
		dma_timer->adjust(screen.pixel_period() / 2 * u32(clocks));
		dma_busy = 0;
		pic.set_irq_line(1, 0);
	}
	void sprite_dma(int amount)
	{
		const u16 src_objbank = u16(videocontrol << 7 & 0x400);
		const u16 *source = &spriteram[src_objbank];
		int dest_offs = 0;
		const bool sort = BIT(dmacontrol[2], 0);
		const bool skip_layer7 = !BIT(dmacontrol[2], 3);
		for (int layer = 0; layer < 8; layer++) {
			for (int offs = 0, numcols = 0; offs < 0x400; offs += 4 * numcols) {
				const int curlayer = (source[offs] >> 13) & 7;
				numcols = 1 << ((source[offs] >> 11) & 3);
				if ((!sort || layer == curlayer) && !(curlayer == 7 && skip_layer7)) {
					for (int i = 0; i < 4; i++)
						spriteram_buffer[(dest_offs + i) & 0x3ff] = source[(offs + i) & 0x3ff];
					dest_offs += 4 * numcols;
					if (dest_offs >= amount)
						return;
				}
			}
			if (layer == 6 && skip_layer7)
				return;
		}
	}

	// ---- the V33's ports ----

	u8 main_in(offs_t port)
	{
		port &= 0xffff;
		const u16 coins = u16((ports.coins_dsw3 & ~0x80) | (dma_busy ? 0x80 : 0));
		switch (port) {
		case 0x00: return u8(ports.p1_p2);
		case 0x01: return u8(ports.p1_p2 >> 8);
		case 0x02: return u8(coins);
		case 0x03: return u8(coins >> 8);
		case 0x04: return u8(ports.dsw);
		case 0x05: return u8(ports.dsw >> 8);
		case 0x06: return u8(ports.p3_p4);
		case 0x07: return u8(ports.p3_p4 >> 8);
		case 0x08: return soundlatch2.read();
		case 0x09: return 0;     // unmapped, the high byte of the word the game reads at 0x08
		case 0x40: case 0x42: return pic.read((port - 0x40) >> 1);
		default:
			note(string_format("main: in %04x unmapped\n", port));
			return 0;
		}
	}
	void main_out(offs_t port, u16 data, u16 mem_mask)
	{
		port &= 0xfffe;
		const u8 low = u8(data), high = u8(data >> 8);
		auto combine = [&](u16 &target) { target = u16((target & ~mem_mask) | (data & mem_mask)); };
		if (port == 0x00) {
			if (mem_mask & 0x00ff) {
				note(string_format("main: sound command %02x\n", low));
				soundlatch.write(low);
			}
		} else if (port == 0x02) {
			// the coin counters
		} else if (port == 0x20) {
			if (mem_mask & 0x00ff) {
				bank = (low & 0x06) >> 1;
				if (low & 0xf9)
					note(string_format("main: bankswitch %02x\n", low));
			}
		} else if (port == 0x40 || port == 0x42) {
			if (mem_mask & 0x00ff)
				pic.write((port - 0x40) >> 1, low);
		} else if (port >= 0x80 && port < 0x98) {
			combine(pf_control[(port - 0x80) >> 3][((port - 0x80) >> 1) & 3]);
		} else if (port >= 0x98 && port < 0xa0) {
			master_control_w((port - 0x98) >> 1, data, mem_mask);
		} else if (port == 0xc0) {
			// MAME: sound_reset_w(u16 data), the data as the bus has it
			const u16 value = u16(data & mem_mask);
			note(string_format("main: sound reset port %04x & %04x\n", data, mem_mask));
			set_sound_reset(value == 0);
		} else
			note(string_format("main: out %04x = %04x & %04x, unmapped\n", port, data, mem_mask));
		(void)high;
	}
	void master_control_w(offs_t offset, u16 data, u16 mem_mask)
	{
		pf_master_control[offset] = u16((pf_master_control[offset] & ~mem_mask) | (data & mem_mask));
		video_sync();
		m92_video_master_control_written(&video, int(offset));
		if (offset == 3) {
			raster_irq_position = (pf_master_control[3] & 0x1ff) - 128;
			pic.set_irq_line(2, 0);
		}
	}
	// MAME's sound_reset_w: the V35's RESET line, which MAME applies through the scheduler (asserted: the CPU
	// stops; cleared: it resets and runs)
	void set_sound_reset(bool held) { sound.set_input_line(INPUT_LINE_RESET, held || no_sound ? ASSERT_LINE : CLEAR_LINE); }
	bool no_sound = false;    // --no-sound: the V35 held in reset

	// ---- the V35's memory ----

	u16 sound_read(offs_t address)
	{
		address &= 0xffffe;
		if (address < 0x20000)
			return u16(sound_rom[address] | sound_rom[address + 1] << 8);
		if (address >= 0xa0000 && address < 0xa4000)
			return sound_ram[(address - 0xa0000) >> 1];
		if (address >= 0xa8000 && address < 0xa8040)
			return irem.read((address - 0xa8000) >> 1);
		if (address == 0xa8040 || address == 0xa8042)
			return ym.read((address - 0xa8040) >> 1);
		if (address == 0xa8044) {
			note(string_format("sound: latch read %02x\n", soundlatch.data));
			return soundlatch.read();
		}
		if (address >= 0xffff0)
			return u16(sound_rom[0x1fff0 + (address - 0xffff0)] | sound_rom[0x1fff0 + (address - 0xffff0) + 1] << 8);
		note(string_format("sound: read %05x unmapped\n", address));
		return 0;
	}
	void sound_write(offs_t address, u16 data, u16 mem_mask)
	{
		address &= 0xffffe;
		if (address >= 0xa0000 && address < 0xa4000) {
			u16 &target = sound_ram[(address - 0xa0000) >> 1];
			target = u16((target & ~mem_mask) | (data & mem_mask));
			return;
		}
		if (!(mem_mask & 0x00ff))
			return;     // the chips sit on the low byte
		const u8 value = u8(data);
		const u8 written[4] = { u8(address >> 8), u8(address), value, 0 };
		chip_writes = fnv(chip_writes, written, sizeof(written));
		if (address >= 0xa8000 && address < 0xa8040)
			irem.write((address - 0xa8000) >> 1, value);
		else if (address == 0xa8040 || address == 0xa8042)
			ym.write((address - 0xa8040) >> 1, value);
		else if (address == 0xa8044)
			soundlatch.acknowledge();
		else if (address == 0xa8046) {
			note(string_format("sound: answer %02x\n", value));
			soundlatch2.write(value);
		}
		else
			note(string_format("sound: write %05x = %02x, unmapped\n", address, value));
	}

	// ---- setting up ----

	void start(const std::string &regions)
	{
		rom = load(regions + "/rom.bin", 0x100000);
		sound_rom = load(regions + "/sound.bin", 0x20000);
		tiles = load(regions + "/tiles.bin", 0x200000);
		sprites = load(regions + "/sprites.bin", 0x400000);
		samples = load(regions + "/samples.bin", 0x80000);
		if (!m92_gfx_decode(&gfx, tiles.data(), tiles.size(), sprites.data(), sprites.size()))
			throw std::runtime_error("out of memory for the graphics");
		m92_video_init(&video, &gfx, vram.data(), spriteram_buffer.data(), palette.data());
		video.palette_written = palette_written.data();
		irem.samples = &samples;

		attach(main.space(AS_PROGRAM), [this](offs_t a, u16 m) { return main_read(a, m); },
		       [this](offs_t a, u16 d, u16 m) { main_write(a, d, m); });
		address_space &io = main.space(AS_IO);
		io.r8 = [this](offs_t a) { return main_in(a); };
		io.r16 = [this](offs_t a) { return u16(main_in(a) | main_in(a + 1) << 8); };
		io.w8 = [this](offs_t a, u8 d) { main_out(a, u16(d << ((a & 1) * 8)), (a & 1) ? 0xff00 : 0x00ff); };
		io.w16 = [this](offs_t a, u16 d) { main_out(a, d, 0xffff); };
		attach(sound.space(AS_PROGRAM), [this](offs_t a, u16) { return sound_read(a); },
		       [this](offs_t a, u16 d, u16 m) { sound_write(a, d, m); });
		address_space &sound_io = sound.space(AS_IO);
		sound_io.r8 = [this](offs_t a) { note(string_format("sound: in %04x\n", a)); return u8(0); };
		sound_io.r16 = [this](offs_t a) { note(string_format("sound: in %04x\n", a)); return u16(0); };
		sound_io.w8 = [this](offs_t a, u8 d) { note(string_format("sound: out %04x = %02x\n", a, d)); };
		sound_io.w16 = [this](offs_t a, u16 d) { note(string_format("sound: out %04x = %04x\n", a, d)); };

		sound.set_decryption_table(leagueman_table);
		main.log_handler = [this](const std::string &text) { note("main: " + text); write_trail(); };
		sound.log_handler = [](const std::string &text) { note("sound: " + text); };
		main.irq_acknowledge = [this](int) {
			// the interrupted instruction's address (the core has not left it yet): an indirect jump's target
			// when the jump was the last instruction
			const u32 cs = main_ps();
			jumped_to(cs << 16 | main_ip());
			interrupted = true;
			return int(pic.acknowledge());
		};
		sound.irq_acknowledge = [](int) { return 0; };
		main.instruction_hook = [this](offs_t pc) { main_instruction(pc); };
		sound.instruction_hook = [this](offs_t pc) {
			const u32 cs = sound_ps();
			sound_executed.insert(cs << 16 | ((pc - (cs << 4)) & 0xffff));
			const u32 here = cs << 16 | ((pc - (cs << 4)) & 0xffff);
			sound_recent[sound_recent_next++ % sound_recent.size()] = here;
			if (previous_sound != 0xffffffff)
				sound_edges.insert({ previous_sound, here });
			previous_sound = here;
			if (sound_trace)
				std::fprintf(sound_trace, "%04X:%04X %llu %.12f\n", cs, (pc - (cs << 4)) & 0xffff,
				             (unsigned long long)sound.total_cycles(), sound.local_time().as_double());
		};

		// MAME's order: the sound manager's timer, then the devices as the machine lists them
		scheduler().timer_alloc([this](s32) { ym.update_stream(); irem.update_stream(); })
			->adjust(attotime::from_hz(50u), 0, attotime::from_hz(50u));
		main.start();
#ifdef NBB_TRANSLATED
		main.attach_runtime();
#elif defined(NBB_DECOMPILED)
		main.attach_runtime(reinterpret_cast<u8 *>(work_ram.data()), rom.data(), rom.size());
#endif
		sound.start();
#ifdef NBB_SOUND_TRANSLATED
		sound.attach_runtime();
#elif defined(NBB_SOUND_DECOMPILED)
		sound.attach_runtime(reinterpret_cast<u8 *>(sound_ram.data()), sound_rom.data(), sound_rom.size());
		if (sound_trace)
			sound_block_trace = [this](uint32_t address) {
				std::fprintf(sound_trace, "%04X:%04X %llu %.12f\n", address >> 4 & 0xf000, address & 0xffff,
				             (unsigned long long)sound.total_cycles(), sound.local_time().as_double());
			};
#endif
		pic.start();
		scantimer.start();
		screen.start();
		screen.vblank_started = [this]() {
			video_update(VISIBLE_Y + VISIBLE_H - 1);     // MAME's frame_update: the rest of the screen
			if (vblank_started)
				vblank_started();
		};
		screen.line0 = [this]() { m92_video_frame_start(&video); };
		soundlatch.start();
		soundlatch2.start();
		ym.start();
		irem.start();
		dma_timer = scheduler().timer_alloc([this](s32) { dma_busy = 1; pic.set_irq_line(1, 1); });
#ifdef NBB_TRANSLATED
		main_ps = [this]() { return u32(main.c.r[V33_PS]); };
		main_ip = [this]() { return u32(main.c.ip); };
		main_sp = [this]() { return u32(main.c.r[V33_SP]); };
		main_ss = [this]() { return u32(main.c.r[V33_SS]); };
		main_ds = [this]() { return u32(main.c.r[V33_DS0]); };
#elif defined(NBB_DECOMPILED)
		// (the C has no PS:IP: the address of the block it runs, as segment 0's offsets and above)
		main_ps = [this]() { return u32(v33_program_address() >> 4 & 0xf000); };
		main_ip = [this]() { return u32(v33_program_address() & 0xffff); };
		main_sp = [this]() { return u32(0); };
		main_ss = [this]() { return u32(0xe000); };
		main_ds = [this]() { return u32(ds0); };
#else
		main_ps = main.state_reader(NEC_PS);
		main_ip = main.state_reader(NEC_PC);
		main_sp = main.state_reader(NEC_SP);
		main_ss = main.state_reader(NEC_SS);
		main_ds = main.state_reader(NEC_DS0);
#endif
#ifdef NBB_SOUND_TRANSLATED
		sound_ps = [this]() { return u32(sound.c.r[V35_PS]); };
#elif defined(NBB_SOUND_DECOMPILED)
		sound_ps = [this]() { return u32(sound_program_address() >> 4); };
#else
		sound_ps = sound.state_reader(V25_PS);
#endif
		dma_busy = 1;     // MAME's machine_reset
		main.reset();
		sound.reset();
		pic.reset();
		scantimer.reset();
		soundlatch.reset();
		soundlatch2.reset();
		ym.reset();
		irem.reset();
	}
	template <typename Read, typename Write>
	static void attach(address_space &space, Read read, Write write)
	{
		space.r8 = [read](offs_t a) { return u8(read(a & ~1u, (a & 1) ? 0xff00 : 0x00ff) >> ((a & 1) * 8)); };
		space.r16 = [read](offs_t a) {
			if (a & 1)
				return u16((read(a & ~1u, 0xff00) >> 8) | (read(a + 1, 0x00ff) << 8));
			return read(a, 0xffff);
		};
		space.w8 = [write](offs_t a, u8 d) { write(a & ~1u, u16(d << ((a & 1) * 8)), (a & 1) ? 0xff00 : 0x00ff); };
		space.w16 = [write](offs_t a, u16 d) {
			if (a & 1) {
				write(a & ~1u, u16(d << 8), 0xff00);
				write(a + 1, u16(d >> 8), 0x00ff);
			} else
				write(a, d, 0xffff);
		};
	}

	// ---- what the reference records ----

	static constexpr u32 ERROR_HANDLER = 0x000004b2;     // 0000:04B2, the IVT's vectors 0, 3 and 122

	// the V33's last instructions (--trail N), a line each: CS:IP SP DS0
	void write_trail()
	{
		if (recent.size() <= 1)
			return;
		std::string text = "main: the last instructions (CS:IP SP DS0)\n";
		for (size_t i = 0; i < recent.size(); i++) {
			const u64 at = recent[(recent_next + i) % recent.size()];
			if (at)
				text += string_format("  %04X:%04X %04X %04X\n", u32(at >> 16) & 0xffff, u32(at) & 0xffff,
				                      u32(at >> 32) & 0xffff, u32(at >> 48));
		}
		note(text);
	}

	bool indirect(u32 linear)
	{
		// FF /2 .. /5 (CALL, CALLF, BR, BRF through memory or a register), past the prefixes
		for (int i = 0; i < 6; i++) {
			const u8 op = u8(main_read((linear + i) & 0xffffe, 0xffff) >> (((linear + i) & 1) * 8));
			switch (op) {
			case 0x26: case 0x2e: case 0x36: case 0x3e: case 0xf0: case 0xf2: case 0xf3: case 0x64: case 0x65:
				continue;
			case 0xff: {
				const u8 modrm = u8(main_read((linear + i + 1) & 0xffffe, 0xffff) >> (((linear + i + 1) & 1) * 8));
				const int reg = (modrm >> 3) & 7;
				return reg >= 2 && reg <= 5;
			}
			default:
				return false;
			}
		}
		return false;
	}
	void main_instruction(offs_t pc)
	{
		const u32 cs = main_ps();
		const u32 here = cs << 16 | ((pc - (cs << 4)) & 0xffff);
		main_executed.insert(here);
		if (here == ERROR_HANDLER && g_log && !error_noted) {
			error_noted = true;
			note("main: the game's error handler (vectors 0, 3, 122)\n");
			write_trail();
		}
		recent[recent_next++ % recent.size()] = u64(here) | u64(main_sp()) << 32 | u64(main_ds()) << 48;
		if (!interrupted)
			jumped_to(here);
		interrupted = false;
		previous_main = here;
	}
	// the instruction before 'here' was an indirect jump or call: 'here' is its target
	void jumped_to(u32 here)
	{
		if (previous_main == 0xffffffff)
			return;
		const u32 from = previous_main;
		const u32 linear = ((from >> 16) << 4) + (from & 0xffff);
		if (indirect(linear & 0xfffff))
			jumps[{ from, here }]++;
	}

	// ---- running ----

	// MAME's scanline_interrupt: the raster line's IR2 and VBLANK's IR0 for a line each
	void scanline_interrupt(int line)
	{
		if (line == raster_irq_position)
			video_update(line);     // MAME: m_screen->update_partial(scanline)
		pic.set_irq_line(2, line == raster_irq_position ? 1 : 0);
		pic.set_irq_line(0, line == VISIBLE_Y + VISIBLE_H ? 1 : 0);
	}
	// at the start of each VBLANK (line 248, where MAME ends its frames)
	std::function<void()> vblank_started;
	// runs the board, MAME's scheduler's slices, until 'done' says so (it is asked at the start of each VBLANK)
	void run(const std::function<bool()> &done)
	{
		bool stop = false;
		vblank_started = [&]() {
			if (done())
				stop = true;
		};
		while (!stop)
			scheduler().timeslice();
	}

	u64 ram_hash() const { return fnv(0xcbf29ce484222325ULL, work_ram.data(), work_ram.size() * 2); }
	// the sound side: every write the V35 made to its chips (the GA20, the YM2151, the latches), in order, and
	// its RAM now
	u64 chip_writes = 0xcbf29ce484222325ULL;
	u64 sound_hash() const { return fnv(chip_writes, sound_ram.data(), sound_ram.size() * 2); }
	// and without the V35's stack (0xa0f00-0xa103f: SP starts at 0x1038), which the decompiled sound program does
	// not keep
	u64 sound_state_hash() const
	{
		u64 h = fnv(chip_writes, sound_ram.data(), 0xf00);
		return fnv(h, sound_ram.data() + 0x1040 / 2, sound_ram.size() * 2 - 0x1040);
	}
	// the work RAM and the board's other memories without the main stack's page (0xe3f00-0xe3fff): what a frame
	// leaves of the game's state, whatever instruction the V33 is at when the frame starts (the C takes
	// interrupts where its blocks start, so its stack holds other leftovers then)
	u64 state_hash() const
	{
		u64 h = 0xcbf29ce484222325ULL;
		h = fnv(h, work_ram.data(), 0x3f00);
		h = fnv(h, work_ram.data() + 0x2000, 0xff00 - 0x4000);
		h = fnv(h, vram.data(), vram.size() * 2);
		h = fnv(h, spriteram_buffer.data(), spriteram_buffer.size() * 2);
		h = fnv(h, palette.data(), palette.size() * 2);
		return h;
	}
	u64 hash() const
	{
		u64 h = 0xcbf29ce484222325ULL;
		h = fnv(h, work_ram.data(), work_ram.size() * 2);
		h = fnv(h, vram.data(), vram.size() * 2);
		h = fnv(h, spriteram_buffer.data(), spriteram_buffer.size() * 2);
		h = fnv(h, palette.data(), palette.size() * 2);
		return h;
	}

	// ---- a picture, to see what the board shows (no priorities: the layers back to front, then the sprites) ----

	int tile_pen(u32 code, int x, int y) const
	{
		const size_t quarter = tiles.size() / 4;
		const size_t byte = (code % (quarter / 8)) * 8 + y;
		int pen = 0;
		for (int plane = 0; plane < 4; plane++)
			pen |= ((tiles[quarter * plane + byte] >> (7 - x)) & 1) << plane;
		return pen;
	}
	int sprite_pen(u32 code, int x, int y) const
	{
		const size_t quarter = sprites.size() / 4;
		const size_t byte = (code % (quarter / 32)) * 32 + y + (x >= 8 ? 16 : 0);
		int pen = 0;
		for (int plane = 0; plane < 4; plane++)
			pen |= ((sprites[quarter * plane + byte] >> (7 - (x & 7))) & 1) << plane;
		return pen;
	}
	// the C video's picture (PPM), the palette as it stands
	void video_picture(const std::string &path) const
	{
		std::vector<u32> rgb(size_t(M92_SCREEN_WIDTH) * M92_SCREEN_HEIGHT);
		m92_video_rgb(&video, rgb.data(), M92_SCREEN_WIDTH);
		std::ofstream file(path, std::ios::binary);
		file << "P6\n" << M92_SCREEN_WIDTH << " " << M92_SCREEN_HEIGHT << "\n255\n";
		for (u32 c : rgb) {
			const u8 bytes[3] = { u8(c >> 16), u8(c >> 8), u8(c) };
			file.write(reinterpret_cast<const char *>(bytes), 3);
		}
	}
	void picture(const std::string &path) const
	{
		note(string_format("video: master %04x %04x %04x %04x video %04x dma %04x %04x %04x, palette %zu set, "
		                   "pf scroll %04x/%04x %04x/%04x %04x/%04x\n",
		                   pf_master_control[0], pf_master_control[1], pf_master_control[2], pf_master_control[3],
		                   videocontrol, dmacontrol[0], dmacontrol[1], dmacontrol[2],
		                   size_t(std::count_if(palette.begin(), palette.end(), [](u16 c) { return c != 0; })),
		                   pf_control[0][0], pf_control[0][2], pf_control[1][0], pf_control[1][2], pf_control[2][0],
		                   pf_control[2][2]));
		std::vector<u16> screen(size_t(512) * 256, 0);
		for (int layer = 2; layer >= 0; layer--) {
			const u16 control = pf_master_control[layer];
			if (control & 0x10)
				continue;
			const bool wide = control & 0x04;
			const int columns = wide ? 128 : 64;
			const int vram_base = (control & 3) * 0x2000;
			const int dx = 2 * layer - (wide ? 256 : 0);
			for (int y = VISIBLE_Y; y < VISIBLE_Y + VISIBLE_H; y++) {
				const int sy = (y + pf_control[layer][0] - 128) & 511;
				int scroll = pf_control[layer][2];
				if (control & 0x40)
					scroll = vram[(0xf400 + 0x400 * layer) / 2 + sy];
				for (int x = VISIBLE_X; x < VISIBLE_X + VISIBLE_W; x++) {
					const int sx = (x + scroll + dx) & (columns * 8 - 1);
					const int index = 2 * ((sy >> 3) * columns + (sx >> 3)) + vram_base;
					const u16 attrib = vram[(index + 1) & 0x7fff];
					const u32 code = vram[index & 0x7fff] + ((attrib & 0x8000u) << 1);
					const int color = (attrib & 0x7f) | (videocontrol >> 7 & 0x180);
					int px = sx & 7, py = sy & 7;
					if (attrib & 0x200) px = 7 - px;
					if (attrib & 0x400) py = 7 - py;
					const int pen = tile_pen(code, px, py);
					if (pen || layer == 2)
						screen[size_t(y) * 512 + x] = u16(color * 16 + pen);
				}
			}
		}
		const bool pri_enabled = BIT(videocontrol, 13);
		const int cmask = pri_enabled ? 0x7f : 0xff;
		const int chigh = BIT(videocontrol, 15) ? 0x100 : 0;
		if (!BIT(videocontrol, 7))
			for (int offs = 0; offs < 0x400;) {
				const u16 *s = &spriteram_buffer[offs];
				int x = s[3] & 0x1ff, y = s[0] & 0x1ff;
				const int code = s[1], color = (s[2] & cmask) | chigh;
				const int flipx = (s[2] >> 8) & 1, flipy = (s[2] >> 9) & 1;
				const int numcols = 1 << ((s[0] >> 11) & 3), numrows = 1 << ((s[0] >> 9) & 3);
				offs += 4 * numcols;
				x = (x - 16) & 0x1ff;
				y = 384 - 16 - y;
				if (flipx) x += 16 * (numcols - 1);
				for (int col = 0; col < numcols; col++) {
					int s_ptr = 8 * col + (flipy ? 0 : numrows - 1);
					for (int row = 0; row < numrows; row++) {
						for (int wrap = 0; wrap < 2; wrap++)
							for (int py = 0; py < 16; py++)
								for (int px = 0; px < 16; px++) {
									const int dx = x - wrap * 512 + px, dy = y - row * 16 + py;
									if (dx < 0 || dx >= 512 || dy < 0 || dy >= 256)
										continue;
									const int pen = sprite_pen(u32(code + s_ptr), flipx ? 15 - px : px, flipy ? 15 - py : py);
									if (pen)
										screen[size_t(dy) * 512 + dx] = u16(color * 16 + pen);
								}
						s_ptr += flipy ? 1 : -1;
					}
					x += flipx ? -16 : 16;
				}
			}
		std::ofstream file(path, std::ios::binary);
		file << "P6\n" << VISIBLE_W << " " << VISIBLE_H << "\n255\n";
		for (int y = VISIBLE_Y; y < VISIBLE_Y + VISIBLE_H; y++)
			for (int x = VISIBLE_X; x < VISIBLE_X + VISIBLE_W; x++) {
				const u16 colour = palette[screen[size_t(y) * 512 + x] & 0x1fff];
				const u8 rgb[3] = { u8((colour & 0x1f) * 255 / 31), u8((colour >> 5 & 0x1f) * 255 / 31),
				                    u8((colour >> 10 & 0x1f) * 255 / 31) };
				file.write(reinterpret_cast<const char *>(rgb), 3);
			}
	}
};

std::string address_text(u32 address) { return string_format("%04X:%04X", address >> 16, address & 0xffff); }

} // namespace

int main(int argc, char **argv)
{
	std::string regions = "build/regions", coverage, sound_coverage, sound_edges, jumps_path, hashes_path;
	u64 frames = 600;
	std::multimap<u64, std::string> shots, vshots, dumps, sound_dumps;
	struct ram_write { u64 frame; u32 address; u8 value; bool keep; };
	std::vector<ram_write> ram_writes;
	std::set<u64> coins, starts, tests;
	std::vector<std::tuple<u64, u64, u8>> holds;
	bool flip = false, service = false, block_timing = false, sound_block_timing = false, no_sound = false;
	size_t trail = 0;
	for (int i = 1; i < argc; i++) {
		const std::string option = argv[i];
		auto next = [&]() -> std::string {
			if (i + 1 >= argc) {
				std::fprintf(stderr, "%s: a value is missing\n", option.c_str());
				std::exit(2);
			}
			return argv[++i];
		};
		if (option == "--regions") regions = next();
		else if (option == "--frames") frames = std::stoull(next());
		else if (option == "--coverage") coverage = next();
		else if (option == "--sound-coverage") sound_coverage = next();
		else if (option == "--sound-edges") sound_edges = next();
		else if (option == "--jumps") jumps_path = next();
		else if (option == "--hashes") hashes_path = next();
		else if (option == "--shot") { const u64 n = std::stoull(next()); shots.emplace(n, next()); }
		else if (option == "--video-shot") { const u64 n = std::stoull(next()); vshots.emplace(n, next()); }
		else if (option == "--video-shots") {
			// frames FIRST, FIRST + STEP, ... to LAST, as DIR/N.ppm
			const u64 first = std::stoull(next()), step = std::stoull(next()), last = std::stoull(next());
			const std::string dir = next();
			for (u64 n = first; n <= last; n += step)
				vshots.emplace(n, dir + "/" + std::to_string(n) + ".ppm");
		}
		else if (option == "--dump") { const u64 n = std::stoull(next()); dumps.emplace(n, next()); }
		else if (option == "--poke" || option == "--keep") {
			const u64 n = std::stoull(next(), nullptr, 0);
			const u32 address = u32(std::stoul(next(), nullptr, 0));
			const u8 value = u8(std::stoul(next(), nullptr, 0));
			if (address < 0xe0000 || address > 0xeffff) { std::fprintf(stderr, "%s: 0xe0000-0xeffff\n", option.c_str()); return 1; }
			ram_writes.push_back({ n, address, value, option == "--keep" });
		}
		else if (option == "--sound-dump") { const u64 n = std::stoull(next()); sound_dumps.emplace(n, next()); }
		else if (option == "--coin") coins.insert(std::stoull(next()));
		else if (option == "--start") starts.insert(std::stoull(next()));
		else if (option == "--test") tests.insert(std::stoull(next()));
		else if (option == "--hold") {
			const u64 n = std::stoull(next()), count = std::stoull(next());
			holds.emplace_back(n, count, u8(std::stoul(next(), nullptr, 0)));
		}
		else if (option == "--service") service = true;
		else if (option == "--flip") flip = true;
		else if (option == "--no-sound") no_sound = true;
		else if (option == "--log") g_log = true;
		else if (option == "--trail") trail = std::stoull(next());
		else if (option == "--timing") {
			const std::string timing = next();
			if (timing != "blocks" && timing != "instructions") {
				std::fprintf(stderr, "--timing: blocks or instructions\n");
				return 2;
			}
			block_timing = timing == "blocks";
#if !defined(NBB_TRANSLATED) && !defined(NBB_DECOMPILED)
			if (block_timing) {
				std::fprintf(stderr, "--timing blocks: build/m92ref_x's (the translated program's runtime) only\n");
				return 2;
			}
#endif
		}
		else if (option == "--sound-timing") {
			const std::string timing = next();
			if (timing != "blocks" && timing != "instructions") {
				std::fprintf(stderr, "--sound-timing: blocks or instructions\n");
				return 2;
			}
			sound_block_timing = timing == "blocks";
#ifndef NBB_SOUND_TRANSLATED
			if (sound_block_timing) {
				std::fprintf(stderr, "--sound-timing blocks: build/m92ref_s's (the translated sound program's runtime) only\n");
				return 2;
			}
#endif
		}
		else {
			std::fprintf(stderr, "unknown option %s (see the head of reference/m92ref.cpp)\n", option.c_str());
			return 2;
		}
	}

	try {
		auto machine = std::make_unique<board>();
		board &m = *machine;
		m.no_sound = no_sound;
		m.start(regions);
		if (no_sound)
			m.set_sound_reset(true);
#ifdef NBB_SOUND_TRANSLATED
		m.sound.c.block_timing = sound_block_timing;
#else
		(void)sound_block_timing;
#endif
#ifdef NBB_TRANSLATED
		m.main.c.block_timing = block_timing;
#elif defined(NBB_DECOMPILED)
		(void)block_timing;    // (the C's own: blocks)
#endif
		if (trail)
			m.recent.assign(trail, 0);

		m92_controls controls;
		m92_coins coin_state;
		m92_controls_init(&controls);
		m92_coins_init(&coin_state);
		controls.service_mode = service;
		if (flip)
			controls.dip_switches &= u16(~0x0100);    // DSW SW2:1, the flipped screen
		std::FILE *hashes = hashes_path.empty() ? nullptr : std::fopen(hashes_path.c_str(), "w");

		// frame f's inputs; MAME's Lua sets them at the end of frame f - 1 (the start of VBLANK), as here
		auto set_inputs = [&](u64 f) {
			if (coins.count(f))
				m92_coin_insert(&coin_state, 0);
			auto within = [&](const std::set<u64> &at) {
				for (u64 s : at)
					if (f >= s && f < s + 6)
						return true;
				return false;
			};
			controls.start[0] = within(starts);
			controls.test = within(tests);
			controls.player[0] = 0;
			for (auto &[at, count, bits] : holds)
				if (f >= at && f < at + count)
					controls.player[0] |= bits;
			m.ports = m92_inputs_frame(&controls, &coin_state, m.dma_busy != 0);
		};
		u64 f = 0;
		set_inputs(0);
		m.run([&]() {
			if (hashes)
				std::fprintf(hashes, "%llu %016llx %016llx %04X:%04X %016llx %016llx %016llx\n", (unsigned long long)f,
				             (unsigned long long)m.hash(), (unsigned long long)m.ram_hash(), m.main_ps(), m.main_ip(),
				             (unsigned long long)m.state_hash(), (unsigned long long)m.sound_hash(),
				             (unsigned long long)m.sound_state_hash());
			for (auto [at, end] = shots.equal_range(f); at != end; ++at)
				m.picture(at->second);
			for (auto [at, end] = vshots.equal_range(f); at != end; ++at)
				m.video_picture(at->second);
			for (auto [at, end] = dumps.equal_range(f); at != end; ++at)
				if (std::FILE *file = std::fopen(at->second.c_str(), "wb")) {
					for (u16 w : m.work_ram) {
						const u8 bytes[2] = { u8(w), u8(w >> 8) };
						std::fwrite(bytes, 1, 2, file);
					}
					std::fclose(file);
				}
			for (const ram_write &w : ram_writes)
				if (w.frame == f || (w.keep && f > w.frame)) {
					u16 &word = m.work_ram[(w.address - 0xe0000) >> 1];
					word = (w.address & 1) ? u16((word & 0x00ff) | (w.value << 8)) : u16((word & 0xff00) | w.value);
				}
			for (auto [at, end] = sound_dumps.equal_range(f); at != end; ++at)
				if (std::FILE *file = std::fopen(at->second.c_str(), "wb")) {
					for (u16 w : m.sound_ram) {
						const u8 bytes[2] = { u8(w), u8(w >> 8) };
						std::fwrite(bytes, 1, 2, file);
					}
					std::fclose(file);
				}
			if (++f >= frames)
				return true;
			set_inputs(f);
			return false;
		});
		if (hashes)
			std::fclose(hashes);
		if (g_log) {
			std::string trail;
			for (size_t i = 0; i < m.sound_recent.size(); i++) {
				const u32 at = m.sound_recent[(m.sound_recent_next + i) % m.sound_recent.size()];
				trail += string_format(" %04X:%04X", at >> 16, at & 0xffff);
			}
			note("sound: the last instructions" + trail + "\n");
			note("main: the end\n");
			m.write_trail();
		}

		auto write_set = [](const std::string &path, const std::set<u32> &addresses) {
			if (path.empty())
				return;
			std::ofstream file(path);
			for (u32 address : addresses)
				file << address_text(address) << "\n";
		};
		write_set(coverage, m.main_executed);
		write_set(sound_coverage, m.sound_executed);
		if (!sound_edges.empty()) {
			std::ofstream file(sound_edges);
			for (auto &[from, to] : m.sound_edges)
				file << address_text(from) << " -> " << address_text(to) << "\n";
		}
		if (!jumps_path.empty()) {
			std::ofstream file(jumps_path);
			for (auto &[edge, count] : m.jumps)
				file << address_text(edge.first) << " -> " << address_text(edge.second) << " " << count << "\n";
		}
		std::printf("%llu frames: V33 %zu instructions, V35 %zu, %zu indirect jumps' targets, final hash %016llx\n",
		            (unsigned long long)frames, m.main_executed.size(), m.sound_executed.size(), m.jumps.size(),
		            (unsigned long long)m.hash());
	} catch (const std::exception &error) {
		std::fprintf(stderr, "m92ref: %s\n", error.what());
		return 1;
	}
	return 0;
}
