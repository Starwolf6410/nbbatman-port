/**
 *    Name:        emu.h
 *    Description: a stand-in for MAME's emu.h, enough to build MAME's NEC V33 and V35 cores (nec.cpp, v25.cpp,
 *                 v25sfr.cpp) and its NEC disassembler alone, unchanged, for the reference (m92ref)
 *
 *    license:BSD-3-Clause
 *
 *    What the cores reach of MAME's framework, and no more:
 *    - memory: address_space (the host's handlers, or an internal address_map: the V35's special function
 *      registers and internal RAM, the V33's internal ports), memory_access caches and specifics, shared pointers;
 *    - time: MAME's attotime, scheduler and timers (attotime.h, schedule.cpp), ported line for line, so that the
 *      board's events (timers, slices of the CPUs, input lines' changes) come in MAME's order to the cycle;
 *    - the execute interface (diexec.cpp): cycles to time, suspension, input lines applied through the scheduler,
 *      the IRQ acknowledge the host answers (standard_irq_callback), the instruction hook
 *      (debugger_instruction_hook) for the executed addresses;
 *    - state (state_add), saves (save_item: nothing), logs (logerror: the host's handler), callbacks (devcb_*).
 */
#pragma once

#include <array>
#include <cassert>
#include <cmath>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <functional>
#include <limits>
#include <map>
#include <memory>
#include <optional>
#include <ostream>
#include <stdexcept>
#include <string>
#include <type_traits>
#include <utility>
#include <vector>

#define __EMU_H__

using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;
using s8 = int8_t;
using s16 = int16_t;
using s32 = int32_t;
using s64 = int64_t;
using offs_t = uint32_t;

#define ATTR_COLD
#define NAME(x) x, #x
#define FUNC(x) &x, #x
template <typename T, typename U> constexpr T BIT(T x, U n) noexcept { return (x >> n) & T(1); }
template <typename T, typename U, typename V> constexpr T BIT(T x, U n, V w) { return (x >> n) & T((T(1) << w) - 1); }
template <typename T, typename U> constexpr T make_bitmask(U n) { return T((n < U(8 * sizeof(T))) ? ((std::make_unsigned_t<T>(1) << n) - 1) : ~T(0)); }
#define NATIVE_ENDIAN_VALUE_LE_BE(leval, beval) (leval)
#define DECLARE_DEVICE_TYPE(Type, Class) extern const device_type Type;
#define DEFINE_DEVICE_TYPE(Type, Class, ShortName, FullName) const device_type Type = ShortName;
#define TIMER_CALLBACK_MEMBER(name) void name(s32 param)
#define COMBINE_DATA(varptr) (*(varptr) = (*(varptr) & ~mem_mask) | (data & mem_mask))
#define ACCESSING_BITS_0_7 ((mem_mask & 0x00ffU) != 0)
#define ACCESSING_BITS_8_15 ((mem_mask & 0xff00U) != 0)
#define ALLOW_SAVE_TYPE(x)

enum { CLEAR_LINE = 0, ASSERT_LINE = 1, HOLD_LINE = 2 };
enum { INPUT_LINE_IRQ0 = 0, INPUT_LINE_NMI = 32, INPUT_LINE_RESET = 33, INPUT_LINE_HALT = 34 };
enum { AS_PROGRAM = 0, AS_DATA = 1, AS_IO = 2, AS_OPCODES = 3 };
enum { TR_READ, TR_WRITE, TR_FETCH };
enum { STATE_GENPC = -1, STATE_GENPCBASE = -2, STATE_GENFLAGS = -3, STATE_GENSP = -4 };
enum endianness_t { ENDIANNESS_LITTLE, ENDIANNESS_BIG };

[[noreturn]] inline void fatalerror(const char *format, ...)
{
	char message[512];
	va_list arguments;
	va_start(arguments, format);
	std::vsnprintf(message, sizeof(message), format, arguments);
	va_end(arguments);
	throw std::runtime_error(message);
}

namespace util {
template <typename T> T format_argument(T value) { return value; }
inline const char *format_argument(const std::string &value) { return value.c_str(); }
template <typename... Args>
void stream_format(std::ostream &stream, const char *format, Args... args)
{
	char buffer[512];
	std::snprintf(buffer, sizeof(buffer), format, format_argument(args)...);
	stream << buffer;
}
inline void stream_format(std::ostream &stream, const char *text) { stream << text; }

class disasm_interface
{
public:
	enum : u32 { LENGTHMASK = 0x0000ffff, STEP_COND = 0x10000000, STEP_OVER = 0x20000000, STEP_OUT = 0x40000000,
	             SUPPORTED = 0x80000000 };
	class data_buffer
	{
	public:
		data_buffer(const u8 *data, u32 mask) : m_data(data), m_mask(mask) {}
		u8 r8(offs_t address) const { return m_data[address & m_mask]; }
		u16 r16(offs_t address) const { return u16(r8(address) | (r8(address + 1) << 8)); }
	private:
		const u8 *m_data;
		u32 m_mask;
	};
	virtual ~disasm_interface() = default;
	virtual u32 opcode_alignment() const = 0;
	virtual offs_t disassemble(std::ostream &stream, offs_t pc, const data_buffer &opcodes, const data_buffer &params) = 0;
};
} // namespace util

template <typename... Args>
std::string string_format(const char *format, Args... args)
{
	char buffer[512];
	std::snprintf(buffer, sizeof(buffer), format, util::format_argument(args)...);
	return buffer;
}
inline std::string string_format(const char *text) { return text; }

// ---- time: MAME's attotime (src/emu/attotime.h and .cpp), the same arithmetic to the attosecond ----

typedef s64 attoseconds_t;
typedef s32 seconds_t;
constexpr attoseconds_t ATTOSECONDS_PER_SECOND_SQRT = 1'000'000'000;
constexpr attoseconds_t ATTOSECONDS_PER_SECOND = ATTOSECONDS_PER_SECOND_SQRT * ATTOSECONDS_PER_SECOND_SQRT;
constexpr seconds_t ATTOTIME_MAX_SECONDS = 1'000'000'000;
template <typename T> constexpr attoseconds_t HZ_TO_ATTOSECONDS(T x) { return attoseconds_t(ATTOSECONDS_PER_SECOND / x); }

// MAME's eminline.h helpers, as its x86-64 builds compute them
inline u64 mulu_32x32(u32 a, u32 b) { return u64(a) * u64(b); }
inline s64 mul_32x32(s32 a, s32 b) { return s64(a) * s64(b); }
inline u32 divu_64x32_rem(u64 a, u32 b, u32 &remainder) { remainder = u32(a % b); return u32(a / b); }
inline u32 divu_64x32(u64 a, u32 b) { return u32(a / b); }
inline u64 muldivu_64(u64 a, u64 b, u64 c) { return u64((unsigned __int128)a * b / c); }

