/*
 * Name:        test_controls.c
 * Description: the board's input ports (runtime/src/inputs.c) and the touch controls (ports/sdl/touch.c), checked
 *              without a screen: the bits each control gives, the coin's pulse, the service switches, the layout
 *              inside the safe area
 *
 * license:BSD-3-Clause
 */
#include "m92/inputs.h"
#include "touch.h"

#include <stdio.h>
#include <stdlib.h>

static int failures;

#define CHECK(condition) do { if (!(condition)) { printf("FAILED %s:%d: %s\n", __FILE__, __LINE__, #condition); \
	failures++; } } while (0)

static void test_ports_idle(void)
{
	struct m92_controls controls;
	struct m92_coins coins;
	m92_controls_init(&controls);
	m92_coins_init(&coins);
	struct m92_ports ports = m92_inputs_frame(&controls, &coins, false);
	CHECK(ports.p1_p2 == 0xFFFF);
	CHECK((ports.coins_dsw3 & 0xFF) == 0x7F);
	CHECK(ports.dsw == M92_DSW_DEFAULT);
	CHECK(ports.dsw & M92_DSW_SERVICE_MODE);
	CHECK(ports.p3_p4 == 0xFFFF);
}

static void test_ports_player(void)
{
	struct m92_controls controls;
	struct m92_coins coins;
	m92_controls_init(&controls);
	m92_coins_init(&coins);
	controls.player[0] = M92_RIGHT | M92_ATTACK;
	controls.player[1] = M92_UP | M92_JUMP;
	controls.start[0] = true;
	struct m92_ports ports = m92_inputs_frame(&controls, &coins, false);
	CHECK((ports.p1_p2 & 0xFF) == (uint8_t)~(M92_RIGHT | M92_ATTACK));
	CHECK((ports.p1_p2 >> 8) == (uint8_t)~(M92_UP | M92_JUMP));
	CHECK((ports.coins_dsw3 & M92_START_1) == 0);
	/* left and right at once read as neither */
	controls.player[0] = M92_LEFT | M92_RIGHT;
	ports = m92_inputs_frame(&controls, &coins, false);
	CHECK((ports.p1_p2 & 0xFF) == 0xFF);
}

static void test_coin_pulse(void)
{
	struct m92_controls controls;
	struct m92_coins coins;
	m92_controls_init(&controls);
	m92_coins_init(&coins);
	m92_coin_insert(&coins, 0);
	m92_coin_insert(&coins, 0);
	int closed = 0, pulses = 0;
	bool previous = false;
	for (int frame = 0; frame < 40; frame++) {
		struct m92_ports ports = m92_inputs_frame(&controls, &coins, false);
		bool now = (ports.coins_dsw3 & M92_COIN_1) == 0;
		closed += now;
		if (now && !previous)
			pulses++;
		previous = now;
	}
	CHECK(pulses == 2);
	CHECK(closed == 2 * M92_COIN_FRAMES);
}

static void test_service(void)
{
	struct m92_controls controls;
	struct m92_coins coins;
	m92_controls_init(&controls);
	m92_coins_init(&coins);
	controls.service_mode = true;
	controls.test = true;
	m92_service_coin_insert(&coins);
	struct m92_ports ports = m92_inputs_frame(&controls, &coins, true);
	CHECK((ports.dsw & M92_DSW_SERVICE_MODE) == 0);
	CHECK((ports.coins_dsw3 & M92_TEST) == 0);
	CHECK((ports.coins_dsw3 & M92_SERVICE_COIN) == 0);
	CHECK(ports.coins_dsw3 & 0x80);   /* the DMA busy line, active high */
}

static void test_stick_bits(void)
{
	CHECK(touch_stick_bits(0, 0, 10) == 0);
	CHECK(touch_stick_bits(5, 0, 10) == 0);
	CHECK(touch_stick_bits(50, 0, 10) == M92_RIGHT);
	CHECK(touch_stick_bits(-50, 0, 10) == M92_LEFT);
	CHECK(touch_stick_bits(0, -50, 10) == M92_UP);
	CHECK(touch_stick_bits(0, 50, 10) == M92_DOWN);
	CHECK(touch_stick_bits(40, -40, 10) == (M92_RIGHT | M92_UP));
	CHECK(touch_stick_bits(-40, 40, 10) == (M92_LEFT | M92_DOWN));
}

static bool inside(struct touch_rect safe, struct touch_circle circle)
{
	return circle.x - circle.r >= safe.x && circle.x + circle.r <= safe.x + safe.w &&
	       circle.y - circle.r >= safe.y && circle.y + circle.r <= safe.y + safe.h;
}

static void test_layout(void)
{
	/* an iPhone in landscape (points x3): 2556x1179, the Dynamic Island's side and the home indicator's edge */
	struct touch_rect safe = {177, 0, 2556 - 2 * 177, 1179 - 63};
	struct touch_layout layout;
	touch_layout(&layout, 2556, 1179, safe);
	CHECK(inside(safe, layout.stick));
	for (int button = 0; button < TOUCH_BUTTONS; button++)
		CHECK(inside(safe, layout.buttons[button]));
	/* no two buttons overlap */
	for (int a = 0; a < TOUCH_BUTTONS; a++)
		for (int b = a + 1; b < TOUCH_BUTTONS; b++) {
			float dx = layout.buttons[a].x - layout.buttons[b].x, dy = layout.buttons[a].y - layout.buttons[b].y;
			float r = layout.buttons[a].r + layout.buttons[b].r;
			CHECK(dx * dx + dy * dy > r * r);
		}
	/* an iPad's 4:3 too */
	struct touch_rect ipad = {0, 0, 2732, 2048 - 40};
	touch_layout(&layout, 2732, 2048, ipad);
	for (int button = 0; button < TOUCH_BUTTONS; button++)
		CHECK(inside(ipad, layout.buttons[button]));
}

