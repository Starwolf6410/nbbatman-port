/*
 * Name:        touch.c
 * Description: the touch screen's controls (touch.h): their layout, the fingers, and their drawing
 *
 * license:BSD-3-Clause
 *
 * The stick takes a touch anywhere in the left part of the screen, below the top row: inside its base the base is
 * its centre, elsewhere the touch's first place is (a floating stick), so a thumb never misses it. The buttons
 * take a finger that slides from one to another (ATTACK to JUMP), and SPECIAL is both at once, Bat Man's special
 * attack. MENU opens the operator's menu, which pauses the game: SERVICE MODE flips the board's service switch
 * (SW1:8) and restarts it, which opens the game's own service mode; TEST holds the test switch while touched;
 * SERVICE COIN gives a credit without the coin counter; RESET restarts the board; RESUME closes the menu.
 * MOVE CONTROLS closes the menu and keeps the game paused while a touch drags any control (the stick too) where
 * the player wants it, inside the safe area; DONE ends it, DEFAULT puts them all back. OPACITY makes them fainter
 * or bolder. Each control's place is kept as its offset from its default, in fractions of the screen, so it
 * follows the screen from a phone to a tablet.
 */
#include "touch.h"
#include "m92/inputs.h"

#include <math.h>
#include <stdio.h>
#include <string.h>

static float minf(float a, float b) { return a < b ? a : b; }
static float maxf(float a, float b) { return a > b ? a : b; }

const int touch_opacities[TOUCH_OPACITIES] = {25, 50, 75, 100, 150, 200};
#define TOUCH_PI 3.14159265358979f

static bool in_circle(struct touch_circle circle, float x, float y, float slack)
{
	float dx = x - circle.x, dy = y - circle.y, r = circle.r * slack;
	return dx * dx + dy * dy <= r * r;
}

static bool in_rect(struct touch_rect rect, float x, float y)
{
	return x >= rect.x && x < rect.x + rect.w && y >= rect.y && y < rect.y + rect.h;
}

void touch_layout(struct touch_layout *layout, float width, float height, struct touch_rect safe)
{
	memset(layout, 0, sizeof(*layout));
	if (safe.w <= 0 || safe.h <= 0)
		safe = (struct touch_rect){0, 0, width, height};
	layout->width = width;
	layout->height = height;
	layout->safe = safe;

	/* sizes from the shorter side, as a thumb is the same on a phone and a tablet */
	float unit = minf(safe.h, safe.w * 0.5f);
	float margin = unit * 0.05f;
	float stick_r = unit * 0.20f;
	float button_r = unit * 0.105f;
	float small_r = unit * 0.07f;
	float bottom = safe.y + safe.h;
	float right = safe.x + safe.w;

	layout->stick = (struct touch_circle){safe.x + margin + stick_r * 1.15f, bottom - margin - stick_r * 1.15f, stick_r};
	layout->stick_dead = stick_r * 0.25f;
	float top_row = safe.y + margin + small_r * 2.4f;
	layout->stick_area = (struct touch_rect){0, top_row, safe.x + safe.w * 0.42f, height - top_row};
	/* MOVE CONTROLS' two buttons, side by side at the top in the middle */
	float move_w = unit * 0.42f, move_h = small_r * 1.6f;
	layout->move_done = (struct touch_rect){safe.x + safe.w / 2 + margin * 0.25f, safe.y + margin, move_w, move_h};
	layout->move_reset = (struct touch_rect){safe.x + safe.w / 2 - margin * 0.25f - move_w, safe.y + margin, move_w,
	                                        move_h};

	/* ATTACK low and inside, JUMP up and out, SPECIAL between and above them: a thumb rolls from one to the next */
	float ax = right - margin - button_r * 3.6f, ay = bottom - margin - button_r * 1.2f;
	layout->buttons[TOUCH_ATTACK] = (struct touch_circle){ax, ay, button_r};
	layout->buttons[TOUCH_JUMP] = (struct touch_circle){right - margin - button_r * 1.2f, ay - button_r * 1.3f, button_r};
	layout->buttons[TOUCH_SPECIAL] = (struct touch_circle){ax - button_r * 0.2f, ay - button_r * 2.6f,
	                                                      button_r * 0.8f};
	layout->buttons[TOUCH_START] = (struct touch_circle){right - margin - small_r * 1.2f, safe.y + margin + small_r * 1.2f,
	                                                    small_r};
	layout->buttons[TOUCH_COIN] = (struct touch_circle){right - margin - small_r * 3.8f, safe.y + margin + small_r * 1.2f,
	                                                   small_r};
	layout->buttons[TOUCH_MENU] = (struct touch_circle){safe.x + margin + small_r * 1.2f, safe.y + margin + small_r * 1.2f,
	                                                   small_r};

	/* the menu: a panel in the middle, its items one under the other */
	float panel_w = minf(safe.w * 0.6f, unit * 1.4f);
	float item_h = minf(safe.h * 0.8f / (MENU_ITEMS + 1), unit * 0.16f);
	float panel_h = item_h * (MENU_ITEMS + 1);
	layout->menu_panel = (struct touch_rect){safe.x + (safe.w - panel_w) / 2, safe.y + (safe.h - panel_h) / 2,
	                                        panel_w, panel_h};
	for (int item = 0; item < MENU_ITEMS; item++)
		layout->menu_items[item] = (struct touch_rect){layout->menu_panel.x + item_h * 0.25f,
		                                              layout->menu_panel.y + item_h * (0.5f + item),
		                                              panel_w - item_h * 0.5f, item_h * 0.9f};
	layout->home_stick = layout->stick;
	layout->home_stick_area = layout->stick_area;
	for (int button = 0; button < TOUCH_BUTTONS; button++)
		layout->home_buttons[button] = layout->buttons[button];
}

