"""
Name:        disassemble_sound.py
Description: the static analysis of the sound program (the V35's) from its vectors, and its listing

The V35 (Irem's, its opcodes encrypted: tools/nbbatman_rom.py) runs its program from the sound ROM, at 0x00000-
0x1FFFF and mirrored at 0xFFFF0 for the reset. The code is found as the main program's is (tools/disassemble.py):
from the reset (0xFFFF0, a far jump), the interrupt vector table at 0x00000 (the V35's own: its external
interrupts INTP0, the YM2151's, and INTP1, the main CPU's command, at 24 and 25; each distinct handler once) and
the entries of sound_symbols.txt (`code`, `table` and `targets` lines, as symbols.txt's). The program's indirect
jumps take their targets from the reference's traces: m92ref --sound-edges, given here with --edges, which writes
them into sound_symbols.txt as `targets` lines.

Usage: python tools/disassemble_sound.py [ROM set] [--listing build/sound_listing.txt] [--coverage FILE...]
       [--edges FILE...]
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
import disassemble  # noqa: E402

ROOT = TOOLS.parent
SYMBOLS = ROOT / "sound_symbols.txt"
ROM_SIZE = 0x20000
# MAME's V25 vectors (src/devices/cpu/nec/v25.cpp)
VECTOR_NAMES = {0: "divide_error", 1: "single_step", 2: "nmi", 3: "break_3", 4: "overflow", 5: "bound_check",
                6: "invalid_opcode", 12: "irq_serial_error0", 13: "irq_serial_receive0", 14: "irq_serial_send0",
                16: "irq_serial_error1", 17: "irq_serial_receive1", 18: "irq_serial_send1", 20: "irq_dma0",
                21: "irq_dma1", 24: "irq_ym2151", 25: "irq_command", 26: "irq_intp2", 28: "irq_timer0",
                29: "irq_timer1", 30: "irq_timer2", 31: "irq_time_base"}


def sound_image(source):
    """The V35's address space as its program sees it: the ROM at 0, its last 16 bytes at 0xFFFF0 too."""
    program = rom.build_sound(rom.load_set(source))
    image = bytearray(0x100000)
    image[:ROM_SIZE] = program
    image[0xFFFF0:] = program[ROM_SIZE - 16:]
    return bytes(image)


def decryption():
    return rom.LEAGUEMAN_DECRYPTION


def is_rom(address):
    return address < ROM_SIZE or address >= 0xFFFF0


def analyze(source):
    """The analysis of the sound program, run from every root, and the indirect sites sound_symbols.txt gives
    targets for: (Analysis, {(cs, ip): targets})."""
    image = sound_image(source)
    analysis = disassemble.Analysis(image, is_rom=is_rom, decrypt=decryption(), bank=(0, 0))
    roots = []
    reset = disassembler.decode(analysis.read, 0xFFFF, 0x0000, analysis.decrypt)
    if reset.flow != "jump" or not reset.targets:
        raise SystemExit(f"the sound program's reset holds no far jump: {reset.text}")
    roots.append((0xFFFF, 0x0000))
    analysis.labels[0xFFFF0] = "reset_vector"
    roots.append(reset.targets[0])
    analysis.labels[(reset.targets[0][0] * 16 + reset.targets[0][1]) & 0xFFFFF] = "reset"
    vectors = defaultdict(list)
    for number in range(256):
        offset = image[number * 4] | image[number * 4 + 1] << 8
        segment = image[number * 4 + 2] | image[number * 4 + 3] << 8
        if is_rom((segment * 16 + offset) & 0xFFFFF):
            vectors[(segment, offset)].append(number)
    common = max(vectors, key=lambda key: len(vectors[key])) if vectors else None
    for (segment, offset), numbers in vectors.items():
        address = (segment * 16 + offset) & 0xFFFFF
        roots.append((segment, offset))
        analysis.handlers[address] = numbers if (segment, offset) != common else ["(all others)"]
        named = [VECTOR_NAMES[n] for n in numbers if n in VECTOR_NAMES]
        if (segment, offset) == common and len(numbers) > 1:
            analysis.labels[address] = "irq_unused"
        elif named:
            analysis.labels[address] = named[0]
        else:
            analysis.labels[address] = f"vector_{numbers[0]}"
    sites = {}
    for cs, ip, name in disassemble.read_symbols(image, sites, SYMBOLS):
        roots.append((cs, ip))
        if name:
            analysis.labels[(cs * 16 + ip) & 0xFFFFF] = name
    analysis.run(roots)
    return analysis, sites


