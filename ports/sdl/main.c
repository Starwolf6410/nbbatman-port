/*
 * Name:        main.c
 * Description: the game's window and its controls on SDL 3, for iOS (and computers): the picture edge to edge, the
 *              touch controls, game controllers and the keyboard, the player's ROM set
 *
 * license:BSD-3-Clause
 *
 * The game: the board in C (runtime/src/m92/board.c) running the decompiled programs (NBBATMAN_GAME: the C that
 * tools/v33/decompile.py writes from the player's ROM set, which is never in the repository nor in the app), with
 * the ROM set's regions read from the player's nbbatman.zip (romload.c). A frame of the board a frame of its
 * screen (60.01 Hz: 6.666 MHz / 424 / 262), the inputs set once a frame (m92_inputs_frame), the sound (48 kHz) to
 * an SDL audio stream. Without the set (or built without the decompiled C) the picture is the port's own screen,
 * which says what is missing and shows the input ports as the controls set them.
 *
 * The picture (MENU > PICTURE, kept between runs): FULL SCREEN, the board's 320x240 stretched edge to edge, under
 * the notch or the Dynamic Island too; 4:3, the board's shape as tall as the screen, the controls beside it; WIDE,
 * as tall as the screen and as wide as its shape asks up to 512 pixels: the board's 320 columns in the middle, the
 * sides a dimmed blur of the picture's edges (update_edges; the playfields beyond the board's screen, which the game
 * never tidies, are not shown). The controls
 * stay in the safe area.
 *
 * Service mode (MENU > SERVICE MODE) is the board's DIP switch, which the game reads as it starts: the board
 * restarts (m92_board_free, m92_board_init), as it does for RESET. So does MENU > LIVES (kept between runs), the
 * lives a credit gives: the DIP switch SW1:1-2 (MAME's nbbatman: 0 one, 3 two, the arcade's, 2 three, 1 four).
 *
 * The ROM set: on iOS the app's Documents folder, which the Files app shows (On My iPhone > Bat Man) once it holds
 * a file: the app writes its instructions there ("Put nbbatman.zip here.txt"). On a computer the folder of the
 * executable, the current folder, rom/ or --rom PATH. nbbatman.zip first, then any .zip there that holds the set,
 * or holds it as a .zip of its own (a frontend's archive: roms/nbbatman.zip), whatever its name.
 *
 * Options (computers): --rom PATH, --fullscreen, --screenshot FILE (the picture after --frames N frames, then quit;
 * the frames as fast as they run), --coin N and --start N (a coin, the start button at frame N), --menu (opens the
 * operator's menu), --move (opens MOVE CONTROLS), --picture full|4:3|wide.
 */
#define SDL_MAIN_USE_CALLBACKS 1
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include "m92/inputs.h"
#include "romcheck.h"
#include "touch.h"
#ifdef NBBATMAN_GAME
#include "m92/board.h"
#include "romload.h"
#endif

#include <stdio.h>
#include <string.h>

#define GAME_HEIGHT 240
#define GAME_WIDTH 320
#define WIDE_MAX 512
#define EDGE_W 4          /* each side's blocks across: 16 of the game's columns each */
#define EDGE_H 15         /* and down: 16 lines each */
#define EDGE_DIM 0.45f
/* the board's frame: 424 x 262 pixels at 6666666 a second */
#define FRAME_NS ((uint64_t)SDL_NS_PER_SECOND * 424 * 262 / 6666666)
#define AUDIO_RATE 48000

struct app {
	SDL_Window *window;
	SDL_Renderer *renderer;
	SDL_Texture *picture;
	int picture_w;
	/* WIDE's sides: each side's edge of the game's picture, averaged into blocks (EDGE_W x EDGE_H, the left side's
	   in the left half, mirrored), drawn stretched with smooth scaling and dimmed */
	SDL_Texture *edges;
	struct touch touch;
	struct m92_controls controls;
	struct m92_coins coins;
	struct m92_ports ports;
	struct romcheck_result rom;
	char rom_path[1024];
	bool rom_found;
	uint64_t next_frame;
	uint64_t frames;
	bool keyboard[SDL_SCANCODE_COUNT];
	SDL_Gamepad *gamepad;
	bool gamepad_used;
	const char *screenshot;
	uint64_t screenshot_frame;
	bool open_menu, open_move;
	int restarts;
	enum touch_picture picture_mode;
	/* the controls' settings as read from settings.txt, given to the touch controls once they are laid out */
	int opacity;
	float offsets[TOUCH_CONTROLS][2];
	int lives;    /* 1 to 4 */
	uint64_t coin_at, start_at;
#ifdef NBBATMAN_GAME
	struct romload regions;
	struct m92_board *board;
	char rom_error[256];
	char stopped[2][64];         /* a program stopped (code the port does not have): what, where (empty: runs) */
	SDL_AudioStream *audio;
	float samples[4096];
#endif
};

/* how wide the picture is for a screen of 'width' x 'height': the board's 240 lines tall, the screen's shape */
static int picture_width(int width, int height)
{
	if (width <= 0 || height <= 0)
		return GAME_WIDTH;
	int wide = (int)((float)GAME_HEIGHT * (float)width / (float)height + 0.5f);
	wide &= ~1;
	if (wide < GAME_WIDTH)
		wide = GAME_WIDTH;    /* a screen narrower than 4:3: the picture is fitted to its width (bars above, below) */
	if (wide > WIDE_MAX)
		wide = WIDE_MAX;
	return wide;
}

