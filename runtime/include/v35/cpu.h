/*
 * Name:        cpu.h
 * Description: the NEC V35 (the sound CPU) for the translated sound program: its state, its buses, its interrupt
 *              controller and special function registers, and the loop that runs the program's instructions with
 *              MAME's timing (its interrupts, its prefetch queue, its REP instructions broken off at the end of a
 *              time slice)
 *
 * license:BSD-3-Clause
 * The loop, the interrupts and the registers are MAME's (src/devices/cpu/nec/v25.cpp and v25sfr.cpp, copyright-
 * holders Bryan McPhail, Alex W. Jackson), the paths this board's program takes; its instructions are C that
 * tools/v33/translate.py --chip v35 writes from the lift (tools/v33/lift.py, v35_chip()).
 *
 * The registers are the lift's: r[0-7] AW CW DW BW SP BP IX IY, r[8-11] DS1 PS SS DS0, in register bank 7 (where
 * the reset leaves them: the program never switches banks); the flags one byte each, the lift's order. Memory and
 * the ports are the host's (struct v35_bus), but for the V35's own page at IDB (0xFFE00-0xFFFFF after the reset):
 * its special function registers at 0x1xx, and with RAMEN its internal RAM at 0x0xx, whose bank 7 is the
 * registers. What MAME's core has and this program never uses (the timers, the serial ports, DMA, macro service,
 * the register banks' switching, HALT and STOP) is reported to the host (failed) rather than run.
 */
#ifndef NBBATMAN_V35_CPU_H
#define NBBATMAN_V35_CPU_H

#include <stdint.h>

#include "v33/helpers.h"

