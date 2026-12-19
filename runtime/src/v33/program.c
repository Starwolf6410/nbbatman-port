/*
 * Name:        program.c
 * Description: the runtime of the decompiled main program (v33/program.h): the bus, the interrupts, the time of
 *              the blocks as MAME counts it (its CLK counts and prefetch queue, src/devices/cpu/nec/nec.cpp), and
 *              the coroutine the program runs in
 *
 * license:BSD-3-Clause
 * The queue and the interrupts' entry follow MAME's NEC core (copyright-holders Bryan McPhail), as
 * runtime/src/v33/cpu.c does for the translated program; the block timing is that of its block_timing mode.
 */
#define _XOPEN_SOURCE 700
#ifdef __APPLE__
#define _DARWIN_C_SOURCE
#endif
#include "v33/program.h"

#include <stdio.h>
#include <stdlib.h>
#include "coroutine.h"

enum { PREFETCH_SIZE = 6, PREFETCH_CYCLES = 1, INT_IRQ = 1, NMI_IRQ = 2 };
#define NONE 0xFFFFFFFFu          /* no block to charge */
enum { STACK_SIZE = 1 << 20, DYNAMIC_MAX = 4096 };

uint8_t *v33_work_ram;
const uint8_t *v33_rom;
jmp_buf v33_task_jump;
uint16_t ds0;

static struct {
	struct v33_program_bus bus;
	int *icount;
	size_t rom_size;
	/* MAME's state */
	int cur_cycles;
	int32_t prefetch_count;
	uint8_t prefetch_reset;
	uint8_t pending_irq, irq_state, nmi_state, no_interrupt, halted, interrupts;
	/* the block that ran last, not charged yet, and the counts the C handed over in it */
	uint32_t previous;
	uint32_t dynamic[DYNAMIC_MAX];
	size_t dynamic_count;
	uint8_t entering;            /* a handler starts: its first block is not a place to stop */
	/* the coroutine */
	struct nbb_coroutine program;
	void *stack;
	uint8_t started, running;
	uint8_t stopped;             /* the program met what it cannot run (fail): it runs no more until a reset */
} v33;

static void yield(void);

static void fail(const char *what, uint32_t address)
{
	if (v33.bus.failed)
		v33.bus.failed(v33.bus.host, what, address);
	fprintf(stderr, "v33 program: %s at %05X\n", what, address);
	/* the host heard of it: the program stops here for good (the CPU halted until a reset), where it can */
	if (!v33.running)
		exit(3);
	v33.stopped = 1;
	for (;;)
		yield();
}

/* ---- the time of the blocks ---- */

static const struct v33_time *time_at(uint32_t address, const struct v33_time *hint)
{
	if (hint != NULL && hint < v33_times + v33_time_count && hint->address == address)
		return hint;
	size_t low = 0, high = v33_time_count;
	while (low < high) {
		const size_t middle = (low + high) / 2;
		if (v33_times[middle].address < address)
			low = middle + 1;
		else
			high = middle;
	}
	return low < v33_time_count && v33_times[low].address == address ? &v33_times[low] : NULL;
}

static void clk(int cycles)
{
	v33.cur_cycles += cycles;
	*v33.icount -= cycles;
}

/* MAME's do_prefetch, after each instruction */
static void do_prefetch(void)
{
	while (v33.prefetch_count < 0) {
		v33.prefetch_count++;
		if (v33.cur_cycles > PREFETCH_CYCLES)
			v33.cur_cycles -= PREFETCH_CYCLES;
		else
			*v33.icount -= PREFETCH_CYCLES;
	}
	if (v33.prefetch_reset) {
		v33.prefetch_count = 0;
		v33.prefetch_reset = 0;
		return;
	}
	while (v33.cur_cycles >= PREFETCH_CYCLES && v33.prefetch_count < PREFETCH_SIZE) {
		v33.cur_cycles -= PREFETCH_CYCLES;
		v33.prefetch_count++;
	}
}

/* A block's time, as MAME's block_timing runs it: each instruction's length off the queue, its cycles, the queue;
   the whole block's time charged where it ends (the reads and writes were at its start). 'replay' is where that
   is: a REP instruction's passes are counted as they run (v33_repeat), as MAME breaks the instruction off where
   a time slice ends. */
static struct {
	int start, used;
	size_t next_dynamic;
	const struct v33_time *repeat;      /* the REP instruction whose passes run, its time counted as they do */
} replay;

static void begin_instruction(const struct v33_time *time)
{
	*v33.icount = replay.start;
	v33.cur_cycles = 0;
	(void)time;
}

