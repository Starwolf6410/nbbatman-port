/*
 * MAME's time and scheduler in C, for the board: attotime, emu_timer and device_scheduler (src/emu/attotime.*,
 * src/emu/schedule.cpp), and the CPUs' part of it, device_execute_interface (src/emu/diexec.cpp): their local
 * time, their slices, suspension and their input lines' queues. BSD-3-Clause, Aaron Giles and the MAME team.
 *
 * The board's events come in MAME's order to the attosecond: the CPUs run in slices up to the next timer, timers
 * of the same time run in the order they were set, a write to a latch lands in a timer of zero. The decompiled
 * programs read and write where MAME's cores did because the slices end where MAME's ended.
 */
#ifndef M92_SCHEDULER_H
#define M92_SCHEDULER_H

#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* ---- attotime ---- */

#define M92_ATTOSECONDS_PER_SECOND 1000000000000000000LL
#define M92_TIME_MAX_SECONDS 1000000000

typedef struct m92_time {
	int32_t seconds;
	int64_t attoseconds;
} m92_time;

static inline m92_time m92_time_make(int32_t seconds, int64_t attoseconds)
{
	m92_time t = { seconds, attoseconds };
	return t;
}
#define M92_TIME_ZERO m92_time_make(0, 0)
#define M92_TIME_NEVER m92_time_make(M92_TIME_MAX_SECONDS, 0)
static inline int64_t m92_hz_to_attoseconds(uint32_t hz) { return M92_ATTOSECONDS_PER_SECOND / hz; }
static inline bool m92_time_is_never(m92_time t) { return t.seconds >= M92_TIME_MAX_SECONDS; }
static inline bool m92_time_is_zero(m92_time t) { return t.seconds == 0 && t.attoseconds == 0; }
static inline bool m92_time_lt(m92_time l, m92_time r)
{
	return l.seconds < r.seconds || (l.seconds == r.seconds && l.attoseconds < r.attoseconds);
}
static inline bool m92_time_le(m92_time l, m92_time r)
{
	return l.seconds < r.seconds || (l.seconds == r.seconds && l.attoseconds <= r.attoseconds);
}
static inline bool m92_time_eq(m92_time l, m92_time r) { return l.seconds == r.seconds && l.attoseconds == r.attoseconds; }
m92_time m92_time_add(m92_time l, m92_time r);
m92_time m92_time_sub(m92_time l, m92_time r);
m92_time m92_time_mul(m92_time t, uint32_t factor);
m92_time m92_time_div(m92_time t, uint32_t factor);
int64_t m92_time_as_attoseconds(m92_time t);
m92_time m92_time_from_hz(uint32_t frequency);
m92_time m92_time_from_ticks(uint64_t ticks, uint32_t frequency);
double m92_time_as_double(m92_time t);

/* ---- timers ---- */

typedef void (*m92_timer_callback)(void *context, int32_t param);

struct m92_scheduler;
struct m92_timer {
	struct m92_scheduler *scheduler;
	struct m92_timer *next, *prev;
	m92_timer_callback callback;
	void *context;
	int32_t param;
	bool enabled, temporary;
	m92_time period, start, expire;
};

/* ---- the CPUs' part: MAME's device_execute_interface ---- */

enum {
	M92_SUSPEND_HALT = 0x0001,
	M92_SUSPEND_RESET = 0x0002,
	M92_SUSPEND_ANY = 0xffffffffu,
};
/* input lines (MAME's numbers don't matter here): the CPU's set_input gets these */
enum { M92_LINE_IRQ0, M92_LINE_NMI, M92_LINE_INTP0, M92_LINE_INTP1, M92_LINE_INTP2, M92_LINE_RESET, M92_LINE_HALT,
       M92_LINES };

struct m92_cpu;
struct m92_input {
	struct m92_cpu *cpu;
	int line;
	int state;
	int32_t queue[32];
	int count;
};

