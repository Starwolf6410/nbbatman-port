/*
 * Name:        cpu.c
 * Description: the NEC V35 for the translated sound program (v35/cpu.h): MAME's execute loop, interrupt controller,
 *              prefetch queue and own page (src/devices/cpu/nec/v25.cpp and v25sfr.cpp, the paths this program
 *              takes), the buses, and the helpers the lift's IR calls
 *
 * license:BSD-3-Clause
 * copyright-holders: Bryan McPhail, Alex W. Jackson (MAME's V25/V35 core, which this follows)
 */
#include "v35/cpu.h"

#include <stddef.h>

enum { PREFETCH_SIZE = 6, PREFETCH_CYCLES = 2, BANK = 7 };

/* the registers' words in a bank of the internal RAM (MAME's WREGS and SREGS, v25priv.ipp), by the lift's index */
static const uint8_t REGISTER_OFFSET[12] = { 0x1e, 0x1c, 0x1a, 0x18, 0x16, 0x14, 0x12, 0x10, 0x0e, 0x0c, 0x0a, 0x08 };

static void fail(struct v35 *cpu, const char *what, uint32_t address)
{
	if (cpu->bus.failed)
		cpu->bus.failed(cpu->bus.host, what, address);
}

/* ---- the PSW and the stack ---- */

static uint16_t psw(const struct v35 *cpu)
{
	const uint8_t *f = cpu->f;
	return (uint16_t)(f[V35_CY] | f[V35_IBRK] << 1 | f[V35_P] << 2 | f[V35_F0] << 3 | f[V35_AC] << 4 |
	                  f[V35_F1] << 5 | f[V35_Z] << 6 | f[V35_S] << 7 | f[V35_T] << 8 | f[V35_I] << 9 |
	                  f[V35_D] << 10 | f[V35_OV] << 11 | BANK << 12 | f[V35_MF] << 15);
}

/* ---- the V35's own page: the internal RAM (bank 7 the registers) and the special function registers ---- */

static int internal(const struct v35 *cpu, uint32_t address)
{
	return ((address & 0xffe00) == cpu->idb && (cpu->ramen || (address & 0x100))) || address == 0xfffff;
}

static uint8_t read_irqcontrol(const struct v35 *cpu, uint32_t source, uint8_t priority)
{
	return (uint8_t)(((cpu->pending_irq & source) ? 0x80 : 0) | ((cpu->unmasked_irq & source) ? 0 : 0x40) |
	                 ((cpu->macro_service & source) ? 0x20 : 0) | ((cpu->bankswitch_irq & source) ? 0x10 : 0) |
	                 priority);
}

static void write_irqcontrol(struct v35 *cpu, uint32_t source, uint8_t value)
{
	if (value & 0x80)
		cpu->pending_irq |= source;
	else
		cpu->pending_irq &= ~source;
	if (value & 0x40)
		cpu->unmasked_irq &= ~source;
	else
		cpu->unmasked_irq |= source;
	if (value & 0x30)
		fail(cpu, "macro service or register bank switching asked of the interrupt controller", source);
}

static uint8_t internal_read8(struct v35 *cpu, uint32_t address)
{
	const unsigned offset = address & 0x1ff;
	if (offset < 0x100) {
		if (offset >= BANK * 0x20)
			for (int n = 0; n < 12; n++)
				if ((offset & 0x1e) == REGISTER_OFFSET[n] + 0u)
					return (uint8_t)(cpu->r[n] >> ((offset & 1) * 8));
		return cpu->internal_ram[offset];
	}
	switch (offset) {
	case 0x144: return cpu->intm;
	case 0x14c: return read_irqcontrol(cpu, V35_INTP0, cpu->priority_intp);
	case 0x14d: return read_irqcontrol(cpu, V35_INTP1, 7);
	case 0x14e: return read_irqcontrol(cpu, V35_INTP2, 7);
	case 0x1e1: return cpu->rfm;
	case 0x1e8: return (uint8_t)cpu->wtc;
	case 0x1e9: return (uint8_t)(cpu->wtc >> 8);
	case 0x1ea: return (uint8_t)(cpu->f[V35_F0] << 3 | cpu->f[V35_F1] << 5);
	case 0x1eb: {
		uint8_t value = cpu->ramen ? 0x40 : 0;
		value |= cpu->tb == 13 ? 0x04 : cpu->tb == 16 ? 0x08 : cpu->tb == 20 ? 0x0c : 0;
		value |= cpu->pck == 4 ? 0x01 : cpu->pck == 8 ? 0x02 : 0;
		return value;
	}
	case 0x1ec: return read_irqcontrol(cpu, V35_INTTB, 7);
	case 0x1ef: return cpu->irqs;
	case 0x1fc: return cpu->ispr;
	case 0x1ff: return (uint8_t)(cpu->idb >> 12);
	}
	fail(cpu, "a read of a special function register the runtime does not have", address);
	return 0;
}