class attotime
{
public:
	constexpr attotime() noexcept : m_seconds(0), m_attoseconds(0) {}
	constexpr attotime(seconds_t secs, attoseconds_t attos) noexcept : m_seconds(secs), m_attoseconds(attos) {}

	constexpr bool is_zero() const noexcept { return m_seconds == 0 && m_attoseconds == 0; }
	constexpr bool is_never() const noexcept { return m_seconds >= ATTOTIME_MAX_SECONDS; }
	constexpr double as_double() const noexcept { return double(m_seconds) + double(m_attoseconds) * 1e-18; }
	constexpr attoseconds_t as_attoseconds() const noexcept
	{
		return (m_seconds == 0) ? m_attoseconds
		     : (m_seconds == -1) ? (m_attoseconds - ATTOSECONDS_PER_SECOND)
		     : (m_seconds > 0) ? ATTOSECONDS_PER_SECOND : -ATTOSECONDS_PER_SECOND;
	}
	u64 as_ticks(u32 frequency) const;
	constexpr attoseconds_t attoseconds() const noexcept { return m_attoseconds; }
	constexpr seconds_t seconds() const noexcept { return m_seconds; }

	static attotime from_ticks(u64 ticks, u32 frequency);
	static attotime from_hz(u32 frequency)
	{
		return (frequency > 1) ? attotime(0, HZ_TO_ATTOSECONDS(frequency)) : (frequency == 1) ? attotime(1, 0) : never;
	}

	attotime &operator+=(const attotime &right) noexcept;
	attotime &operator-=(const attotime &right) noexcept;
	attotime &operator*=(u32 factor);
	attotime &operator/=(u32 factor);

	seconds_t m_seconds;
	attoseconds_t m_attoseconds;

	static const attotime never;
	static const attotime zero;
};
inline const attotime attotime::zero(0, 0);
inline const attotime attotime::never(ATTOTIME_MAX_SECONDS, 0);

inline attotime operator+(const attotime &left, const attotime &right) noexcept
{
	attotime result;
	if (left.m_seconds >= ATTOTIME_MAX_SECONDS || right.m_seconds >= ATTOTIME_MAX_SECONDS)
		return attotime::never;
	result.m_attoseconds = left.m_attoseconds + right.m_attoseconds;
	result.m_seconds = left.m_seconds + right.m_seconds;
	if (result.m_attoseconds >= ATTOSECONDS_PER_SECOND) {
		result.m_attoseconds -= ATTOSECONDS_PER_SECOND;
		result.m_seconds++;
	}
	if (result.m_seconds >= ATTOTIME_MAX_SECONDS)
		return attotime::never;
	return result;
}
inline attotime &attotime::operator+=(const attotime &right) noexcept
{
	if (m_seconds >= ATTOTIME_MAX_SECONDS || right.m_seconds >= ATTOTIME_MAX_SECONDS)
		return *this = never;
	m_attoseconds += right.m_attoseconds;
	m_seconds += right.m_seconds;
	if (m_attoseconds >= ATTOSECONDS_PER_SECOND) {
		m_attoseconds -= ATTOSECONDS_PER_SECOND;
		m_seconds++;
	}
	if (m_seconds >= ATTOTIME_MAX_SECONDS)
		return *this = never;
	return *this;
}
inline attotime operator-(const attotime &left, const attotime &right) noexcept
{
	attotime result;
	if (left.m_seconds >= ATTOTIME_MAX_SECONDS)
		return attotime::never;
	result.m_attoseconds = left.m_attoseconds - right.m_attoseconds;
	result.m_seconds = left.m_seconds - right.m_seconds;
	if (result.m_attoseconds < 0) {
		result.m_attoseconds += ATTOSECONDS_PER_SECOND;
		result.m_seconds--;
	}
	return result;
}
inline attotime &attotime::operator-=(const attotime &right) noexcept
{
	if (m_seconds >= ATTOTIME_MAX_SECONDS)
		return *this = never;
	m_attoseconds -= right.m_attoseconds;
	m_seconds -= right.m_seconds;
	if (m_attoseconds < 0) {
		m_attoseconds += ATTOSECONDS_PER_SECOND;
		m_seconds--;
	}
	return *this;
}
inline attotime &attotime::operator*=(u32 factor)
{
	if (m_seconds >= ATTOTIME_MAX_SECONDS)
		return *this = never;
	if (factor == 0)
		return *this = zero;
	u32 attolo;
	const u32 attohi = divu_64x32_rem(u64(m_attoseconds), u32(ATTOSECONDS_PER_SECOND_SQRT), attolo);
	u64 temp = mulu_32x32(attolo, factor);
	u32 reslo;
	temp = divu_64x32_rem(temp, u32(ATTOSECONDS_PER_SECOND_SQRT), reslo);
	temp += mulu_32x32(attohi, factor);
	u32 reshi;
	temp = divu_64x32_rem(temp, u32(ATTOSECONDS_PER_SECOND_SQRT), reshi);
	temp += mulu_32x32(u32(m_seconds), factor);
	if (temp >= u64(ATTOTIME_MAX_SECONDS))
		return *this = never;
	m_seconds = seconds_t(temp);
	m_attoseconds = attoseconds_t(reslo) + mul_32x32(s32(reshi), s32(ATTOSECONDS_PER_SECOND_SQRT));
	return *this;
}
inline attotime &attotime::operator/=(u32 factor)
{
	if (m_seconds >= ATTOTIME_MAX_SECONDS)
		return *this = never;
	if (factor == 0)
		return *this;
	u32 attolo;
	const u32 attohi = divu_64x32_rem(u64(m_attoseconds), u32(ATTOSECONDS_PER_SECOND_SQRT), attolo);
	u32 remainder;
	m_seconds = seconds_t(divu_64x32_rem(u64(m_seconds), factor, remainder));
	u64 temp = s64(attohi) + mulu_32x32(remainder, u32(ATTOSECONDS_PER_SECOND_SQRT));
	const u32 reshi = divu_64x32_rem(temp, factor, remainder);
	temp = attolo + mulu_32x32(remainder, u32(ATTOSECONDS_PER_SECOND_SQRT));
	const u32 reslo = divu_64x32_rem(temp, factor, remainder);
	m_attoseconds = attoseconds_t(reslo) + attoseconds_t(mulu_32x32(reshi, u32(ATTOSECONDS_PER_SECOND_SQRT)));
	if (remainder >= factor / 2)
		if (++m_attoseconds >= ATTOSECONDS_PER_SECOND) {
			m_attoseconds = 0;
			m_seconds++;
		}
	return *this;
}
inline attotime operator*(const attotime &left, u32 factor) { attotime result = left; result *= factor; return result; }
inline attotime operator*(u32 factor, const attotime &right) { attotime result = right; result *= factor; return result; }
inline attotime operator/(const attotime &left, u32 factor) { attotime result = left; result /= factor; return result; }
inline constexpr bool operator==(const attotime &l, const attotime &r) noexcept { return l.m_seconds == r.m_seconds && l.m_attoseconds == r.m_attoseconds; }
inline constexpr bool operator!=(const attotime &l, const attotime &r) noexcept { return !(l == r); }
inline constexpr bool operator<(const attotime &l, const attotime &r) noexcept
{ return l.m_seconds < r.m_seconds || (l.m_seconds == r.m_seconds && l.m_attoseconds < r.m_attoseconds); }
inline constexpr bool operator<=(const attotime &l, const attotime &r) noexcept
{ return l.m_seconds < r.m_seconds || (l.m_seconds == r.m_seconds && l.m_attoseconds <= r.m_attoseconds); }
inline constexpr bool operator>(const attotime &l, const attotime &r) noexcept { return r < l; }
inline constexpr bool operator>=(const attotime &l, const attotime &r) noexcept { return r <= l; }
inline u64 attotime::as_ticks(u32 frequency) const
{
	const u32 fracticks = u32((attotime(0, m_attoseconds) * frequency).m_seconds);
	return mulu_32x32(u32(m_seconds), frequency) + fracticks;
}
inline attotime attotime::from_ticks(u64 ticks, u32 frequency)
{
	if (frequency > 0) {
		const attoseconds_t attos_per_tick = HZ_TO_ATTOSECONDS(frequency);
		if (ticks < frequency)
			return attotime(0, attoseconds_t(ticks) * attos_per_tick);
		u32 remainder;
		const s32 secs = s32(divu_64x32_rem(ticks, frequency, remainder));
		return attotime(secs, attoseconds_t(u64(remainder) * u64(attos_per_tick)));
	}
	return attotime::never;
}