static bool exists(const char *path)
{
	SDL_PathInfo info;
	return SDL_GetPathInfo(path, &info) && info.type == SDL_PATHTYPE_FILE;
}

#if defined(SDL_PLATFORM_IOS) || defined(NBBATMAN_DOCUMENTS_CHECK)
/* the instructions in the app's folder: the Files app shows an app's folder only once it holds a file */
static void write_instructions(const char *folder)
{
	char path[1024];
	SDL_snprintf(path, sizeof(path), "%sPut nbbatman.zip here.txt", folder);
	if (exists(path))
		return;
	static const char text[] =
		"Ninja Baseball Bat Man\n"
		"\n"
		"Put MAME's nbbatman.zip (Ninja Baseball Bat Man, World) in this folder, then go back to the app.\n"
		"A frontend's archive with roms/nbbatman.zip inside works too. Any name is fine: the app finds the\n"
		"set's files by their checksums.\n";
	if (!SDL_SaveFile(path, text, sizeof(text) - 1))
		SDL_Log("%s: %s", path, SDL_GetError());
}
#endif

/* one candidate: the set's files counted; under NBBATMAN_GAME a set that is inside an archive of its own is
   read as well (romload) */
static bool try_rom(struct app *app, const char *path)
{
	if (!exists(path))
		return false;
	struct romcheck_result result = romcheck_zip(path);
	bool complete = romcheck_complete(&result);
#ifdef NBBATMAN_GAME
	if (!complete && !app->regions.memory) {
		char error[256];
		if (romload_zip(path, &app->regions, error, sizeof(error))) {
			complete = true;
			result.opened = true;
			result.count = ROMCHECK_FILES;
			for (int n = 0; n < ROMCHECK_FILES; n++)
				result.found[n] = true;
		}
	}
#endif
	SDL_Log("%s: %d of %d files of the set%s", path, result.count, ROMCHECK_FILES, complete ? "" : " (not this one)");
	/* the most complete so far is the one the screen tells about */
	if (complete || !app->rom_found || result.count > app->rom.count) {
		SDL_snprintf(app->rom_path, sizeof(app->rom_path), "%s", path);
		app->rom = result;
		app->rom_found = true;
	}
	return complete;
}

/* every .zip in FOLDER (any name: the player's may be a frontend's, or a download's) */
static bool try_folder(struct app *app, const char *folder)
{
	int count = 0;
	char **names = SDL_GlobDirectory(folder, "*.zip", SDL_GLOB_CASEINSENSITIVE, &count);
	bool complete = false;
	for (int n = 0; names && n < count && !complete; n++) {
		char path[1024];
		SDL_snprintf(path, sizeof(path), "%s%s", folder, names[n]);
		complete = try_rom(app, path);
	}
	SDL_free(names);
	return complete;
}

static void find_rom(struct app *app, const char *given)
{
	app->rom_found = false;
	memset(&app->rom, 0, sizeof(app->rom));
	if (given) {
		try_rom(app, given);
		return;
	}
#if defined(SDL_PLATFORM_IOS) || defined(NBBATMAN_DOCUMENTS_CHECK)
	const char *documents = SDL_GetUserFolder(SDL_FOLDER_DOCUMENTS);
	if (documents) {
		char folder[1024];
		const size_t length = SDL_strlen(documents);
		SDL_snprintf(folder, sizeof(folder), "%s%s", documents,
		             length && documents[length - 1] != '/' ? "/" : "");
		SDL_CreateDirectory(folder);
		write_instructions(folder);
		char path[1024];
		SDL_snprintf(path, sizeof(path), "%snbbatman.zip", folder);
		if (try_rom(app, path) || try_folder(app, folder))
			return;
	} else
		SDL_Log("no Documents folder: %s", SDL_GetError());
#else
	const char *base = SDL_GetBasePath();
	if (base) {
		char path[1024];
		SDL_snprintf(path, sizeof(path), "%snbbatman.zip", base);
		if (try_rom(app, path))
			return;
	}
	if (try_rom(app, "nbbatman.zip") || try_rom(app, "rom/nbbatman.zip"))
		return;
	/* any other .zip beside the executable or in the current folder */
	if ((base && try_folder(app, base)) || try_folder(app, "./") || try_folder(app, "rom/"))
		return;
#endif
	if (!app->rom_found)
		SDL_Log("no nbbatman.zip found");
}