static void internal_write8(struct v35 *cpu, uint32_t address, uint8_t value)
{
	const unsigned offset = address & 0x1ff;
	if (offset < 0x100) {
		if (offset >= BANK * 0x20)
			for (int n = 0; n < 12; n++)
				if ((offset & 0x1e) == REGISTER_OFFSET[n] + 0u) {
					const unsigned shift = (offset & 1) * 8;
					cpu->r[n] = (uint16_t)((cpu->r[n] & ~(0xff << shift)) | value << shift);
					return;
				}
		cpu->internal_ram[offset] = value;
		return;
	}
	switch (offset) {
	case 0x10a: cpu->pmc1 = value; return;                     /* (MAME only logs it) */
	case 0x144: cpu->intm = value & 0x55; return;
	case 0x14c: write_irqcontrol(cpu, V35_INTP0, value); cpu->priority_intp = value & 7; return;
	case 0x14d: write_irqcontrol(cpu, V35_INTP1, value); return;
	case 0x14e: write_irqcontrol(cpu, V35_INTP2, value); return;
	case 0x1e1: cpu->rfm = value; return;
	case 0x1e8: cpu->wtc = (uint16_t)((cpu->wtc & 0xff00) | value); return;
	case 0x1e9: cpu->wtc = (uint16_t)((cpu->wtc & 0x00ff) | value << 8); return;
	case 0x1ea: cpu->f[V35_F0] = (value >> 3) & 1; cpu->f[V35_F1] = (value >> 5) & 1; return;
	case 0x1eb: {
		static const uint8_t timebases[4] = { 10, 13, 16, 20 }, clocks[4] = { 2, 4, 8, 8 };
		cpu->ramen = (value & 0x40) != 0;
		cpu->tb = timebases[(value & 0x0c) >> 2];
		cpu->pck = clocks[value & 3];
		if (cpu->bus.clock_changed)
			cpu->bus.clock_changed(cpu->bus.host, cpu->pck, cpu->tb);
		return;
	}
	case 0x1ec: write_irqcontrol(cpu, V35_INTTB, value & 0xc0); return;
	case 0x1ff: cpu->idb = (uint32_t)value << 12 | 0xe00; return;
	}
	fail(cpu, "a write of a special function register the runtime does not have", address);
}

/* ---- the buses, as MAME's core takes them (v25_read_byte and the rest) ---- */

uint8_t v35_read8(struct v35 *cpu, uint32_t address)
{
	address &= 0xfffff;
	if (internal(cpu, address))
		return internal_read8(cpu, address);
	return cpu->bus.read8(cpu->bus.host, address);
}

uint16_t v35_read16(struct v35 *cpu, uint32_t address)
{
	address &= 0xfffff;
	if (address & 1)
		return (uint16_t)(v35_read8(cpu, address) | v35_read8(cpu, address + 1) << 8);
	if (address == 0xffffe)
		return (uint16_t)(cpu->bus.read8(cpu->bus.host, address) | internal_read8(cpu, 0x1ff) << 8);
	if (internal(cpu, address))
		return (uint16_t)(internal_read8(cpu, address) | internal_read8(cpu, address + 1) << 8);
	return cpu->bus.read16(cpu->bus.host, address);
}