#ifdef __cplusplus
extern "C" {
#endif

enum { V35_AW, V35_CW, V35_DW, V35_BW, V35_SP, V35_BP, V35_IX, V35_IY, V35_DS1, V35_PS, V35_SS, V35_DS0 };
enum { V35_CY, V35_P, V35_AC, V35_Z, V35_S, V35_OV, V35_D, V35_I, V35_T, V35_IBRK, V35_F0, V35_F1, V35_MF,
       V35_FLAGS };

/* MAME's interrupt sources (v25priv.ipp) */
enum {
	V35_INT_IRQ = 1, V35_NMI_IRQ = 1 << 1, V35_INTTU0 = 1 << 2, V35_INTTU1 = 1 << 3, V35_INTTU2 = 1 << 4,
	V35_INTD0 = 1 << 5, V35_INTD1 = 1 << 6, V35_INTP0 = 1 << 7, V35_INTP1 = 1 << 8, V35_INTP2 = 1 << 9,
	V35_INTSER0 = 1 << 10, V35_INTSR0 = 1 << 11, V35_INTST0 = 1 << 12, V35_INTSER1 = 1 << 13,
	V35_INTSR1 = 1 << 14, V35_INTST1 = 1 << 15, V35_INTTB = 1 << 16
};

struct v35;

struct v35_bus {
	void *host;
	uint8_t (*read8)(void *host, uint32_t address);
	uint16_t (*read16)(void *host, uint32_t address);           /* an even address */
	void (*write8)(void *host, uint32_t address, uint8_t value);
	void (*write16)(void *host, uint32_t address, uint16_t value);
	uint8_t (*in8)(void *host, uint16_t port);
	void (*out8)(void *host, uint16_t port, uint8_t value);
	int (*acknowledge)(void *host);                             /* INT's vector (never on this board) */
	/* PRC written: the clock's divider (PCK: 2, 4 or 8) and the time base's period (2^TB of its clocks) */
	void (*clock_changed)(void *host, int pck, int tb);
	void (*executing)(void *host, uint32_t address);            /* before each instruction (may be null) */
	void (*unknown)(void *host, uint16_t ps, uint16_t ip);      /* no translated instruction there */
	void (*failed)(void *host, const char *what, uint32_t address);
};

typedef void (*v35_instruction)(struct v35 *);

struct v35 {
	uint16_t r[12];
	uint8_t f[V35_FLAGS];
	uint16_t ip, prev_ip;
	/* MAME's time: the scheduler's count of cycles left (the device's), the instruction's own */
	int *icount;
	int cur_cycles;
	int32_t prefetch_count;
	uint8_t prefetch_reset;
	/* the interrupt controller (MAME's) */
	uint32_t pending_irq, unmasked_irq, macro_service, bankswitch_irq;
	uint8_t priority_inttu, priority_intd, priority_intp, priority_ints0, priority_ints1;
	uint8_t ispr, irqs, intm;
	uint8_t irq_state, nmi_state, intp_state[3], no_interrupt, halted;
	/* the special function registers the program writes, and the internal RAM (but its bank 7: the registers) */
	uint8_t ramen, tb, pck, rfm, pmc1;
	uint16_t wtc;
	uint32_t idb;
	uint8_t internal_ram[0x100];
	/* a REP instruction broken off: it goes on, from PS:IP, when the loop comes back to it */
	uint8_t rep_pending, resuming;
	/* the decompiled C's timing (m92ref_s --timing blocks), as the V33's (v33/cpu.h): the program's blocks
	   (v35_program_flags) run whole, their reads and writes at the time the block starts, their cycles charged
	   where it ends; interrupts and the board's events only between blocks, and between the passes of a REP
	   instruction */
	uint8_t block_timing;
	struct v35_bus bus;
};

/* the program's: its instructions by PS:IP (translate.py --chip v35's v35_program.c) */
v35_instruction v35_program_find(uint16_t ps, uint16_t ip);
/* V35_LEADER: a block starts there; V35_ENDS: the instruction ends its block */
enum { V35_LEADER = 1, V35_ENDS = 2 };
int v35_program_flags(uint16_t ps, uint16_t ip);

void v35_reset(struct v35 *cpu);
/* the lines: 0 (INT), NMI, and INTP0-2 (MAME's NEC_INPUT_LINE_INTP0 + n): a rising edge makes it pending */
void v35_set_irq_line(struct v35 *cpu, int state);
void v35_set_nmi_line(struct v35 *cpu, int state);
void v35_set_intp_line(struct v35 *cpu, int n, int state);
/* an interrupt source's request from the host (the time base's: MAME's timer) */
void v35_request(struct v35 *cpu, uint32_t source);
/* runs while *icount > 0, as MAME's execute_run */
void v35_execute(struct v35 *cpu);
/* the interrupt the controller takes now (MAME's external_int: the source's request cleared, in service in ISPR):
   its vector, -1 for INT (the host's acknowledge gives the vector), -2 for none */
int v35_select_interrupt(struct v35 *cpu);

/* ---- what the translated instructions call ---- */

uint8_t v35_read8(struct v35 *cpu, uint32_t address);
uint16_t v35_read16(struct v35 *cpu, uint32_t address);
void v35_write8(struct v35 *cpu, uint32_t address, uint8_t value);
void v35_write16(struct v35 *cpu, uint32_t address, uint16_t value);
uint8_t v35_in8(struct v35 *cpu, uint16_t port);
uint16_t v35_in16(struct v35 *cpu, uint16_t port);
void v35_out8(struct v35 *cpu, uint16_t port, uint8_t value);
void v35_out16(struct v35 *cpu, uint16_t port, uint16_t value);
/* the CPU's own interrupt (BRK, BRKV, the divide error; and the controller's, -1 for INT): the PSW, PS and
   'return_ip' pushed, the vector's handler */
void v35_interrupt(struct v35 *cpu, int vector, uint16_t return_ip);
void v35_halt(struct v35 *cpu);
/* FINT: the interrupt in service at the highest priority ends */
void v35_fint(struct v35 *cpu);
uint8_t v35_add4s(struct v35 *cpu, uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base,
                  uint32_t destination);
uint8_t v35_sub4s(struct v35 *cpu, uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base,
                  uint32_t destination);
uint8_t v35_cmp4s(struct v35 *cpu, uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base,
                  uint32_t destination);

static inline void v35_clk(struct v35 *cpu, int cycles)
{
	cpu->cur_cycles += cycles;
	*cpu->icount -= cycles;
}

#ifdef __cplusplus
}
#endif

#endif