static void layout(struct app *app)
{
	int w, h;
	SDL_GetWindowSizeInPixels(app->window, &w, &h);
	SDL_Rect safe;
	if (!SDL_GetWindowSafeArea(app->window, &safe))
		safe = (SDL_Rect){0, 0, w, h};
	/* the safe area is in the window's points: the controls are laid out in its pixels */
	float density = SDL_GetWindowPixelDensity(app->window);
	if (density <= 0)
		density = 1;
	struct touch_rect safe_pixels = {safe.x * density, safe.y * density, safe.w * density, safe.h * density};
	if (app->touch.layout.width == 0)
		touch_init(&app->touch, (float)w, (float)h, safe_pixels);   /* the first time: the controls shown */
	else
		touch_resize(&app->touch, (float)w, (float)h, safe_pixels);  /* keeps the menu, the service switch, ... */

	app->picture_w = app->picture_mode == PICTURE_WIDE ? picture_width(w, h) : GAME_WIDTH;
	if (!app->picture) {
		/* the game's picture streams in; the port's own screen is drawn into it */
		app->picture = SDL_CreateTexture(app->renderer, SDL_PIXELFORMAT_XRGB8888,
#ifdef NBBATMAN_GAME
		                                 app->board ? SDL_TEXTUREACCESS_STREAMING : SDL_TEXTUREACCESS_TARGET,
#else
		                                 SDL_TEXTUREACCESS_TARGET,
#endif
		                                 WIDE_MAX, GAME_HEIGHT);
		/* PIXELART: the pixels' edges smooth, their insides sharp, at any scale (FULL SCREEN's are not square) */
		SDL_SetTextureScaleMode(app->picture, SDL_SCALEMODE_PIXELART);
	}
	if (!app->edges) {
		app->edges = SDL_CreateTexture(app->renderer, SDL_PIXELFORMAT_XRGB8888, SDL_TEXTUREACCESS_STREAMING,
		                               2 * EDGE_W, EDGE_H);
		SDL_SetTextureScaleMode(app->edges, SDL_SCALEMODE_LINEAR);
		SDL_SetTextureColorMod(app->edges, (Uint8)(255 * EDGE_DIM), (Uint8)(255 * EDGE_DIM), (Uint8)(255 * EDGE_DIM));
	}
}

#ifdef NBBATMAN_GAME
/* WIDE's sides from the game's picture: the 16 x 16 blocks along its left and right edges, averaged, each side's
   mirrored outward (the column at the edge next to it) */
static void update_edges(struct app *app, const uint32_t *frame)
{
	uint32_t blocks[EDGE_H][2 * EDGE_W];
	for (int by = 0; by < EDGE_H; by++)
		for (int bx = 0; bx < 2 * EDGE_W; bx++) {
			/* the left half: block EDGE_W - 1 - bx from the left edge; the right half: from the right edge */
			int column = bx < EDGE_W ? (EDGE_W - 1 - bx) * 16 : GAME_WIDTH - 16 - (bx - EDGE_W) * 16;
			uint32_t red = 0, green = 0, blue = 0;
			for (int y = by * 16; y < by * 16 + 16; y++)
				for (int x = column; x < column + 16; x++) {
					uint32_t pixel = frame[y * GAME_WIDTH + x];
					red += pixel >> 16 & 0xFF;
					green += pixel >> 8 & 0xFF;
					blue += pixel & 0xFF;
				}
			blocks[by][bx] = 0xFF000000u | (red / 256) << 16 | (green / 256) << 8 | blue / 256;
		}
	SDL_UpdateTexture(app->edges, NULL, blocks, (int)sizeof(blocks[0]));
}
#endif

/* the lives a credit gives, on the DIP switch SW1:1-2 */
static void set_lives(struct app *app, int lives)
{
	static const uint16_t bits[] = {0x0000u, 0x0003u, 0x0002u, 0x0001u};
	app->lives = lives >= 1 && lives <= 4 ? lives : 2;
	app->controls.dip_switches = (uint16_t)((app->controls.dip_switches & ~0x0003u) | bits[app->lives - 1]);
	app->touch.lives = app->lives;
}

/* the picture's shape, the lives and the controls' places and opacity, kept between runs (the app's preferences
   folder): a line each, "picture N", "lives N", "opacity N", "control N X Y" (X, Y: the offset in 1/10000ths of
   the screen) */
static char *settings_path(void)
{
	char *folder = SDL_GetPrefPath("nbbatman-port", "BatMan");
	if (!folder)
		return NULL;
	char *path = NULL;
	SDL_asprintf(&path, "%ssettings.txt", folder);
	SDL_free(folder);
	return path;
}

static void load_settings(struct app *app)
{
	char *path = settings_path();
	size_t size = 0;
	char *text = path ? SDL_LoadFile(path, &size) : NULL;
	if (text) {
		for (char *line = text; line && *line; ) {
			char *end = SDL_strchr(line, '\n');
			if (end)
				*end = 0;
			int value = 0, control = 0, x = 0, y = 0;
			if (SDL_sscanf(line, "picture %d", &value) == 1 && value >= 0 && value < PICTURES)
				app->picture_mode = (enum touch_picture)value;
			else if (SDL_sscanf(line, "lives %d", &value) == 1)
				app->lives = value;
			else if (SDL_sscanf(line, "opacity %d", &value) == 1) {
				for (int n = 0; n < TOUCH_OPACITIES; n++)
					if (touch_opacities[n] == value)
						app->opacity = value;
			} else if (SDL_sscanf(line, "control %d %d %d", &control, &x, &y) == 3 && control >= 0 &&
			           control < TOUCH_CONTROLS) {
				app->offsets[control][0] = (float)x / 10000.0f;
				app->offsets[control][1] = (float)y / 10000.0f;
			}
			line = end ? end + 1 : NULL;
		}
		SDL_free(text);
	}
	SDL_free(path);
}

static void save_settings(const struct app *app)
{
	char *path = settings_path();
	char text[64 + TOUCH_CONTROLS * 40];
	int length = SDL_snprintf(text, sizeof(text), "picture %d\nlives %d\nopacity %d\n", (int)app->picture_mode,
	                          app->lives, app->touch.opacity);
	for (int control = 0; control < TOUCH_CONTROLS; control++)
		length += SDL_snprintf(text + length, sizeof(text) - (size_t)length, "control %d %d %d\n", control,
		                       (int)SDL_lroundf(app->touch.offsets[control][0] * 10000.0f),
		                       (int)SDL_lroundf(app->touch.offsets[control][1] * 10000.0f));
	if (path && !SDL_SaveFile(path, text, (size_t)length))
		SDL_Log("settings: %s", SDL_GetError());
	SDL_free(path);
}