void v35_write8(struct v35 *cpu, uint32_t address, uint8_t value)
{
	address &= 0xfffff;
	if (internal(cpu, address))
		internal_write8(cpu, address, value);
	else
		cpu->bus.write8(cpu->bus.host, address, value);
}

void v35_write16(struct v35 *cpu, uint32_t address, uint16_t value)
{
	address &= 0xfffff;
	if (address & 1) {
		v35_write8(cpu, address, (uint8_t)value);
		v35_write8(cpu, address + 1, (uint8_t)(value >> 8));
	} else if (address == 0xffffe) {
		cpu->bus.write8(cpu->bus.host, address, (uint8_t)value);
		internal_write8(cpu, 0x1ff, (uint8_t)(value >> 8));
	} else if (internal(cpu, address)) {
		internal_write8(cpu, address, (uint8_t)value);
		internal_write8(cpu, address + 1, (uint8_t)(value >> 8));
	} else
		cpu->bus.write16(cpu->bus.host, address, value);
}

uint8_t v35_in8(struct v35 *cpu, uint16_t port)
{
	return cpu->bus.in8(cpu->bus.host, port);
}

uint16_t v35_in16(struct v35 *cpu, uint16_t port)
{
	fail(cpu, "a word read of a port (no port on the sound program's board)", port);
	return (uint16_t)(v35_in8(cpu, port) | v35_in8(cpu, (uint16_t)(port + 1)) << 8);
}

void v35_out8(struct v35 *cpu, uint16_t port, uint8_t value)
{
	cpu->bus.out8(cpu->bus.host, port, value);
}

void v35_out16(struct v35 *cpu, uint16_t port, uint16_t value)
{
	fail(cpu, "a word write of a port (no port on the sound program's board)", port);
	v35_out8(cpu, port, (uint8_t)value);
	v35_out8(cpu, (uint16_t)(port + 1), (uint8_t)(value >> 8));
}

static void push(struct v35 *cpu, uint16_t value)
{
	cpu->r[V35_SP] = (uint16_t)(cpu->r[V35_SP] - 2);
	v35_write16(cpu, ((uint32_t)cpu->r[V35_SS] << 4) + cpu->r[V35_SP], value);
}

/* ---- the interrupts ---- */

/* nec_interrupt: i_pushf (its CLK too), T and I cleared, MF as the reset left it (0: the opcodes decrypted), the
   vector (INT's acknowledged after the push), PS and IP pushed, the queue emptied; a REP instruction broken off
   is dropped (it starts again from its prefixes) */
static void enter(struct v35 *cpu, int vector, uint16_t return_ip)
{
	cpu->rep_pending = 0;
	push(cpu, psw(cpu));
	v35_clk(cpu, 8);
	cpu->f[V35_T] = cpu->f[V35_I] = 0;
	cpu->f[V35_MF] = 0;
	if (vector < 0)
		vector = cpu->bus.acknowledge(cpu->bus.host);
	const uint16_t offset = v35_read16(cpu, (uint32_t)vector * 4);
	const uint16_t segment = v35_read16(cpu, (uint32_t)vector * 4 + 2);
	push(cpu, cpu->r[V35_PS]);
	push(cpu, return_ip);
	cpu->prev_ip = cpu->ip = offset;
	cpu->r[V35_PS] = segment;
	cpu->prefetch_reset = 1;
}

void v35_interrupt(struct v35 *cpu, unsigned vector, uint16_t return_ip)
{
	enter(cpu, (int)vector, return_ip);
}

void v35_halt(struct v35 *cpu)
{
	fail(cpu, "HALT (the sound program has none)", ((uint32_t)cpu->r[V35_PS] << 4) + cpu->ip);
	cpu->halted = 1;
	*cpu->icount = 0;
}

void v35_fint(struct v35 *cpu)
{
	for (unsigned bit = 1; bit < 0x100; bit <<= 1)
		if (cpu->ispr & bit) {
			cpu->ispr &= (uint8_t)~bit;
			break;
		}
}

void v35_request(struct v35 *cpu, uint32_t source)
{
	cpu->pending_irq |= source;
}

