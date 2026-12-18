/*
 * Name:        cpu.c
 * Description: the NEC V33 for the translated program (v33/cpu.h): MAME's execute loop, interrupts and prefetch
 *              queue (src/devices/cpu/nec/nec.cpp, the V33's paths), the buses, and the helpers the lift's IR calls
 *
 * license:BSD-3-Clause
 * copyright-holders: Bryan McPhail (MAME's NEC core, which this follows)
 */
#include "v33/cpu.h"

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
		   (MAME's, with the queue) charged where it ends, whatever the time left */
		const int start = *cpu->icount;
		int used = 0;
		for (;;) {
			const int flags = v33_program_flags(cpu->r[V33_PS], cpu->ip);
			*cpu->icount = start;
			if (!run_one(cpu))
				return;
			used += start - *cpu->icount;
			*cpu->icount = start - used;
			if (cpu->halted || (flags & V33_ENDS) || (v33_program_flags(cpu->r[V33_PS], cpu->ip) & V33_LEADER))
				break;
			if (cpu->no_interrupt)
				cpu->no_interrupt--;
		}
	}
}

/* ---- the helpers ---- */

uint32_t v33_shift(int operation, int bits, uint32_t value, uint32_t count, uint32_t carry)
{
	const uint32_t sign = 1u << (bits - 1), mask = v33_mask(bits);
	for (uint32_t n = 0; n < count; n++) {
		uint32_t old = carry;
		switch (operation) {
		case V33_ROL: carry = (value & sign) ? 1 : 0; value = (value << 1) | carry; break;
		case V33_ROR: carry = value & 1; value = (value >> 1) | (carry ? sign : 0); break;
		case V33_ROLC: carry = (value & sign) ? 1 : 0; value = (value << 1) | old; break;
		case V33_RORC: carry = value & 1; value = (value >> 1) | (old ? sign : 0); break;
		case V33_SHL: carry = (value & sign) ? 1 : 0; value <<= 1; break;
		case V33_SHR: carry = value & 1; value >>= 1; break;
		default: carry = value & 1; value = (value >> 1) | (value & sign); break;
		}
		value &= mask;
	}
	return value | carry << bits;
}

uint32_t v33_divu8(uint32_t dividend, uint32_t divisor)
{
	if (!divisor)
		return 0;
	return ((dividend % divisor) & 0xff) << 8 | ((dividend / divisor) & 0xff);
}

uint32_t v33_divu8_overflow(uint32_t dividend, uint32_t divisor)
{
	return divisor && dividend / divisor > 0xff;
}

uint32_t v33_div8(uint32_t dividend, uint32_t divisor)
{
	const int32_t a = (int16_t)dividend, b = (int8_t)divisor;
	if (!b)
		return 0;
	return (uint32_t)((a % b) & 0xff) << 8 | (uint32_t)((a / b) & 0xff);
}

uint32_t v33_div8_overflow(uint32_t dividend, uint32_t divisor)
{
	const int32_t a = (int16_t)dividend, b = (int8_t)divisor;
	if (!b)
		return 0;
	const int32_t quotient = a / b;
	return quotient > 0x7f || quotient < -0x7f;
}

uint32_t v33_divu16(uint32_t dividend, uint32_t divisor)
{
	if (!divisor)
		return 0;
	return ((dividend % divisor) & 0xffff) << 16 | ((dividend / divisor) & 0xffff);
}

uint32_t v33_divu16_overflow(uint32_t dividend, uint32_t divisor)
{
	return divisor && dividend / divisor > 0xffff;
}

uint32_t v33_div16(uint32_t dividend, uint32_t divisor)
{
	const int64_t a = (int32_t)dividend, b = (int16_t)divisor;
	if (!b)
		return 0;
	return (uint32_t)((a % b) & 0xffff) << 16 | (uint32_t)((a / b) & 0xffff);
}

uint32_t v33_div16_overflow(uint32_t dividend, uint32_t divisor)
{
	const int64_t a = (int32_t)dividend, b = (int16_t)divisor;
	if (!b)
		return 0;
	const int32_t quotient = (int32_t)(uint32_t)(a / b);     /* int64 to MAME's int32_t result */
	return quotient > 0x7fff || quotient < -0x7fff;
}

uint8_t v33_add4s(struct v33 *cpu, uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base,
                  uint32_t destination)
{
	unsigned nonzero = 0, carry = 0;
	for (uint32_t n = 0; n < count; n++) {
		const unsigned a = v33_read8(cpu, source_base + source);
		const unsigned b = v33_read8(cpu, destination_base + destination);
		unsigned total = (a >> 4) * 10 + (a & 15) + (b >> 4) * 10 + (b & 15) + carry;
		carry = total > 99;
		total %= 100;
		const uint8_t digits = (uint8_t)((total / 10) << 4 | total % 10);
		v33_write8(cpu, destination_base + destination, digits);
		nonzero |= digits;
		source++;
		destination++;
	}
	return (uint8_t)((nonzero ? 0 : 1) | carry << 1);
}