static void end_instruction(const struct v33_time *time)
{
	if (time->flags & V33_TIME_HOLDS)
		v33.no_interrupt = 1;
	if (time->flags & V33_TIME_EMPTIES)
		v33.prefetch_reset = 1;
	do_prefetch();
	replay.used += replay.start - *v33.icount;
	*v33.icount = replay.start - replay.used;
}

/* the instructions of the block at 'address' up to 'stop' (a REP instruction whose passes are about to run) or
   to the block's end (stop NULL) */
static void replay_block(uint32_t address, const struct v33_time *stop)
{
	replay.start = *v33.icount;
	replay.used = 0;
	replay.next_dynamic = 0;
	const struct v33_time *time = time_at(address, NULL);
	if (time == NULL)
		fail("no block timing", address);
	for (;;) {
		if (time == stop)
			return;
		begin_instruction(time);
		v33.prefetch_count -= time->length;
		int cycles = time->cycles;
		if (time->flags & V33_TIME_REPEAT) {
			/* (one that ran no pass: CW was 0) */
			clk(cycles);
			while (replay.next_dynamic < v33.dynamic_count)
				clk((int)v33.dynamic[replay.next_dynamic++]);
		} else {
			if (time->flags & V33_TIME_DYNAMIC) {
				if (replay.next_dynamic >= v33.dynamic_count)
					fail("a block's counts run short", address);
				cycles += (int)v33.dynamic[replay.next_dynamic++];
			}
			clk(cycles);
		}
		end_instruction(time);
		if (time->flags & V33_TIME_ENDS)
			break;
		const struct v33_time *following = time_at(time->next, time + 1);
		if (following == NULL || (following->flags & V33_TIME_LEADER))
			break;
		if (v33.no_interrupt)
			v33.no_interrupt--;
		time = following;
	}
	if (stop != NULL)
		fail("a REP instruction not in its block", stop->address);
	if (replay.next_dynamic != v33.dynamic_count)
		fail("a block's counts left over", address);
	v33.dynamic_count = 0;
}

static void charge(uint32_t address)
{
	if (replay.repeat != NULL) {
		/* the block's REP instruction is over: its end */
		end_instruction(replay.repeat);
		replay.repeat = NULL;
		v33.dynamic_count = 0;
		return;
	}
	replay_block(address, NULL);
}

void v33_cycles(uint32_t cycles)
{
	if (replay.repeat != NULL) {
		clk((int)cycles);           /* a pass of the REP instruction */
		return;
	}
	if (v33.dynamic_count == DYNAMIC_MAX)
		fail("too many counts in a block", v33.previous);
	v33.dynamic[v33.dynamic_count++] = cycles;
}

/* ---- the interrupts ---- */

#ifdef V33_TRACE
void v33_trace(uint32_t address, int icount);
#endif

static void yield(void)
{
	v33.running = 0;
	nbb_coroutine_yield(&v33.program);
}

/* nec_interrupt: i_pushf's CLK, I and T cleared, the vector, the queue emptied; the handler is a call (the
   PSW, PS and IP it pushes are the stack's, which the C does not keep), and the PSW comes back as it returns */
static v33_handler enter(int vector)
{
	clk(3);
	v33.interrupts = 0;
	if (vector < 0)
		vector = v33.bus.acknowledge(v33.bus.host);
	const uint16_t offset = v33_read16((uint32_t)vector * 4);
	const uint16_t segment = v33_read16((uint32_t)vector * 4 + 2);
	const uint32_t address = (((uint32_t)segment << 4) + offset) & 0xFFFFF;
	v33.prefetch_reset = 1;
	const v33_handler handler = v33_program_handler(address);
	if (handler == NULL)
		fail("no handler for the interrupt", address);
	return handler;
}

/* external_interrupt, where the loop checks (between blocks) */
static int take_interrupt(void)
{
	if (!v33.pending_irq || v33.no_interrupt)
		return 0;
	const uint8_t interrupts = v33.interrupts;
	v33_handler handler;
	if (v33.pending_irq & NMI_IRQ) {
		handler = enter(2);
		v33.pending_irq &= (uint8_t)~NMI_IRQ;
	} else if (v33.interrupts) {
		handler = enter(-1);
		v33.irq_state = 0;
		v33.pending_irq &= (uint8_t)~INT_IRQ;
	} else
		return 0;
	if (v33.no_interrupt)
		v33.no_interrupt--;
	v33.entering = 1;
	handler();
	v33.interrupts = interrupts;
	return 1;
}

