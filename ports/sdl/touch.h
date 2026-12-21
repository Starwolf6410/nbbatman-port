/*
 * Name:        touch.h
 * Description: the touch screen's controls: a stick, ATTACK, JUMP, SPECIAL (both at once), START, COIN, and the
 *              MENU with the operator's switches (service mode, the test switch, the service coin)
 *
 * license:BSD-3-Clause
 *
 * The layout follows the screen's size and its safe area (the notch's or the Dynamic Island's side, the home
 * indicator's edge): the picture is drawn edge to edge, the controls inside the safe area. The logic is plain C
 * (touch_layout, touch_down/move/up, touch_poll), the drawing SDL's (touch_draw). Positions are in the window's
 * pixels, a finger by its id.
 */
#ifndef NBBATMAN_TOUCH_H
#define NBBATMAN_TOUCH_H

#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define TOUCH_FINGERS 10

struct touch_rect { float x, y, w, h; };
struct touch_circle { float x, y, r; };

enum touch_button {
	TOUCH_ATTACK,
	TOUCH_JUMP,
	TOUCH_SPECIAL,    /* ATTACK and JUMP together */
	TOUCH_START,
	TOUCH_COIN,
	TOUCH_MENU,
	TOUCH_BUTTONS
};

enum touch_menu_item {
	MENU_SERVICE_MODE,    /* the service mode switch: on or off, and the board restarts */
	MENU_TEST,            /* the test switch, held while touched */
	MENU_SERVICE_COIN,
	MENU_PICTURE,         /* the picture's shape: full screen, 4:3, wide */
	MENU_LIVES,           /* the lives a credit gives (the DIP switch SW1:1-2): 1 to 4, and the board restarts */
	MENU_RESET,
	MENU_RESUME,
	MENU_ITEMS
};

struct touch_layout {
	float width, height;
	struct touch_rect safe;
	struct touch_circle stick;                /* the stick's base */
	float stick_dead;                         /* the dead zone's radius */
	struct touch_rect stick_area;             /* where a touch takes the stick */
	struct touch_circle buttons[TOUCH_BUTTONS];
	struct touch_rect menu_panel;
	struct touch_rect menu_items[MENU_ITEMS];
};

enum touch_role { ROLE_NONE, ROLE_STICK, ROLE_BUTTON, ROLE_MENU_ITEM, ROLE_SWALLOWED };

struct touch_finger {
	bool down;
	uint64_t id;
	float x, y;
	enum touch_role role;
	int which;          /* the button or the menu item */
	float origin_x, origin_y;    /* the stick's centre for this finger */
};

/* what the controls hold, and what happened since the last poll */
struct touch_output {
	uint8_t player;          /* M92_RIGHT ... M92_ATTACK (m92/inputs.h) */
	bool start;
	bool test;               /* the test switch held (MENU > TEST) */
	int coins;               /* COIN touched */
	int service_coins;       /* MENU > SERVICE COIN */
	bool toggle_service_mode;
	bool next_picture;       /* MENU > PICTURE: the next shape */
	bool next_lives;         /* MENU > LIVES: the next number */
	bool reset;
	bool menu_open;          /* the menu shows: the game pauses */
};

/* the picture's shapes, as MENU > PICTURE goes through them */
enum touch_picture {
	PICTURE_FULL,    /* the board's 4:3 picture stretched to the whole screen, edge to edge */
	PICTURE_4_3,     /* the board's picture at its shape, as tall as the screen (the controls beside it) */
	PICTURE_WIDE,    /* edge to edge with more of the playfields at the sides (where the game draws unseen) */
	PICTURES
};

struct touch {
	struct touch_layout layout;
	struct touch_finger fingers[TOUCH_FINGERS];
	bool menu_open;
	bool service_mode;       /* shown in the menu */
	enum touch_picture picture;    /* shown in the menu */
	int lives;               /* shown in the menu: 1 to 4 */
	bool visible;            /* hidden while a game controller is used */
	int coins, service_coins;
	bool toggle_service_mode, next_picture, next_lives, reset;
};

void touch_layout(struct touch_layout *layout, float width, float height, struct touch_rect safe);
void touch_init(struct touch *touch, float width, float height, struct touch_rect safe);
void touch_resize(struct touch *touch, float width, float height, struct touch_rect safe);
void touch_down(struct touch *touch, uint64_t id, float x, float y);
void touch_move(struct touch *touch, uint64_t id, float x, float y);
void touch_up(struct touch *touch, uint64_t id);
void touch_cancel_all(struct touch *touch);
struct touch_output touch_poll(struct touch *touch);
/* the stick's direction bits from a displacement (dx, dy) from its centre, 8 ways, with the dead zone */
uint8_t touch_stick_bits(float dx, float dy, float dead);

const char *touch_button_label(enum touch_button button);
const char *touch_menu_label(const struct touch *touch, enum touch_menu_item item);

#ifdef TOUCH_WITH_SDL
#include <SDL3/SDL.h>
void touch_draw(SDL_Renderer *renderer, const struct touch *touch);
#endif

#ifdef __cplusplus
}
#endif

#endif
