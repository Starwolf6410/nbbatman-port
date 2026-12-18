/*
 * MAME's attotime, scheduler and the CPUs' execute interface in C (src/emu/attotime.cpp, schedule.cpp,
 * diexec.cpp; BSD-3-Clause, Aaron Giles and the MAME team), the same arithmetic and order of events. See
 * m92/scheduler.h.
 */
#include "m92/scheduler.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SQRT_ATTOSECONDS 1000000000u

/* ---- attotime ---- */

m92_time m92_time_add(m92_time l, m92_time r)
{
	if (l.seconds >= M92_TIME_MAX_SECONDS || r.seconds >= M92_TIME_MAX_SECONDS)
		return M92_TIME_NEVER;
	m92_time result = { l.seconds + r.seconds, l.attoseconds + r.attoseconds };
	if (result.attoseconds >= M92_ATTOSECONDS_PER_SECOND) {
		result.attoseconds -= M92_ATTOSECONDS_PER_SECOND;
		result.seconds++;
	}
	if (result.seconds >= M92_TIME_MAX_SECONDS)
		return M92_TIME_NEVER;
	return result;
}

m92_time m92_time_sub(m92_time l, m92_time r)
{
	if (l.seconds >= M92_TIME_MAX_SECONDS)
		return M92_TIME_NEVER;
	m92_time result = { l.seconds - r.seconds, l.attoseconds - r.attoseconds };
	if (result.attoseconds < 0) {
		result.attoseconds += M92_ATTOSECONDS_PER_SECOND;
		result.seconds--;
	}
	return result;
}

m92_time m92_time_mul(m92_time t, uint32_t factor)
{
	if (t.seconds >= M92_TIME_MAX_SECONDS)
		return M92_TIME_NEVER;
	if (factor == 0)
		return M92_TIME_ZERO;
	const uint32_t attolo = (uint32_t)((uint64_t)t.attoseconds % SQRT_ATTOSECONDS);
	const uint32_t attohi = (uint32_t)((uint64_t)t.attoseconds / SQRT_ATTOSECONDS);
	uint64_t temp = (uint64_t)attolo * factor;
	const uint32_t reslo = (uint32_t)(temp % SQRT_ATTOSECONDS);
	temp = (uint32_t)(temp / SQRT_ATTOSECONDS);
	temp += (uint64_t)attohi * factor;
	const uint32_t reshi = (uint32_t)(temp % SQRT_ATTOSECONDS);
	temp = (uint32_t)(temp / SQRT_ATTOSECONDS);
	temp += (uint64_t)(uint32_t)t.seconds * factor;
	if (temp >= (uint64_t)M92_TIME_MAX_SECONDS)
		return M92_TIME_NEVER;
	return m92_time_make((int32_t)temp, (int64_t)reslo + (int64_t)(int32_t)reshi * (int32_t)SQRT_ATTOSECONDS);
}

m92_time m92_time_div(m92_time t, uint32_t factor)
{
	if (t.seconds >= M92_TIME_MAX_SECONDS)
		return M92_TIME_NEVER;
	if (factor == 0)
		return t;
	const uint32_t attolo = (uint32_t)((uint64_t)t.attoseconds % SQRT_ATTOSECONDS);
	const uint32_t attohi = (uint32_t)((uint64_t)t.attoseconds / SQRT_ATTOSECONDS);
	uint32_t remainder = (uint32_t)((uint64_t)(uint32_t)t.seconds % factor);
	m92_time result;
	result.seconds = (int32_t)(uint32_t)((uint64_t)(uint32_t)t.seconds / factor);
	uint64_t temp = (uint64_t)(int64_t)attohi + (uint64_t)remainder * SQRT_ATTOSECONDS;
	const uint32_t reshi = (uint32_t)(temp / factor);
	remainder = (uint32_t)(temp % factor);
	temp = attolo + (uint64_t)remainder * SQRT_ATTOSECONDS;
	const uint32_t reslo = (uint32_t)(temp / factor);
	remainder = (uint32_t)(temp % factor);
	result.attoseconds = (int64_t)reslo + (int64_t)((uint64_t)reshi * SQRT_ATTOSECONDS);
	if (remainder >= factor / 2)
		if (++result.attoseconds >= M92_ATTOSECONDS_PER_SECOND) {
			result.attoseconds = 0;
			result.seconds++;
		}
	return result;
}

