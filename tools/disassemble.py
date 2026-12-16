"""
Name:        disassemble.py
Description: the static analysis of the main program (the V33's) from its vectors, without traces, and its
             listing

The code is found by following it from its roots: the reset vector (0xFFFF0, a far jump), the interrupt vector
table in ROM at 0x00000 (the uPD71059's vectors 32-39 and the CPU's own; each distinct handler once), and the
entries of symbols.txt (`code CS:IP [name]`). Every instruction is decoded at its segment and offset
(tools/v33/disassembler.py), branches and calls followed in their segment, far ones to theirs. What the analysis
cannot follow yet is reported: jumps and calls through registers or memory (tables of handlers: the reference's
traces will name their targets), and code in the bank's window (0xA0000-0xBFFFF: which page it runs depends on
port 0x20).

Usage: python tools/disassemble.py [ROM set] [--listing build/listing.txt]
Writes the listing (every instruction found, by address, with the functions' and handlers' labels) and prints the
summary: instructions, functions, the indirect jumps and calls, the bank's entries.
"""
import argparse
import re
import sys
from collections import defaultdict
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path[:0] = [str(TOOLS), str(TOOLS / "v33")]
import nbbatman_rom as rom  # noqa: E402
import disassembler  # noqa: E402

ROOT = TOOLS.parent
SYMBOLS = ROOT / "symbols.txt"
# the uPD71059's vectors on this board (MAME: VBLANK on IR0, the raster IR2, the sound CPU's reply IR3), from
# the base the program writes it (ICW2): the IVT's entries 32 and up, which the analysis takes from the table
PIC_VECTORS = range(32, 40)
VECTOR_NAMES = {0: "divide_error", 1: "single_step", 2: "nmi", 3: "break_3", 4: "overflow", 5: "bound_check",
                6: "invalid_opcode", 32: "irq_vblank", 33: "irq_1", 34: "irq_raster", 35: "irq_sound_reply"}


def read_symbols(image):
    """symbols.txt's code entries, [(cs, ip, name)]: `code CS:IP [name]`, and each handler of a table of near
    offsets, `table CS:IP COUNT [name]` (COUNT words at CS:IP, each an offset in segment CS)."""
    entries = []
    if SYMBOLS.exists():
        for line in SYMBOLS.read_text().splitlines():
            line = line.split(";")[0]
            match = re.match(r"\s*code\s+([0-9A-Fa-f]{4}):([0-9A-Fa-f]{4})(?:\s+(\w+))?", line)
            if match:
                entries.append((int(match[1], 16), int(match[2], 16), match[3]))
                continue
            match = re.match(r"\s*table\s+([0-9A-Fa-f]{4}):([0-9A-Fa-f]{4})\s+(\d+)(?:\s+(\w+))?", line)
            if match:
                cs, ip, count, name = int(match[1], 16), int(match[2], 16), int(match[3]), match[4]
                for index in range(count):
                    at = (cs * 16 + ip + index * 2) & 0xFFFFF
                    target = image[at] | image[at + 1] << 8
                    entries.append((cs, target, f"{name}_{index}" if name else None))
    return entries


