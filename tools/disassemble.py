"""
Name:        disassemble.py
Description: the static analysis of the main program (the V33's) from its vectors, without traces, and its
             listing

The code is found by following it from its roots: the reset vector (0xFFFF0, a far jump), the interrupt vector
table in ROM at 0x00000 (the uPD71059's vectors 32-39 and the CPU's own; each distinct handler once), and the
entries of symbols.txt (`code CS:IP [name]`, the handlers of `table` lines, and the targets of `targets` lines:
the indirect jumps' and calls' targets the reference saw, tools/traces_to_symbols.py). Every instruction is
decoded at its segment and offset (tools/v33/disassembler.py), branches and calls followed in their segment, far
ones to theirs. What the analysis cannot follow is reported: jumps and calls through registers or memory that
the traces never took, and code in the bank's window (0xA0000-0xBFFFF: which page it runs depends on port 0x20).

Usage: python tools/disassemble.py [ROM set] [--listing build/listing.txt] [--coverage FILE...]
--coverage takes m92ref's --coverage files and reports how much of what the game ran the analysis finds.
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


def read_symbols(image, sites=None, path=None):
    """symbols.txt's code entries, [(cs, ip, name)]: `code CS:IP [name]`, each handler of a table of near
    offsets, `table CS:IP COUNT [name]` (COUNT words at CS:IP, each an offset in segment CS), and each target of
    `targets SITE TARGET...` (the reference's traces); the sites' targets go into `sites` ({(cs, ip): set})."""
    entries = []
    path = SYMBOLS if path is None else path
    if path.exists():
        for line in path.read_text().splitlines():
            line = line.split(";")[0]
            fields = line.split()
            if fields and fields[0] == "targets" and len(fields) >= 3:
                site = tuple(int(part, 16) for part in fields[1].split(":"))
                for field in fields[2:]:
                    target = tuple(int(part, 16) for part in field.split(":"))
                    entries.append((target[0], target[1], None))
                    if sites is not None:
                        sites.setdefault(site, set()).add(target)
                continue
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
    """The code found from roots. 'is_rom' says where code can be (the main program's: its ROM, and the bank's
    window, which is reported, not followed: 'bank'); 'decrypt' maps opcode bytes (the V35's)."""

    def __init__(self, image, is_rom=None, decrypt=None, bank=None, mask=0xFFFFF):
        self.image = image
        self.read = lambda address: image[address & mask]
        self.decrypt = decrypt
        self.bank = rom.BANK_WINDOW if bank is None else bank
        if is_rom is not None:
            self.is_rom = is_rom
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
            if self.bank[0] <= address < self.bank[1]:
                self.bank_entries.add((cs, ip))
                continue
            if not self.is_rom(address):
                self.outside.add((cs, ip))
                continue
            while True:
                address = (cs * 16 + ip) & 0xFFFFF
                if address in self.instructions:
                    break
                if not self.is_rom(address) or self.bank[0] <= address < self.bank[1]:
                    work.append((cs, ip))
                    break
                instruction = disassembler.decode(self.read, cs, ip, self.decrypt)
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


def analyze(source):
    """The analysis of the main program of the ROM set at 'source', run from every root, and the indirect sites
    symbols.txt gives targets for: (Analysis, {(cs, ip): targets})."""
    image = rom.build_program(rom.load_set(source))
    analysis = Analysis(image)

    roots = []
    reset = disassembler.decode(analysis.read, 0xFFFF, 0x0000)
    if reset.flow != "jump" or not reset.targets:
        raise SystemExit(f"the reset vector holds no far jump: {reset.text}")
    roots.append((0xFFFF, 0x0000))
    analysis.labels[0xFFFF0] = "reset_vector"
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
    sites = {}
    for cs, ip, name in read_symbols(image, sites):
        roots.append((cs, ip))
        if name:
            analysis.labels[(cs * 16 + ip) & 0xFFFFF] = name
    analysis.run(roots)
    return analysis, sites


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("source", nargs="?", default=str(ROOT / "rom"))
    parser.add_argument("--listing", default=str(ROOT / "build" / "listing.txt"))
    parser.add_argument("--coverage", nargs="+", default=[],
                        help="m92ref's --coverage files: how much of what the game ran the analysis finds")
    args = parser.parse_args()
    analysis, sites = analyze(args.source)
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
    resolved = [i for i in analysis.indirect if (i.cs, i.ip) in sites]
    unresolved = [i for i in analysis.indirect if (i.cs, i.ip) not in sites]
    print(f"{len(analysis.indirect)} jumps and calls through a register or memory: {len(resolved)} with the "
          f"targets the reference saw (symbols.txt), {len(unresolved)} without (never taken in the traces):")
    for instruction in sorted(unresolved, key=lambda i: i.address)[:40]:
        print(f"  {instruction.cs:04X}:{instruction.ip:04X}  {instruction.text}")
    if len(unresolved) > 40:
        print(f"  ... and {len(unresolved) - 40} more")
    print(f"{len(analysis.bank_entries)} entries into the bank's window (0xA0000-0xBFFFF): "
          + ", ".join(f"{cs:04X}:{ip:04X}" for cs, ip in sorted(analysis.bank_entries)[:20]))
    print(f"{len(analysis.outside)} entries outside the ROM: "
          + ", ".join(f"{cs:04X}:{ip:04X}" for cs, ip in sorted(analysis.outside)[:20]))
    print(f"{len(analysis.overlaps)} bytes decoded as part of two instructions")
    if args.coverage:
        ran = set()
        for path in args.coverage:
            for line in Path(path).read_text().splitlines():
                match = re.match(r"\s*([0-9A-Fa-f]{4}):([0-9A-Fa-f]{4})", line)
                if match:
                    ran.add((int(match[1], 16), int(match[2], 16)))
        found = {(i.cs, i.ip) for i in analysis.instructions.values()}
        missing = sorted(ran - found)
        print(f"coverage: the game ran {len(ran)} instructions, the analysis finds {len(ran) - len(missing)} of them; "
              f"it finds {len(found - ran)} the traces never ran")
        if missing:
            print("  ran, not found: " + ", ".join(f"{cs:04X}:{ip:04X}" for cs, ip in missing[:20])
                  + (f" ... ({len(missing)})" if len(missing) > 20 else ""))
    print(f"listing: {listing}")


if __name__ == "__main__":
    main()
