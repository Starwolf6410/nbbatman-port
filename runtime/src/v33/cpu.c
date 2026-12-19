/*
 * Name:        cpu.c
 * Description: the NEC V33 for the translated program (v33/cpu.h): MAME's execute loop, interrupts and prefetch
 *              queue (src/devices/cpu/nec/nec.cpp, the V33's paths), the buses, and the helpers the lift's IR calls
 *
 * license:BSD-3-Clause
 * copyright-holders: Bryan McPhail (MAME's NEC core, which this follows)
 */
#include "v33/cpu.h"

#ifdef V33_TRACE
void v33_trace(uint32_t address, int icount);
#endif

#include <stddef.h>

enum { PREFETCH_SIZE = 6, PREFETCH_CYCLES = 1 };

/* ---- the buses, as MAME's core takes them ---- */

uint8_t v33_read8(struct v33 *cpu, uint32_t address)
{
	return cpu->bus.read8(cpu->bus.host, address & 0xfffff);
}

uint16_t v33_read16(struct v33 *cpu, uint32_t address)
{
	/* read_mem_word: read_word_unaligned at the address translated (the V33's 20 bits, no extended addressing) */
	address &= 0xfffff;
	if (address & 1)
		return (uint16_t)(cpu->bus.read8(cpu->bus.host, address) | cpu->bus.read8(cpu->bus.host, address + 1) << 8);
	return cpu->bus.read16(cpu->bus.host, address);
}

void v33_write8(struct v33 *cpu, uint32_t address, uint8_t value)
{
	cpu->bus.write8(cpu->bus.host, address & 0xfffff, value);
}

void v33_write16(struct v33 *cpu, uint32_t address, uint16_t value)
{
	address &= 0xfffff;
	if (address & 1) {
		cpu->bus.write8(cpu->bus.host, address, (uint8_t)value);
		cpu->bus.write8(cpu->bus.host, address + 1, (uint8_t)(value >> 8));
	} else
		cpu->bus.write16(cpu->bus.host, address, value);
}

uint8_t v33_in8(struct v33 *cpu, uint16_t port)
{
	return cpu->bus.in8(cpu->bus.host, port);
}

uint16_t v33_in16(struct v33 *cpu, uint16_t port)
{
	if (!(port & 1))
		return cpu->bus.in16(cpu->bus.host, port);
	const uint8_t low = cpu->bus.in8(cpu->bus.host, port);
	return (uint16_t)(low | cpu->bus.in8(cpu->bus.host, (uint16_t)(port + 1)) << 8);
}

void v33_out8(struct v33 *cpu, uint16_t port, uint8_t value)
{
	cpu->bus.out8(cpu->bus.host, port, value);
}

void v33_out16(struct v33 *cpu, uint16_t port, uint16_t value)
{
	if (!(port & 1)) {
		cpu->bus.out16(cpu->bus.host, port, value);
		return;
	}
	cpu->bus.out8(cpu->bus.host, port, (uint8_t)value);
	cpu->bus.out8(cpu->bus.host, (uint16_t)(port + 1), (uint8_t)(value >> 8));
}

/* ---- the PSW and the stack ---- */

static uint16_t psw(const struct v33 *cpu)
{
	return (uint16_t)(0xf002 | cpu->f[V33_CY] | cpu->f[V33_P] << 2 | cpu->f[V33_AC] << 4 | cpu->f[V33_Z] << 6 |
	                  cpu->f[V33_S] << 7 | cpu->f[V33_T] << 8 | cpu->f[V33_I] << 9 | cpu->f[V33_D] << 10 |
	                  cpu->f[V33_OV] << 11);
}

static void push(struct v33 *cpu, uint16_t value)
{
	cpu->r[V33_SP] = (uint16_t)(cpu->r[V33_SP] - 2);
	v33_write16(cpu, ((uint32_t)cpu->r[V33_SS] << 4) + cpu->r[V33_SP], value);
}

/* nec_interrupt: i_pushf (its CLK too), T and I cleared, the vector (an external one acknowledged after the push),
   PS and IP pushed, the queue emptied; a REP instruction broken off is dropped (it starts again from its prefixes) */