// ---- the scheduler: MAME's device_scheduler and emu_timer (src/emu/schedule.cpp), the same order of events ----

class device_scheduler;
class device_execute_interface;

class emu_timer
{
public:
	emu_timer &init(device_scheduler &scheduler, std::function<void(s32)> callback, attotime start_delay, s32 param, bool temporary);
	bool enabled() const { return m_enabled; }
	s32 param() const { return m_param; }
	void set_param(s32 param) { m_param = param; }
	bool enable(bool enable = true) noexcept;
	void adjust(attotime start_delay, s32 param = 0, const attotime &period = attotime::never) noexcept;
	void reset(const attotime &duration = attotime::never) noexcept { adjust(duration, m_param, m_period); }
	attotime elapsed() const noexcept;
	attotime remaining() const noexcept;
	attotime start() const { return m_start; }
	attotime expire() const { return m_expire; }
	attotime period() const { return m_period; }

	device_scheduler *m_scheduler = nullptr;
	emu_timer *m_next = nullptr, *m_prev = nullptr;
	std::function<void(s32)> m_callback;
	s32 m_param = 0;
	bool m_enabled = false, m_temporary = false;
	attotime m_period, m_start, m_expire;

	void schedule_next_period() noexcept;
};

class device_scheduler
{
public:
	device_scheduler();
	attotime time() const noexcept;
	emu_timer *timer_alloc(std::function<void(s32)> callback);
	void timer_set(const attotime &duration, std::function<void(s32)> callback, s32 param = 0);
	void synchronize(std::function<void(s32)> callback = {}, s32 param = 0) { timer_set(attotime::zero, std::move(callback), param); }
	void timeslice();
	void abort_timeslice() noexcept;
	device_execute_interface *currently_executing() const noexcept { return m_executing_device; }
	emu_timer *first_timer() const { return m_timer_list; }
	void add_execute(device_execute_interface &exec) { m_devices.push_back(&exec); m_execute_list_valid = false; }
	void suspend_resume_changed() { m_suspend_changes_pending = true; }
	attotime basetime() const { return m_basetime; }

	emu_timer &timer_list_insert(emu_timer &timer);
	emu_timer &timer_list_remove(emu_timer &timer);

	emu_timer *m_callback_timer = nullptr;
	bool m_callback_timer_modified = false;
	attotime m_callback_timer_expire_time;

private:
	void rebuild_execute_list();
	void apply_suspend_changes();
	void execute_timers();
	emu_timer &allocate();
	void reclaim(emu_timer &timer);

	device_execute_interface *m_executing_device = nullptr;
	std::vector<device_execute_interface *> m_devices, m_execute_list;
	bool m_execute_list_valid = false;
	attotime m_basetime;
	emu_timer *m_timer_list = nullptr, *m_inactive_timers = nullptr;
	bool m_suspend_changes_pending = true;
	attoseconds_t m_quantum = 0;
	std::vector<std::unique_ptr<emu_timer>> m_storage;
	std::vector<emu_timer *> m_free;
};

// one machine: its scheduler
class running_machine
{
public:
	bool side_effects_disabled() const { return false; }
	device_scheduler &scheduler() { return m_scheduler; }
	attotime time() const noexcept { return m_scheduler.time(); }
private:
	device_scheduler m_scheduler;
};
inline running_machine &the_machine() { static running_machine machine; return machine; }

// ---- memory ----

class address_map;
class device_t;

class address_map_constructor
{
public:
	address_map_constructor() = default;
	template <typename Class, typename Object>
	address_map_constructor(void (Class::*function)(address_map &), const char *name, Object *object)
	{
		(void)name;
		m_function = [function, object](address_map &map) { (object->*function)(map); };
	}
	explicit operator bool() const { return bool(m_function); }
	void operator()(address_map &map) const { m_function(map); }
private:
	std::function<void(address_map &)> m_function;
};

class address_space_config
{
public:
	address_space_config(const char *name, endianness_t endian, int data_width, int address_width, int shift,
	                     address_map_constructor internal = address_map_constructor())
		: m_data_width(data_width), m_address_width(address_width), m_internal(internal)
	{ (void)name; (void)endian; (void)shift; }
	address_space_config(const char *name, endianness_t endian, int data_width, int address_width, int shift,
	                     int logical_width, int page_shift)
		: m_data_width(data_width), m_address_width(address_width)
	{ (void)name; (void)endian; (void)shift; (void)logical_width; (void)page_shift; }
	int m_data_width;
	int m_address_width;
	address_map_constructor m_internal;
};

// one range of an internal map: its byte handlers (the map's 16-bit handlers are split by the byte lanes)
struct address_map_entry
{
	offs_t start, end;
	std::function<u16(offs_t offset, u16 mask)> read;        // offset in the handler's units from start
	std::function<void(offs_t offset, u16 data, u16 mask)> write;
	int unit = 1;                 // 1: byte handlers, 2: word handlers
	u16 umask = 0xffff;
	std::string share_name;
	address_map_entry &ram() { m_ram = true; return *this; }
	address_map_entry &share(const char *name) { share_name = name; return *this; }
	address_map_entry &umask16(u16 mask) { umask = mask; return *this; }
	address_map_entry &unmapw() { write = nullptr; return *this; }
	address_map_entry &unmapr() { read = nullptr; return *this; }
	address_map_entry &unmaprw() { read = nullptr; write = nullptr; return *this; }
	address_map_entry &nopw() { write = [](offs_t, u16, u16) {}; return *this; }