#ifdef NBBATMAN_GAME
static void stop_board(struct app *app)
{
	if (app->board) {
		m92_board_free(app->board);
		SDL_free(app->board);
		app->board = NULL;
	}
}

/* a program met code the port does not have: its CPU stops, and the screen says where until RESET */
static void board_failed(void *context, const char *what, uint32_t address)
{
	struct app *app = context;
	SDL_Log("stopped: %s at %05X", what, (unsigned)address);
	if (app->stopped[0][0])
		return;
	SDL_snprintf(app->stopped[0], sizeof(app->stopped[0]), "THE GAME STOPPED AT %05X", (unsigned)address);
	SDL_snprintf(app->stopped[1], sizeof(app->stopped[1]), "%.60s", what);
}

static bool start_board(struct app *app)
{
	if (!app->regions.memory)
		return false;
	app->board = SDL_calloc(1, sizeof(*app->board));
	if (!app->board || !m92_board_init(app->board, &app->regions.regions, app->audio ? AUDIO_RATE : 0)) {
		SDL_free(app->board);
		app->board = NULL;
		SDL_snprintf(app->rom_error, sizeof(app->rom_error), "out of memory");
	}
	if (app->picture) {
		SDL_DestroyTexture(app->picture);   /* the game's texture streams; the port's own screen is drawn into its */
		app->picture = NULL;
	}
	layout(app);
	app->stopped[0][0] = app->stopped[1][0] = 0;
	if (!app->board)
		return false;
	app->board->failed = board_failed;
	app->board->failed_context = app;
	if (app->audio)
		SDL_ClearAudioStream(app->audio);
	return true;
}

/* the ROM set read, and the board started on it (once the set is there and whole) */
static void load_game(struct app *app)
{
	if (app->board || !app->rom_found || !romcheck_complete(&app->rom))
		return;
	if (!app->regions.memory && !romload_zip(app->rom_path, &app->regions, app->rom_error, sizeof(app->rom_error))) {
		SDL_Log("ROM set: %s", app->rom_error);
		return;
	}
	if (start_board(app))
		SDL_Log("the board runs");
}
#endif

/* the board restarts (the service switch flipped, RESET): the game starts again, and reads the switches */
static void restart_board(struct app *app)
{
	app->restarts++;
	m92_coins_init(&app->coins);
	SDL_Log("board restart (service mode %s)", app->controls.service_mode ? "on" : "off");
#ifdef NBBATMAN_GAME
	if (app->board) {
		stop_board(app);
		start_board(app);
	}
#endif
}

static uint8_t keyboard_player(const struct app *app)
{
	const bool *k = app->keyboard;
	uint8_t bits = 0;
	if (k[SDL_SCANCODE_LEFT]) bits |= M92_LEFT;
	if (k[SDL_SCANCODE_RIGHT]) bits |= M92_RIGHT;
	if (k[SDL_SCANCODE_UP]) bits |= M92_UP;
	if (k[SDL_SCANCODE_DOWN]) bits |= M92_DOWN;
	if (k[SDL_SCANCODE_Z] || k[SDL_SCANCODE_LCTRL]) bits |= M92_ATTACK;
	if (k[SDL_SCANCODE_X] || k[SDL_SCANCODE_LALT]) bits |= M92_JUMP;
	if (k[SDL_SCANCODE_C]) bits |= M92_ATTACK | M92_JUMP;
	return bits;
}

static uint8_t gamepad_player(struct app *app)
{
	SDL_Gamepad *pad = app->gamepad;
	if (!pad)
		return 0;
	uint8_t bits = 0;
	if (SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_DPAD_LEFT)) bits |= M92_LEFT;
	if (SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_DPAD_RIGHT)) bits |= M92_RIGHT;
	if (SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_DPAD_UP)) bits |= M92_UP;
	if (SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_DPAD_DOWN)) bits |= M92_DOWN;
	int x = SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_LEFTX), y = SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_LEFTY);
	const int dead = 12000;
	if (x < -dead) bits |= M92_LEFT;
	if (x > dead) bits |= M92_RIGHT;
	if (y < -dead) bits |= M92_UP;
	if (y > dead) bits |= M92_DOWN;
	if (SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_SOUTH)) bits |= M92_ATTACK;
	if (SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_EAST)) bits |= M92_JUMP;
	if (SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_WEST)) bits |= M92_ATTACK | M92_JUMP;
	return bits;
}