int64_t m92_time_as_attoseconds(m92_time t)
{
	if (t.seconds == 0)
		return t.attoseconds;
	if (t.seconds == -1)
		return t.attoseconds - M92_ATTOSECONDS_PER_SECOND;
	return t.seconds > 0 ? M92_ATTOSECONDS_PER_SECOND : -M92_ATTOSECONDS_PER_SECOND;
}

m92_time m92_time_from_hz(uint32_t frequency)
{
	if (frequency > 1)
		return m92_time_make(0, m92_hz_to_attoseconds(frequency));
	return frequency == 1 ? m92_time_make(1, 0) : M92_TIME_NEVER;
}

m92_time m92_time_from_ticks(uint64_t ticks, uint32_t frequency)
{
	if (frequency == 0)
		return M92_TIME_NEVER;
	const int64_t attos_per_tick = m92_hz_to_attoseconds(frequency);
	if (ticks < frequency)
		return m92_time_make(0, (int64_t)ticks * attos_per_tick);
	const uint32_t remainder = (uint32_t)(ticks % frequency);
	const int32_t secs = (int32_t)(uint32_t)(ticks / frequency);
	return m92_time_make(secs, (int64_t)((uint64_t)remainder * (uint64_t)attos_per_tick));
}

double m92_time_as_double(m92_time t) { return (double)t.seconds + (double)t.attoseconds * 1e-18; }

/* ---- the timer list ---- */

static void list_insert(struct m92_scheduler *s, struct m92_timer *timer)
{
	if (!m92_time_is_never(timer->expire) && timer->enabled) {
		struct m92_timer *prevtimer = NULL;
		for (struct m92_timer *curtimer = s->timer_list; curtimer; prevtimer = curtimer, curtimer = curtimer->next)
			if (m92_time_lt(timer->expire, curtimer->expire)) {
				timer->prev = prevtimer;
				timer->next = curtimer;
				if (prevtimer)
					prevtimer->next = timer;
				else
					s->timer_list = timer;
				curtimer->prev = timer;
				return;
			}
		if (prevtimer)
			prevtimer->next = timer;
		else
			s->timer_list = timer;
		timer->prev = prevtimer;
		timer->next = NULL;
	} else {
		if (s->inactive_timers)
			s->inactive_timers->prev = timer;
		timer->next = s->inactive_timers;
		timer->prev = NULL;
		s->inactive_timers = timer;
	}
}

static void list_remove(struct m92_scheduler *s, struct m92_timer *timer)
{
	if (timer->prev)
		timer->prev->next = timer->next;
	else if (timer == s->timer_list)
		s->timer_list = timer->next;
	else if (timer == s->inactive_timers)
		s->inactive_timers = timer->next;
	if (timer->next)
		timer->next->prev = timer->prev;
}

static struct m92_timer *allocate(struct m92_scheduler *s)
{
	if (s->free_count == 0) {
		fprintf(stderr, "m92 scheduler: out of timers\n");
		abort();
	}
	struct m92_timer *timer = s->free_timers[--s->free_count];
	memset(timer, 0, sizeof(*timer));
	return timer;
}

static void reclaim(struct m92_scheduler *s, struct m92_timer *timer)
{
	timer->callback = NULL;
	s->free_timers[s->free_count++] = timer;
}

static struct m92_timer *timer_init(struct m92_scheduler *s, struct m92_timer *timer, m92_timer_callback callback,
                                    void *context, m92_time start_delay, int32_t param, bool temporary)
{
	timer->scheduler = s;
	timer->next = timer->prev = NULL;
	timer->callback = callback;
	timer->context = context;
	timer->param = param;
	timer->temporary = temporary;
	timer->period = M92_TIME_NEVER;
	timer->start = m92_scheduler_time(s);
	timer->expire = m92_time_add(timer->start, start_delay);
	timer->enabled = !m92_time_is_never(timer->expire);
	list_insert(s, timer);
	if (timer == s->timer_list)
		m92_scheduler_abort_timeslice(s);
	return timer;
}