static void test_touches(void)
{
	struct touch touch;
	struct touch_rect safe = {177, 0, 2556 - 354, 1116};
	touch_init(&touch, 2556, 1179, safe);
	struct touch_layout *layout = &touch.layout;

	/* the stick held right, ATTACK held, then the thumb slides onto JUMP */
	touch_down(&touch, 1, layout->stick.x, layout->stick.y);
	touch_move(&touch, 1, layout->stick.x + layout->stick.r, layout->stick.y);
	touch_down(&touch, 2, layout->buttons[TOUCH_ATTACK].x, layout->buttons[TOUCH_ATTACK].y);
	struct touch_output output = touch_poll(&touch);
	CHECK(output.player == (M92_RIGHT | M92_ATTACK));
	touch_move(&touch, 2, layout->buttons[TOUCH_JUMP].x, layout->buttons[TOUCH_JUMP].y);
	output = touch_poll(&touch);
	CHECK(output.player == (M92_RIGHT | M92_JUMP));
	touch_up(&touch, 2);
	touch_up(&touch, 1);
	CHECK(touch_poll(&touch).player == 0);

	/* SPECIAL is both buttons */
	touch_down(&touch, 3, layout->buttons[TOUCH_SPECIAL].x, layout->buttons[TOUCH_SPECIAL].y);
	CHECK(touch_poll(&touch).player == (M92_ATTACK | M92_JUMP));
	touch_up(&touch, 3);

	/* a floating stick: a touch in the left part away from the base takes it there */
	touch_down(&touch, 4, layout->stick.x + layout->stick.r * 2, layout->stick.y - layout->stick.r * 1.5f);
	touch_move(&touch, 4, layout->stick.x + layout->stick.r * 2, layout->stick.y - layout->stick.r * 2.5f);
	CHECK(touch_poll(&touch).player == M92_UP);
	touch_up(&touch, 4);

	/* COIN counts each touch, START is held */
	touch_down(&touch, 5, layout->buttons[TOUCH_COIN].x, layout->buttons[TOUCH_COIN].y);
	touch_up(&touch, 5);
	touch_down(&touch, 6, layout->buttons[TOUCH_COIN].x, layout->buttons[TOUCH_COIN].y);
	touch_down(&touch, 7, layout->buttons[TOUCH_START].x, layout->buttons[TOUCH_START].y);
	output = touch_poll(&touch);
	CHECK(output.coins == 2);
	CHECK(output.start);
	CHECK(touch_poll(&touch).coins == 0);
	touch_up(&touch, 6);
	touch_up(&touch, 7);

	/* MENU: it pauses the game's controls; SERVICE MODE toggles, TEST is held, SERVICE COIN counts, RESUME closes */
	touch_down(&touch, 8, layout->buttons[TOUCH_MENU].x, layout->buttons[TOUCH_MENU].y);
	touch_up(&touch, 8);
	CHECK(touch.menu_open);
	touch_down(&touch, 9, layout->safe.x + 2, layout->safe.y + layout->safe.h - 2);   /* outside the panel: closes */
	CHECK(!touch.menu_open);
	touch_up(&touch, 9);
	touch_down(&touch, 8, layout->buttons[TOUCH_MENU].x, layout->buttons[TOUCH_MENU].y);
	touch_up(&touch, 8);
	struct touch_rect item = layout->menu_items[MENU_SERVICE_MODE];
	touch_down(&touch, 10, item.x + item.w / 2, item.y + item.h / 2);
	touch_up(&touch, 10);
	item = layout->menu_items[MENU_TEST];
	touch_down(&touch, 11, item.x + item.w / 2, item.y + item.h / 2);
	item = layout->menu_items[MENU_SERVICE_COIN];
	touch_down(&touch, 12, item.x + item.w / 2, item.y + item.h / 2);
	output = touch_poll(&touch);
	CHECK(output.menu_open);
	CHECK(output.toggle_service_mode);
	CHECK(output.test);
	CHECK(output.service_coins == 1);
	CHECK(output.player == 0);
	touch_up(&touch, 11);
	touch_up(&touch, 12);
	item = layout->menu_items[MENU_PICTURE];
	touch_down(&touch, 14, item.x + item.w / 2, item.y + item.h / 2);
	touch_up(&touch, 14);
	output = touch_poll(&touch);
	CHECK(output.next_picture);
	CHECK(!output.toggle_service_mode);
	CHECK(!touch_poll(&touch).next_picture);
	item = layout->menu_items[MENU_RESUME];
	touch_down(&touch, 13, item.x + item.w / 2, item.y + item.h / 2);
	touch_up(&touch, 13);
	CHECK(!touch.menu_open);
	CHECK(!touch_poll(&touch).toggle_service_mode);
}

int main(void)
{
	test_ports_idle();
	test_ports_player();
	test_coin_pulse();
	test_service();
	test_stick_bits();
	test_layout();
	test_touches();
	if (failures) {
		printf("%d checks failed\n", failures);
		return EXIT_FAILURE;
	}
	printf("controls: all checks passed\n");
	return EXIT_SUCCESS;
}