struct m92_cpu {
	struct m92_scheduler *scheduler;
	/* the device: its clock, and its clocks a cycle (the V35's PCK; 1 for the V33) */
	uint32_t clock;
	int64_t attoseconds_per_clock;
	uint32_t clocks_per_cycle;
	/* the device's code: a slice of running, its reset (device_reset), an input line's change */
	void (*run)(void *context);
	void (*reset)(void *context);
	void (*set_input)(void *context, int line, int state);
	void *context;

	/* the scheduler's */
	m92_time localtime;
	int cycles_running, cycles_stolen;
	int icount;
	uint64_t totalcycles;
	uint32_t cycles_per_second;
	int64_t attoseconds_per_cycle;
	int32_t divisor;
	uint8_t divshift;
	uint32_t suspend, nextsuspend;
	bool eatcycles, nexteatcycles;
	struct m92_input inputs[M92_LINES];
};

#define M92_TIMERS 128

struct m92_scheduler {
	struct m92_cpu *cpus[2];
	int cpu_count;
	struct m92_cpu *execute_list[2];
	bool execute_list_valid;
	struct m92_cpu *executing;
	m92_time basetime;
	struct m92_timer *timer_list, *inactive_timers;
	bool suspend_changes_pending;
	int64_t quantum;
	struct m92_timer *callback_timer;
	bool callback_timer_modified;
	m92_time callback_timer_expire_time;

	struct m92_timer storage[M92_TIMERS];
	struct m92_timer *free_timers[M92_TIMERS];
	int free_count;
};

void m92_scheduler_init(struct m92_scheduler *scheduler);
m92_time m92_scheduler_time(const struct m92_scheduler *scheduler);
struct m92_timer *m92_timer_alloc(struct m92_scheduler *scheduler, m92_timer_callback callback, void *context);
void m92_timer_set(struct m92_scheduler *scheduler, m92_time duration, m92_timer_callback callback, void *context,
                   int32_t param);
static inline void m92_synchronize(struct m92_scheduler *scheduler, m92_timer_callback callback, void *context,
                                   int32_t param)
{
	m92_timer_set(scheduler, M92_TIME_ZERO, callback, context, param);
}
void m92_timer_adjust(struct m92_timer *timer, m92_time start_delay, int32_t param, m92_time period);
bool m92_timer_enable(struct m92_timer *timer, bool enable);
/* one of MAME's timeslices: the CPUs run up to the first timer (or a quantum), then the timers due run */
void m92_scheduler_timeslice(struct m92_scheduler *scheduler);
void m92_scheduler_abort_timeslice(struct m92_scheduler *scheduler);

/* the CPU joins the scheduler (MAME's device start: after its clock and code are set) */
void m92_cpu_start(struct m92_cpu *cpu, struct m92_scheduler *scheduler);
/* MAME's device_t::reset: the execute interface's pre-reset, then the device's */
void m92_cpu_reset(struct m92_cpu *cpu);
/* the device's clock or its clocks a cycle changed (MAME's notify_clock_changed) */
void m92_cpu_clock_changed(struct m92_cpu *cpu);
m92_time m92_cpu_clocks_to_time(const struct m92_cpu *cpu, uint64_t clocks);
m92_time m92_cpu_local_time(const struct m92_cpu *cpu);
uint64_t m92_cpu_total_cycles(const struct m92_cpu *cpu);
void m92_cpu_abort_timeslice(struct m92_cpu *cpu);
/* MAME's set_input_line: queued, applied in a timer of zero */
void m92_cpu_set_input_line(struct m92_cpu *cpu, int line, int state);

/* ---- a sound chip's stream: MAME's sound_stream::update makes the samples up to the current one ---- */

struct m92_stream {
	uint32_t rate;
	uint64_t written;
};
/* the samples to make now (none at time zero, as MAME) */
uint64_t m92_stream_due(struct m92_stream *stream, m92_time now);

#ifdef __cplusplus
}
#endif

#endif