def parse_address(text):
    cs, ip = (int(part, 16) for part in text.split(":"))
    return cs, ip


def record_edges(analysis, paths):
    """The targets the traces saw from the program's indirect jumps and calls: sound_symbols.txt's `targets`
    lines, the old ones kept. Returns how many sites have targets now."""
    indirect = {(i.cs, i.ip) for i in analysis.indirect}
    found = defaultdict(set)
    for path in paths:
        for line in Path(path).read_text().splitlines():
            match = re.match(r"\s*([0-9A-Fa-f]{4}:[0-9A-Fa-f]{4})\s*->\s*([0-9A-Fa-f]{4}:[0-9A-Fa-f]{4})", line)
            if match and parse_address(match[1]) in indirect:
                found[parse_address(match[1])].add(parse_address(match[2]))
    lines = SYMBOLS.read_text().splitlines() if SYMBOLS.exists() else [
        "; the sound program's (the V35's) entries for tools/disassemble_sound.py: as symbols.txt's",
        ";   targets CS:IP CS:IP...       an indirect jump's or call's targets (the reference's traces)", ""]
    known = {}
    for line in lines:
        fields = line.split(";")[0].split()
        if fields and fields[0] == "targets":
            known[parse_address(fields[1])] = {parse_address(field) for field in fields[2:]}
    for site, targets in found.items():
        known[site] = known.get(site, set()) | targets
    kept = [line for line in lines if not line.split(";")[0].split()[:1] == ["targets"]]
    while kept and not kept[-1].strip():
        kept.pop()
    kept.append("")
    for (cs, ip), targets in sorted(known.items()):
        kept.append(f"targets {cs:04X}:{ip:04X} " + " ".join(f"{a:04X}:{b:04X}" for a, b in sorted(targets)))
    SYMBOLS.write_text("\n".join(kept) + "\n")
    return len(known)


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("source", nargs="?", default=str(ROOT / "rom"))
    parser.add_argument("--listing", default=str(ROOT / "build" / "sound_listing.txt"))
    parser.add_argument("--coverage", nargs="+", default=[], help="m92ref's --sound-coverage files")
    parser.add_argument("--edges", nargs="+", default=[], help="m92ref's --sound-edges files: the indirect jumps' "
                        "targets, into sound_symbols.txt")
    args = parser.parse_args()
    analysis, sites = analyze(args.source)
    if args.edges:
        # (the targets found lead to more code, which may hold more indirect jumps: until nothing changes)
        while True:
            before = len(analysis.instructions)
            count = record_edges(analysis, args.edges)
            analysis, sites = analyze(args.source)
            if len(analysis.instructions) == before:
                break
        print(f"sound_symbols.txt: targets for {count} indirect sites")
    listing = Path(args.listing)
    listing.parent.mkdir(parents=True, exist_ok=True)
    listing.write_text(analysis.listing())
    size = sum(instruction.length for instruction in analysis.instructions.values())
    print(f"{len(analysis.instructions)} instructions ({size} bytes), {len(analysis.functions)} functions called, "
          f"{len(analysis.handlers)} interrupt handlers: " + ", ".join(
              f"{analysis.labels.get(a, hex(a))} {n}" for a, n in sorted(analysis.handlers.items())))
    unresolved = [i for i in analysis.indirect if (i.cs, i.ip) not in sites]
    print(f"{len(analysis.indirect)} jumps and calls through a register or memory, {len(unresolved)} without "
          f"targets: " + ", ".join(f"{i.cs:04X}:{i.ip:04X} {i.text}" for i in unresolved[:10]))
    print(f"{len(analysis.outside)} entries outside the ROM: "
          + ", ".join(f"{cs:04X}:{ip:04X}" for cs, ip in sorted(analysis.outside)[:20]))
    print(f"{len(analysis.overlaps)} bytes decoded as part of two instructions")
    unknown = sorted((i.cs, i.ip) for i in analysis.instructions.values() if i.unknown)
    print(f"{len(unknown)} opcodes with no known decryption, run as MAME runs them (nop): "
          + ", ".join(f"{cs:04X}:{ip:04X}" for cs, ip in unknown))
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
