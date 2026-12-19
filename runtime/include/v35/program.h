/*
 * Name:        program.h
 * Description: what the decompiled sound program (src/sound/, tools/v33/decompile.py --chip v35) calls: the V35's
 *              memory and own page, its interrupt controller, the time its blocks take
 *
 * The sound program's C is the main program's kind (runtime/include/v33/program.h), on the V35 (the sound CPU):
 *   - memory goes to the host's bus (struct v35_bus), but the V35's own page (its special function registers:
 *     the program sets them at its start), as the translated program's runtime has it (runtime/src/v35/cpu.c);
 *     the sound RAM (0xA0000-0xA3FFF) and the sound ROM are read and written in place (SOUND_RAM8, SOUND_RAM16,
 *     SOUND_ROM8, SOUND_ROM16, the variables of src/sound/sound.h);
 *   - time: each block of the original starts with sound_block(its address), where the runtime charges the block
 *     before it with MAME's cycles (its V30 counts and the V35's prefetch queue: a table tools/v33/decompile.py
 *     writes from the ROM, v35_timing.c, and the counts the C hands over with sound_cycles), gives the time slice
 *     back to the board, and takes the interrupts the V35's controller chooses (by priority, none at or below a
 *     level in service): a handler is a C function the runtime calls there, and FINT (sound_fint) ends the
 *     service. A conditional branch's time is the runtime's: it knows by the block that comes next whether the
 *     branch was taken. The reads and writes come at the time the block starts, as in m92ref_s --timing blocks,
 *     which the C is checked against frame by frame.
 * The C runs as a coroutine of the board's scheduler (sound_program_execute runs it until its time is used up).
 */
#ifndef NBBATMAN_V35_PROGRAM_H
#define NBBATMAN_V35_PROGRAM_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "v33/helpers.h"
#include "v33/ops.h"
#include "v35/cpu.h"

#ifdef __cplusplus
extern "C" {
#endif

/* ---- the host's side ---- */

/* the board's: its bus (struct v35_bus: acknowledge, clock_changed and failed as the translated program's; executing
   and unknown unused), its scheduler's count of cycles left, the sound RAM (0xA0000-0xA3FFF, 16 KiB) and the sound
   ROM as the V35 sees it from 0 (0x20000 bytes) */
void sound_program_attach(const struct v35_bus *bus, int *icount, uint8_t *sound_ram, const uint8_t *rom,
                          size_t rom_size);
void sound_program_reset(void);
/* the lines, as v35_set_irq_line and the rest: INT, NMI, INTP0-2 */
void sound_program_set_irq_line(int state);
void sound_program_set_nmi_line(int state);
void sound_program_set_intp_line(int n, int state);
/* runs the program while *icount > 0 */
void sound_program_execute(void);
/* where the program is: the address of the block it runs */
uint32_t sound_program_address(void);

/* ---- what the decompiled C calls ---- */

extern uint8_t *sound_ram;
extern const uint8_t *sound_rom;
/* the context register: the segment the sound program's data is in (its reset sets it to the sound RAM's) */
extern uint16_t sound_ds0;

typedef uint16_t __attribute__((may_alias, aligned(1))) sound_u16;

#define SOUND_RAM8(address) (sound_ram[(uint32_t)(address) - 0xA0000u])
#define SOUND_RAM16(address) (*(sound_u16 *)&sound_ram[(uint32_t)(address) - 0xA0000u])
#define SOUND_ROM8(address) (sound_rom[(uint32_t)(address)])
#define SOUND_ROM16(address) (*(const sound_u16 *)&sound_rom[(uint32_t)(address)])
static inline uint8_t *sound_ram_at(uint32_t address)
{
	return &sound_ram[address - 0xA0000u];
}
static inline const uint8_t *sound_rom_at(uint32_t address)
{
	return &sound_rom[address];
}

void sound_block(uint32_t address);
/* a jump to a place the decompiled program has no code for: stops the program with the address */
void sound_invalid_jump(uint32_t address);
void sound_cycles(uint32_t cycles);
void sound_repeat(uint32_t address);
void sound_interrupts(uint32_t enabled);
uint32_t sound_interrupts_enabled(void);
void sound_halt(void);
void sound_fint(void);

uint8_t sound_read8(uint32_t address);
uint16_t sound_read16(uint32_t address);
void sound_write8(uint32_t address, uint32_t value);
void sound_write16(uint32_t address, uint32_t value);

/* the interrupt handlers by their address (the decompiled program's handlers.c) */
typedef void (*sound_handler)(void);
sound_handler sound_program_handler(uint32_t address);
/* the reset's entry (the decompiled program's) */
void sound_program_main(void);

/* ---- the time of the blocks (v35_timing.c, written by tools/v33/decompile.py --chip v35 from the ROM) ---- */

enum {
	SOUND_TIME_DYNAMIC = 1,   /* the instruction's count is the C's (sound_cycles), added to 'cycles' */
	SOUND_TIME_EMPTIES = 2,   /* it empties the prefetch queue */
	SOUND_TIME_HOLDS = 4,     /* no interrupt before the next instruction */
	SOUND_TIME_REPEAT = 8,    /* a REP instruction: every count the C hands over until the block ends is its */
	SOUND_TIME_ENDS = 16,     /* it ends its block */
	SOUND_TIME_LEADER = 32,   /* a block starts there */
	SOUND_TIME_BRANCH = 64,   /* a conditional branch: 'taken' more cycles where the next block is its target */
};
struct sound_time {
	uint32_t address;
	uint32_t next;            /* the instruction after it */
	uint32_t target;          /* a conditional branch's */
	uint8_t length, cycles, flags;
	uint8_t resumed;          /* a REP instruction's, where it goes on after its time slice */
	int8_t taken;
};
extern const struct sound_time sound_times[];
extern const size_t sound_time_count;

#ifdef __cplusplus
}
#endif

#endif
