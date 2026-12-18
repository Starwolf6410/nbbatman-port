/*
 * Name:        program.h
 * Description: what the decompiled main program (src/, tools/v33/decompile.py) calls: the V33's memory and ports,
 *              its interrupts, the time its blocks take, and the scheduler's exit of a task
 *
 * The decompiled C is the game's code as functions: its registers are C variables, its stack is gone. What the
 * hardware did around it the runtime does (runtime/src/v33/program.c):
 *   - memory and the ports go to the host's bus (struct v33_program_bus); the work RAM and the program ROM are
 *     read and written in place (RAM8, RAM16, ROM8, ROM16, the variables of src/game.h);
 *   - time: each block of the original starts with v33_block(its address). There the runtime charges the block
 *     that ran before it with MAME's cycles for it (the instructions' CLK counts, the prefetch queue: a table
 *     tools/v33/decompile.py writes from the ROM, v33_timing.c, and the counts the C hands it with v33_cycles,
 *     where they depend on the values), gives the time slice back to the board when it is over, and takes the
 *     interrupts: a handler is a C function the runtime calls there. The blocks' reads and writes come at the
 *     time the block starts, as in m92ref_x --timing blocks, which the C is checked against frame by frame;
 *   - the main loop's tasks (0000:2974) end with a jump back into the loop from whatever depth they are at:
 *     V33_TASK_CAUGHT() is where the loop catches them (setjmp), v33_task_exit() the jump (longjmp).
 * The C runs as a coroutine of the board's scheduler (v33_program_execute runs it until its time is used up).
 */
#ifndef NBBATMAN_V33_PROGRAM_H
#define NBBATMAN_V33_PROGRAM_H

#include <setjmp.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "v33/helpers.h"