class Analysis:
    def __init__(self, image):
        self.image = image
        self.read = lambda address: image[address & 0xFFFFF]
        self.instructions = {}           # linear address -> Instruction
        self.labels = {}                 # linear address -> name
        self.functions = set()           # linear addresses called
        self.handlers = {}               # linear address -> vector numbers
        self.indirect = []               # Instructions jumping or calling through a register or memory
        self.bank_entries = set()        # (cs, ip) reached in the bank's window
        self.outside = set()             # (cs, ip, from) reached outside the ROM
        self.overlaps = set()            # linear addresses decoded at two different instruction starts

    def is_rom(self, address):
        return address < rom.BANK_WINDOW[0] or 0xC0000 <= address < 0xD0000 or address >= 0xFFFF0

    def run(self, roots):
        work = list(roots)
        starts = set()
        while work:
            cs, ip = work.pop()
            address = (cs * 16 + ip) & 0xFFFFF
            if address in self.instructions:
                continue
            if rom.BANK_WINDOW[0] <= address < rom.BANK_WINDOW[1]:
                self.bank_entries.add((cs, ip))
                continue
            if not self.is_rom(address):
                self.outside.add((cs, ip))
                continue
            while True:
                address = (cs * 16 + ip) & 0xFFFFF
                if address in self.instructions:
                    break
                if not self.is_rom(address) or rom.BANK_WINDOW[0] <= address < rom.BANK_WINDOW[1]:
                    work.append((cs, ip))
                    break
                instruction = disassembler.decode(self.read, cs, ip)
                self.instructions[address] = instruction
                starts.add(address)
                for target in instruction.targets:
                    work.append(target)
                    if instruction.flow == "call":
                        self.functions.add((target[0] * 16 + target[1]) & 0xFFFFF)
                if instruction.flow in ("jump_indirect", "call_indirect"):
                    self.indirect.append(instruction)
                if instruction.flow in ("jump", "jump_indirect", "return", "return_far", "return_interrupt",
                                        "halt", "invalid"):
                    break
                ip = instruction.next_ip
        # instructions that overlap another's bytes: data read as code, or code that jumps into an instruction
        covered = {}
        for address, instruction in self.instructions.items():
            for byte in range(address + 1, address + instruction.length):
                if byte in self.instructions:
                    self.overlaps.add(byte)

    def listing(self):
        lines = []
        previous_end = None
        for address in sorted(self.instructions):
            instruction = self.instructions[address]
            if previous_end is not None and address != previous_end:
                lines.append("")
            name = self.labels.get(address)
            if address in self.handlers:
                lines.append(f"; interrupt handler: vectors {', '.join(map(str, self.handlers[address]))}")
            if name or address in self.functions:
                lines.append(f"{name or f'sub_{address:05X}'}:")
            raw = instruction.bytes.hex(" ").upper()
            lines.append(f"  {instruction.cs:04X}:{instruction.ip:04X}  {address:05X}  {raw:<24} {instruction.text}")
            previous_end = address + instruction.length
        return "\n".join(lines) + "\n"


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("source", nargs="?", default=str(ROOT / "rom"))
    parser.add_argument("--listing", default=str(ROOT / "build" / "listing.txt"))
    args = parser.parse_args()
    image = rom.build_program(rom.load_set(args.source))
    analysis = Analysis(image)

    roots = []
    reset = disassembler.decode(analysis.read, 0xFFFF, 0x0000)
    if reset.flow != "jump" or not reset.targets:
        raise SystemExit(f"the reset vector holds no far jump: {reset.text}")
    roots.append(reset.targets[0])
    analysis.labels[(reset.targets[0][0] * 16 + reset.targets[0][1]) & 0xFFFFF] = "reset"
    vectors = defaultdict(list)
    for number in range(256):
        offset = image[number * 4] | image[number * 4 + 1] << 8
        segment = image[number * 4 + 2] | image[number * 4 + 3] << 8
        vectors[(segment, offset)].append(number)
    common = max(vectors, key=lambda key: len(vectors[key]))
    for (segment, offset), numbers in vectors.items():
        address = (segment * 16 + offset) & 0xFFFFF
        roots.append((segment, offset))
        analysis.handlers[address] = numbers if (segment, offset) != common else ["(all others)"]
        named = [VECTOR_NAMES[n] for n in numbers if n in VECTOR_NAMES]
        if (segment, offset) == common:
            analysis.labels[address] = "irq_unused"
        elif named:
            analysis.labels[address] = named[0]
        else:
            analysis.labels[address] = f"vector_{numbers[0]}"
    for cs, ip, name in read_symbols(image):
        roots.append((cs, ip))
        if name:
            analysis.labels[(cs * 16 + ip) & 0xFFFFF] = name
    analysis.run(roots)

    listing = Path(args.listing)
    listing.parent.mkdir(parents=True, exist_ok=True)
    listing.write_text(analysis.listing())
    size = sum(instruction.length for instruction in analysis.instructions.values())
    print(f"{len(analysis.instructions)} instructions ({size} bytes), {len(analysis.functions)} functions called, "
          f"{len(analysis.handlers)} interrupt handlers")
    by_segment = defaultdict(int)
    for instruction in analysis.instructions.values():
        by_segment[instruction.cs] += 1
    print("code segments: " + ", ".join(f"{cs:04X} ({count})" for cs, count in sorted(by_segment.items())))
    print(f"{len(analysis.indirect)} jumps and calls through a register or memory (the reference's traces will "
          f"resolve them):")
    for instruction in sorted(analysis.indirect, key=lambda i: i.address)[:40]:
        print(f"  {instruction.cs:04X}:{instruction.ip:04X}  {instruction.text}")
    if len(analysis.indirect) > 40:
        print(f"  ... and {len(analysis.indirect) - 40} more (the listing has them all)")
    print(f"{len(analysis.bank_entries)} entries into the bank's window (0xA0000-0xBFFFF): "
          + ", ".join(f"{cs:04X}:{ip:04X}" for cs, ip in sorted(analysis.bank_entries)[:20]))
    print(f"{len(analysis.outside)} entries outside the ROM: "
          + ", ".join(f"{cs:04X}:{ip:04X}" for cs, ip in sorted(analysis.outside)[:20]))
    print(f"{len(analysis.overlaps)} bytes decoded as part of two instructions")
    print(f"listing: {listing}")


if __name__ == "__main__":
    main()