	template <typename Class, typename Function>
	address_map_entry &r(Function function, const char *name) { (void)name; bind_read<Class>(function); return *this; }
	template <typename Function>
	address_map_entry &r(Function function, const char *name) { (void)name; bind_read(function); return *this; }
	template <typename Function>
	address_map_entry &w(Function function, const char *name) { (void)name; bind_write(function); return *this; }
	template <typename Read, typename Write>
	address_map_entry &rw(Read read_function, const char *read_name, Write write_function, const char *write_name)
	{
		(void)read_name; (void)write_name;
		bind_read(read_function);
		bind_write(write_function);
		return *this;
	}

	bool m_ram = false;
	void *object = nullptr;

private:
	template <typename T> struct member_traits;
	template <typename Class, typename Result, typename... Args>
	struct member_traits<Result (Class::*)(Args...)> { using type = Class; using result = Result; };
	template <typename Class, typename Result, typename... Args>
	struct member_traits<Result (Class::*)(Args...) const> { using type = Class; using result = Result; };

	template <typename Function>
	void bind_read(Function function)
	{
		using Class = typename member_traits<Function>::type;
		using Result = typename member_traits<Function>::result;
		unit = sizeof(Result) == 1 ? 1 : 2;
		read = [this, function](offs_t offset, u16 mask) -> u16 {
			Class *target = static_cast<Class *>(object);
			if constexpr (std::is_invocable_v<Function, Class *, offs_t, u16>)
				return u16((target->*function)(offset, mask));
			else if constexpr (std::is_invocable_v<Function, Class *, offs_t>)
				return u16((target->*function)(offset));
			else
				return u16((target->*function)());
		};
	}
	template <typename Function>
	void bind_write(Function function)
	{
		using Class = typename member_traits<Function>::type;
		write = [this, function](offs_t offset, u16 data, u16 mask) {
			Class *target = static_cast<Class *>(object);
			if constexpr (std::is_invocable_v<Function, Class *, offs_t, u16, u16>)
				(target->*function)(offset, data, mask);
			else if constexpr (std::is_invocable_v<Function, Class *, offs_t, u8>)
				(target->*function)(offset, u8(data));
			else if constexpr (std::is_invocable_v<Function, Class *, offs_t, u16>)
				(target->*function)(offset, data);
			else
				(target->*function)(u8(data));
		};
		if constexpr (std::is_invocable_v<Function, Class *, offs_t, u16, u16> ||
		              (std::is_invocable_v<Function, Class *, offs_t, u16> &&
		               !std::is_invocable_v<Function, Class *, offs_t, u8>))
			unit = 2;
	}
};

class address_map
{
public:
	address_map_entry &operator()(offs_t start, offs_t end)
	{
		m_entries.push_back(std::make_unique<address_map_entry>());
		address_map_entry &entry = *m_entries.back();
		entry.start = start;
		entry.end = end;
		entry.object = m_object;
		return entry;
	}
	void *m_object = nullptr;
	std::vector<std::unique_ptr<address_map_entry>> m_entries;
};

class address_space
{
public:
	// the host's handlers (a space without an internal map, or past it)
	std::function<u8(offs_t)> r8;
	std::function<u16(offs_t)> r16;
	std::function<void(offs_t, u8)> w8;
	std::function<void(offs_t, u16)> w16;
	int width = 16;
	int address_width = 20;

	// an internal map: its entries, and the shares' memory (the device's)
	std::shared_ptr<address_map> map;
	std::map<std::string, std::vector<u16>> *shares = nullptr;

	int data_width() const { return width; }
	int addr_width() const { return address_width; }
	u8 read_byte(offs_t address)
	{
		if (address_map_entry *entry = find(address))
			return u8(read_entry(*entry, address, (address & 1) ? 0xff00 : 0x00ff) >> ((address & 1) * 8));
		return r8 ? r8(address) : 0xff;
	}
	u16 read_word(offs_t address)
	{
		address_map_entry *entry = find(address);
		if (entry && entry->unit == 2 && !(address & 1))
			return read_entry(*entry, address, 0xffff);
		// past the internal map, the host's word (a word half in it: its bytes)
		if (!entry && !find(address + 1) && r16)
			return r16(address);
		return u16(read_byte(address) | read_byte(address + 1) << 8);
	}
	u16 read_word_unaligned(offs_t address)
	{
		return (address & 1) ? u16(read_byte(address) | read_byte(address + 1) << 8) : read_word(address);
	}
	void write_byte(offs_t address, u8 data)
	{
		if (address_map_entry *entry = find(address))
			return write_entry(*entry, address, u16(data << ((address & 1) * 8)), (address & 1) ? 0xff00 : 0x00ff);
		if (w8)
			w8(address, data);
	}
	void write_word(offs_t address, u16 data)
	{
		address_map_entry *entry = find(address);
		if (entry && entry->unit == 2 && !(address & 1))
			return write_entry(*entry, address, data, 0xffff);
		if (!entry && !find(address + 1) && w16)
			return w16(address, data);
		write_byte(address, u8(data));
		write_byte(address + 1, u8(data >> 8));
	}
	void write_word_unaligned(offs_t address, u16 data)
	{
		if (address & 1) {
			write_byte(address, u8(data));
			write_byte(address + 1, u8(data >> 8));
		} else
			write_word(address, data);
	}
	template <typename Access> void cache(Access &target) { target.m_space = this; }
	template <typename Access> void specific(Access &target) { target.m_space = this; }

private:
	address_map_entry *find(offs_t address)
	{
		if (!map)
			return nullptr;
		for (auto &entry : map->m_entries)
			if (address >= entry->start && address <= entry->end)
				return entry.get();
		return nullptr;
	}
	u16 read_entry(address_map_entry &entry, offs_t address, u16 mask)
	{
		if (entry.m_ram) {
			std::vector<u16> &memory = (*shares)[entry.share_name];
			u16 word = memory[(address - entry.start) >> 1];
			return word;
		}
		if (!entry.read)
			return 0xffff;
		if (entry.unit == 1) {
			// a byte handler on a 16-bit bus: its offset counts bytes (umask16 0x00ff: one a word)
			offs_t offset = entry.umask == 0xffff ? address - entry.start : (address - entry.start) >> 1;
			if (entry.umask != 0xffff && !(mask & entry.umask))
				return 0xffff;
			u8 value = u8(entry.read(offset, 0xff));
			return (address & 1) ? u16(value << 8) : value;
		}
		return entry.read((address - entry.start) >> 1, mask);
	}
	void write_entry(address_map_entry &entry, offs_t address, u16 data, u16 mask)
	{
		if (entry.m_ram) {
			std::vector<u16> &memory = (*shares)[entry.share_name];
			u16 &word = memory[(address - entry.start) >> 1];
			word = u16((word & ~mask) | (data & mask));
			return;
		}
		if (!entry.write)
			return;
		if (entry.unit == 1) {
			offs_t offset = entry.umask == 0xffff ? address - entry.start : (address - entry.start) >> 1;
			if (entry.umask != 0xffff && !(mask & entry.umask))
				return;
			entry.write(offset, (address & 1) ? u16(data >> 8) : u16(data & 0xff), 0xff);
			return;
		}
		entry.write((address - entry.start) >> 1, data, mask);
	}
};

