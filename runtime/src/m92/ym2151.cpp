// The YM2151 on the board's scheduler: ymfm's OPM (runtime/third_party/ymfm, BSD-3-Clause, Aaron Giles) as MAME's
// ym2151_device runs it (src/devices/sound/ymfm_mame.h): its timers, its mode writes and interrupt checks in
// timers of zero, its busy flag, and its samples made up to the time of each read or write.
#include "m92/ym2151.h"

#include "ymfm_opm.h"

#include <new>

struct m92_ym2151 : ymfm::ymfm_interface
{
	ymfm::ym2151 chip{ *this };
	struct m92_scheduler *scheduler = nullptr;
	uint32_t clock = 0;
	m92_timer *timer[2] = {};
	m92_time busy_end{};
	m92_stream stream{};
	void (*irq)(void *, int) = nullptr;
	void *irq_context = nullptr;
	void (*output)(void *, int32_t, int32_t) = nullptr;
	void *output_context = nullptr;

	m92_time now() const { return m92_scheduler_time(scheduler); }

	void update_stream()
	{
		ymfm::ym2151::output_data out;
		for (uint64_t n = m92_stream_due(&stream, now()); n; n--) {
			chip.generate(&out, 1);
			if (output)
				output(output_context, out.data[0], out.data[1]);
		}
	}

	static void timer_expired(void *context, int32_t param)
	{
		static_cast<m92_ym2151 *>(context)->m_engine->engine_timer_expired(uint32_t(param));
	}
	static void mode_write(void *context, int32_t param)
	{
		static_cast<m92_ym2151 *>(context)->m_engine->engine_mode_write(uint8_t(param));
	}
	static void check_interrupts(void *context, int32_t)
	{
		static_cast<m92_ym2151 *>(context)->m_engine->engine_check_interrupts();
	}

	void ymfm_sync_mode_write(uint8_t data) override { m92_synchronize(scheduler, mode_write, this, data); }
	void ymfm_sync_check_interrupts() override
	{
		if (scheduler->executing)
			m92_synchronize(scheduler, check_interrupts, this, 0);
		else
			m_engine->engine_check_interrupts();
	}
	void ymfm_set_timer(uint32_t tnum, int32_t duration_in_clocks) override
	{
		if (duration_in_clocks >= 0)
			m92_timer_adjust(timer[tnum], m92_time_from_ticks(uint64_t(duration_in_clocks), clock), int32_t(tnum),
			                 M92_TIME_NEVER);
		else
			m92_timer_enable(timer[tnum], false);
	}
	void ymfm_update_irq(bool asserted) override { irq(irq_context, asserted ? 1 : 0); }
	void ymfm_set_busy_end(uint32_t clocks) override { busy_end = m92_time_add(now(), m92_time_from_ticks(clocks, clock)); }
	bool ymfm_is_busy() override { return m92_time_lt(now(), busy_end); }
};

extern "C" {

struct m92_ym2151 *m92_ym2151_create(struct m92_scheduler *scheduler, uint32_t clock, void (*irq)(void *, int),
                                     void *irq_context)
{
	m92_ym2151 *ym = new (std::nothrow) m92_ym2151;
	if (!ym)
		return nullptr;
	ym->scheduler = scheduler;
	ym->clock = clock;
	ym->irq = irq;
	ym->irq_context = irq_context;
	return ym;
}

void m92_ym2151_start(struct m92_ym2151 *ym)
{
	for (int tnum = 0; tnum < 2; tnum++)
		ym->timer[tnum] = m92_timer_alloc(ym->scheduler, m92_ym2151::timer_expired, ym);
	ym->stream.rate = ym->chip.sample_rate(ym->clock);
}

void m92_ym2151_destroy(struct m92_ym2151 *ym) { delete ym; }
void m92_ym2151_reset(struct m92_ym2151 *ym) { ym->chip.reset(); }
uint32_t m92_ym2151_sample_rate(const struct m92_ym2151 *ym) { return ym->stream.rate; }
void m92_ym2151_set_output(struct m92_ym2151 *ym, void (*output)(void *, int32_t, int32_t), void *context)
{
	ym->output = output;
	ym->output_context = context;
}
void m92_ym2151_update(struct m92_ym2151 *ym) { ym->update_stream(); }
uint8_t m92_ym2151_read(struct m92_ym2151 *ym, uint32_t offset)
{
	ym->update_stream();
	return ym->chip.read(offset);
}
void m92_ym2151_write(struct m92_ym2151 *ym, uint32_t offset, uint8_t data)
{
	ym->update_stream();
	ym->chip.write(offset, data);
}

}
