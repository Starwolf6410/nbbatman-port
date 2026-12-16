/*
 * Name:        main.c
 * Description: the game's window and its controls on SDL 3, for iOS (and computers): the picture edge to edge, the
 *              touch controls, game controllers and the keyboard, the player's ROM set
 *
 * license:BSD-3-Clause
 *
 * The board's runtime (the decompiled game on the M92 runtime) is not in yet: until it is, the picture is the
 * port's own screen, which shows the ROM set's state and the board's input ports as the controls set them, so
 * that the controls can be tried on a device. The frame loop is the one the game will take: 60 frames a second
 * (the M92's is 60.0 Hz near enough: 26.666 MHz / 4 / 424 / 262), the inputs read once a frame
 * (m92_inputs_frame), the picture drawn at the screen's shape.
 *
 * The picture: the board's is 320x240; on a screen of another shape the game shows more of its world at the sides
 * (WIDE: the tilemaps are 512 pixels wide), as tall as the screen and as wide as its shape asks, up to 512 pixels,
 * so it fills the screen edge to edge, under the notch or the Dynamic Island too; the controls stay in the safe
 * area. picture_width() works it out; the runtime will draw at that width.
 *
 * The ROM set: on iOS the app's Documents folder, which the Files app shows (On My iPhone > Bat Man); on a computer
 * the folder of the executable, the current folder or --rom PATH.
 *
 * Options (computers): --rom PATH, --fullscreen, --screenshot FILE (the first frame after --frames N, then quit),
 * --menu (opens the operator's menu, for a screenshot).
 */
#define SDL_MAIN_USE_CALLBACKS 1
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include "m92/inputs.h"
#include "romcheck.h"
#include "touch.h"

#include <stdio.h>
#include <string.h>

#define GAME_HEIGHT 240
#define GAME_WIDTH 320
#define WIDE_MAX 512
#define FRAME_NS (SDL_NS_PER_SECOND / 60)

