/*
 * Name:        program.c
 * Description: the runtime of the decompiled sound program (v35/program.h): the bus and the V35's own page, its
 *              interrupt controller, the time of the blocks as MAME counts it (its V30 counts and the V35's
 *              prefetch queue, src/devices/cpu/nec/v25.cpp), and the coroutine the program runs in
 *
 * license:BSD-3-Clause
 * The queue and the interrupts' entry follow MAME's V25/V35 core (copyright-holders Bryan McPhail, Alex W. Jackson),
 * as runtime/src/v35/cpu.c does for the translated program, whose own page and interrupt controller this uses; the
 * block timing is that of its block_timing mode, as runtime/src/v33/program.c's is the V33's.
 */
#define _XOPEN_SOURCE 700
#ifdef __APPLE__
#define _DARWIN_C_SOURCE
#endif
#include "v35/program.h"

#include <stdio.h>
#include <stdlib.h>
#include "coroutine.h"

enum { PREFETCH_SIZE = 6, PREFETCH_CYCLES = 2, PUSHF_CYCLES = 8 };
#define NONE 0xFFFFFFFFu          /* no block to charge */
enum { STACK_SIZE = 1 << 20, DYNAMIC_MAX = 4096 };

uint8_t *sound_ram;
const uint8_t *sound_rom;
uint16_t sound_ds0;

static struct {
	/* the V35 the translated program's runtime has: its bus, its own page, its interrupt controller (its
	   registers unused: the C has them) */
	struct v35 cpu;
	size_t rom_size;
	/* the block that ran last, not charged yet, and the counts the C handed over in it */
	uint32_t previous;
	uint32_t dynamic[DYNAMIC_MAX];
	size_t dynamic_count;
	uint8_t entering;            /* a handler starts: its first block is not a place to stop */
	/* the coroutine */
	struct nbb_coroutine program;
	void *stack;
	uint8_t running;
	uint8_t stopped;             /* the program met what it cannot run (fail): it runs no more until a reset */
} sound;

#define CPU (&sound.cpu)

static void yield(void);

static void fail(const char *what, uint32_t address)
{
	if (CPU->bus.failed)
		CPU->bus.failed(CPU->bus.host, what, address);
	fprintf(stderr, "sound program: %s at %05X\n", what, address);
	/* the host heard of it: the program stops here for good (the CPU halted until a reset), where it can */
	if (!sound.running)
		exit(3);
	sound.stopped = 1;
	for (;;)
		yield();
}

/* ---- the time of the blocks ---- */

static const struct sound_time *time_at(uint32_t address, const struct sound_time *hint)
{
	if (hint != NULL && hint < sound_times + sound_time_count && hint->address == address)
		return hint;
	size_t low = 0, high = sound_time_count;
	while (low < high) {
		const size_t middle = (low + high) / 2;
		if (sound_times[middle].address < address)
			low = middle + 1;
		else
			high = middle;
	}
	return low < sound_time_count && sound_times[low].address == address ? &sound_times[low] : NULL;
}

static void clk(int cycles)
{
	CPU->cur_cycles += cycles;
	*CPU->icount -= cycles;
}

/* MAME's do_prefetch, after each instruction */
static void do_prefetch(void)
{
	while (CPU->prefetch_count < 0) {
		CPU->prefetch_count++;
		if (CPU->cur_cycles > PREFETCH_CYCLES)
			CPU->cur_cycles -= PREFETCH_CYCLES;
		else
			*CPU->icount -= PREFETCH_CYCLES;
	}
	if (CPU->prefetch_reset) {
		CPU->prefetch_count = 0;
		CPU->prefetch_reset = 0;
		return;
	}
	while (CPU->cur_cycles >= PREFETCH_CYCLES && CPU->prefetch_count < PREFETCH_SIZE) {
		CPU->cur_cycles -= PREFETCH_CYCLES;
		CPU->prefetch_count++;
	}
}

/* A block's time, as MAME's block_timing runs it (runtime/src/v33/program.c's) */
static struct {
	int start, used;
	size_t next_dynamic;
	const struct sound_time *repeat;    /* the REP instruction whose passes run, its time counted as they do */
} replay;

static void begin_instruction(void)
{
	*CPU->icount = replay.start;
	CPU->cur_cycles = 0;
}

static void end_instruction(const struct sound_time *time)
{
	if (time->flags & SOUND_TIME_HOLDS)
		CPU->no_interrupt = 1;
	if (time->flags & SOUND_TIME_EMPTIES)
		CPU->prefetch_reset = 1;
	do_prefetch();
	replay.used += replay.start - *CPU->icount;
	*CPU->icount = replay.start - replay.used;
}

/* the instructions of the block at 'address' up to 'stop' (a REP instruction whose passes are about to run) or
   to the block's end (stop NULL); 'next', the block that comes after it (NONE: not known), says whether its
   conditional branch was taken */