/* a control at its default moved by its offset, kept inside the safe area */
static struct touch_circle placed(const struct touch_layout *layout, struct touch_circle home, const float offset[2])
{
	struct touch_rect safe = layout->safe;
	struct touch_circle circle = home;
	circle.x = home.x + offset[0] * layout->width;
	circle.y = home.y + offset[1] * layout->height;
	circle.x = maxf(safe.x + circle.r, minf(circle.x, safe.x + safe.w - circle.r));
	circle.y = maxf(safe.y + circle.r, minf(circle.y, safe.y + safe.h - circle.r));
	return circle;
}

void touch_place(struct touch *touch)
{
	struct touch_layout *layout = &touch->layout;
	for (int button = 0; button < TOUCH_BUTTONS; button++)
		layout->buttons[button] = placed(layout, layout->home_buttons[button], touch->offsets[button]);
	layout->stick = placed(layout, layout->home_stick, touch->offsets[TOUCH_STICK]);
	/* the stick's area goes with it: as far to each side of it as by default (the screen's left edge, and 42% of
	   the safe area), from the top row down (or from the stick's top, moved above it) */
	struct touch_rect home = layout->home_stick_area;
	float left = layout->home_stick.x - home.x, right = home.x + home.w - layout->home_stick.x;
	float top = minf(home.y, layout->stick.y - layout->stick.r);
	float x0 = maxf(0, layout->stick.x - left), x1 = minf(layout->width, layout->stick.x + right);
	layout->stick_area = (struct touch_rect){x0, top, x1 - x0, layout->height - top};
}

void touch_init(struct touch *touch, float width, float height, struct touch_rect safe)
{
	memset(touch, 0, sizeof(*touch));
	touch->visible = true;
	touch->opacity = 100;
	touch_layout(&touch->layout, width, height, safe);
	touch_place(touch);
}

void touch_resize(struct touch *touch, float width, float height, struct touch_rect safe)
{
	touch_layout(&touch->layout, width, height, safe);
	touch_place(touch);
	touch_cancel_all(touch);
}

uint8_t touch_stick_bits(float dx, float dy, float dead)
{
	if (dx * dx + dy * dy < dead * dead)
		return 0;
	/* 8 sectors of 45 degrees, right at 0, the screen's y down */
	float angle = atan2f(-dy, dx);
	int sector = (int)floorf((angle + TOUCH_PI / 8) / (TOUCH_PI / 4));
	sector = ((sector % 8) + 8) % 8;
	static const uint8_t ways[8] = {
		M92_RIGHT, M92_RIGHT | M92_UP, M92_UP, M92_UP | M92_LEFT,
		M92_LEFT, M92_LEFT | M92_DOWN, M92_DOWN, M92_DOWN | M92_RIGHT
	};
	return ways[sector];
}

static struct touch_finger *finger_of(struct touch *touch, uint64_t id)
{
	for (int n = 0; n < TOUCH_FINGERS; n++)
		if (touch->fingers[n].down && touch->fingers[n].id == id)
			return &touch->fingers[n];
	return NULL;
}