void m92_scheduler_init(struct m92_scheduler *s)
{
	memset(s, 0, sizeof(*s));
	for (int i = M92_TIMERS - 1; i >= 0; i--)
		s->free_timers[s->free_count++] = &s->storage[i];
	/* a never-expiring timer always at the end of the list */
	struct m92_timer *sentinel = allocate(s);
	sentinel->scheduler = s;
	sentinel->temporary = true;
	sentinel->expire = M92_TIME_NEVER;
	sentinel->enabled = false;
	s->timer_list = sentinel;
	s->suspend_changes_pending = true;
}

m92_time m92_scheduler_time(const struct m92_scheduler *s)
{
	if (s->callback_timer)
		return s->callback_timer_expire_time;
	return s->executing ? m92_cpu_local_time(s->executing) : s->basetime;
}

struct m92_timer *m92_timer_alloc(struct m92_scheduler *s, m92_timer_callback callback, void *context)
{
	return timer_init(s, allocate(s), callback, context, M92_TIME_NEVER, 0, false);
}

void m92_timer_set(struct m92_scheduler *s, m92_time duration, m92_timer_callback callback, void *context,
                   int32_t param)
{
	timer_init(s, allocate(s), callback, context, duration, param, true);
}

bool m92_timer_enable(struct m92_timer *timer, bool enable)
{
	const bool old = timer->enabled;
	if (old != enable) {
		timer->enabled = enable;
		list_remove(timer->scheduler, timer);
		list_insert(timer->scheduler, timer);
	}
	return old;
}

void m92_timer_adjust(struct m92_timer *timer, m92_time start_delay, int32_t param, m92_time period)
{
	struct m92_scheduler *s = timer->scheduler;
	if (s->callback_timer == timer)
		s->callback_timer_modified = true;
	timer->param = param;
	timer->enabled = true;
	if (start_delay.seconds < 0)
		start_delay = M92_TIME_ZERO;
	timer->start = m92_scheduler_time(s);
	timer->expire = m92_time_add(timer->start, start_delay);
	timer->period = period;
	list_remove(s, timer);
	list_insert(s, timer);
	if (timer == s->timer_list)
		m92_scheduler_abort_timeslice(s);
}

static void schedule_next_period(struct m92_timer *timer)
{
	timer->start = timer->expire;
	timer->expire = m92_time_add(timer->expire, timer->period);
	list_remove(timer->scheduler, timer);
	list_insert(timer->scheduler, timer);
}

void m92_scheduler_abort_timeslice(struct m92_scheduler *s)
{
	if (s->executing)
		m92_cpu_abort_timeslice(s->executing);
}

/* ---- the CPUs ---- */

static void rebuild_execute_list(struct m92_scheduler *s)
{
	if (s->quantum == 0)
		s->quantum = m92_hz_to_attoseconds(60);     /* MAME's default: no machine quantum, 60 Hz */
	int n = 0;
	for (int i = 0; i < s->cpu_count; i++)
		if (s->cpus[i]->suspend == 0)
			s->execute_list[n++] = s->cpus[i];
	for (int i = 0; i < s->cpu_count; i++)
		if (s->cpus[i]->suspend != 0)
			s->execute_list[n++] = s->cpus[i];
	s->execute_list_valid = true;
}

static void apply_suspend_changes(struct m92_scheduler *s)
{
	uint32_t suspendchanged = 0;
	for (int i = 0; i < s->cpu_count; i++) {
		struct m92_cpu *cpu = s->execute_list[i];
		suspendchanged |= cpu->suspend ^ cpu->nextsuspend;
		cpu->suspend = cpu->nextsuspend;
		cpu->eatcycles = cpu->nexteatcycles;
	}
	if (suspendchanged != 0)
		rebuild_execute_list(s);
	else
		s->suspend_changes_pending = false;
}

