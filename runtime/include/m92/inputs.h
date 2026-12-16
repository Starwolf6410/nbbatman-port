/*
 * Name:        inputs.h
 * Description: the Irem M92 board's inputs as the game reads them (its ports 0x00-0x07), from the host's controls
 *
 * license:BSD-3-Clause
 *
 * The bits are MAME's (src/mame/irem/m92.cpp, iremipt.h: INPUT_PORTS_START( nbbatman ), m92_4player), every
 * switch active low:
 *   port 0x00 P1_P2       a player a byte (P1 low, P2 high): 0x01 right, 0x02 left, 0x04 down, 0x08 up,
 *                         0x40 button 2 (jump), 0x80 button 1 (attack)
 *   port 0x02 COINS_DSW3  0x01 start 1, 0x02 start 2, 0x04 coin 1, 0x08 coin 2, 0x10 service coin, 0x20 test,
 *                         0x80 the sprite DMA busy (the board's, not an input); the high byte DIP bank 3
 *   port 0x04 DSW         DIP banks 1 (low byte) and 2: SW1:1-2 lives, SW1:3-4 difficulty, SW1:6 any button to
 *                         start, SW1:7 demo sounds, SW1:8 service mode, SW2:1 flip, SW2:2 cabinet (2 or 4
 *                         players), SW2:3 coin slots, SW2:4 coin mode, SW2:5-8 coinage
 *   port 0x06 P3_P4       players 3 and 4: 0x01 right, 0x02 left, 0x04 down, 0x08 up, 0x10 start, 0x20 coin,
 *                         0x40 button 2, 0x80 button 1
 * A coin is a pulse: the cabinet's coin switch closes for a few frames, which m92_inputs_frame times.
 */
#ifndef NBBATMAN_M92_INPUTS_H
#define NBBATMAN_M92_INPUTS_H

#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

enum {
	M92_RIGHT = 0x01,
	M92_LEFT = 0x02,
	M92_DOWN = 0x04,
	M92_UP = 0x08,
	M92_JUMP = 0x40,      /* button 2 */
	M92_ATTACK = 0x80     /* button 1 */
};

enum {
	M92_START_1 = 0x01,
	M92_START_2 = 0x02,
	M92_COIN_1 = 0x04,
	M92_COIN_2 = 0x08,
	M92_SERVICE_COIN = 0x10,
	M92_TEST = 0x20
};

/* DSW: the service mode switch (SW1:8), on when its bit is 0 */
#define M92_DSW_SERVICE_MODE 0x0080u
/* MAME's defaults for nbbatman: 2 lives, normal, any button starts, demo sounds on, 2 players' cabinet, common
 * coin slots, coin mode 1, 1 coin 1 credit */
#define M92_DSW_DEFAULT 0xFF9Fu
#define M92_DSW3_DEFAULT 0xFF00u

/* how many frames a coin switch stays closed, and how many it stays open before the next coin */
#define M92_COIN_FRAMES 4
#define M92_COIN_GAP_FRAMES 4

/* what the players and the operator hold this frame (the host's, active high) */
struct m92_controls {
	uint8_t player[4];       /* M92_RIGHT ... M92_ATTACK */
	bool start[4];
	bool test;               /* the test switch, held */
	bool service_mode;       /* the service mode DIP switch (SW1:8) */
	uint16_t dip_switches;   /* DSW as set, its service mode bit apart (M92_DSW_DEFAULT) */
	uint16_t dip_bank_3;     /* COINS_DSW3's high byte (M92_DSW3_DEFAULT) */
};

/* the coin pulses waiting and in progress */
struct m92_coins {
	uint8_t queued[4];       /* coins waiting, a slot each (coin 1, coin 2, players 3 and 4's) */
	uint8_t service_queued;
	uint8_t frames[5];       /* frames left of the pulse in progress (5: the service coin), then the gap */
	bool closed[5];
};

/* the ports as the board's program reads them */
struct m92_ports {
	uint16_t p1_p2;
	uint16_t coins_dsw3;
	uint16_t dsw;
	uint16_t p3_p4;
};

void m92_controls_init(struct m92_controls *controls);
void m92_coins_init(struct m92_coins *coins);
/* a coin in slot 'slot' (0: coin 1, 1: coin 2, 2 and 3: players 3 and 4) */
void m92_coin_insert(struct m92_coins *coins, int slot);
void m92_service_coin_insert(struct m92_coins *coins);
/* the ports for this frame (the coins' pulses advance a frame); dma_busy is the board's */
struct m92_ports m92_inputs_frame(const struct m92_controls *controls, struct m92_coins *coins, bool dma_busy);

#ifdef __cplusplus
}
#endif

#endif