// true while the CPU reads its instruction stream (the cache below), false for its data reads
inline bool g_reading_instructions = false;

template <int Width, int AddressShift, int Unused, endianness_t Endian>
struct memory_access
{
	struct cache
	{
		address_space *m_space = nullptr;
		u8 read_byte(offs_t address)
		{
			g_reading_instructions = true;
			u8 value = m_space->read_byte(address);
			g_reading_instructions = false;
			return value;
		}
		u16 read_word(offs_t address)
		{
			g_reading_instructions = true;
			u16 value = m_space->read_word_unaligned(address);
			g_reading_instructions = false;
			return value;
		}
	};
	struct specific
	{
		address_space *m_space = nullptr;
		address_space &space() { return *m_space; }
		u8 read_byte(offs_t address) { return m_space->read_byte(address); }
		u16 read_word(offs_t address) { return m_space->read_word(address); }
		void write_byte(offs_t address, u8 data) { m_space->write_byte(address, data); }
		void write_word(offs_t address, u16 data) { m_space->write_word(address, data); }
	};
};

// ---- callbacks ----

template <typename T, T Default>
class devcb_read_base
{
public:
	struct binder
	{
		devcb_read_base *target;
		void set(std::function<T()> function) { target->m_function = std::move(function); }
	};
	template <typename... Args> devcb_read_base(Args &&...) {}
	devcb_read_base(device_t &owner, T value) : m_default(value) { (void)owner; }
	binder bind() { return binder{ this }; }
	T operator()(offs_t offset = 0) { (void)offset; return m_function ? m_function() : m_default; }
	bool isunset() const { return !m_function; }
	template <unsigned N> using array_type = std::array<devcb_read_base, N>;
private:
	std::function<T()> m_function;
	T m_default = Default;
};

template <typename T>
class devcb_write_base
{
public:
	struct binder
	{
		devcb_write_base *target;
		void set(std::function<void(T)> function) { target->m_function = std::move(function); }
	};
	devcb_write_base() = default;
	explicit devcb_write_base(device_t &owner) { (void)owner; }
	binder bind() { return binder{ this }; }
	void operator()(T data) { if (m_function) m_function(data); }
	void operator()(offs_t offset, T data) { (void)offset; if (m_function) m_function(data); }
	bool isunset() const { return !m_function; }
private:
	std::function<void(T)> m_function;
};

class devcb_read8 : public devcb_read_base<u8, 0xff>
{
public:
	using devcb_read_base<u8, 0xff>::devcb_read_base;
	template <unsigned N> struct array : std::array<devcb_read8, N>
	{
		explicit array(device_t &owner, u8 value = 0xff) : std::array<devcb_read8, N>() { (void)owner; (void)value; }
	};
};
class devcb_read16 : public devcb_read_base<u16, 0xffff>
{
public:
	using devcb_read_base<u16, 0xffff>::devcb_read_base;
	devcb_read16() : devcb_read_base<u16, 0xffff>() {}
	template <unsigned N> struct array : std::array<devcb_read16, N>
	{
		template <typename... Args> explicit array(Args &&...) {}
	};
};
class devcb_write8 : public devcb_write_base<u8>
{
public:
	using devcb_write_base<u8>::devcb_write_base;
	template <unsigned N> struct array : std::array<devcb_write8, N> { template <typename... Args> explicit array(Args &&...) {} };
};
class devcb_write16 : public devcb_write_base<u16>
{
public:
	using devcb_write_base<u16>::devcb_write_base;
	template <unsigned N> struct array : std::array<devcb_write16, N> { template <typename... Args> explicit array(Args &&...) {} };
};
class devcb_write_line : public devcb_write_base<int>
{
public:
	using devcb_write_base<int>::devcb_write_base;
	template <unsigned N> struct array : std::array<devcb_write_line, N> { template <typename... Args> explicit array(Args &&...) {} };
};

// ---- devices ----

class machine_config {};
using device_type = const char *;

class device_state_entry
{
public:
	explicit device_state_entry(int index) : m_index(index) {}
	int index() const { return m_index; }
private:
	int m_index;
};

class device_t
{
public:
	device_t(const machine_config &config, device_type type, const char *tag, device_t *owner, u32 clock)
		: m_clock(clock), m_attoseconds_per_clock(clock == 0 ? 0 : HZ_TO_ATTOSECONDS(clock))
	{ (void)config; (void)type; (void)tag; (void)owner; }
	virtual ~device_t() = default;

	std::function<void(const std::string &)> log_handler;
	template <typename... Args>
	void logerror(const char *format, Args... args) { if (log_handler) log_handler(string_format(format, args...)); }

	u32 clock() const { return m_clock; }
	running_machine &machine() const { return the_machine(); }

	// MAME's device_t::clocks_to_attotime and attotime_to_clocks
	attotime clocks_to_attotime(u64 numclocks) const noexcept
	{
		if (m_clock == 0)
			return attotime::never;
		if (numclocks < m_clock)
			return attotime(0, attoseconds_t(numclocks) * m_attoseconds_per_clock);
		u32 remainder;
		const u32 quotient = divu_64x32_rem(numclocks, m_clock, remainder);
		return attotime(seconds_t(quotient), attoseconds_t(u64(remainder) * u64(m_attoseconds_per_clock)));
	}
	u64 attotime_to_clocks(const attotime &duration) const noexcept
	{
		if (m_clock == 0)
			return 0;
		return mulu_32x32(u32(duration.seconds()), m_clock) + u64(duration.attoseconds()) / u64(m_attoseconds_per_clock);
	}

	template <typename Class>
	emu_timer *timer_alloc(void (Class::*callback)(s32), const char *name, Class *object)
	{
		(void)name;
		return machine().scheduler().timer_alloc([object, callback](s32 param) { (object->*callback)(param); });
	}

	std::map<std::string, std::vector<u16>> m_shares;

protected:
	virtual void device_start() {}
	virtual void device_reset() {}
	virtual void device_post_load() {}
	virtual void interface_clock_changed() {}
	void notify_clock_changed() { interface_clock_changed(); }

	u32 m_clock;
	attoseconds_t m_attoseconds_per_clock;
};