static void execute_timers(struct m92_scheduler *s)
{
	while (m92_time_le(s->timer_list->expire, s->basetime)) {
		struct m92_timer *timer = s->timer_list;
		const bool was_enabled = timer->enabled;
		if (m92_time_is_zero(timer->period) || m92_time_is_never(timer->period))
			timer->enabled = false;
		s->callback_timer_modified = false;
		s->callback_timer = timer;
		s->callback_timer_expire_time = timer->expire;
		if (was_enabled && timer->callback)
			timer->callback(timer->context, timer->param);
		if (!s->callback_timer_modified) {
			if (!timer->temporary)
				schedule_next_period(timer);
			else {
				list_remove(s, timer);
				reclaim(s, timer);
			}
		}
	}
	s->callback_timer = NULL;
}

void m92_scheduler_timeslice(struct m92_scheduler *s)
{
	if (!s->execute_list_valid)
		rebuild_execute_list(s);
	while (m92_time_lt(s->basetime, s->timer_list->expire)) {
		m92_time target = m92_time_add(s->basetime, m92_time_make(0, s->quantum));
		if (m92_time_lt(s->timer_list->expire, target))
			target = s->timer_list->expire;
		if (s->suspend_changes_pending)
			apply_suspend_changes(s);
		for (int i = 0; i < s->cpu_count; i++) {
			struct m92_cpu *cpu = s->execute_list[i];
			if ((cpu->suspend == 0 || cpu->eatcycles) && target.seconds >= cpu->localtime.seconds) {
				int64_t delta = target.attoseconds - cpu->localtime.attoseconds;
				if (delta < 0 && target.seconds > cpu->localtime.seconds)
					delta += M92_ATTOSECONDS_PER_SECOND;
				if (cpu->attoseconds_per_cycle == 0)
					cpu->localtime = target;
				else if (delta >= cpu->attoseconds_per_cycle) {
					int ran = cpu->cycles_running =
						(int)(uint32_t)(((uint64_t)delta >> cpu->divshift) / (uint32_t)cpu->divisor);
					if (cpu->suspend == 0) {
						cpu->cycles_stolen = 0;
						s->executing = cpu;
						cpu->icount = cpu->cycles_running;
						cpu->run(cpu->context);
						ran -= cpu->icount;
						ran -= cpu->cycles_stolen;
					}
					cpu->totalcycles += (uint64_t)ran;
					m92_time deltatime;
					if ((uint32_t)ran < cpu->cycles_per_second)
						deltatime = m92_time_make(0, cpu->attoseconds_per_cycle * ran);
					else {
						const uint32_t remainder = (uint32_t)((uint64_t)ran % cpu->cycles_per_second);
						const int32_t secs = (int32_t)(uint32_t)((uint64_t)ran / cpu->cycles_per_second);
						deltatime = m92_time_make(secs, (int64_t)((uint64_t)remainder *
						                                          (uint64_t)cpu->attoseconds_per_cycle));
					}
					cpu->localtime = m92_time_add(cpu->localtime, deltatime);
					if (m92_time_lt(cpu->localtime, target))
						target = m92_time_lt(cpu->localtime, s->basetime) ? s->basetime : cpu->localtime;
				}
			}
		}
		s->executing = NULL;
		s->basetime = target;
	}
	execute_timers(s);
}

static bool executing(const struct m92_cpu *cpu) { return cpu->scheduler->executing == cpu; }

m92_time m92_cpu_clocks_to_time(const struct m92_cpu *cpu, uint64_t clocks)
{
	if (cpu->clock == 0)
		return M92_TIME_NEVER;
	if (clocks < cpu->clock)
		return m92_time_make(0, (int64_t)clocks * cpu->attoseconds_per_clock);
	const uint32_t remainder = (uint32_t)(clocks % cpu->clock);
	const uint32_t quotient = (uint32_t)(clocks / cpu->clock);
	return m92_time_make((int32_t)quotient, (int64_t)((uint64_t)remainder * (uint64_t)cpu->attoseconds_per_clock));
}

m92_time m92_cpu_local_time(const struct m92_cpu *cpu)
{
	if (executing(cpu))
		return m92_time_add(cpu->localtime,
		                    m92_cpu_clocks_to_time(cpu, (uint64_t)(cpu->cycles_running - cpu->icount) *
		                                                    cpu->clocks_per_cycle));
	return cpu->localtime;
}

uint64_t m92_cpu_total_cycles(const struct m92_cpu *cpu)
{
	return executing(cpu) ? cpu->totalcycles + (uint64_t)(cpu->cycles_running - cpu->icount) : cpu->totalcycles;
}