static int button_at(const struct touch_layout *layout, float x, float y)
{
	/* the nearest of the game's buttons a touch is in, with a little slack around each */
	int best = -1;
	float best_distance = 0;
	for (int button = 0; button < TOUCH_BUTTONS; button++) {
		struct touch_circle circle = layout->buttons[button];
		float slack = button <= TOUCH_SPECIAL ? 1.35f : 1.25f;
		if (!in_circle(circle, x, y, slack))
			continue;
		float distance = hypotf(x - circle.x, y - circle.y) / circle.r;
		if (best < 0 || distance < best_distance) {
			best = button;
			best_distance = distance;
		}
	}
	return best;
}

void touch_down(struct touch *touch, uint64_t id, float x, float y)
{
	struct touch_finger *finger = finger_of(touch, id);
	if (!finger) {
		for (int n = 0; n < TOUCH_FINGERS && !finger; n++)
			if (!touch->fingers[n].down)
				finger = &touch->fingers[n];
		if (!finger)
			return;
	}
	memset(finger, 0, sizeof(*finger));
	finger->down = true;
	finger->id = id;
	finger->x = x;
	finger->y = y;
	touch->visible = true;

	const struct touch_layout *layout = &touch->layout;
	if (touch->moving) {
		finger->role = ROLE_SWALLOWED;
		if (in_rect(layout->move_done, x, y)) {
			touch->moving = false;
			touch->controls_changed = true;
			return;
		}
		if (in_rect(layout->move_reset, x, y)) {
			memset(touch->offsets, 0, sizeof(touch->offsets));
			touch_place(touch);
			return;
		}
		int control = button_at(layout, x, y);
		if (control < 0 && in_circle(layout->stick, x, y, 1.0f))
			control = TOUCH_STICK;
		if (control >= 0) {
			struct touch_circle circle = control == TOUCH_STICK ? layout->stick : layout->buttons[control];
			finger->role = ROLE_DRAG;
			finger->which = control;
			finger->origin_x = x - circle.x;    /* where the finger holds it */
			finger->origin_y = y - circle.y;
		}
		return;
	}
	if (touch->menu_open) {
		for (int item = 0; item < MENU_ITEMS; item++) {
			if (in_rect(layout->menu_items[item], x, y)) {
				finger->role = ROLE_MENU_ITEM;
				finger->which = item;
				switch (item) {
				case MENU_SERVICE_MODE: touch->toggle_service_mode = true; break;
				case MENU_SERVICE_COIN: touch->service_coins++; break;
				case MENU_PICTURE: touch->next_picture = true; break;
				case MENU_LIVES: touch->next_lives = true; break;
				case MENU_MOVE: touch->menu_open = false; touch->moving = true; break;
				case MENU_OPACITY: {
					int next = 0;
					for (int n = 0; n < TOUCH_OPACITIES; n++)
						if (touch_opacities[n] == touch->opacity)
							next = (n + 1) % TOUCH_OPACITIES;
					touch->opacity = touch_opacities[next];
					touch->controls_changed = true;
					break;
				}
				case MENU_RESET: touch->reset = true; touch->menu_open = false; break;
				case MENU_RESUME: touch->menu_open = false; break;
				default: break;
				}
				return;
			}
		}
		if (!in_rect(layout->menu_panel, x, y))
			touch->menu_open = false;     /* a touch outside the panel closes it */
		finger->role = ROLE_SWALLOWED;
		return;
	}

	int button = button_at(layout, x, y);
	if (button >= 0) {
		finger->role = ROLE_BUTTON;
		finger->which = button;
		if (button == TOUCH_COIN)
			touch->coins++;
		else if (button == TOUCH_MENU)
			touch->menu_open = true;
		return;
	}
	if (in_rect(layout->stick_area, x, y)) {
		finger->role = ROLE_STICK;
		if (in_circle(layout->stick, x, y, 1.0f)) {
			finger->origin_x = layout->stick.x;
			finger->origin_y = layout->stick.y;
		} else {
			finger->origin_x = x;
			finger->origin_y = y;
		}
		return;
	}
	finger->role = ROLE_SWALLOWED;
}

