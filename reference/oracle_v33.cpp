/**
 *    Name:        oracle_v33.cpp
 *    Description: runs MAME's own NEC V-series disassembler (necdasm) over an image, one line per offset
 *
 *    license:BSD-3-Clause
 *    Usage: oracle_v33 <image.bin> <first offset> <end offset> <output.txt> [v35-decrypt]
 *    Output: "AAAAA LEN TEXT" per offset, the format tools/v33/compare_with_mame.py reads.
 *    The image is one linear block, pc the offset (cs base 0: MAME prints the targets as linear addresses).
 *    With v35-decrypt, opcode fetches go through the sound CPU's table (leagueman), as MAME's V35 has them.
 */
#include "emu.h"
#include "necdasm.h"

#include <cstdlib>
#include <fstream>
#include <iterator>
#include <sstream>
#include <vector>

extern const u8 leagueman_table[256];

namespace {
struct config_v33 : nec_disassembler::config {
	bool decrypt = false;
	int get_mode() const override { return 1; }    // native mode, not 8080 emulation
	bool get_decryption_mode() const override { return decrypt; }
	std::optional<u32> get_cs_base() const override { return u32(0); }
};
}

int main(int argc, char **argv)
{
	if (argc != 5 && argc != 6)
	{
		std::fprintf(stderr, "Usage: oracle_v33 <image.bin> <first offset> <end offset> <output.txt> [v35-decrypt]\n");
		return 1;
	}
	std::ifstream input(argv[1], std::ios::binary);
	std::vector<u8> image((std::istreambuf_iterator<char>(input)), std::istreambuf_iterator<char>());
	if (image.empty() || (image.size() & (image.size() - 1)) != 0)
	{
		std::fprintf(stderr, "The image must be a non-empty power-of-two size\n");
		return 1;
	}
	const u32 first = u32(std::strtoul(argv[2], nullptr, 0));
	const u32 end = u32(std::strtoul(argv[3], nullptr, 0));
	const util::disasm_interface::data_buffer buffer(image.data(), u32(image.size() - 1));
	config_v33 conf;
	conf.decrypt = argc == 6;
	nec_disassembler disassembler(&conf, conf.decrypt ? leagueman_table : nullptr);
	std::ofstream output(argv[4], std::ios::binary);
	char prefix[32];
	for (u32 offset = first; offset < end; offset++)
	{
		std::ostringstream text;
		const u32 result = disassembler.disassemble(text, offset, buffer, buffer);
		std::snprintf(prefix, sizeof(prefix), "%05X %u ", offset, result & util::disasm_interface::LENGTHMASK);
		output << prefix << text.str() << '\n';
	}
	return 0;
}