void m92_cpu_abort_timeslice(struct m92_cpu *cpu)
{
	if (!executing(cpu))
		return;
	if (cpu->icount > 0) {
		cpu->cycles_stolen += cpu->icount;
		cpu->cycles_running -= cpu->icount;
		cpu->icount = 0;
	}
}

static void suspend_resume_changed(struct m92_cpu *cpu)
{
	cpu->scheduler->suspend_changes_pending = true;
	m92_cpu_abort_timeslice(cpu);
}

static void suspend(struct m92_cpu *cpu, uint32_t reason, bool eatcycles)
{
	cpu->nextsuspend |= reason;
	cpu->nexteatcycles = eatcycles;
	suspend_resume_changed(cpu);
}

static void resume(struct m92_cpu *cpu, uint32_t reason)
{
	cpu->nextsuspend &= ~reason;
	suspend_resume_changed(cpu);
}

void m92_cpu_clock_changed(struct m92_cpu *cpu)
{
	cpu->attoseconds_per_clock = cpu->clock ? m92_hz_to_attoseconds(cpu->clock) : 0;
	cpu->cycles_per_second = cpu->clock / cpu->clocks_per_cycle;
	cpu->attoseconds_per_cycle = m92_hz_to_attoseconds(cpu->cycles_per_second);
	int64_t attos = cpu->attoseconds_per_cycle;
	cpu->divshift = 0;
	while (attos >= (1LL << 31)) {
		cpu->divshift++;
		attos >>= 1;
	}
	cpu->divisor = (int32_t)attos;
}

void m92_cpu_start(struct m92_cpu *cpu, struct m92_scheduler *s)
{
	cpu->scheduler = s;
	for (int line = 0; line < M92_LINES; line++) {
		cpu->inputs[line].cpu = cpu;
		cpu->inputs[line].line = line;
	}
	m92_cpu_clock_changed(cpu);
	s->cpus[s->cpu_count++] = cpu;
	s->execute_list_valid = false;
}

void m92_cpu_reset(struct m92_cpu *cpu)
{
	cpu->totalcycles = 0;
	resume(cpu, M92_SUSPEND_ANY);
	cpu->reset(cpu->context);
}

static void empty_event_queue(void *context, int32_t param)
{
	(void)param;
	struct m92_input *input = context;
	struct m92_cpu *cpu = input->cpu;
	for (int i = 0; i < input->count; i++) {
		input->state = input->queue[i] & 0xff;
		if (input->line == M92_LINE_RESET) {
			if (input->state)
				suspend(cpu, M92_SUSPEND_RESET, true);
			else if (cpu->nextsuspend & M92_SUSPEND_RESET) {
				m92_cpu_reset(cpu);
				resume(cpu, M92_SUSPEND_RESET);
			}
		} else if (input->line == M92_LINE_HALT) {
			if (input->state)
				suspend(cpu, M92_SUSPEND_HALT, true);
			else
				resume(cpu, M92_SUSPEND_HALT);
		} else
			cpu->set_input(cpu->context, input->line, input->state != 0);
	}
	input->count = 0;
}

void m92_cpu_set_input_line(struct m92_cpu *cpu, int line, int state)
{
	struct m92_input *input = &cpu->inputs[line];
	int index = input->count++;
	if (index >= 32) {
		input->count--;
		empty_event_queue(input, 0);
		index = input->count++;
	}
	if (index < 32) {
		input->queue[index] = state & 0xff;
		if (index == 0)
			m92_synchronize(cpu->scheduler, empty_event_queue, input, 0);
	}
}

uint64_t m92_stream_due(struct m92_stream *stream, m92_time now)
{
	if (m92_time_is_zero(now))
		return 0;
	const uint64_t index = (uint64_t)now.seconds * stream->rate +
	                       (uint64_t)((unsigned __int128)(uint64_t)now.attoseconds * stream->rate /
	                                  (uint64_t)M92_ATTOSECONDS_PER_SECOND);
	if (index + 1 <= stream->written)
		return 0;
	const uint64_t count = index + 1 - stream->written;
	stream->written += count;
	return count;
}