static void enter(struct v33 *cpu, int vector, uint16_t return_ip)
{
	cpu->rep_pending = 0;
	push(cpu, psw(cpu));
	v33_clk(cpu, 3);
	cpu->f[V33_T] = cpu->f[V33_I] = 0;
	if (vector < 0)
		vector = cpu->bus.acknowledge(cpu->bus.host);
	const uint16_t offset = v33_read16(cpu, (uint32_t)vector * 4);
	const uint16_t segment = v33_read16(cpu, (uint32_t)vector * 4 + 2);
	push(cpu, cpu->r[V33_PS]);
	push(cpu, return_ip);
	cpu->prev_ip = cpu->ip = offset;
	cpu->r[V33_PS] = segment;
	cpu->prefetch_reset = 1;
}

void v33_interrupt(struct v33 *cpu, unsigned vector, uint16_t return_ip)
{
	enter(cpu, (int)vector, return_ip);
}

void v33_halt(struct v33 *cpu)
{
	cpu->halted = 1;
	*cpu->icount = 0;
}

/* ---- the loop ---- */

void v33_reset(struct v33 *cpu)
{
	/* device_reset: the registers cleared, PS 0xFFFF; MAME's lazy flags as Z, P clear (ZeroVal 1, ParityVal 1) */
	for (int n = 0; n < 12; n++)
		cpu->r[n] = 0;
	for (int n = 0; n < V33_FLAGS; n++)
		cpu->f[n] = 0;
	cpu->r[V33_PS] = 0xffff;
	cpu->ip = cpu->prev_ip = 0;
	cpu->pending_irq = cpu->nmi_state = cpu->irq_state = 0;
	cpu->halted = 0;
	cpu->rep_pending = cpu->resuming = 0;
	cpu->prefetch_reset = 1;
}

void v33_set_irq_line(struct v33 *cpu, int state)
{
	cpu->irq_state = (uint8_t)state;
	if (!state)
		cpu->pending_irq &= (uint8_t)~V33_INT_IRQ;
	else {
		cpu->pending_irq |= V33_INT_IRQ;
		cpu->halted = 0;
	}
}

void v33_set_nmi_line(struct v33 *cpu, int state)
{
	if (cpu->nmi_state == state)
		return;
	cpu->nmi_state = (uint8_t)state;
	if (state) {
		cpu->pending_irq |= V33_NMI_IRQ;
		cpu->halted = 0;
	}
}

static void external_interrupt(struct v33 *cpu)
{
	if (cpu->pending_irq & V33_NMI_IRQ) {
		enter(cpu, 2, cpu->ip);
		cpu->pending_irq &= (uint8_t)~V33_NMI_IRQ;
	} else if (cpu->pending_irq) {
		enter(cpu, -1, cpu->ip);
		cpu->irq_state = 0;
		cpu->pending_irq &= (uint8_t)~V33_INT_IRQ;
	}
}

static void do_prefetch(struct v33 *cpu)
{
	while (cpu->prefetch_count < 0) {
		cpu->prefetch_count++;
		if (cpu->cur_cycles > PREFETCH_CYCLES)
			cpu->cur_cycles -= PREFETCH_CYCLES;
		else
			*cpu->icount -= PREFETCH_CYCLES;
	}
	if (cpu->prefetch_reset) {
		cpu->prefetch_count = 0;
		cpu->prefetch_reset = 0;
		return;
	}
	while (cpu->cur_cycles >= PREFETCH_CYCLES && cpu->prefetch_count < PREFETCH_SIZE) {
		cpu->cur_cycles -= PREFETCH_CYCLES;
		cpu->prefetch_count++;
	}
}

static int run_one(struct v33 *cpu)
{
	if (cpu->bus.executing)
		cpu->bus.executing(cpu->bus.host, ((uint32_t)cpu->r[V33_PS] << 4) + cpu->ip);
	cpu->cur_cycles = 0;
	const v33_instruction instruction = v33_program_find(cpu->r[V33_PS], cpu->ip);
	if (instruction == NULL) {
		cpu->bus.unknown(cpu->bus.host, cpu->r[V33_PS], cpu->ip);
		*cpu->icount = 0;
		return 0;
	}
	cpu->resuming = cpu->rep_pending;
	cpu->rep_pending = 0;
	instruction(cpu);
	do_prefetch(cpu);
	return 1;
}