template <typename T>
class shared_ptr_finder
{
public:
	shared_ptr_finder(device_t &owner, const char *tag) : m_owner(owner), m_tag(tag) {}
	T *target() const
	{
		auto found = m_owner.m_shares.find(m_tag);
		return found == m_owner.m_shares.end() ? nullptr : reinterpret_cast<T *>(found->second.data());
	}
	T &operator[](size_t index) const { return target()[index]; }
	operator T *() const { return target(); }
	T *operator->() const { return target(); }
	explicit operator bool() const { return target() != nullptr; }
private:
	device_t &m_owner;
	std::string m_tag;
};
template <typename T> using required_shared_ptr = shared_ptr_finder<T>;
template <typename T> using optional_shared_ptr = shared_ptr_finder<T>;

class device_memory_interface
{
public:
	using space_config_vector = std::vector<std::pair<int, const address_space_config *>>;
};

// ---- MAME's device_execute_interface (src/emu/diexec.cpp): time, suspension, input lines ----

enum : u32
{
	SUSPEND_REASON_HALT = 0x0001,
	SUSPEND_REASON_RESET = 0x0002,
	SUSPEND_REASON_SPIN = 0x0004,
	SUSPEND_REASON_TRIGGER = 0x0008,
	SUSPEND_REASON_DISABLE = 0x0010,
	SUSPEND_REASON_TIMESLICE = 0x0020,
	SUSPEND_REASON_CLOCK = 0x0040,
	SUSPEND_ANY_REASON = ~0u
};

class device_execute_interface
{
public:
	virtual ~device_execute_interface() = default;

	bool executing() const noexcept { return the_machine().scheduler().currently_executing() == this; }
	attotime local_time() const noexcept
	{
		if (executing())
			return m_localtime + cycles_to_attotime(u64(m_cycles_running - *m_icountptr));
		return m_localtime;
	}
	u64 total_cycles() const noexcept
	{
		return executing() ? m_totalcycles + u64(m_cycles_running - *m_icountptr) : m_totalcycles;
	}
	void abort_timeslice() noexcept
	{
		if (!executing())
			return;
		if (m_icountptr != nullptr && *m_icountptr > 0) {
			m_cycles_stolen += *m_icountptr;
			m_cycles_running -= *m_icountptr;
			*m_icountptr = 0;
		}
	}
	void suspend(u32 reason, bool eatcycles)
	{
		m_nextsuspend |= reason;
		m_nexteatcycles = eatcycles;
		suspend_resume_changed();
	}
	void resume(u32 reason)
	{
		m_nextsuspend &= ~reason;
		suspend_resume_changed();
	}
	bool suspended(u32 reason = SUSPEND_ANY_REASON) const noexcept { return (m_nextsuspend & reason) != 0; }

	// MAME's set_input_line: queued, then applied in a timer at once (set_state_synced, empty_event_queue)
	void set_input_line(int line, int state) { input(line).set_state_synced(state); }
	int input_state(int line) { return input(line).m_curstate; }

	// the scheduler's
	virtual void run() = 0;
	attotime m_localtime;
	int m_cycles_running = 0;
	int m_cycles_stolen = 0;
	int *m_icountptr = nullptr;
	u64 m_totalcycles = 0;
	u32 m_cycles_per_second = 0;
	attoseconds_t m_attoseconds_per_cycle = 0;
	s32 m_divisor = 0;
	u8 m_divshift = 0;
	u32 m_suspend = 0, m_nextsuspend = 0;
	bool m_eatcycles = false, m_nexteatcycles = false;

protected:
	virtual u64 execute_clocks_to_cycles(u64 clocks) const noexcept { return clocks; }
	virtual u64 execute_cycles_to_clocks(u64 cycles) const noexcept { return cycles; }
	virtual void execute_set_input(int inputnum, int state) { (void)inputnum; (void)state; }
	virtual void execute_reset_device() = 0;     // device().reset()
	virtual attotime execute_clocks_to_attotime(u64 clocks) const noexcept = 0;
	virtual u32 execute_clock() const noexcept = 0;

	attotime cycles_to_attotime(u64 cycles) const noexcept { return execute_clocks_to_attotime(execute_cycles_to_clocks(cycles)); }

	// interface_clock_changed
	void execute_clock_changed()
	{
		m_cycles_per_second = u32(execute_clocks_to_cycles(execute_clock()));
		m_attoseconds_per_cycle = HZ_TO_ATTOSECONDS(m_cycles_per_second);
		s64 attos = m_attoseconds_per_cycle;
		m_divshift = 0;
		while (attos >= (1L << 31)) {
			m_divshift++;
			attos >>= 1;
		}
		m_divisor = s32(attos);
	}
	// interface_pre_reset
	void execute_pre_reset()
	{
		m_totalcycles = 0;
		resume(SUSPEND_ANY_REASON);
	}

private:
	struct device_input
	{
		device_execute_interface *m_execute = nullptr;
		int m_linenum = 0;
		int m_curstate = CLEAR_LINE;
		s32 m_queue[32] = {};
		int m_qindex = 0;

		void set_state_synced(int state)
		{
			int event_index = m_qindex++;
			if (event_index >= int(std::size(m_queue))) {
				m_qindex--;
				empty_event_queue(0);
				event_index = m_qindex++;
			}
			if (event_index < int(std::size(m_queue))) {
				m_queue[event_index] = state & 0xff;
				if (event_index == 0)
					the_machine().scheduler().synchronize([this](s32 param) { empty_event_queue(param); });
			}
		}
		void empty_event_queue(s32)
		{
			for (int curevent = 0; curevent < m_qindex; curevent++) {
				m_curstate = m_queue[curevent] & 0xff;
				if (m_linenum == INPUT_LINE_RESET) {
					if (m_curstate == ASSERT_LINE)
						m_execute->suspend(SUSPEND_REASON_RESET, true);
					else if (m_execute->suspended(SUSPEND_REASON_RESET)) {
						m_execute->execute_reset_device();
						m_execute->resume(SUSPEND_REASON_RESET);
					}
				} else if (m_linenum == INPUT_LINE_HALT) {
					if (m_curstate == ASSERT_LINE)
						m_execute->suspend(SUSPEND_REASON_HALT, true);
					else if (m_curstate == CLEAR_LINE)
						m_execute->resume(SUSPEND_REASON_HALT);
				} else
					m_execute->execute_set_input(m_linenum, m_curstate == CLEAR_LINE ? CLEAR_LINE : ASSERT_LINE);
			}
			m_qindex = 0;
		}
	};
	device_input &input(int line)
	{
		device_input &found = m_inputs[line];
		found.m_execute = this;
		found.m_linenum = line;
		return found;
	}
	void suspend_resume_changed()
	{
		the_machine().scheduler().suspend_resume_changed();
		abort_timeslice();
	}
	std::map<int, device_input> m_inputs;
};

class cpu_device : public device_t, public device_memory_interface, public device_execute_interface
{
public:
	cpu_device(const machine_config &config, device_type type, const char *tag, device_t *owner, u32 clock)
		: device_t(config, type, tag, owner, clock) {}

	// ---- the host's ----
	std::function<void(offs_t)> instruction_hook;
	std::function<int(int)> irq_acknowledge;          // the vector an interrupt's acknowledge reads
	std::function<void(int)> exception_hook;