void v33_block(uint32_t address)
{
	if (v33.entering) {
#ifdef V33_TRACE
		v33_trace(address, *v33.icount);
#endif
		v33.entering = 0;
		v33.previous = address;
		return;
	}
	if (v33.previous != NONE)
		charge(v33.previous);
	v33.previous = NONE;
	for (;;) {
		while (*v33.icount <= 0 || v33.halted)
			yield();
		if (!take_interrupt()) {
			if (v33.no_interrupt)
				v33.no_interrupt--;
			break;
		}
		/* the handler's last block (its RETI) */
		if (v33.previous != NONE)
			charge(v33.previous);
		v33.previous = NONE;
	}
#ifdef V33_TRACE
	v33_trace(address, *v33.icount);
#endif
	v33.previous = address;
}

/* a pass of the REP instruction at 'address' starts. The first: the instructions of the block before it, then
   its own start. The others: the pass before went round, and where its time slice is over MAME breaks the
   instruction off (its block ends there), runs the board, takes an interrupt if one comes (the instruction
   starts over after it, from its prefixes) and goes on with it */
void v33_repeat(uint32_t address)
{
	if (replay.repeat == NULL || replay.repeat->address != address) {
		const struct v33_time *time = time_at(address, NULL);
		if (time == NULL || !(time->flags & V33_TIME_REPEAT))
			fail("no REP instruction", address);
		replay_block(v33.previous, time);
		replay.repeat = time;
		begin_instruction(time);
		v33.prefetch_count -= time->length;
		clk(time->cycles);
		return;
	}
	if (*v33.icount > 0)
		return;
	const struct v33_time *time = replay.repeat;
	end_instruction(time);
	replay.repeat = NULL;
	v33.dynamic_count = 0;
	v33.previous = NONE;
	int interrupted = 0;
	for (;;) {
		while (*v33.icount <= 0 || v33.halted)
			yield();
		if (!take_interrupt()) {
			if (v33.no_interrupt)
				v33.no_interrupt--;
			break;
		}
		interrupted = 1;
		if (v33.previous != NONE)
			charge(v33.previous);
		v33.previous = NONE;
	}
#ifdef V33_TRACE
	v33_trace(address, *v33.icount);
#endif
	v33.previous = address;
	replay.start = *v33.icount;
	replay.used = 0;
	replay.repeat = time;
	begin_instruction(time);
	if (interrupted) {
		v33.prefetch_count -= time->length;
		clk(time->cycles);
	} else
		clk(time->resumed);
}

void v33_interrupts(uint32_t enabled)
{
	v33.interrupts = enabled ? 1 : 0;
}

uint32_t v33_interrupts_enabled(void)
{
	return v33.interrupts;
}

void v33_halt(void)
{
	v33.halted = 1;
	*v33.icount = 0;
}

void v33_runtime_function(uint32_t address)
{
	fail("the program's error screen (a divide error or a bad state)", address);
}

void v33_invalid_jump(uint32_t address)
{
	fprintf(stderr, "v33 program: the jump to %05X follows the block at %05X\n", address, v33.previous);
	fail("a jump to code the decompiled program does not have", address);
}

/* the task's end: SP back to the main loop's, then 'jump', the block of the jump into the loop, which runs as
   every block does before the loop goes on where it caught the task */
void v33_task_exit(uint32_t jump)
{
	v33_block(jump);
	longjmp(v33_task_jump, 1);
}

/* ---- the bus, as MAME's core takes it ---- */

uint8_t v33_read8(uint32_t address)
{
	return v33.bus.read8(v33.bus.host, address & 0xFFFFF);
}

uint16_t v33_read16(uint32_t address)
{
	address &= 0xFFFFF;
	if (address & 1)
		return (uint16_t)(v33.bus.read8(v33.bus.host, address) | v33.bus.read8(v33.bus.host, address + 1) << 8);
	return v33.bus.read16(v33.bus.host, address);
}

void v33_write8(uint32_t address, uint32_t value)
{
	v33.bus.write8(v33.bus.host, address & 0xFFFFF, (uint8_t)value);
}

void v33_write16(uint32_t address, uint32_t value)
{
	address &= 0xFFFFF;
	if (address & 1) {
		v33.bus.write8(v33.bus.host, address, (uint8_t)value);
		v33.bus.write8(v33.bus.host, address + 1, (uint8_t)(value >> 8));
	} else
		v33.bus.write16(v33.bus.host, address, (uint16_t)value);
}

uint8_t port_in8(uint32_t port)
{
	return v33.bus.in8(v33.bus.host, (uint16_t)port);
}