void v33_execute(struct v33 *cpu)
{
	if (cpu->halted) {
		*cpu->icount = 0;
		return;
	}
	while (*cpu->icount > 0) {
		cpu->prev_ip = cpu->ip;
		if (cpu->pending_irq && cpu->no_interrupt == 0) {
			if (cpu->pending_irq & V33_NMI_IRQ)
				external_interrupt(cpu);
			else if (cpu->f[V33_I])
				external_interrupt(cpu);
		}
		if (cpu->no_interrupt)
			cpu->no_interrupt--;
		if (!cpu->block_timing) {
			if (!run_one(cpu))
				return;
			continue;
		}
		/* the decompiled C's timing: a whole block, its reads and writes at the time it starts, its cycles
		   (MAME's, with the queue) charged where it ends, whatever the time left. The instructions count their
		   cycles aside: the board sees the block's start for every read and write of the block (a segment
		   prefix's cycles or a read's before a write too), and what it does to the count meanwhile
		   (abort_timeslice, where a write needs the other devices to catch up) stands */
		int *const icount = cpu->icount;
		int used = 0, ran = 1;
#ifdef V33_TRACE
		v33_trace(((uint32_t)cpu->r[V33_PS] << 4) + cpu->ip, *icount);
#endif
		for (;;) {
			const int flags = v33_program_flags(cpu->r[V33_PS], cpu->ip);
			int counted = *icount;
			const int at = counted;
			cpu->icount = &counted;
			ran = run_one(cpu);
			cpu->icount = icount;
			used += at - counted;
			if (!ran)
				break;
			if (cpu->halted || (flags & V33_ENDS) || (v33_program_flags(cpu->r[V33_PS], cpu->ip) & V33_LEADER))
				break;
			if (cpu->no_interrupt)
				cpu->no_interrupt--;
		}
		*icount -= used;
		if (cpu->halted || !ran)
			*icount = 0;
		if (!ran)
			return;
	}
}

/* ---- the helpers ---- */

enum bcd_string { BCD_ADD, BCD_SUB, BCD_CMP };

/* MAME's ADD4S, SUB4S and CMP4S: (CL + 1) / 2 bytes of packed BCD, the lowest first; Z (bit 0, every byte of
   the result 0) and CY (bit 1, the last carry or borrow) */
static uint8_t bcd_string(enum bcd_string operation, struct v33 *cpu, uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base, uint32_t destination)
{
	unsigned nonzero = 0, carry = 0;
	for (uint32_t n = 0; n < count; n++) {
		const unsigned a = v33_read8(cpu, source_base + source), b = v33_read8(cpu, destination_base + destination);
		const int s = (int)((a >> 4) * 10 + (a & 15)), d = (int)((b >> 4) * 10 + (b & 15));
		int total;
		if (operation == BCD_ADD) {
			total = s + d + (int)carry;
			carry = total > 99;
			total %= 100;
		} else {
			total = d - (s + (int)carry);
			carry = total < 0;
			if (carry)
				total += 100;
		}
		const uint8_t digits = (uint8_t)((total / 10) << 4 | total % 10);
		if (operation != BCD_CMP)
			v33_write8(cpu, destination_base + destination, digits);
		nonzero |= digits;
		source++;
		destination++;
	}
	return (nonzero ? 0 : 1) | carry << 1;
}

uint8_t v33_add4s(struct v33 *cpu, uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base, uint32_t destination)
{
	return bcd_string(BCD_ADD, cpu, count, source_base, source, destination_base, destination);
}

uint8_t v33_sub4s(struct v33 *cpu, uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base, uint32_t destination)
{
	return bcd_string(BCD_SUB, cpu, count, source_base, source, destination_base, destination);
}

uint8_t v33_cmp4s(struct v33 *cpu, uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base, uint32_t destination)
{
	return bcd_string(BCD_CMP, cpu, count, source_base, source, destination_base, destination);
}