struct app {
	SDL_Window *window;
	SDL_Renderer *renderer;
	SDL_Texture *picture;
	int picture_w;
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
	uint64_t iterations;
	bool open_menu;
	bool board_restarted;
	int restarts;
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

static void find_rom(struct app *app, const char *given)
{
	char candidates[4][1024];
	int count = 0;
	if (given)
		SDL_snprintf(candidates[count++], sizeof(candidates[0]), "%s", given);
#ifdef SDL_PLATFORM_IOS
	const char *documents = SDL_GetUserFolder(SDL_FOLDER_DOCUMENTS);
	if (documents)
		SDL_snprintf(candidates[count++], sizeof(candidates[0]), "%snbbatman.zip", documents);
#else
	const char *base = SDL_GetBasePath();
	if (base)
		SDL_snprintf(candidates[count++], sizeof(candidates[0]), "%snbbatman.zip", base);
	SDL_snprintf(candidates[count++], sizeof(candidates[0]), "nbbatman.zip");
	SDL_snprintf(candidates[count++], sizeof(candidates[0]), "rom/nbbatman.zip");
#endif
	app->rom_found = false;
	memset(&app->rom, 0, sizeof(app->rom));
	for (int n = 0; n < count; n++) {
		if (!exists(candidates[n]))
			continue;
		SDL_snprintf(app->rom_path, sizeof(app->rom_path), "%s", candidates[n]);
		app->rom = romcheck_zip(candidates[n]);
		app->rom_found = true;
		SDL_Log("ROM set %s: %d of %d files", candidates[n], app->rom.count, ROMCHECK_FILES);
		return;
	}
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

	int wide = picture_width(w, h);
	if (wide != app->picture_w || !app->picture) {
		if (app->picture)
			SDL_DestroyTexture(app->picture);
		app->picture = SDL_CreateTexture(app->renderer, SDL_PIXELFORMAT_XRGB8888, SDL_TEXTUREACCESS_TARGET, wide,
		                                 GAME_HEIGHT);
		SDL_SetTextureScaleMode(app->picture, SDL_SCALEMODE_NEAREST);
		app->picture_w = wide;
	}
}

/* the board restarts (the service switch flipped, RESET): the runtime will reset its CPUs here */
static void restart_board(struct app *app)
{
	app->restarts++;
	app->board_restarted = true;
	m92_coins_init(&app->coins);
	SDL_Log("board restart (service mode %s)", app->controls.service_mode ? "on" : "off");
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
	for (int n = 0; n < touch.coins; n++)
		m92_coin_insert(&app->coins, 0);
	for (int n = 0; n < touch.service_coins; n++)
		m92_service_coin_insert(&app->coins);
	app->controls.test = touch.test || app->keyboard[SDL_SCANCODE_F2];
	if (touch.menu_open) {
		/* the game waits while the operator's menu shows (the runtime will not run its frame) */
		app->controls.player[0] = 0;
		app->controls.start[0] = false;
		app->ports = m92_inputs_frame(&app->controls, &app->coins, false);
		return;
	}
	app->controls.player[0] = (uint8_t)(touch.player | keyboard_player(app) | gamepad_player(app));
	app->controls.start[0] = touch.start || app->keyboard[SDL_SCANCODE_RETURN] || app->keyboard[SDL_SCANCODE_1] ||
	                         (app->gamepad && SDL_GetGamepadButton(app->gamepad, SDL_GAMEPAD_BUTTON_START));
	app->ports = m92_inputs_frame(&app->controls, &app->coins, false);
	app->frames++;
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

/* the port's own screen, at the picture's size, until the runtime draws the game's */
static void draw_picture(struct app *app)
{
	SDL_Renderer *r = app->renderer;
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
	text(r, x, 8, "NINJA BASEBALL BAT MAN", yellow);
	text(r, x, 18, "port preview: controls", white);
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
	text(r, x, 222, "the game itself: not in yet", (SDL_FColor){0.6f, 0.6f, 0.8f, 1});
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
	/* edge to edge: the picture is the screen's shape (picture_width), up to WIDE_MAX's */
	float scale = (float)h / GAME_HEIGHT;
	float dw = (float)app->picture_w * scale, dh = (float)h;
	if (dw > (float)w) {
		scale = (float)w / (float)app->picture_w;
		dw = (float)w;
		dh = GAME_HEIGHT * scale;
	}
	SDL_FRect destination = {((float)w - dw) / 2, ((float)h - dh) / 2, dw, dh};
	SDL_RenderTexture(r, app->picture, NULL, &destination);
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
	const char *rom = NULL;
	bool fullscreen = false;
	app->screenshot_frame = 2;
	for (int n = 1; n < argc; n++) {
		if (!strcmp(argv[n], "--rom") && n + 1 < argc) rom = argv[++n];
		else if (!strcmp(argv[n], "--fullscreen")) fullscreen = true;
		else if (!strcmp(argv[n], "--screenshot") && n + 1 < argc) app->screenshot = argv[++n];
		else if (!strcmp(argv[n], "--frames") && n + 1 < argc) app->screenshot_frame = SDL_strtoull(argv[++n], NULL, 0);
		else if (!strcmp(argv[n], "--menu")) app->open_menu = true;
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
	layout(app);
	find_rom(app, rom);
	if (app->open_menu)
		app->touch.menu_open = true;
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
		find_rom(app, NULL);    /* the player may have put the set in the Files app meanwhile */
		app->next_frame = SDL_GetTicksNS();
		break;
	case SDL_EVENT_WILL_ENTER_BACKGROUND:
		touch_cancel_all(&app->touch);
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
		if (event->key.scancode == SDL_SCANCODE_ESCAPE && !event->key.repeat)
			app->touch.menu_open = !app->touch.menu_open;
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
		if (event->gbutton.button == SDL_GAMEPAD_BUTTON_GUIDE)
			app->touch.menu_open = !app->touch.menu_open;
		break;
	default:
		break;
	}
	return SDL_APP_CONTINUE;
}

SDL_AppResult SDL_AppIterate(void *state)
{
	struct app *app = state;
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
	if (app->screenshot && steps == 0)
		frame(app);
	draw(app);
	if (app->screenshot && ++app->iterations >= app->screenshot_frame) {
		save_screenshot(app);
		return SDL_APP_SUCCESS;
	}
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
	if (app->picture)
		SDL_DestroyTexture(app->picture);
	SDL_free(app);
}