uint16_t port_in16(uint32_t port)
{
	port &= 0xFFFF;
	if (!(port & 1))
		return v33.bus.in16(v33.bus.host, (uint16_t)port);
	const uint8_t low = v33.bus.in8(v33.bus.host, (uint16_t)port);
	return (uint16_t)(low | v33.bus.in8(v33.bus.host, (uint16_t)(port + 1)) << 8);
}

void port_out8(uint32_t port, uint32_t value)
{
	v33.bus.out8(v33.bus.host, (uint16_t)port, (uint8_t)value);
}

void port_out16(uint32_t port, uint32_t value)
{
	port &= 0xFFFF;
	if (!(port & 1)) {
		v33.bus.out16(v33.bus.host, (uint16_t)port, (uint16_t)value);
		return;
	}
	v33.bus.out8(v33.bus.host, (uint16_t)port, (uint8_t)value);
	v33.bus.out8(v33.bus.host, (uint16_t)(port + 1), (uint8_t)(value >> 8));
}

enum bcd_string { BCD_ADD, BCD_SUB, BCD_CMP };

/* MAME's ADD4S, SUB4S and CMP4S: (CL + 1) / 2 bytes of packed BCD, the lowest first; Z (bit 0, every byte of
   the result 0) and CY (bit 1, the last carry or borrow) */
static uint32_t bcd_string(enum bcd_string operation, uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base, uint32_t destination)
{
	unsigned nonzero = 0, carry = 0;
	for (uint32_t n = 0; n < count; n++) {
		const unsigned a = v33_read8(source_base + source), b = v33_read8(destination_base + destination);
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
			v33_write8(destination_base + destination, digits);
		nonzero |= digits;
		source++;
		destination++;
	}
	return (nonzero ? 0 : 1) | carry << 1;
}

uint32_t v33_add4s(uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base, uint32_t destination)
{
	return bcd_string(BCD_ADD, count, source_base, source, destination_base, destination);
}

uint32_t v33_sub4s(uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base, uint32_t destination)
{
	return bcd_string(BCD_SUB, count, source_base, source, destination_base, destination);
}

uint32_t v33_cmp4s(uint32_t count, uint32_t source_base, uint32_t source, uint32_t destination_base, uint32_t destination)
{
	return bcd_string(BCD_CMP, count, source_base, source, destination_base, destination);
}

/* ---- the board's side ---- */

static void program_entry(void)
{
	v33_program_main();
	fail("the program's reset returned", v33.previous);
}

void v33_program_attach(const struct v33_program_bus *bus, int *icount, uint8_t *work_ram, const uint8_t *rom,
                        size_t rom_size)
{
	v33.bus = *bus;
	v33.icount = icount;
	v33_work_ram = work_ram;
	v33_rom = rom;
	v33.rom_size = rom_size;
}

void v33_program_reset(void)
{
	/* the reset: MAME's device_reset (PS 0xFFFF, IP 0: the jump at 0xFFFF0, whose block the first one charges) */
	v33.cur_cycles = 0;
	v33.prefetch_count = 0;
	v33.prefetch_reset = 1;
	v33.pending_irq = v33.irq_state = v33.nmi_state = v33.no_interrupt = v33.halted = v33.interrupts = 0;
	v33.stopped = 0;
	v33.previous = 0xFFFF0;
	v33.dynamic_count = 0;
	v33.entering = 0;
	ds0 = 0;
	if (v33.stack == NULL)
		v33.stack = malloc(STACK_SIZE);
	nbb_coroutine_init(&v33.program, v33.stack, STACK_SIZE, program_entry);
	v33.started = 1;
}

void v33_program_set_irq_line(int state)
{
	v33.irq_state = (uint8_t)state;
	if (!state)
		v33.pending_irq &= (uint8_t)~INT_IRQ;
	else {
		v33.pending_irq |= INT_IRQ;
		v33.halted = 0;
	}
}

void v33_program_set_nmi_line(int state)
{
	if (v33.nmi_state == state)
		return;
	v33.nmi_state = (uint8_t)state;
	if (state) {
		v33.pending_irq |= NMI_IRQ;
		v33.halted = 0;
	}
}

void v33_program_execute(void)
{
	if (v33.halted || v33.stopped) {
		*v33.icount = 0;
		return;
	}
	if (*v33.icount <= 0)
		return;
	v33.running = 1;
	nbb_coroutine_resume(&v33.program);
}

uint32_t v33_program_address(void)
{
	return v33.previous;
}