void touch_move(struct touch *touch, uint64_t id, float x, float y)
{
	struct touch_finger *finger = finger_of(touch, id);
	if (!finger)
		return;
	finger->x = x;
	finger->y = y;
	if (finger->role == ROLE_DRAG) {
		const struct touch_layout *layout = &touch->layout;
		int control = finger->which;
		struct touch_circle home = control == TOUCH_STICK ? layout->home_stick : layout->home_buttons[control];
		touch->offsets[control][0] = (x - finger->origin_x - home.x) / layout->width;
		touch->offsets[control][1] = (y - finger->origin_y - home.y) / layout->height;
		touch_place(touch);
		/* the offset as placed (kept inside the safe area), so a control dragged past the edge stays at it */
		struct touch_circle now = control == TOUCH_STICK ? layout->stick : layout->buttons[control];
		touch->offsets[control][0] = (now.x - home.x) / layout->width;
		touch->offsets[control][1] = (now.y - home.y) / layout->height;
	} else if (finger->role == ROLE_STICK) {
		/* a floating stick follows a thumb that goes past its rim */
		float r = touch->layout.stick.r;
		float dx = x - finger->origin_x, dy = y - finger->origin_y;
		float distance = hypotf(dx, dy);
		if (distance > r) {
			finger->origin_x = x - dx / distance * r;
			finger->origin_y = y - dy / distance * r;
		}
	} else if (finger->role == ROLE_BUTTON && finger->which <= TOUCH_SPECIAL) {
		/* a finger slides between the game's buttons, never onto START, COIN or MENU */
		int button = button_at(&touch->layout, x, y);
		if (button >= 0 && button <= TOUCH_SPECIAL)
			finger->which = button;
	}
}

void touch_up(struct touch *touch, uint64_t id)
{
	struct touch_finger *finger = finger_of(touch, id);
	if (finger)
		finger->down = false;
}

void touch_cancel_all(struct touch *touch)
{
	for (int n = 0; n < TOUCH_FINGERS; n++)
		touch->fingers[n].down = false;
}

struct touch_output touch_poll(struct touch *touch)
{
	struct touch_output output;
	memset(&output, 0, sizeof(output));
	for (int n = 0; n < TOUCH_FINGERS; n++) {
		const struct touch_finger *finger = &touch->fingers[n];
		if (!finger->down)
			continue;
		if (finger->role == ROLE_MENU_ITEM && finger->which == MENU_TEST && touch->menu_open)
			output.test = true;
		if (touch->menu_open || touch->moving)
			continue;
		if (finger->role == ROLE_STICK)
			output.player |= touch_stick_bits(finger->x - finger->origin_x, finger->y - finger->origin_y,
			                                  touch->layout.stick_dead);
		else if (finger->role == ROLE_BUTTON) {
			switch (finger->which) {
			case TOUCH_ATTACK: output.player |= M92_ATTACK; break;
			case TOUCH_JUMP: output.player |= M92_JUMP; break;
			case TOUCH_SPECIAL: output.player |= M92_ATTACK | M92_JUMP; break;
			case TOUCH_START: output.start = true; break;
			default: break;
			}
		}
	}
	output.coins = touch->coins;
	output.service_coins = touch->service_coins;
	output.toggle_service_mode = touch->toggle_service_mode;
	output.next_picture = touch->next_picture;
	output.next_lives = touch->next_lives;
	output.reset = touch->reset;
	output.menu_open = touch->menu_open || touch->moving;
	output.controls_changed = touch->controls_changed;
	touch->controls_changed = false;
	touch->coins = touch->service_coins = 0;
	touch->toggle_service_mode = touch->next_picture = touch->next_lives = touch->reset = false;
	return output;
}

const char *touch_button_label(enum touch_button button)
{
	static const char *labels[TOUCH_BUTTONS] = {"ATTACK", "JUMP", "SPECIAL", "START", "COIN", "MENU"};
	return labels[button];
}

const char *touch_menu_label(const struct touch *touch, enum touch_menu_item item)
{
	switch (item) {
	case MENU_SERVICE_MODE: return touch->service_mode ? "SERVICE MODE: ON (restarts)" : "SERVICE MODE: OFF (restarts)";
	case MENU_TEST: return "TEST SWITCH (hold)";
	case MENU_SERVICE_COIN: return "SERVICE COIN";
	case MENU_PICTURE:
		return touch->picture == PICTURE_4_3 ? "PICTURE: 4:3" : touch->picture == PICTURE_WIDE ? "PICTURE: WIDE" :
		                                                                                         "PICTURE: FULL SCREEN";
	case MENU_LIVES: {
		static const char *lives[] = {"LIVES: 1 (restarts)", "LIVES: 2 (restarts)", "LIVES: 3 (restarts)",
		                              "LIVES: 4 (restarts)"};
		return lives[(touch->lives >= 1 && touch->lives <= 4 ? touch->lives : 2) - 1];
	}
	case MENU_MOVE: return "MOVE CONTROLS";
	case MENU_OPACITY: {
		static char opacity[24];
		snprintf(opacity, sizeof(opacity), "OPACITY: %d%%", touch->opacity);
		return opacity;
	}
	case MENU_RESET: return "RESET GAME";
	case MENU_RESUME: return "RESUME";
	default: return "";
	}
}