	// builds the internal maps, starts the device and joins the scheduler
	void start()
	{
		for (auto [index, config] : memory_space_config()) {
			address_space &target = m_spaces[index];
			target.width = config->m_data_width;
			target.address_width = config->m_address_width;
			if (config->m_internal) {
				target.map = std::make_shared<address_map>();
				target.map->m_object = this;
				config->m_internal(*target.map);
				target.shares = &m_shares;
				for (auto &entry : target.map->m_entries)
					if (entry->m_ram) {
						if (entry->share_name.empty())
							entry->share_name = "ram_" + std::to_string(entry->start);
						m_shares[entry->share_name].assign((entry->end - entry->start + 2) / 2, 0);
					}
			}
		}
		device_start();
		if (!m_icountptr)
			m_icountptr = &m_dummy_icount;
		execute_clock_changed();
		machine().scheduler().add_execute(*this);
	}
	// device_t::reset: the execute interface's pre-reset, then the device's
	void reset() { execute_pre_reset(); device_reset(); }
	void run() override { execute_run(); }
	address_space &space(int index = AS_PROGRAM) { return m_spaces[index]; }
	u32 state_value(int index)
	{
		state_export(device_state_entry(index));
		auto found = m_state.find(index);
		return found != m_state.end() ? found->second() : 0;
	}
	// a register's reader, to call per instruction (no export: the registers that need one are not these)
	std::function<u32()> state_reader(int index) { return m_state.at(index); }
	void set_state_value(int index, u32 value)
	{
		auto found = m_state_set.find(index);
		if (found != m_state_set.end()) {
			found->second(value);
			state_import(device_state_entry(index));
		}
	}

protected:
	struct state_entry
	{
		state_entry &formatstr(const char *) { return *this; }
		state_entry &callimport() { return *this; }
		state_entry &callexport() { return *this; }
		state_entry &noshow() { return *this; }
		state_entry &mask(u64) { return *this; }
	};

	virtual u32 execute_min_cycles() const noexcept { return 1; }
	virtual u32 execute_max_cycles() const noexcept { return 1; }
	virtual u32 execute_default_irq_vector(int inputnum) const noexcept { (void)inputnum; return 0; }
	virtual bool execute_input_edge_triggered(int inputnum) const noexcept { (void)inputnum; return false; }
	virtual void execute_run() = 0;
	virtual space_config_vector memory_space_config() const = 0;
	virtual bool memory_translate(int spacenum, int intention, offs_t &address, address_space *&target_space)
	{ (void)spacenum; (void)intention; (void)address; (void)target_space; return true; }
	virtual void state_import(const device_state_entry &entry) { (void)entry; }
	virtual void state_export(const device_state_entry &entry) { (void)entry; }
	virtual void state_string_export(const device_state_entry &entry, std::string &text) const { (void)entry; (void)text; }
	virtual std::unique_ptr<util::disasm_interface> create_disassembler() { return nullptr; }

	void execute_reset_device() override { reset(); }
	attotime execute_clocks_to_attotime(u64 clocks) const noexcept override { return clocks_to_attotime(clocks); }
	u32 execute_clock() const noexcept override { return clock(); }
	void interface_clock_changed() override { execute_clock_changed(); }

	void set_icountptr(int &icount) { m_icountptr = &icount; }
	template <typename... Args> void save_item(Args &&...) {}
	template <typename... Args> void save_pointer(Args &&...) {}
	template <typename T>
	state_entry &state_add(int index, const char *name, T &value)
	{
		(void)name;
		m_state[index] = [&value]() { return u32(value); };
		m_state_set[index] = [&value](u32 set) { value = T(set); };
		return m_state_entry;
	}
	template <typename T, typename Getter, typename Setter>
	state_entry &state_add(int index, const char *name, Getter getter, Setter setter)
	{
		(void)name;
		m_state[index] = [getter]() { return u32(getter()); };
		m_state_set[index] = [setter](u32 set) { setter(T(set)); };
		return m_state_entry;
	}
	int standard_irq_callback(int line, offs_t pc) { (void)pc; return irq_acknowledge ? irq_acknowledge(line) : 0xff; }
	void debugger_instruction_hook(offs_t pc) { if (instruction_hook) instruction_hook(pc); }
	void debugger_exception_hook(int exception) { if (exception_hook) exception_hook(exception); }
	void debugger_wait_hook() {}
	bool access_to_be_redone() { return false; }
	bool access_to_be_redone_noclear() { return false; }

private:
	address_space m_spaces[4];
	int m_dummy_icount = 0;
	std::map<int, std::function<u32()>> m_state;
	std::map<int, std::function<void(u32)>> m_state_set;
	state_entry m_state_entry;
};

// ---- the scheduler's code (MAME's schedule.cpp) ----

inline emu_timer &emu_timer::init(device_scheduler &scheduler, std::function<void(s32)> callback, attotime start_delay, s32 param, bool temporary)
{
	m_scheduler = &scheduler;
	m_next = m_prev = nullptr;
	m_callback = std::move(callback);
	m_param = param;
	m_temporary = temporary;
	m_period = attotime::never;
	m_start = m_scheduler->time();
	m_expire = m_start + start_delay;
	m_enabled = !m_expire.is_never();
	m_scheduler->timer_list_insert(*this);
	if (this == m_scheduler->first_timer())
		m_scheduler->abort_timeslice();
	return *this;
}
inline bool emu_timer::enable(bool enable) noexcept
{
	const bool old = m_enabled;
	if (old != enable) {
		m_enabled = enable;
		m_scheduler->timer_list_remove(*this);
		m_scheduler->timer_list_insert(*this);
	}
	return old;
}
inline void emu_timer::adjust(attotime start_delay, s32 param, const attotime &period) noexcept
{
	if (m_scheduler->m_callback_timer == this)
		m_scheduler->m_callback_timer_modified = true;
	m_param = param;
	m_enabled = true;
	if (start_delay.seconds() < 0)
		start_delay = attotime::zero;
	m_start = m_scheduler->time();
	m_expire = m_start + start_delay;
	m_period = period;
	m_scheduler->timer_list_remove(*this);
	m_scheduler->timer_list_insert(*this);
	if (this == m_scheduler->first_timer())
		m_scheduler->abort_timeslice();
}
inline attotime emu_timer::elapsed() const noexcept { return m_scheduler->time() - m_start; }
inline attotime emu_timer::remaining() const noexcept
{
	const attotime curtime = m_scheduler->time();
	if (curtime >= m_expire)
		return attotime::zero;
	return m_expire - curtime;
}
inline void emu_timer::schedule_next_period() noexcept
{
	m_start = m_expire;
	m_expire += m_period;
	m_scheduler->timer_list_remove(*this);
	m_scheduler->timer_list_insert(*this);
}

