/**
 *    Name:        lift_oracle.cpp
 *    Description: runs one instruction at a time on MAME's own V33 core (reference/mame/nec), from the states
 *                 tools/v33/check_lift.py gives it, and prints what the core left: what the lift is checked with
 *
 *    license:BSD-3-Clause
 *    Usage: lift_oracle <cases.txt> <results.txt>
 *    A case, one line of hexadecimal numbers: seed PS IP AW CW DW BW SP BP IX IY DS1 SS DS0 PSW, the prefetch
 *    queue's count and its reset flag (m_prefetch_count, m_prefetch_reset), the number of
 *    bytes set, then each one's address and value (the instruction's own bytes among them). Every other byte of
 *    memory is a function of the seed and its address (model() below, as check_lift.py has it), and so is every
 *    port read. The core runs the instruction (a REP instruction whole, an interrupt's entry to its handler)
 *    and stops before the next.
 *    A result, one line: PS IP AW CW DW BW SP BP IX IY DS1 SS DS0 PSW, the cycles the instruction used (icount,
 *    with the queue's) and the queue's count after it, then "M" and each byte written (address
 *    and its last value, by address), then "P" and the ports' accesses in order (r PORT, or w PORT VALUE).
 */
#include "emu.h"
// the core's time is its own (m_icount, the prefetch queue): the oracle sets and reads it
#define private public
#include "nec.h"
#undef private

#include <cstdio>
#include <fstream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

namespace {

u8 model(u64 seed, u64 address)
{
	u64 x = seed * 0x9E3779B97F4A7C15ull + address * 0xD1B54A32D192ED03ull;
	x ^= x >> 31;
	x *= 0x94D049BB133111EBull;
	x ^= x >> 29;
	return u8(x >> 24);
}

struct stop_here {};

const int REGISTERS[] = { NEC_PS, NEC_PC, NEC_AW, NEC_CW, NEC_DW, NEC_BW, NEC_SP, NEC_BP, NEC_IX, NEC_IY,
                          NEC_DS1, NEC_SS, NEC_DS0, NEC_PSW };

}

int main(int argc, char **argv)
{
	if (argc != 3) {
		std::fprintf(stderr, "Usage: lift_oracle <cases.txt> <results.txt>\n");
		return 1;
	}
	machine_config config;
	v33_device cpu{ config, "maincpu", nullptr, 9000000 };
	u64 seed = 0;
	std::map<u32, u8> set, written;
	std::ostringstream ports;
	auto read = [&](offs_t address) -> u8 {
		auto found = written.find(address);
		if (found != written.end())
			return found->second;
		auto given = set.find(address);
		return given != set.end() ? given->second : model(seed, address);
	};
	address_space &program = cpu.space(AS_PROGRAM);
	program.r8 = read;
	program.w8 = [&](offs_t address, u8 data) { written[address] = data; };
	address_space &io = cpu.space(AS_IO);
	io.r8 = [&](offs_t port) {
		ports << " r " << std::hex << port;
		return model(seed ^ 0x5555, port | 0x1000000);
	};
	io.w8 = [&](offs_t port, u8 data) { ports << " w " << std::hex << port << ' ' << unsigned(data); };
	int instructions = 0;
	cpu.instruction_hook = [&](offs_t) {
		if (++instructions > 1)
			throw stop_here();
	};
	cpu.log_handler = [](const std::string &) {};
	cpu.start();

	std::ifstream input(argv[1]);
	std::ofstream output(argv[2]);
	std::string line;
	while (std::getline(input, line)) {
		std::istringstream fields(line);
		fields >> std::hex >> seed;
		u32 values[14];
		for (u32 &value : values)
			fields >> value;
		int queue = 0, queue_reset = 0;
		fields >> queue >> queue_reset;
		unsigned count = 0;
		fields >> count;
		set.clear();
		written.clear();
		ports.str("");
		for (unsigned n = 0; n < count; n++) {
			u32 address, value;
			fields >> address >> value;
			set[address] = u8(value);
		}
		cpu.reset();
		for (int n = 0; n < 14; n++)
			cpu.set_state_value(REGISTERS[n], values[n]);
		instructions = 0;
		cpu.m_prefetch_count = queue;
		cpu.m_prefetch_reset = u8(queue_reset);
		*cpu.m_icountptr = 1 << 30;
		try {
			cpu.run();
		} catch (const stop_here &) {
		}
		char text[16];
		for (int n = 0; n < 14; n++) {
			std::snprintf(text, sizeof(text), n ? " %x" : "%x", cpu.state_value(REGISTERS[n]));
			output << text;
		}
		std::snprintf(text, sizeof(text), " %x %x", (1 << 30) - cpu.m_icount, unsigned(cpu.m_prefetch_count));
		output << text << " M";
		for (auto [address, value] : written) {
			std::snprintf(text, sizeof(text), " %x %x", address, value);
			output << text;
		}
		output << " P" << ports.str() << '\n';
	}
	return 0;
}