#ifdef TOUCH_WITH_SDL

static void fill_circle(SDL_Renderer *renderer, struct touch_circle circle, SDL_FColor color)
{
	enum { SEGMENTS = 40 };
	SDL_Vertex vertices[SEGMENTS + 1];
	int indices[SEGMENTS * 3];
	vertices[0] = (SDL_Vertex){{circle.x, circle.y}, color, {0, 0}};
	for (int n = 0; n < SEGMENTS; n++) {
		float angle = (float)n * 2.0f * TOUCH_PI / SEGMENTS;
		vertices[n + 1] = (SDL_Vertex){{circle.x + cosf(angle) * circle.r, circle.y + sinf(angle) * circle.r},
		                               color, {0, 0}};
		indices[n * 3] = 0;
		indices[n * 3 + 1] = n + 1;
		indices[n * 3 + 2] = (n + 1) % SEGMENTS + 1;
	}
	SDL_RenderGeometry(renderer, NULL, vertices, SEGMENTS + 1, indices, SEGMENTS * 3);
}

static void ring(SDL_Renderer *renderer, struct touch_circle circle, SDL_FColor color)
{
	enum { SEGMENTS = 48 };
	SDL_FPoint points[SEGMENTS + 1];
	SDL_SetRenderDrawColorFloat(renderer, color.r, color.g, color.b, color.a);
	for (float width = 0; width < 3; width += 1) {
		for (int n = 0; n <= SEGMENTS; n++) {
			float angle = (float)n * 2.0f * TOUCH_PI / SEGMENTS;
			points[n] = (SDL_FPoint){circle.x + cosf(angle) * (circle.r - width),
			                         circle.y + sinf(angle) * (circle.r - width)};
		}
		SDL_RenderLines(renderer, points, SEGMENTS + 1);
	}
}

/* SDL's 8x8 debug font, scaled to 'size' pixels high, centred at x, y */
static void text_centred(SDL_Renderer *renderer, const char *text, float x, float y, float size, float max_width,
                         SDL_FColor color)
{
	/* the font's whole steps (8 pixels a step), as large as 'size' and no wider than 'max_width' */
	float scale = floorf(size / 8.0f);
	float fit = floorf(max_width / ((float)strlen(text) * 8.0f));
	if (fit < scale)
		scale = fit;
	scale = maxf(1.0f, scale);
	float sx, sy;
	SDL_GetRenderScale(renderer, &sx, &sy);
	SDL_SetRenderScale(renderer, scale, scale);
	SDL_SetRenderDrawColorFloat(renderer, color.r, color.g, color.b, color.a);
	float width = (float)strlen(text) * 8.0f;
	SDL_RenderDebugText(renderer, x / scale - width / 2, y / scale - 4, text);
	SDL_SetRenderScale(renderer, sx, sy);
}

static bool button_held(const struct touch *touch, int button)
{
	for (int n = 0; n < TOUCH_FINGERS; n++)
		if (touch->fingers[n].down && touch->fingers[n].role == ROLE_BUTTON && touch->fingers[n].which == button)
			return true;
	return false;
}