/* one frame of the board: its inputs from every control, then (when it is in) the runtime's frame */
static void frame(struct app *app)
{
	struct touch_output touch = touch_poll(&app->touch);
	if (touch.toggle_service_mode) {
		app->controls.service_mode = !app->controls.service_mode;
		app->touch.service_mode = app->controls.service_mode;
		restart_board(app);
	}
	if (touch.reset)
		restart_board(app);
	if (touch.next_picture) {
		app->picture_mode = (enum touch_picture)((app->picture_mode + 1) % PICTURES);
		app->touch.picture = app->picture_mode;
		save_settings(app);
		layout(app);
	}
	if (touch.next_lives) {
		set_lives(app, app->lives % 4 + 1);
		save_settings(app);
		restart_board(app);
	}
	if (touch.controls_changed)
		save_settings(app);
	if (app->coin_at && app->frames == app->coin_at)
		m92_coin_insert(&app->coins, 0);
	for (int n = 0; n < touch.coins; n++)
		m92_coin_insert(&app->coins, 0);
	for (int n = 0; n < touch.service_coins; n++)
		m92_service_coin_insert(&app->coins);
	app->controls.test = touch.test || app->keyboard[SDL_SCANCODE_F2];
	bool dma_busy = false;
#ifdef NBBATMAN_GAME
	if (app->board)
		dma_busy = m92_board_dma_busy(app->board) != 0;
#endif
	if (touch.menu_open) {
		/* the game waits while the operator's menu shows: the board does not run */
		app->controls.player[0] = 0;
		app->controls.start[0] = false;
		app->ports = m92_inputs_frame(&app->controls, &app->coins, dma_busy);
		return;
	}
	app->controls.player[0] = (uint8_t)(touch.player | keyboard_player(app) | gamepad_player(app));
	app->controls.start[0] = touch.start || app->keyboard[SDL_SCANCODE_RETURN] || app->keyboard[SDL_SCANCODE_1] ||
	                         (app->gamepad && SDL_GetGamepadButton(app->gamepad, SDL_GAMEPAD_BUTTON_START)) ||
	                         (app->start_at && app->frames >= app->start_at && app->frames < app->start_at + 8);
	app->ports = m92_inputs_frame(&app->controls, &app->coins, dma_busy);
	app->frames++;
#ifdef NBBATMAN_GAME
	if (!app->board)
		return;
	m92_board_set_ports(app->board, app->ports);
	m92_board_run_frame(app->board);
	if (app->audio) {
		/* the sound to the device; no more than a few frames' worth waits (the board's 60.01 Hz against the
		   display's clock: what would pile up is dropped) */
		const int most = (int)(AUDIO_RATE * sizeof(float) / 10);
		for (size_t n; (n = m92_board_audio(app->board, app->samples, SDL_arraysize(app->samples))) > 0;)
			if (SDL_GetAudioStreamQueued(app->audio) < most)
				SDL_PutAudioStreamData(app->audio, app->samples, (int)(n * sizeof(float)));
	} else {
		while (m92_board_audio(app->board, app->samples, SDL_arraysize(app->samples)) > 0) {
		}
	}
#endif
}

static void text(SDL_Renderer *renderer, float x, float y, const char *string, SDL_FColor color)
{
	SDL_SetRenderDrawColorFloat(renderer, color.r, color.g, color.b, color.a);
	SDL_RenderDebugText(renderer, x, y, string);
}

static void bits_line(char *out, size_t size, const char *name, uint16_t value)
{
	char bits[17];
	for (int n = 0; n < 16; n++)
		bits[n] = (value & (0x8000 >> n)) ? '1' : '0';
	bits[16] = 0;
	SDL_snprintf(out, size, "%-10s %04X %.8s %.8s", name, value, bits, bits + 8);
}

/* the game's picture, or the port's own screen when there is no game to run */
static void draw_picture(struct app *app)
{
	SDL_Renderer *r = app->renderer;
#ifdef NBBATMAN_GAME
	if (app->board) {
		static uint32_t frame[GAME_WIDTH * GAME_HEIGHT];
		m92_board_picture(app->board, frame, GAME_WIDTH);
		SDL_UpdateTexture(app->picture, &(SDL_Rect){0, 0, GAME_WIDTH, GAME_HEIGHT}, frame, GAME_WIDTH * 4);
		if (app->picture_w > GAME_WIDTH)
			update_edges(app, frame);
		return;
	}
#endif
	SDL_SetRenderTarget(r, app->picture);
	SDL_SetRenderDrawColor(r, 10, 12, 40, 255);
	SDL_RenderClear(r);
	float w = (float)app->picture_w;
	/* the board's 320 columns, and the wider screen's extra at the sides */
	SDL_FRect board = {(w - GAME_WIDTH) / 2, 0, GAME_WIDTH, GAME_HEIGHT};
	SDL_SetRenderDrawColor(r, 18, 22, 70, 255);
	SDL_RenderFillRect(r, &board);
	SDL_SetRenderDrawColor(r, 60, 70, 140, 255);
	SDL_RenderRect(r, &board);

	SDL_FColor white = {1, 1, 1, 1}, yellow = {1, 0.85f, 0.2f, 1}, red = {1, 0.4f, 0.35f, 1}, green = {0.4f, 1, 0.5f, 1};
	float x = board.x + 8;
	char line[96];
	text(r, x, 8, "Ninja Baseball Bat Man", yellow);
#ifdef NBBATMAN_GAME
	text(r, x, 18, app->rom_error[0] ? app->rom_error : "the controls", app->rom_error[0] ? red : white);
#else
	text(r, x, 18, "built without the game's C", red);
#endif
	if (!app->rom_found) {
		text(r, x, 36, "NO ROM SET", red);
		text(r, x, 46, "Put MAME's nbbatman.zip in", white);
#ifdef SDL_PLATFORM_IOS
		text(r, x, 56, "Files > On My iPhone > Bat Man", white);
#else
		text(r, x, 56, "the game's folder", white);
#endif
	} else if (romcheck_complete(&app->rom)) {
		text(r, x, 36, "ROM SET OK (15/15)", green);
	} else {
		SDL_snprintf(line, sizeof(line), "ROM SET INCOMPLETE (%d/15)", app->rom.count);
		text(r, x, 36, line, red);
	}
	text(r, x, 72, "THE BOARD'S INPUT PORTS", yellow);
	bits_line(line, sizeof(line), "P1_P2", app->ports.p1_p2);
	text(r, x, 84, line, white);
	bits_line(line, sizeof(line), "COINS", app->ports.coins_dsw3);
	text(r, x, 94, line, white);
	bits_line(line, sizeof(line), "DSW", app->ports.dsw);
	text(r, x, 104, line, white);

	uint8_t p1 = app->controls.player[0];
	SDL_snprintf(line, sizeof(line), "%s%s%s%s %s%s%s", p1 & M92_UP ? "UP " : "", p1 & M92_DOWN ? "DOWN " : "",
	             p1 & M92_LEFT ? "LEFT " : "", p1 & M92_RIGHT ? "RIGHT " : "", p1 & M92_ATTACK ? "ATTACK " : "",
	             p1 & M92_JUMP ? "JUMP " : "", app->controls.start[0] ? "START" : "");
	text(r, x, 122, line[0] && line[0] != ' ' ? line : (line[1] ? line + 1 : "-"), green);
	SDL_snprintf(line, sizeof(line), "coin %s  test %s", (app->ports.coins_dsw3 & M92_COIN_1) ? "-" : "IN",
	             (app->ports.coins_dsw3 & M92_TEST) ? "-" : "HELD");
	text(r, x, 134, line, white);
	SDL_snprintf(line, sizeof(line), "service mode %s  restarts %d", app->controls.service_mode ? "ON" : "OFF",
	             app->restarts);
	text(r, x, 146, line, app->controls.service_mode ? red : white);
	SDL_snprintf(line, sizeof(line), "picture %dx%d", app->picture_w, GAME_HEIGHT);
	text(r, x, 164, line, white);
	SDL_SetRenderTarget(r, NULL);
}

