/*
 * The board in C (runtime/src/m92/board.c) with the decompiled programs, run as m92ref runs its board: the same
 * inputs and the same hashes a frame, to check one against the other (reference/build.sh builds it as
 * build/board_run from the decompiled C in build/src).
 *
 *   build/board_run [--regions DIR] [--frames N] [--coin N] [--start N] [--test N] [--hold N COUNT BITS]
 *                   [--service] [--flip] [--hashes FILE] [--video-shots FIRST STEP LAST DIR] [--audio FILE]
 *                   [--poke F ADDR BYTE] [--keep F ADDR BYTE] [--lives-bits N]
 *
 * --poke: write BYTE to work RAM at ADDR (0xE0000-0xEFFFF) before frame F; --keep: and before every frame after.
 * --audio: the sound out, 48000 Hz mono, as 32-bit float samples.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "m92/board.h"
#include "m92/inputs.h"
#include "v33/program.h"

#define MAX_EVENTS 16384

static unsigned char *load(const char *dir, const char *name, size_t size)
{
	char path[1024];
	snprintf(path, sizeof(path), "%s/%s", dir, name);
	FILE *file = fopen(path, "rb");
	if (!file) {
		fprintf(stderr, "board_run: can't read %s (tools/make_regions.py writes it)\n", path);
		exit(2);
	}
	unsigned char *data = malloc(size);
	if (!data || fread(data, 1, size, file) != size) {
		fprintf(stderr, "board_run: %s is not %zu bytes\n", path, size);
		exit(2);
	}
	fclose(file);
	return data;
}

struct run {
	struct m92_board *board;
	unsigned long long frame, frames;
	unsigned long long coins[MAX_EVENTS], starts[MAX_EVENTS], tests[MAX_EVENTS];
	int coin_count, start_count, test_count;
	unsigned long long holds[MAX_EVENTS][3];
	int hold_count;
	unsigned long long ram_writes[MAX_EVENTS][4];   /* frame, address, byte, every frame from then on */
	int ram_write_count;
	unsigned long long shot_first, shot_step, shot_last;
	const char *shot_dir;
	FILE *hashes;
	struct m92_controls controls;
	struct m92_coins coin_state;
	int stop;
};

static int within(const unsigned long long *at, int count, unsigned long long f)
{
	for (int i = 0; i < count; i++)
		if (f >= at[i] && f < at[i] + 6)
			return 1;
	return 0;
}

/* frame f's inputs; MAME's Lua sets them at the end of frame f - 1 (the start of VBLANK), as m92ref */
static void set_inputs(struct run *r, unsigned long long f)
{
	for (int i = 0; i < r->coin_count; i++)
		if (r->coins[i] == f)
			m92_coin_insert(&r->coin_state, 0);
	r->controls.start[0] = within(r->starts, r->start_count, f);
	r->controls.test = within(r->tests, r->test_count, f);
	r->controls.player[0] = 0;
	for (int i = 0; i < r->hold_count; i++)
		if (f >= r->holds[i][0] && f < r->holds[i][0] + r->holds[i][1])
			r->controls.player[0] |= (uint8_t)r->holds[i][2];
	m92_board_set_ports(r->board, m92_inputs_frame(&r->controls, &r->coin_state, m92_board_dma_busy(r->board) != 0));
}

static void picture(const struct m92_board *board, const char *path)
{
	static uint32_t rgb[M92_PICTURE_MAX * M92_SCREEN_HEIGHT];
	const int width = m92_video_width(&board->video);
	m92_board_picture(board, rgb, (size_t)width);
	FILE *file = fopen(path, "wb");
	if (!file)
		return;
	fprintf(file, "P6\n%d %d\n255\n", width, M92_SCREEN_HEIGHT);
	for (int i = 0; i < width * M92_SCREEN_HEIGHT; i++) {
		const unsigned char bytes[3] = { (unsigned char)(rgb[i] >> 16), (unsigned char)(rgb[i] >> 8),
		                                 (unsigned char)rgb[i] };
		fwrite(bytes, 1, 3, file);
	}
	fclose(file);
}

static void on_frame(void *context)
{
	struct run *r = context;
	struct m92_board *b = r->board;
	const unsigned long long f = r->frame;
	if (r->hashes) {
		const uint32_t address = v33_program_address();
		fprintf(r->hashes, "%llu %016llx %016llx %04X:%04X %016llx %016llx %016llx\n", f,
		        (unsigned long long)m92_board_hash(b), (unsigned long long)m92_board_ram_hash(b),
		        (unsigned)(address >> 4 & 0xf000), (unsigned)(address & 0xffff),
		        (unsigned long long)m92_board_state_hash(b), (unsigned long long)m92_board_sound_hash(b),
		        (unsigned long long)m92_board_sound_state_hash(b));
	}
	if (r->shot_dir && f >= r->shot_first && f <= r->shot_last && (f - r->shot_first) % r->shot_step == 0) {
		char path[1024];
		snprintf(path, sizeof(path), "%s/%llu.ppm", r->shot_dir, f);
		picture(b, path);
	}
	for (int i = 0; i < r->ram_write_count; i++)
		if (r->ram_writes[i][0] == f || (r->ram_writes[i][3] && f > r->ram_writes[i][0])) {
			const uint32_t address = (uint32_t)r->ram_writes[i][1];
			uint16_t *word = &b->work_ram[(address - 0xe0000u) >> 1];
			const uint16_t value = (uint16_t)r->ram_writes[i][2];
			*word = (address & 1) ? (uint16_t)((*word & 0x00ffu) | value << 8) : (uint16_t)((*word & 0xff00u) | value);
		}
	if (++r->frame >= r->frames) {
		r->stop = 1;
		return;
	}
	set_inputs(r, r->frame);
}