#ifdef __cplusplus
extern "C" {
#endif

/* ---- the host's side ---- */

struct v33_program_bus {
	void *host;
	uint8_t (*read8)(void *host, uint32_t address);
	uint16_t (*read16)(void *host, uint32_t address);           /* an even address */
	void (*write8)(void *host, uint32_t address, uint8_t value);
	void (*write16)(void *host, uint32_t address, uint16_t value);
	uint8_t (*in8)(void *host, uint16_t port);
	uint16_t (*in16)(void *host, uint16_t port);                /* an even port */
	void (*out8)(void *host, uint16_t port, uint8_t value);
	void (*out16)(void *host, uint16_t port, uint16_t value);
	int (*acknowledge)(void *host);                             /* the interrupt's vector */
	void (*failed)(void *host, const char *what, uint32_t address);
};

/* the board's: its bus, its scheduler's count of cycles left, the work RAM (0xE0000-0xEFFFF, 64 KiB) and the
   program ROM as the V33 sees it from 0 (0xA0000 bytes at least) */
void v33_program_attach(const struct v33_program_bus *bus, int *icount, uint8_t *work_ram, const uint8_t *rom,
                        size_t rom_size);
void v33_program_reset(void);
void v33_program_set_irq_line(int state);
void v33_program_set_nmi_line(int state);
/* runs the program while *icount > 0 */
void v33_program_execute(void);
/* where the program is: the address of the block it runs */
uint32_t v33_program_address(void);

/* ---- what the decompiled C calls ---- */

extern uint8_t *v33_work_ram;
extern const uint8_t *v33_rom;
extern jmp_buf v33_task_jump;
/* the context register: the current task's segment */
extern uint16_t ds0;

typedef uint16_t __attribute__((may_alias, aligned(1))) v33_u16;

#define RAM8(address) (v33_work_ram[(uint32_t)(address) - 0xE0000u])
#define RAM16(address) (*(v33_u16 *)&v33_work_ram[(uint32_t)(address) - 0xE0000u])
#define ROM8(address) (v33_rom[(uint32_t)(address)])
#define ROM16(address) (*(const v33_u16 *)&v33_rom[(uint32_t)(address)])
static inline const uint8_t *rom_at(uint32_t address)
{
	return &v33_rom[address];
}
#define AS8(variable) (*(uint8_t *)&(variable))
#define AS16(variable) (*(v33_u16 *)&(variable))

void v33_block(uint32_t address);
void v33_cycles(uint32_t cycles);
void v33_repeat(uint32_t address);
void v33_interrupts(uint32_t enabled);
uint32_t v33_interrupts_enabled(void);
void v33_halt(void);
void v33_runtime_function(uint32_t address);
#define V33_TASK_CAUGHT() setjmp(v33_task_jump)
void v33_task_exit(uint32_t jump);

uint8_t v33_read8(uint32_t address);
uint16_t v33_read16(uint32_t address);
void v33_write8(uint32_t address, uint32_t value);
void v33_write16(uint32_t address, uint32_t value);
uint8_t port_in8(uint32_t port);
uint16_t port_in16(uint32_t port);
void port_out8(uint32_t port, uint32_t value);
void port_out16(uint32_t port, uint32_t value);
uint32_t v33_add4s(uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base,
                   uint32_t destination);

/* the interrupt handlers by their address (the decompiled program's handlers.c) */
typedef void (*v33_handler)(void);
v33_handler v33_program_handler(uint32_t address);
/* the reset's entry (the decompiled program's) */
void v33_program_main(void);

static inline uint32_t shl32(uint32_t value, int count)
{
	return count >= 32 ? 0 : value << count;
}

static inline uint32_t parity8(uint32_t value)
{
	return v33_parity8(value);
}

#define V33_SHIFTS(bits) \
	static inline uint32_t v33_rol##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_ROL, bits, v, n, c); } \
	static inline uint32_t v33_ror##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_ROR, bits, v, n, c); } \
	static inline uint32_t v33_rolc##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_ROLC, bits, v, n, c); } \
	static inline uint32_t v33_rorc##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_RORC, bits, v, n, c); } \
	static inline uint32_t v33_shl##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_SHL, bits, v, n, c); } \
	static inline uint32_t v33_shr##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_SHR, bits, v, n, c); } \
	static inline uint32_t v33_shra##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_SHRA, bits, v, n, c); }
V33_SHIFTS(8)
V33_SHIFTS(16)
#undef V33_SHIFTS

#define V33_FLAG_HELPERS(bits) \
	static inline uint32_t v33_carry_add##bits(uint32_t a, uint32_t b, uint32_t c) { return v33_carry_add(a, b, c, bits); } \
	static inline uint32_t v33_overflow_add##bits(uint32_t a, uint32_t b, uint32_t c) { return v33_overflow_add(a, b, c, bits); } \
	static inline uint32_t v33_carry_sub##bits(uint32_t a, uint32_t b, uint32_t c) { return v33_carry_sub(a, b, c, bits); } \
	static inline uint32_t v33_overflow_sub##bits(uint32_t a, uint32_t b, uint32_t c) { return v33_overflow_sub(a, b, c, bits); }
V33_FLAG_HELPERS(8)
V33_FLAG_HELPERS(16)
V33_FLAG_HELPERS(32)
#undef V33_FLAG_HELPERS

/* ---- the time of the blocks (v33_timing.c, written by tools/v33/decompile.py from the ROM) ---- */

enum {
	V33_TIME_DYNAMIC = 1,     /* the instruction's count is the C's (v33_cycles), added to 'cycles' */
	V33_TIME_EMPTIES = 2,     /* it empties the prefetch queue */
	V33_TIME_HOLDS = 4,       /* no interrupt before the next instruction */
	V33_TIME_REPEAT = 8,      /* a REP instruction: every count the C hands over until the block ends is its */
	V33_TIME_ENDS = 16,       /* it ends its block */
	V33_TIME_LEADER = 32,     /* a block starts there */
};
struct v33_time {
	uint32_t address;
	uint32_t next;            /* the instruction after it */
	uint8_t length, cycles, flags;
	uint8_t resumed;          /* a REP instruction's, where it goes on after its time slice */
};
extern const struct v33_time v33_times[];
extern const size_t v33_time_count;

#ifdef __cplusplus
}
#endif

#endif