static void draw(struct app *app)
{
	SDL_Renderer *r = app->renderer;
	draw_picture(app);
	int w, h;
	SDL_GetRenderOutputSize(r, &w, &h);
	SDL_SetRenderDrawColor(r, 0, 0, 0, 255);
	SDL_RenderClear(r);
	/* FULL SCREEN: the whole screen; 4:3 and WIDE: as tall as the screen (as wide, on a screen narrower than the
	   picture), WIDE's as wide as the screen's shape asks (picture_width) */
	float dw = (float)w, dh = (float)h;
	if (app->picture_mode != PICTURE_FULL) {
		float scale = (float)h / GAME_HEIGHT;
		dw = (float)app->picture_w * scale;
		if (dw > (float)w) {
			scale = (float)w / (float)app->picture_w;
			dw = (float)w;
			dh = GAME_HEIGHT * scale;
		}
	}
	SDL_FRect source = {0, 0, (float)app->picture_w, GAME_HEIGHT};
	SDL_FRect destination = {((float)w - dw) / 2, ((float)h - dh) / 2, dw, dh};
#ifdef NBBATMAN_GAME
	if (app->board && app->picture_w > GAME_WIDTH) {
		/* WIDE: the game's 320 columns in the middle, and the sides blurred from its edges (update_edges) */
		float game_w = dw * GAME_WIDTH / (float)app->picture_w, side = (dw - game_w) / 2;
		/* the blocks' centres at the sides' outer and inner edges, so the smooth scaling runs right to the picture */
		SDL_FRect half = {0.5f, 0.5f, EDGE_W - 1.0f, EDGE_H - 1.0f};
		SDL_RenderTexture(r, app->edges, &half, &(SDL_FRect){destination.x, destination.y, side, dh});
		half.x = EDGE_W + 0.5f;
		SDL_RenderTexture(r, app->edges, &half, &(SDL_FRect){destination.x + side + game_w, destination.y, side, dh});
		source.w = GAME_WIDTH;
		destination.x += side;
		destination.w = game_w;
	}
#endif
	SDL_RenderTexture(r, app->picture, &source, &destination);
#ifdef NBBATMAN_GAME
	if (app->stopped[0][0]) {
		/* the message over the picture, as large as fits: what stopped, where, what to do */
		const char *lines[] = {app->stopped[0], app->stopped[1], "PLEASE REPORT THIS ADDRESS ON GITHUB.",
		                       "MENU, THEN RESET GAME, STARTS IT AGAIN."};
		size_t longest = 0;
		for (int n = 0; n < 4; n++)
			longest = SDL_max(longest, SDL_strlen(lines[n]));
		const float lw = 8.0f * (float)longest, lh = 12.0f * 4.0f + 8.0f;
		float scale = SDL_floorf((float)w / (lw + 32.0f));
		if (scale < 1)
			scale = 1;
		if (scale > 4)
			scale = 4;
		float x = ((float)w / scale - lw) / 2, y = ((float)h / scale - lh) / 2;
		SDL_SetRenderScale(r, scale, scale);
		SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_BLEND);
		SDL_SetRenderDrawColor(r, 0, 0, 0, 200);
		SDL_RenderFillRect(r, &(SDL_FRect){x - 8, y - 8, lw + 16, lh + 8});
		for (int n = 0; n < 4; n++)
			text(r, x + (lw - 8.0f * (float)SDL_strlen(lines[n])) / 2, y + 12.0f * (float)n + (n >= 2 ? 8.0f : 0.0f),
			     lines[n], n == 0 ? (SDL_FColor){1, 0.3f, 0.3f, 1} : (SDL_FColor){1, 1, 1, 1});
		SDL_SetRenderScale(r, 1, 1);
	}
