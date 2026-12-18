/*
 * Name:        execute.c
 * Description: the translated sound program's execute loop (v35/cpu.h's v35_execute): MAME's, with its prefetch
 *              queue, its interrupts between instructions, and the decompiled C's block timing
 *
 * license:BSD-3-Clause
 * copyright-holders: Bryan McPhail, Alex W. Jackson (MAME's V25/V35 core, which this follows)
 */
#include "v35/cpu.h"

#include <stddef.h>

enum { PREFETCH_SIZE = 6, PREFETCH_CYCLES = 2 };

static void external_interrupt(struct v35 *cpu)
{
	const int vector = v35_select_interrupt(cpu);
	if (vector != -2)
		v35_interrupt(cpu, vector, cpu->ip);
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
#ifdef V35_TRACE
		v35_trace(((uint32_t)cpu->r[V35_PS] << 4) + cpu->ip, *icount);
#endif
		for (;;) {
			const int flags = v35_program_flags(cpu->r[V35_PS], cpu->ip);
			int counted = *icount;
			const int at = counted;
			cpu->icount = &counted;
			ran = run_one(cpu);
			cpu->icount = icount;
			used += at - counted;
			if (!ran)
				break;
			if (cpu->halted || (flags & V35_ENDS) || (v35_program_flags(cpu->r[V35_PS], cpu->ip) & V35_LEADER))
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