void v35_set_irq_line(struct v35 *cpu, int state)
{
	cpu->irq_state = (uint8_t)state;
	if (!state)
		cpu->pending_irq &= ~(uint32_t)V35_INT_IRQ;
	else {
		cpu->pending_irq |= V35_INT_IRQ;
		cpu->halted = 0;
	}
}

void v35_set_nmi_line(struct v35 *cpu, int state)
{
	if (cpu->nmi_state == state)
		return;
	cpu->nmi_state = (uint8_t)state;
	if (state) {
		cpu->pending_irq |= V35_NMI_IRQ;
		cpu->halted = 0;
	}
}

void v35_set_intp_line(struct v35 *cpu, int n, int state)
{
	if (cpu->intp_state[n] == state)
		return;
	cpu->intp_state[n] = (uint8_t)state;
	if (state)
		cpu->pending_irq |= (uint32_t)V35_INTP0 << n;
}

/* external_int: NMI first; then by priority (0 the highest), each group's sources in order, none at or below a
   level in service; the source taken is in service (ISPR) until FINT */
static void external_interrupt(struct v35 *cpu)
{
	static const struct { uint32_t source; uint8_t vector; } GROUPS[5][3] = {
		{ { V35_INTTU0, 28 }, { V35_INTTU1, 29 }, { V35_INTTU2, 30 } },
		{ { V35_INTD0, 20 }, { V35_INTD1, 21 }, { 0, 0 } },
		{ { V35_INTP0, 24 }, { V35_INTP1, 25 }, { V35_INTP2, 26 } },
		{ { V35_INTSER0, 12 }, { V35_INTSR0, 13 }, { V35_INTST0, 14 } },
		{ { V35_INTSER1, 16 }, { V35_INTSR1, 17 }, { V35_INTST1, 18 } },
	};
	const uint32_t sources = V35_INTTU0 | V35_INTTU1 | V35_INTTU2 | V35_INTD0 | V35_INTD1 | V35_INTP0 | V35_INTP1 |
	                         V35_INTP2 | V35_INTSER0 | V35_INTSR0 | V35_INTST0 | V35_INTSER1 | V35_INTSR1 |
	                         V35_INTST1 | V35_INTTB;
	const uint32_t pending = cpu->pending_irq & cpu->unmasked_irq;
	if (pending & V35_NMI_IRQ) {
		enter(cpu, 2, cpu->ip);
		cpu->pending_irq &= ~(uint32_t)V35_NMI_IRQ;
		return;
	}
	if (pending & sources) {
		const uint8_t priorities[5] = { cpu->priority_inttu, cpu->priority_intd, cpu->priority_intp,
		                                cpu->priority_ints0, cpu->priority_ints1 };
		int level = -1;
		uint32_t source = 0;
		uint8_t vector = 0;
		while (++level < 8 && !source) {
			if (cpu->ispr & (1 << level))
				break;
			for (int group = 0; group < 5 && !source; group++)
				if (priorities[group] == level)
					for (int n = 0; n < 3; n++)
						if (GROUPS[group][n].source & pending) {
							source = GROUPS[group][n].source;
							vector = GROUPS[group][n].vector;
							break;
						}
			if (!source && level == 7 && (pending & V35_INTTB)) {
				source = V35_INTTB;
				vector = 31;
			}
		}
		if (source) {
			level--;            /* (the loop's increment went past the level it found the source at) */
			cpu->pending_irq &= ~source;
			if (cpu->macro_service & source)
				fail(cpu, "macro service (MAME's: unhandled)", source);
			else {
				cpu->irqs = vector;
				cpu->ispr |= (uint8_t)(1 << level);
				if (cpu->bankswitch_irq & source)
					fail(cpu, "a register bank switch on an interrupt", source);
				enter(cpu, vector, cpu->ip);
			}
		}
		return;
	}
	if (pending & V35_INT_IRQ) {
		enter(cpu, -1, cpu->ip);
		cpu->irq_state = 0;
		cpu->pending_irq &= ~(uint32_t)V35_INT_IRQ;
	}
}