#endif
	touch_draw(r, &app->touch);
	SDL_RenderPresent(r);
}

static void save_screenshot(struct app *app)
{
	SDL_Surface *surface = SDL_RenderReadPixels(app->renderer, NULL);
	if (surface) {
		SDL_SaveBMP(surface, app->screenshot);
		SDL_DestroySurface(surface);
		SDL_Log("screenshot %s", app->screenshot);
	}
}

SDL_AppResult SDL_AppInit(void **state, int argc, char **argv)
{
	struct app *app = SDL_calloc(1, sizeof(*app));
	if (!app)
		return SDL_APP_FAILURE;
	*state = app;
	const char *rom = NULL, *picture = NULL;
	bool fullscreen = false;
	app->screenshot_frame = 2;
	for (int n = 1; n < argc; n++) {
		if (!strcmp(argv[n], "--rom") && n + 1 < argc) rom = argv[++n];
		else if (!strcmp(argv[n], "--fullscreen")) fullscreen = true;
		else if (!strcmp(argv[n], "--screenshot") && n + 1 < argc) app->screenshot = argv[++n];
		else if (!strcmp(argv[n], "--frames") && n + 1 < argc) app->screenshot_frame = SDL_strtoull(argv[++n], NULL, 0);
		else if (!strcmp(argv[n], "--menu")) app->open_menu = true;
		else if (!strcmp(argv[n], "--move")) app->open_move = true;
		else if (!strcmp(argv[n], "--coin") && n + 1 < argc) app->coin_at = SDL_strtoull(argv[++n], NULL, 0);
		else if (!strcmp(argv[n], "--start") && n + 1 < argc) app->start_at = SDL_strtoull(argv[++n], NULL, 0);
		else if (!strcmp(argv[n], "--picture") && n + 1 < argc) picture = argv[++n];
	}
	SDL_SetAppMetadata("Ninja Baseball Bat Man", "0.1.0", "io.github.nbbatman-port");
	/* iOS: landscape, the home indicator hidden and its swipe asked twice (a thumb on the stick slips onto it), the
	 * touches never turned into a mouse's clicks */
	SDL_SetHint(SDL_HINT_ORIENTATIONS, "LandscapeLeft LandscapeRight");
	SDL_SetHint(SDL_HINT_IOS_HIDE_HOME_INDICATOR, "2");
	SDL_SetHint(SDL_HINT_TOUCH_MOUSE_EVENTS, "0");
	SDL_SetHint(SDL_HINT_MOUSE_TOUCH_EVENTS, "1");   /* a computer's mouse tries the touch controls */
	if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_GAMEPAD)) {
		SDL_Log("SDL_Init: %s", SDL_GetError());
		return SDL_APP_FAILURE;
	}
	SDL_WindowFlags flags = SDL_WINDOW_HIGH_PIXEL_DENSITY | SDL_WINDOW_RESIZABLE;
#if defined(SDL_PLATFORM_IOS) || defined(SDL_PLATFORM_ANDROID)
	fullscreen = true;
#endif
	if (fullscreen)
		flags |= SDL_WINDOW_FULLSCREEN | SDL_WINDOW_BORDERLESS;
	if (!SDL_CreateWindowAndRenderer("Ninja Baseball Bat Man", 1280, 590, flags, &app->window, &app->renderer)) {
		SDL_Log("window: %s", SDL_GetError());
		return SDL_APP_FAILURE;
	}
	SDL_SetRenderVSync(app->renderer, 1);
	m92_controls_init(&app->controls);
	m92_coins_init(&app->coins);
	app->lives = 2;
	load_settings(app);
	if (picture)
		app->picture_mode = !strcmp(picture, "wide") ? PICTURE_WIDE : !strcmp(picture, "4:3") ? PICTURE_4_3 : PICTURE_FULL;
	layout(app);
	app->touch.picture = app->picture_mode;    /* after touch_init, which layout's first call makes */
	app->touch.opacity = app->opacity ? app->opacity : 100;
	SDL_memcpy(app->touch.offsets, app->offsets, sizeof(app->offsets));
	touch_place(&app->touch);
	set_lives(app, app->lives);
	find_rom(app, rom);
#ifdef NBBATMAN_GAME
	if (!app->screenshot && SDL_InitSubSystem(SDL_INIT_AUDIO)) {
		/* the sound: 48 kHz, one channel, as the board mixes it (none: the game plays without) */
		const SDL_AudioSpec spec = {SDL_AUDIO_F32, 1, AUDIO_RATE};
		app->audio = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &spec, NULL, NULL);
		if (app->audio)
			SDL_ResumeAudioStreamDevice(app->audio);
	}
	if (!app->screenshot && !app->audio)
		SDL_Log("no sound: %s", SDL_GetError());
	load_game(app);
#endif
	if (app->open_menu)
		app->touch.menu_open = true;
	if (app->open_move)
		app->touch.moving = true;
	app->next_frame = SDL_GetTicksNS();
	return SDL_APP_CONTINUE;
}