static void replay_block(uint32_t address, const struct sound_time *stop, uint32_t next)
{
	replay.start = *CPU->icount;
	replay.used = 0;
	replay.next_dynamic = 0;
	const struct sound_time *time = time_at(address, NULL);
	if (time == NULL)
		fail("no block timing", address);
	for (;;) {
		if (time == stop)
			return;
		begin_instruction();
		CPU->prefetch_count -= time->length;
		int cycles = time->cycles;
		if (time->flags & SOUND_TIME_REPEAT) {
			/* (one that ran no pass: CW was 0) */
			clk(cycles);
			while (replay.next_dynamic < sound.dynamic_count)
				clk((int)sound.dynamic[replay.next_dynamic++]);
		} else {
			if (time->flags & SOUND_TIME_DYNAMIC) {
				if (replay.next_dynamic >= sound.dynamic_count)
					fail("a block's counts run short", address);
				cycles += (int)sound.dynamic[replay.next_dynamic++];
			}
			if (time->flags & SOUND_TIME_BRANCH) {
				if (next == NONE)
					fail("a conditional branch with no block after it", time->address);
				if (next == time->target)
					cycles += time->taken;
			}
			clk(cycles);
		}
		end_instruction(time);
		if (time->flags & SOUND_TIME_ENDS)
			break;
		const struct sound_time *following = time_at(time->next, time + 1);
		if (following == NULL || (following->flags & SOUND_TIME_LEADER))
			break;
		if (CPU->no_interrupt)
			CPU->no_interrupt--;
		time = following;
	}
	if (stop != NULL)
		fail("a REP instruction not in its block", stop->address);
	if (replay.next_dynamic != sound.dynamic_count)
		fail("a block's counts left over", address);
	sound.dynamic_count = 0;
}

static void charge(uint32_t address, uint32_t next)
{
	if (replay.repeat != NULL) {
		/* the block's REP instruction is over: its end */
		end_instruction(replay.repeat);
		replay.repeat = NULL;
		sound.dynamic_count = 0;
		return;
	}
	replay_block(address, NULL, next);
}

void sound_cycles(uint32_t cycles)
{
	if (replay.repeat != NULL) {
		clk((int)cycles);           /* a pass of the REP instruction */
		return;
	}
	if (sound.dynamic_count == DYNAMIC_MAX)
		fail("too many counts in a block", sound.previous);
	sound.dynamic[sound.dynamic_count++] = cycles;
}

/* ---- the interrupts ---- */

#ifdef SOUND_TRACE
void sound_trace(uint32_t address, int icount);
#endif

static void yield(void)
{
	sound.running = 0;
	nbb_coroutine_yield(&sound.program);
}

/* nec_interrupt: i_pushf's CLK, T and I cleared (MF too, which the C keeps clear), the vector, the queue emptied;
   the handler is a call (the PSW, PS and IP it pushes are the stack's, which the C does not keep), and the PSW
   comes back as it returns */
static sound_handler enter(int vector)
{
	clk(PUSHF_CYCLES);
	CPU->f[V35_I] = 0;
	if (vector < 0)
		vector = CPU->bus.acknowledge(CPU->bus.host);
	const uint16_t offset = v35_read16(CPU, (uint32_t)vector * 4);
	const uint16_t segment = v35_read16(CPU, (uint32_t)vector * 4 + 2);
	const uint32_t address = (((uint32_t)segment << 4) + offset) & 0xFFFFF;
	CPU->prefetch_reset = 1;
	const sound_handler handler = sound_program_handler(address);
	if (handler == NULL)
		fail("no handler for the interrupt", address);
	return handler;
}

/* the execute loop's check, where the C checks (between blocks): the source the controller chooses, if any */
static int take_interrupt(void)
{
	if (CPU->no_interrupt || !(CPU->pending_irq & CPU->unmasked_irq))
		return 0;
	if (!(CPU->pending_irq & V35_NMI_IRQ) && !CPU->f[V35_I])
		return 0;
	const int vector = v35_select_interrupt(CPU);
	if (vector == -2)
		return 0;
	const uint8_t interrupts = CPU->f[V35_I];
	const sound_handler handler = enter(vector);
	if (CPU->no_interrupt)
		CPU->no_interrupt--;
	sound.entering = 1;
	handler();
	CPU->f[V35_I] = interrupts;
	return 1;
}

/* where the block at 'address' starts: the one before it charged, the board's time, the interrupts */
static void between_blocks(uint32_t address)
{
	for (;;) {
		while (*CPU->icount <= 0 || CPU->halted)
			yield();
		if (!take_interrupt()) {
			if (CPU->no_interrupt)
				CPU->no_interrupt--;
			break;
		}
		/* the handler's last block (its RETI) */
		if (sound.previous != NONE)
			charge(sound.previous, address);
		sound.previous = NONE;
	}
}