void touch_draw(SDL_Renderer *renderer, const struct touch *touch)
{
	const struct touch_layout *layout = &touch->layout;
	SDL_SetRenderDrawBlendMode(renderer, SDL_BLENDMODE_BLEND);
	/* the opacity setting scales each part's alpha (MOVE CONTROLS shows them at least at the default) */
	float k = (float)(touch->opacity > 0 ? touch->opacity : 100) / 100.0f;
	if (touch->moving)
		k = maxf(k, 1.0f);
	SDL_FColor faint = {1, 1, 1, minf(1, 0.16f * k)}, line = {1, 1, 1, minf(1, 0.45f * k)};
	SDL_FColor held = {1, 0.85f, 0.2f, minf(1, 0.45f * k)}, label = {1, 1, 1, minf(1, 0.8f * k)};
	SDL_FColor knob_color = {1, 1, 1, minf(1, 0.35f * k)};
	if (touch->moving)
		line = (SDL_FColor){1, 0.85f, 0.2f, 0.9f};

	if ((touch->visible || touch->moving) && !touch->menu_open) {
		/* the stick: its base, and its knob where the thumb holds it */
		struct touch_circle base = layout->stick;
		struct touch_circle knob = {base.x, base.y, base.r * 0.45f};
		for (int n = 0; n < TOUCH_FINGERS; n++) {
			const struct touch_finger *finger = &touch->fingers[n];
			if (finger->down && finger->role == ROLE_STICK) {
				base.x = finger->origin_x;
				base.y = finger->origin_y;
				float dx = finger->x - base.x, dy = finger->y - base.y, distance = hypotf(dx, dy);
				float reach = minf(distance, base.r);
				knob.x = base.x + (distance > 0 ? dx / distance * reach : 0);
				knob.y = base.y + (distance > 0 ? dy / distance * reach : 0);
			}
		}
		if (knob.x == layout->stick.x && knob.y == layout->stick.y) {
			knob.x = base.x;
			knob.y = base.y;
		}
		fill_circle(renderer, base, faint);
		ring(renderer, base, line);
		fill_circle(renderer, knob, knob_color);

		for (int button = 0; button < TOUCH_BUTTONS; button++) {
			struct touch_circle circle = layout->buttons[button];
			fill_circle(renderer, circle, button_held(touch, button) ? held : faint);
			ring(renderer, circle, line);
			text_centred(renderer, touch_button_label((enum touch_button)button), circle.x, circle.y,
			             circle.r * 0.45f, circle.r * 1.7f, label);
		}
	}

	if (touch->moving) {
		/* DONE and DEFAULT, and what to do, at the top */
		const struct touch_rect *rects[2] = {&layout->move_reset, &layout->move_done};
		const char *names[2] = {"DEFAULT", "DONE"};
		for (int n = 0; n < 2; n++) {
			SDL_FRect box = {rects[n]->x, rects[n]->y, rects[n]->w, rects[n]->h};
			SDL_SetRenderDrawColorFloat(renderer, n ? 0.2f : 0.08f, n ? 0.55f : 0.08f, n ? 0.25f : 0.14f, 0.9f);
			SDL_RenderFillRect(renderer, &box);
			text_centred(renderer, names[n], box.x + box.w / 2, box.y + box.h / 2, box.h * 0.45f, box.w * 0.9f,
			             (SDL_FColor){1, 1, 1, 1});
		}
		struct touch_rect done = layout->move_done, reset = layout->move_reset;
		text_centred(renderer, "DRAG THE CONTROLS WHERE YOU WANT THEM", reset.x + (done.x + done.w - reset.x) / 2,
		             done.y + done.h * 1.6f, done.h * 0.35f, layout->safe.w * 0.5f, (SDL_FColor){1, 0.85f, 0.2f, 1});
	}

	if (touch->menu_open) {
		SDL_SetRenderDrawColorFloat(renderer, 0, 0, 0, 0.55f);
		SDL_RenderFillRect(renderer, NULL);
		SDL_FRect panel = {layout->menu_panel.x, layout->menu_panel.y, layout->menu_panel.w, layout->menu_panel.h};
		SDL_SetRenderDrawColorFloat(renderer, 0.08f, 0.08f, 0.14f, 0.92f);
		SDL_RenderFillRect(renderer, &panel);
		for (int item = 0; item < MENU_ITEMS; item++) {
			struct touch_rect rect = layout->menu_items[item];
			bool pressed = false;
			for (int n = 0; n < TOUCH_FINGERS; n++)
				if (touch->fingers[n].down && touch->fingers[n].role == ROLE_MENU_ITEM && touch->fingers[n].which == item)
					pressed = true;
			SDL_FRect box = {rect.x, rect.y, rect.w, rect.h};
			if (pressed)
				SDL_SetRenderDrawColorFloat(renderer, 1, 0.85f, 0.2f, 0.5f);
			else if (item == MENU_SERVICE_MODE && touch->service_mode)
				SDL_SetRenderDrawColorFloat(renderer, 0.8f, 0.25f, 0.2f, 0.6f);
			else
				SDL_SetRenderDrawColorFloat(renderer, 1, 1, 1, 0.12f);
			SDL_RenderFillRect(renderer, &box);
			text_centred(renderer, touch_menu_label(touch, (enum touch_menu_item)item), rect.x + rect.w / 2,
			             rect.y + rect.h / 2, rect.h * 0.45f, rect.w * 0.92f, label);
		}
	}
}

#endif