SDL_AppResult SDL_AppEvent(void *state, SDL_Event *event)
{
	struct app *app = state;
	float w = app->touch.layout.width, h = app->touch.layout.height;
	switch (event->type) {
	case SDL_EVENT_QUIT:
		return SDL_APP_SUCCESS;
	case SDL_EVENT_WINDOW_PIXEL_SIZE_CHANGED:
	case SDL_EVENT_WINDOW_SAFE_AREA_CHANGED:
		layout(app);
		break;
	case SDL_EVENT_DID_ENTER_FOREGROUND:
#ifdef NBBATMAN_GAME
		if (!app->board) {
			find_rom(app, NULL);    /* the player may have put the set in the Files app meanwhile */
			load_game(app);
		}
		if (app->audio) {
			SDL_ClearAudioStream(app->audio);
			SDL_ResumeAudioStreamDevice(app->audio);
		}
#else
		find_rom(app, NULL);
#endif
		app->next_frame = SDL_GetTicksNS();
		break;
	case SDL_EVENT_WILL_ENTER_BACKGROUND:
		touch_cancel_all(&app->touch);
#ifdef NBBATMAN_GAME
		if (app->audio)
			SDL_PauseAudioStreamDevice(app->audio);
#endif
		break;
	case SDL_EVENT_FINGER_DOWN:
		touch_down(&app->touch, event->tfinger.fingerID, event->tfinger.x * w, event->tfinger.y * h);
		app->gamepad_used = false;
		break;
	case SDL_EVENT_FINGER_MOTION:
		touch_move(&app->touch, event->tfinger.fingerID, event->tfinger.x * w, event->tfinger.y * h);
		break;
	case SDL_EVENT_FINGER_UP:
	case SDL_EVENT_FINGER_CANCELED:
		touch_up(&app->touch, event->tfinger.fingerID);
		break;
	case SDL_EVENT_KEY_DOWN:
		if (event->key.scancode < SDL_SCANCODE_COUNT)
			app->keyboard[event->key.scancode] = true;
		if (event->key.scancode == SDL_SCANCODE_5 && !event->key.repeat)
			m92_coin_insert(&app->coins, 0);
		if (event->key.scancode == SDL_SCANCODE_9 && !event->key.repeat)
			m92_service_coin_insert(&app->coins);
		if (event->key.scancode == SDL_SCANCODE_ESCAPE && !event->key.repeat) {
			if (app->touch.moving) {
				app->touch.moving = false;    /* MOVE CONTROLS done */
				save_settings(app);
			} else
				app->touch.menu_open = !app->touch.menu_open;
		}
		break;
	case SDL_EVENT_KEY_UP:
		if (event->key.scancode < SDL_SCANCODE_COUNT)
			app->keyboard[event->key.scancode] = false;
		break;
	case SDL_EVENT_GAMEPAD_ADDED:
		if (!app->gamepad)
			app->gamepad = SDL_OpenGamepad(event->gdevice.which);
		break;
	case SDL_EVENT_GAMEPAD_REMOVED:
		if (app->gamepad && SDL_GetGamepadID(app->gamepad) == event->gdevice.which) {
			SDL_CloseGamepad(app->gamepad);
			app->gamepad = NULL;
			app->touch.visible = true;
		}
		break;
	case SDL_EVENT_GAMEPAD_BUTTON_DOWN:
		/* a controller in use hides the touch controls; Back is the coin, Guide the menu */
		app->touch.visible = false;
		if (event->gbutton.button == SDL_GAMEPAD_BUTTON_BACK)
			m92_coin_insert(&app->coins, 0);
		if (event->gbutton.button == SDL_GAMEPAD_BUTTON_GUIDE) {
			if (app->touch.moving) {
				app->touch.moving = false;
				save_settings(app);
			} else
				app->touch.menu_open = !app->touch.menu_open;
		}
		break;
	default:
		break;
	}
	return SDL_APP_CONTINUE;
}

SDL_AppResult SDL_AppIterate(void *state)
{
	struct app *app = state;
	if (app->screenshot) {
		/* the frames as fast as they run, the picture after the last */
		while (app->frames < app->screenshot_frame && !app->touch.menu_open && !app->touch.moving)
			frame(app);
		frame(app);
		draw(app);
		draw(app);
		save_screenshot(app);
		return SDL_APP_SUCCESS;
	}
	uint64_t now = SDL_GetTicksNS();
	int steps = 0;
	/* the board's frames at 60 a second, whatever the screen's refresh: never more than 4 to catch up */
	while (now >= app->next_frame && steps < 4) {
		frame(app);
		app->next_frame += FRAME_NS;
		steps++;
	}
	if (now > app->next_frame + 4 * FRAME_NS)
		app->next_frame = now;
	draw(app);
	return SDL_APP_CONTINUE;
}

void SDL_AppQuit(void *state, SDL_AppResult result)
{
	(void)result;
	struct app *app = state;
	if (!app)
		return;
	if (app->gamepad)
		SDL_CloseGamepad(app->gamepad);
#ifdef NBBATMAN_GAME
	stop_board(app);
	romload_free(&app->regions);
	if (app->audio)
		SDL_DestroyAudioStream(app->audio);
#endif
	if (app->picture)
		SDL_DestroyTexture(app->picture);
	if (app->edges)
		SDL_DestroyTexture(app->edges);
	SDL_free(app);
}
