/*
 * The Irem M92 board as Ninja Baseball Bat Man has it, in C: the decompiled main program on the V33 and the
 * decompiled sound program on the V35, and around them MAME's m92.cpp (BSD-3-Clause, Bryan McPhail and the MAME
 * team), the parts of MAME the board relies on (pic8259, gen_latch, the screen's timing, the scanline timer,
 * iremga20, the V35's time base) and ymfm's YM2151, on MAME's scheduler (m92/scheduler.h).
 *
 * The board holds no game: the program is the decompiled C linked with it, the ROMs' bytes come from the player's
 * ROM set at run time. One board a process (the decompiled programs' state is the program's).
 */
#ifndef M92_BOARD_H
#define M92_BOARD_H

#include <stddef.h>
#include <stdint.h>

#include "m92/inputs.h"
#include "m92/scheduler.h"
#include "m92/video.h"

#ifdef __cplusplus
extern "C" {
#endif

#define M92_MAIN_CLOCK 9000000u        /* 18 MHz / 2 */
#define M92_SOUND_CLOCK 14318181u      /* 14.318181 MHz */
#define M92_CHIP_CLOCK 3579545u        /* 14.318181 MHz / 4: the YM2151's and the GA20's */
#define M92_PIXEL_CLOCK 6666666u       /* 26.666666 MHz / 4 */
#define M92_LINE_PIXELS 424
#define M92_LINES 262

/* the ROM set's regions (tools/nbbatman_rom.py), the board's own once decoded where it needs to */
struct m92_regions {
	const uint8_t *rom;          /* the V33's program, 0x100000 bytes */
	const uint8_t *sound;        /* the V35's (decrypted by the V35's table as it runs), 0x20000 bytes */
	const uint8_t *tiles;        /* 0x200000 bytes */
	size_t tiles_size;
	const uint8_t *sprites;      /* 0x400000 bytes */
	size_t sprites_size;
	const uint8_t *samples;      /* the GA20's, 0x80000 bytes */
	size_t samples_size;
};

/* MAME's uPD71059 (pic8259), as the V33 uses it */
struct m92_pic {
	struct m92_board *board;
	struct m92_timer *irq_timer;
	int state;
	uint8_t isr, irr, irq_lines, prio, imr, ocw3;
	uint8_t level_trig_mode, vector_size, cascade, icw4_needed, base, slave;
	uint8_t nested, mode, auto_eoi, is_x86, vector_addr_low, vector_addr_high, master;
	int current_level;
};

/* MAME's generic_latch_8 */
struct m92_latch {
	struct m92_board *board;
	uint8_t data;
	int pending;
	int separate_acknowledge;
	void (*pending_changed)(struct m92_board *board, int state);
};

/* MAME's screen_device's timing (set_raw) */
struct m92_screen {
	int64_t frame_period, scantime, pixeltime, vblank_period;
	m92_time vblank_start_time, vblank_end_time;
	struct m92_timer *vblank_begin_timer, *vblank_end_timer, *scanline0_timer;
};

struct m92_ga20_channel {
	uint32_t rate, pos, counter, end, volume, play;
};

/* the sound out: the chips' samples, mixed as MAME routes them (the YM2151 0.40 a side, the GA20 1.0) and
   brought to the host's rate */
struct m92_resampler {
	uint32_t in_rate;
	uint64_t in_index, out_index;
	float sum;
	uint32_t count;
};
#define M92_AUDIO_RING 16384

struct m92_ym2151;

struct m92_board {
	struct m92_scheduler scheduler;
	struct m92_cpu main_cpu, sound_cpu;
	struct m92_regions regions;

	uint16_t work_ram[0x8000], vram[0x8000], sound_ram[0x2000];
	uint16_t spriteram[0x800], spriteram_buffer[0x400], paletteram[0x1000], palette[0x2000];
	uint8_t palette_written[0x2000];
	uint16_t dmacontrol[8], videocontrol, pf_control[3][4], pf_master_control[4];
	int bank, raster_irq_position, dma_busy;
	struct m92_ports ports;

	struct m92_pic pic;
	struct m92_latch soundlatch, soundlatch2;
	struct m92_screen screen;
	struct m92_timer *scanline_timer, *dma_timer, *sound_update_timer;
	int scanline_first_time;
	struct m92_timer *v35_time_base;
	int v35_pck, v35_tb;

	struct m92_ym2151 *ym;
	uint8_t ga20_regs[0x20];
	struct m92_ga20_channel ga20[4];
	struct m92_stream ga20_stream;

	struct m92_gfx gfx;
	struct m92_video video;

	/* the sound out */
	uint32_t audio_rate;
	struct m92_resampler ym_out, ga20_out;
	float audio[M92_AUDIO_RING];
	uint64_t audio_read;

	/* VBLANK began in the last timeslice: a frame is done */
	int frame_done;
	void (*on_frame)(void *context);     /* at the start of VBLANK, where MAME ends a frame (may be null) */
	void *on_frame_context;
	/* the V35's writes to its chips, in order (for the checks) */
	uint64_t chip_writes;
	/* a program met code it does not have (or another of the runtime's failures): the CPU stops where it was
	   and the board runs on; null: the run ends (exit status 3) */
	void (*failed)(void *context, const char *what, uint32_t address);
	void *failed_context;
};

/* sets the board up and resets it (MAME's start and reset); 0 if out of memory. AUDIO_RATE: the host's samples a
   second (0: no sound out) */
int m92_board_init(struct m92_board *board, const struct m92_regions *regions, uint32_t audio_rate);
void m92_board_free(struct m92_board *board);
/* the input ports for the frames to come (m92_inputs_frame: its dma_busy is m92_board_dma_busy's) */
static inline void m92_board_set_ports(struct m92_board *board, struct m92_ports ports) { board->ports = ports; }
static inline int m92_board_dma_busy(const struct m92_board *board) { return board->dma_busy; }
/* runs the board to the start of the next VBLANK: a frame, drawn into board->video */
void m92_board_run_frame(struct m92_board *board);
/* the picture as 0xffRRGGBB */
static inline void m92_board_picture(const struct m92_board *board, uint32_t *out, size_t pitch)
{
	m92_video_rgb(&board->video, out, pitch);
}
/* the sound made so far, mono, -1 to 1: up to MAX samples */
size_t m92_board_audio(struct m92_board *board, float *out, size_t max);

/* the checks' (reference/m92ref.cpp's hashes, the same) */
uint64_t m92_board_hash(const struct m92_board *board);
uint64_t m92_board_ram_hash(const struct m92_board *board);
uint64_t m92_board_state_hash(const struct m92_board *board);
uint64_t m92_board_sound_hash(const struct m92_board *board);
uint64_t m92_board_sound_state_hash(const struct m92_board *board);

#ifdef __cplusplus
}
#endif

#endif
