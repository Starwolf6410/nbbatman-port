/*
 * Name:        cpu.h
 * Description: the NEC V33 for the translated program: its state, its buses, and the loop that runs the program's
 *              instructions with MAME's timing (its interrupts, its prefetch queue, its REP instructions broken off at
 *              the end of a time slice)
 *
 * license:BSD-3-Clause
 * The loop, the interrupts' entry and the queue are MAME's (src/devices/cpu/nec/nec.cpp, copyright-holders Bryan
 * McPhail), the V33's paths of it; the program's instructions are C that tools/v33/translate.py writes from the
 * lift (tools/v33/lift.py), one function an instruction, found by their PS:IP.
 *
 * The registers are the lift's: r[0-7] AW CW DW BW SP BP IX IY, r[8-11] DS1 PS SS DS0; the flags one byte each.
 * Memory and the ports are the host's (struct v33_bus): a byte or a word at an address, the word as MAME's core
 * takes it (an odd address is two byte accesses, the low first; on the ports an odd one too, at port + 1 wrapped).
 */
#ifndef NBBATMAN_V33_CPU_H
#define NBBATMAN_V33_CPU_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

enum { V33_AW, V33_CW, V33_DW, V33_BW, V33_SP, V33_BP, V33_IX, V33_IY, V33_DS1, V33_PS, V33_SS, V33_DS0 };
enum { V33_CY, V33_P, V33_AC, V33_Z, V33_S, V33_OV, V33_D, V33_I, V33_T, V33_FLAGS };
enum { V33_INT_IRQ = 1, V33_NMI_IRQ = 2 };

struct v33;

struct v33_bus {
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
	void (*executing)(void *host, uint32_t address);            /* before each instruction (may be null) */
	void (*unknown)(void *host, uint16_t ps, uint16_t ip);      /* no translated instruction there */
};

typedef void (*v33_instruction)(struct v33 *);

struct v33 {
	uint16_t r[12];
	uint8_t f[V33_FLAGS];
	uint16_t ip, prev_ip;
	/* MAME's time: the scheduler's count of cycles left (the device's), the instruction's own */
	int *icount;
	int cur_cycles;
	int32_t prefetch_count;
	uint8_t prefetch_reset;
	/* interrupts */
	uint8_t pending_irq, irq_state, nmi_state, no_interrupt, halted;
	/* a REP instruction broken off: it goes on, from PS:IP, when the loop comes back to it */
	uint8_t rep_pending, resuming;
	/* the decompiled C's timing (m92ref --timing blocks): the program's blocks (v33_program_flags) run whole, their
	   reads and writes at the time the block starts, their cycles charged where it ends; interrupts and the board's
	   events only between blocks. A REP instruction runs whole too */
	uint8_t block_timing;
	struct v33_bus bus;
};

/* the program's: its instructions by PS:IP (translate.py's v33_program.c) */
v33_instruction v33_program_find(uint16_t ps, uint16_t ip);
/* V33_LEADER: a block starts there; V33_ENDS: the instruction ends its block */
enum { V33_LEADER = 1, V33_ENDS = 2 };
int v33_program_flags(uint16_t ps, uint16_t ip);

void v33_reset(struct v33 *cpu);
void v33_set_irq_line(struct v33 *cpu, int state);
void v33_set_nmi_line(struct v33 *cpu, int state);
/* runs while *icount > 0, as MAME's execute_run (or with block_timing, the decompiled C's way) */
void v33_execute(struct v33 *cpu);

/* ---- what the translated instructions call ---- */

uint8_t v33_read8(struct v33 *cpu, uint32_t address);
uint16_t v33_read16(struct v33 *cpu, uint32_t address);
void v33_write8(struct v33 *cpu, uint32_t address, uint8_t value);
void v33_write16(struct v33 *cpu, uint32_t address, uint16_t value);
uint8_t v33_in8(struct v33 *cpu, uint16_t port);
uint16_t v33_in16(struct v33 *cpu, uint16_t port);
void v33_out8(struct v33 *cpu, uint16_t port, uint8_t value);
void v33_out16(struct v33 *cpu, uint16_t port, uint16_t value);
/* the CPU's own interrupt (BRK, BRKV, the divide error): the PSW, PS and 'return_ip' pushed, the vector's handler */
void v33_interrupt(struct v33 *cpu, unsigned vector, uint16_t return_ip);
void v33_halt(struct v33 *cpu);
uint8_t v33_add4s(struct v33 *cpu, uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base,
                  uint32_t destination);

static inline void v33_clk(struct v33 *cpu, int cycles)
{
	cpu->cur_cycles += cycles;
	*cpu->icount -= cycles;
}

static inline uint32_t v33_parity8(uint32_t value)
{
	value &= 0xff;
	value ^= value >> 4;
	value ^= value >> 2;
	value ^= value >> 1;
	return (~value) & 1;
}

static inline uint32_t v33_mask(int bits)
{
	return bits >= 32 ? 0xffffffffu : (1u << bits) - 1;
}

static inline uint32_t v33_carry_add(uint32_t a, uint32_t b, uint32_t carry, int bits)
{
	return (uint32_t)(((uint64_t)a + b + carry) >> bits) & 1;
}

static inline uint32_t v33_overflow_add(uint32_t a, uint32_t b, uint32_t carry, int bits)
{
	const uint32_t result = (uint32_t)((uint64_t)a + b + carry) & v33_mask(bits);
	return (((a ^ result) & (b ^ result)) >> (bits - 1)) & 1;
}

static inline uint32_t v33_carry_sub(uint32_t a, uint32_t b, uint32_t carry, int bits)
{
	(void)bits;
	return (uint64_t)b + carry > a;
}

static inline uint32_t v33_overflow_sub(uint32_t a, uint32_t b, uint32_t carry, int bits)
{
	const uint32_t result = (uint32_t)(a - b - carry) & v33_mask(bits);
	return (((a ^ b) & (a ^ result)) >> (bits - 1)) & 1;
}

static inline uint32_t v33_sext(uint32_t value, int from)
{
	const uint32_t sign = 1u << (from - 1);
	value &= v33_mask(from);
	return (value ^ sign) - sign;
}

/* shift_rotate's loop: the value (low 'bits') and CY above it */
uint32_t v33_shift(int operation, int bits, uint32_t value, uint32_t count, uint32_t carry);
enum { V33_ROL, V33_ROR, V33_ROLC, V33_RORC, V33_SHL, V33_SHR, V33_SHRA };

/* the divisions (MAME's DIVUB, DIVB, DIVUW, DIVW): the quotient (low half) and the remainder; by 0: 0 */
uint32_t v33_divu8(uint32_t dividend, uint32_t divisor);
uint32_t v33_divu8_overflow(uint32_t dividend, uint32_t divisor);
uint32_t v33_div8(uint32_t dividend, uint32_t divisor);
uint32_t v33_div8_overflow(uint32_t dividend, uint32_t divisor);
uint32_t v33_divu16(uint32_t dividend, uint32_t divisor);
uint32_t v33_divu16_overflow(uint32_t dividend, uint32_t divisor);
uint32_t v33_div16(uint32_t dividend, uint32_t divisor);
uint32_t v33_div16_overflow(uint32_t dividend, uint32_t divisor);

#ifdef __cplusplus
}
#endif

#endif