/* ---- the loop ---- */

void v35_reset(struct v35 *cpu)
{
	/* device_reset: register bank 7, PS 0xFFFF, SS DS0 DS1 0 (the bank's other registers as they were: 0 from
	   the start); IBRK set, MF clear (Irem's table); MAME's lazy flags as Z, P clear */
	for (int n = 0; n < 12; n++)
		cpu->r[n] = 0;
	for (int n = 0; n < V35_FLAGS; n++)
		cpu->f[n] = 0;
	cpu->f[V35_IBRK] = 1;
	cpu->r[V35_PS] = 0xffff;
	cpu->ip = cpu->prev_ip = 0;
	cpu->pending_irq = 0;
	cpu->unmasked_irq = V35_INT_IRQ | V35_NMI_IRQ;
	cpu->macro_service = cpu->bankswitch_irq = 0;
	cpu->priority_inttu = cpu->priority_intd = cpu->priority_intp = cpu->priority_ints0 = cpu->priority_ints1 = 7;
	cpu->ispr = cpu->irqs = cpu->intm = 0;
	cpu->irq_state = cpu->nmi_state = 0;
	cpu->intp_state[0] = cpu->intp_state[1] = cpu->intp_state[2] = 0;
	cpu->no_interrupt = cpu->halted = 0;
	cpu->ramen = 1;
	cpu->tb = 20;
	cpu->pck = 8;
	cpu->rfm = 0xfc;
	cpu->wtc = 0xffff;
	cpu->idb = 0xffe00;
	cpu->pmc1 = 0;
	cpu->rep_pending = cpu->resuming = 0;
	cpu->prefetch_count = 0;
	cpu->prefetch_reset = 1;
	/* (the host's clock and time base as its reset leaves them: PCK 8, 2^20; only a write of PRC reports them) */
}

static void do_prefetch(struct v35 *cpu)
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

static int run_one(struct v35 *cpu)
{
	if (cpu->bus.executing)
		cpu->bus.executing(cpu->bus.host, ((uint32_t)cpu->r[V35_PS] << 4) + cpu->ip);
	cpu->cur_cycles = 0;
	const v35_instruction instruction = v35_program_find(cpu->r[V35_PS], cpu->ip);
	if (instruction == NULL) {
		cpu->bus.unknown(cpu->bus.host, cpu->r[V35_PS], cpu->ip);
		*cpu->icount = 0;
		return 0;
	}
	cpu->resuming = cpu->rep_pending;
	cpu->rep_pending = 0;
	instruction(cpu);
	do_prefetch(cpu);
	return 1;
}

void v35_execute(struct v35 *cpu)
{
	if (cpu->halted) {
		*cpu->icount = 0;
		return;
	}
	while (*cpu->icount > 0) {
		cpu->prev_ip = cpu->ip;
		if (cpu->no_interrupt == 0 && (cpu->pending_irq & cpu->unmasked_irq)) {
			if (cpu->pending_irq & V35_NMI_IRQ)
				external_interrupt(cpu);
			else if (cpu->f[V35_I])
				external_interrupt(cpu);
		}
		if (cpu->no_interrupt)
			cpu->no_interrupt--;
		if (!run_one(cpu))
			return;
	}
}

/* ---- the helpers ---- */

uint8_t v35_add4s(struct v35 *cpu, uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base,
                  uint32_t destination)
{
	unsigned nonzero = 0, carry = 0;
	for (uint32_t n = 0; n < count; n++) {
		const unsigned a = v35_read8(cpu, source_base + source);
		const unsigned b = v35_read8(cpu, destination_base + destination);
		unsigned total = (a >> 4) * 10 + (a & 15) + (b >> 4) * 10 + (b & 15) + carry;
		carry = total > 99;
		total %= 100;
		const uint8_t digits = (uint8_t)((total / 10) << 4 | total % 10);
		v35_write8(cpu, destination_base + destination, digits);
		nonzero |= digits;
		source++;
		destination++;
	}
	return (uint8_t)((nonzero ? 0 : 1) | carry << 1);
}