inline device_scheduler::device_scheduler()
{
	// a never-expiring timer always at the end of the list
	emu_timer &sentinel = allocate();
	sentinel.m_scheduler = this;
	sentinel.m_temporary = true;
	sentinel.m_expire = attotime::never;
	sentinel.m_enabled = false;
	m_timer_list = &sentinel;
}
inline emu_timer &device_scheduler::allocate()
{
	if (!m_free.empty()) {
		emu_timer *timer = m_free.back();
		m_free.pop_back();
		*timer = emu_timer();
		return *timer;
	}
	m_storage.push_back(std::make_unique<emu_timer>());
	return *m_storage.back();
}
inline void device_scheduler::reclaim(emu_timer &timer)
{
	timer.m_callback = nullptr;
	m_free.push_back(&timer);
}
inline attotime device_scheduler::time() const noexcept
{
	if (m_callback_timer != nullptr)
		return m_callback_timer_expire_time;
	return (m_executing_device != nullptr) ? m_executing_device->local_time() : m_basetime;
}
inline emu_timer *device_scheduler::timer_alloc(std::function<void(s32)> callback)
{
	return &allocate().init(*this, std::move(callback), attotime::never, 0, false);
}
inline void device_scheduler::timer_set(const attotime &duration, std::function<void(s32)> callback, s32 param)
{
	allocate().init(*this, std::move(callback), duration, param, true);
}
inline void device_scheduler::abort_timeslice() noexcept
{
	if (m_executing_device != nullptr)
		m_executing_device->abort_timeslice();
}
inline emu_timer &device_scheduler::timer_list_insert(emu_timer &timer)
{
	if (!timer.m_expire.is_never() && timer.m_enabled) {
		emu_timer *prevtimer = nullptr;
		for (emu_timer *curtimer = m_timer_list; curtimer; prevtimer = curtimer, curtimer = curtimer->m_next)
			if (curtimer->m_expire > timer.m_expire) {
				timer.m_prev = prevtimer;
				timer.m_next = curtimer;
				if (prevtimer)
					prevtimer->m_next = &timer;
				else
					m_timer_list = &timer;
				curtimer->m_prev = &timer;
				return timer;
			}
		if (prevtimer)
			prevtimer->m_next = &timer;
		else
			m_timer_list = &timer;
		timer.m_prev = prevtimer;
		timer.m_next = nullptr;
	} else {
		if (m_inactive_timers)
			m_inactive_timers->m_prev = &timer;
		timer.m_next = m_inactive_timers;
		timer.m_prev = nullptr;
		m_inactive_timers = &timer;
	}
	return timer;
}
inline emu_timer &device_scheduler::timer_list_remove(emu_timer &timer)
{
	if (timer.m_prev)
		timer.m_prev->m_next = timer.m_next;
	else if (&timer == m_timer_list)
		m_timer_list = timer.m_next;
	else if (&timer == m_inactive_timers)
		m_inactive_timers = timer.m_next;
	if (timer.m_next)
		timer.m_next->m_prev = timer.m_prev;
	return timer;
}
inline void device_scheduler::rebuild_execute_list()
{
	if (m_quantum == 0)
		m_quantum = HZ_TO_ATTOSECONDS(60);     // MAME's default: no machine quantum, 60 Hz
	m_execute_list.clear();
	for (device_execute_interface *exec : m_devices)
		if (exec->m_suspend == 0)
			m_execute_list.push_back(exec);
	for (device_execute_interface *exec : m_devices)
		if (exec->m_suspend != 0)
			m_execute_list.push_back(exec);
	m_execute_list_valid = true;
}
inline void device_scheduler::apply_suspend_changes()
{
	u32 suspendchanged = 0;
	for (device_execute_interface *exec : m_execute_list) {
		suspendchanged |= exec->m_suspend ^ exec->m_nextsuspend;
		exec->m_suspend = exec->m_nextsuspend;
		exec->m_nextsuspend &= ~SUSPEND_REASON_TIMESLICE;
		exec->m_eatcycles = exec->m_nexteatcycles;
	}
	if (suspendchanged != 0)
		rebuild_execute_list();
	else
		m_suspend_changes_pending = false;
}
inline void device_scheduler::timeslice()
{
	if (!m_execute_list_valid)
		rebuild_execute_list();
	while (m_basetime < m_timer_list->m_expire) {
		attotime target(m_basetime + attotime(0, m_quantum));
		if (m_timer_list->m_expire < target)
			target = m_timer_list->m_expire;
		if (m_suspend_changes_pending)
			apply_suspend_changes();
		for (device_execute_interface *exec : m_execute_list) {
			if ((exec->m_suspend == 0 || exec->m_eatcycles) && target.seconds() >= exec->m_localtime.seconds()) {
				attoseconds_t delta = target.attoseconds() - exec->m_localtime.attoseconds();
				if (delta < 0 && target.seconds() > exec->m_localtime.seconds())
					delta += ATTOSECONDS_PER_SECOND;
				if (exec->m_attoseconds_per_cycle == 0)
					exec->m_localtime = target;
				else if (delta >= exec->m_attoseconds_per_cycle) {
					int ran = exec->m_cycles_running = int(divu_64x32(u64(delta) >> exec->m_divshift, u32(exec->m_divisor)));
					if (exec->m_suspend == 0) {
						exec->m_cycles_stolen = 0;
						m_executing_device = exec;
						*exec->m_icountptr = exec->m_cycles_running;
						exec->run();
						ran -= *exec->m_icountptr;
						ran -= exec->m_cycles_stolen;
					}
					exec->m_totalcycles += u64(ran);
					attotime deltatime;
					if (u32(ran) < exec->m_cycles_per_second)
						deltatime = attotime(0, exec->m_attoseconds_per_cycle * ran);
					else {
						u32 remainder;
						const s32 secs = s32(divu_64x32_rem(u64(ran), exec->m_cycles_per_second, remainder));
						deltatime = attotime(secs, attoseconds_t(u64(remainder) * u64(exec->m_attoseconds_per_cycle)));
					}
					exec->m_localtime += deltatime;
					if (exec->m_localtime < target)
						target = std::max(exec->m_localtime, m_basetime);
				}
			}
		}
		m_executing_device = nullptr;
		m_basetime = target;
	}
	execute_timers();
}
inline void device_scheduler::execute_timers()
{
	while (m_timer_list->m_expire <= m_basetime) {
		emu_timer &timer = *m_timer_list;
		const bool was_enabled = timer.m_enabled;
		if (timer.m_period.is_zero() || timer.m_period.is_never())
			timer.m_enabled = false;
		m_callback_timer_modified = false;
		m_callback_timer = &timer;
		m_callback_timer_expire_time = timer.m_expire;
		if (was_enabled && timer.m_callback)
			timer.m_callback(timer.m_param);
		if (!m_callback_timer_modified) {
			if (!timer.m_temporary)
				timer.schedule_next_period();
			else
				reclaim(timer_list_remove(timer));
		}
	}
	m_callback_timer = nullptr;
}
