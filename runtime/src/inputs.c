/*
 * Name:        inputs.c
 * Description: the Irem M92 board's input ports from the host's controls (m92/inputs.h)
 *
 * license:BSD-3-Clause
 */
#include "m92/inputs.h"

#include <string.h>

void m92_controls_init(struct m92_controls *controls)
{
	memset(controls, 0, sizeof(*controls));
	controls->dip_switches = M92_DSW_DEFAULT;
	controls->dip_bank_3 = M92_DSW3_DEFAULT;
}

void m92_coins_init(struct m92_coins *coins)
{
	memset(coins, 0, sizeof(*coins));
}

void m92_coin_insert(struct m92_coins *coins, int slot)
{
	if (slot >= 0 && slot < 4 && coins->queued[slot] < 99)
		coins->queued[slot]++;
}

void m92_service_coin_insert(struct m92_coins *coins)
{
	if (coins->service_queued < 99)
		coins->service_queued++;
}

/* one switch's pulse: closed for M92_COIN_FRAMES, then open for M92_COIN_GAP_FRAMES before the next */
static bool coin_switch(uint8_t *queued, uint8_t *frames, bool *closed)
{
	if (*frames == 0 && *queued > 0) {
		(*queued)--;
		*closed = true;
		*frames = M92_COIN_FRAMES;
	}
	if (*frames == 0)
		return false;
	bool now = *closed;
	(*frames)--;
	if (*frames == 0 && *closed) {
		*closed = false;
		*frames = M92_COIN_GAP_FRAMES;
	}
	return now;
}

static uint8_t player_byte(uint8_t held)
{
	/* a stick held both ways at once reads as neither, as a real one cannot */
	if ((held & (M92_LEFT | M92_RIGHT)) == (M92_LEFT | M92_RIGHT))
		held &= (uint8_t)~(M92_LEFT | M92_RIGHT);
	if ((held & (M92_UP | M92_DOWN)) == (M92_UP | M92_DOWN))
		held &= (uint8_t)~(M92_UP | M92_DOWN);
	return (uint8_t)~(held & (M92_RIGHT | M92_LEFT | M92_DOWN | M92_UP | M92_JUMP | M92_ATTACK));
}

struct m92_ports m92_inputs_frame(const struct m92_controls *controls, struct m92_coins *coins, bool dma_busy)
{
	struct m92_ports ports;
	bool coin[4];
	for (int slot = 0; slot < 4; slot++)
		coin[slot] = coin_switch(&coins->queued[slot], &coins->frames[slot], &coins->closed[slot]);
	bool service_coin = coin_switch(&coins->service_queued, &coins->frames[4], &coins->closed[4]);

	ports.p1_p2 = (uint16_t)(player_byte(controls->player[0]) | player_byte(controls->player[1]) << 8);

	uint8_t low = 0x7F;   /* every switch open; bit 7, the DMA, apart */
	if (controls->start[0]) low &= (uint8_t)~M92_START_1;
	if (controls->start[1]) low &= (uint8_t)~M92_START_2;
	if (coin[0]) low &= (uint8_t)~M92_COIN_1;
	if (coin[1]) low &= (uint8_t)~M92_COIN_2;
	if (service_coin) low &= (uint8_t)~M92_SERVICE_COIN;
	if (controls->test) low &= (uint8_t)~M92_TEST;
	if (dma_busy) low |= 0x80;   /* active high */
	ports.coins_dsw3 = (uint16_t)((controls->dip_bank_3 & 0xFF00u) | low);

	ports.dsw = (uint16_t)(controls->dip_switches | M92_DSW_SERVICE_MODE);
	if (controls->service_mode)
		ports.dsw &= (uint16_t)~M92_DSW_SERVICE_MODE;

	uint8_t p3 = player_byte(controls->player[2]) | 0x30;
	uint8_t p4 = player_byte(controls->player[3]) | 0x30;
	if (controls->start[2]) p3 &= (uint8_t)~0x10;
	if (coin[2]) p3 &= (uint8_t)~0x20;
	if (controls->start[3]) p4 &= (uint8_t)~0x10;
	if (coin[3]) p4 &= (uint8_t)~0x20;
	ports.p3_p4 = (uint16_t)(p3 | p4 << 8);
	return ports;
}