void sound_block(uint32_t address)
{
	if (sound.entering) {
#ifdef SOUND_TRACE
		sound_trace(address, *CPU->icount);
#endif
		sound.entering = 0;
		sound.previous = address;
		return;
	}
	if (sound.previous != NONE)
		charge(sound.previous, address);
	sound.previous = NONE;
	between_blocks(address);
#ifdef SOUND_TRACE
	sound_trace(address, *CPU->icount);
#endif
	sound.previous = address;
}

/* a pass of the REP instruction at 'address' starts (runtime/src/v33/program.c's v33_repeat) */
void sound_repeat(uint32_t address)
{
	if (replay.repeat == NULL || replay.repeat->address != address) {
		const struct sound_time *time = time_at(address, NULL);
		if (time == NULL || !(time->flags & SOUND_TIME_REPEAT))
			fail("no REP instruction", address);
		replay_block(sound.previous, time, NONE);
		replay.repeat = time;
		begin_instruction();
		CPU->prefetch_count -= time->length;
		clk(time->cycles);
		return;
	}
	if (*CPU->icount > 0)
		return;
	const struct sound_time *time = replay.repeat;
	end_instruction(time);
	replay.repeat = NULL;
	sound.dynamic_count = 0;
	sound.previous = NONE;
	int interrupted = 0;
	for (;;) {
		while (*CPU->icount <= 0 || CPU->halted)
			yield();
		if (!take_interrupt()) {
			if (CPU->no_interrupt)
				CPU->no_interrupt--;
			break;
		}
		interrupted = 1;
		if (sound.previous != NONE)
			charge(sound.previous, address);
		sound.previous = NONE;
	}
#ifdef SOUND_TRACE
	sound_trace(address, *CPU->icount);
#endif
	sound.previous = address;
	replay.start = *CPU->icount;
	replay.used = 0;
	replay.repeat = time;
	begin_instruction();
	if (interrupted) {
		CPU->prefetch_count -= time->length;
		clk(time->cycles);
	} else
		clk(time->resumed);
}

void sound_interrupts(uint32_t enabled)
{
	CPU->f[V35_I] = enabled ? 1 : 0;
}

uint32_t sound_interrupts_enabled(void)
{
	return CPU->f[V35_I];
}

void sound_invalid_jump(uint32_t address)
{
	fprintf(stderr, "sound program: the jump to %05X follows the block at %05X\n", address, sound.previous);
	fail("a jump to code the decompiled program does not have", address);
}

void sound_halt(void)
{
	fail("HALT (the sound program has none)", sound.previous);
}

void sound_fint(void)
{
	v35_fint(CPU);
}

/* ---- the bus, as MAME's core takes it: the V35's own page, then the host's ---- */

uint8_t sound_read8(uint32_t address)
{
	return v35_read8(CPU, address);
}

uint16_t sound_read16(uint32_t address)
{
	return v35_read16(CPU, address);
}

void sound_write8(uint32_t address, uint32_t value)
{
	v35_write8(CPU, address, (uint8_t)value);
}

void sound_write16(uint32_t address, uint32_t value)
{
	v35_write16(CPU, address, (uint16_t)value);
}

/* ---- the board's side ---- */

static void program_entry(void)
{
	sound_program_main();
	fail("the sound program's reset returned", sound.previous);
}

void sound_program_attach(const struct v35_bus *bus, int *icount, uint8_t *ram, const uint8_t *rom, size_t rom_size)
{
	CPU->bus = *bus;
	CPU->icount = icount;
	sound_ram = ram;
	sound_rom = rom;
	sound.rom_size = rom_size;
}

void sound_program_reset(void)
{
	/* MAME's device_reset (PS 0xFFFF, IP 0: the jump at 0xFFFF0, whose block the first one charges) */
	v35_reset(CPU);
	CPU->cur_cycles = 0;
	sound.previous = 0xFFFF0;
	sound.dynamic_count = 0;
	sound.entering = 0;
	sound.stopped = 0;
	replay.repeat = NULL;
	sound_ds0 = 0;
	if (sound.stack == NULL)
		sound.stack = malloc(STACK_SIZE);
	nbb_coroutine_init(&sound.program, sound.stack, STACK_SIZE, program_entry);
}

void sound_program_set_irq_line(int state)
{
	v35_set_irq_line(CPU, state);
}

void sound_program_set_nmi_line(int state)
{
	v35_set_nmi_line(CPU, state);
}

void sound_program_set_intp_line(int n, int state)
{
	v35_set_intp_line(CPU, n, state);
}

void sound_program_execute(void)
{
	if (CPU->halted || sound.stopped) {
		*CPU->icount = 0;
		return;
	}
	if (*CPU->icount <= 0)
		return;
	sound.running = 1;
	nbb_coroutine_resume(&sound.program);
}

uint32_t sound_program_address(void)
{
	return sound.previous;
}