int main(int argc, char **argv)
{
	const char *regions = "build/regions", *hashes_path = NULL, *audio_path = NULL;
	static struct run r;
	r.frames = 600;
	int service = 0, flip = 0, margin = 0, lives_bits = -1;
	unsigned long long restart = 0;
	for (int i = 1; i < argc; i++) {
		const char *o = argv[i];
#define NEXT() (i + 1 < argc ? argv[++i] : (fprintf(stderr, "%s: a value\n", o), exit(2), ""))
		if (!strcmp(o, "--regions")) regions = NEXT();
		else if (!strcmp(o, "--frames")) r.frames = strtoull(NEXT(), NULL, 0);
		else if (!strcmp(o, "--hashes")) hashes_path = NEXT();
		else if (!strcmp(o, "--audio")) audio_path = NEXT();
		else if (!strcmp(o, "--coin") && r.coin_count < MAX_EVENTS) r.coins[r.coin_count++] = strtoull(NEXT(), NULL, 0);
		else if (!strcmp(o, "--start") && r.start_count < MAX_EVENTS) r.starts[r.start_count++] = strtoull(NEXT(), NULL, 0);
		else if (!strcmp(o, "--test") && r.test_count < MAX_EVENTS) r.tests[r.test_count++] = strtoull(NEXT(), NULL, 0);
		else if (!strcmp(o, "--hold") && r.hold_count < MAX_EVENTS) {
			r.holds[r.hold_count][0] = strtoull(NEXT(), NULL, 0);
			r.holds[r.hold_count][1] = strtoull(NEXT(), NULL, 0);
			r.holds[r.hold_count][2] = strtoull(NEXT(), NULL, 0);
			r.hold_count++;
		} else if (!strcmp(o, "--video-shots")) {
			r.shot_first = strtoull(NEXT(), NULL, 0);
			r.shot_step = strtoull(NEXT(), NULL, 0);
			r.shot_last = strtoull(NEXT(), NULL, 0);
			r.shot_dir = NEXT();
		} else if (!strcmp(o, "--service")) service = 1;
		else if (!strcmp(o, "--flip")) flip = 1;
		else if ((!strcmp(o, "--poke") || !strcmp(o, "--keep")) && r.ram_write_count < MAX_EVENTS) {
			unsigned long long *w = r.ram_writes[r.ram_write_count++];
			w[3] = !strcmp(o, "--keep");
			w[0] = strtoull(NEXT(), NULL, 0);
			w[1] = (strtoull(NEXT(), NULL, 0) & 0xffffu) | 0xe0000u;
			w[2] = strtoull(NEXT(), NULL, 0) & 0xffu;
		}
		else if (!strcmp(o, "--lives-bits")) lives_bits = atoi(NEXT()) & 3;   /* DSW SW1:1-2 */
		else if (!strcmp(o, "--margin")) margin = atoi(NEXT());
		else if (!strcmp(o, "--restart")) restart = strtoull(NEXT(), NULL, 0);
		else {
			fprintf(stderr, "board_run: unknown option %s\n", o);
			return 2;
		}
	}

	struct m92_regions rg = {
		.rom = load(regions, "rom.bin", 0x100000),
		.sound = load(regions, "sound.bin", 0x20000),
		.tiles = load(regions, "tiles.bin", 0x200000), .tiles_size = 0x200000,
		.sprites = load(regions, "sprites.bin", 0x400000), .sprites_size = 0x400000,
		.samples = load(regions, "samples.bin", 0x80000), .samples_size = 0x80000,
	};
	static struct m92_board board;
	r.board = &board;
	if (!m92_board_init(&board, &rg, audio_path ? 48000 : 0)) {
		fprintf(stderr, "board_run: out of memory\n");
		return 1;
	}
	board.on_frame = on_frame;
	board.on_frame_context = &r;
	m92_controls_init(&r.controls);
	m92_coins_init(&r.coin_state);
	r.controls.service_mode = service != 0;
	if (flip)
		r.controls.dip_switches &= (uint16_t)~0x0100;    /* DSW SW2:1, the flipped screen */
	if (lives_bits >= 0)
		r.controls.dip_switches = (uint16_t)((r.controls.dip_switches & ~3u) | (unsigned)lives_bits);
	r.hashes = hashes_path ? fopen(hashes_path, "w") : NULL;
	FILE *audio = audio_path ? fopen(audio_path, "wb") : NULL;

	m92_video_set_margin(&board.video, margin);
	if (restart) {
		/* RESTART frames, then the board restarted (the app's service switch, RESET): from there the run is a
		   fresh one's */
		const unsigned long long frames = r.frames;
		FILE *hashes = r.hashes;
		r.frames = restart;
		r.hashes = NULL;
		set_inputs(&r, 0);
		while (!r.stop)
			m92_board_run_frame(&board);
		m92_board_free(&board);
		if (!m92_board_init(&board, &rg, audio_path ? 48000 : 0)) {
			fprintf(stderr, "board_run: out of memory\n");
			return 1;
		}
		board.on_frame = on_frame;
		board.on_frame_context = &r;
		m92_video_set_margin(&board.video, margin);
		m92_coins_init(&r.coin_state);
		r.frames = frames;
		r.hashes = hashes;
		r.frame = 0;
		r.stop = 0;
	}
	set_inputs(&r, 0);
	static float samples[4096];
	while (!r.stop) {
		m92_board_run_frame(&board);
		if (audio)
			for (size_t n; (n = m92_board_audio(&board, samples, 4096)) > 0;)
				fwrite(samples, sizeof(float), n, audio);
	}
	if (r.hashes)
		fclose(r.hashes);
	if (audio)
		fclose(audio);
	m92_board_free(&board);
	return 0;
}
