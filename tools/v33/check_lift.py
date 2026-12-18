"""
Name:        check_lift.py
Description: checks the V33's lift (tools/v33/lift.py) against MAME's own V33 core: every distinct instruction of
             the main program the static analysis finds, run from random states on the core
             (reference/lift_oracle.cpp) and as the lifted IR (tools/v33/interpret.py), compared register by
             register, flag by flag, byte by byte of the memory written, access by access of the ports, and in
             MAME's time: the cycles the instruction takes and its prefetch queue (from a random queue)

Usage: python tools/v33/check_lift.py [ROM set] [--chip v33|v35] [--oracle build/lift_oracle] [--states N] [--seed N]
       [--synthetic N]
Build the oracle first (reference/build.sh builds it with the reference).

With --chip v35, the sound program's instructions (tools/disassemble_sound.py) on MAME's V35 (its v25 core, Irem's
opcode table): the PSW's IBRK, F0 and F1 random too, MF clear (the mode the program runs in, its opcodes
decrypted: a PSW popped keeps it clear), and the cases that read or write the V35's own page (its registers,
0xFFF00-0xFFFFF: the runtime's) left out and counted.

The states are random: the registers (CL and CW small at times, so that shifts by CL and the counted loops
stop early as often as late; CW at most 64 for a REP instruction), the flags (T clear: single steps are no
part of the game), every segment register but PS, and memory: a function of the state's seed and the
address, the same in both (model()), with the instruction's own bytes at PS:IP. A PSW the instruction pops
(POP PSW, RETI) has T clear too, and a port by DW is below 0xFF00 (the V33's own registers: lift.py). Instructions the lift refuses are counted apart, with their mnemonics.
"""
import argparse
import random
import subprocess
import sys
import tempfile
from collections import Counter, defaultdict
from pathlib import Path

TOOLS = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(TOOLS), str(TOOLS / "v33"), str(TOOLS / "core")]
import disassemble  # noqa: E402
import disassemble_sound  # noqa: E402
import nbbatman_rom  # noqa: E402
import interpret  # noqa: E402
import lift as v33  # noqa: E402

ROOT = TOOLS.parent
M64 = (1 << 64) - 1
ORDER = ("ps", "ip", "aw", "cw", "dw", "bw", "sp", "bp", "ix", "iy", "ds1", "ss", "ds0", "psw")


def model(seed, address):
    x = (seed * 0x9E3779B97F4A7C15 + address * 0xD1B54A32D192ED03) & M64
    x ^= x >> 31
    x = (x * 0x94D049BB133111EB) & M64
    x ^= x >> 29
    return (x >> 24) & 0xFF


CHIP = v33.V33
INTERNAL = 0xFFF00          # the V35's own page (check_lift leaves its cases out)


class Internal(Exception):
    """The lift's run reached the V35's own page."""


def make_state(instruction, rng):
    values = {name: rng.getrandbits(16) for name in ORDER}
    values["ps"], values["ip"] = instruction.cs, instruction.ip
    for name in ("aw", "cw", "dw", "bw", "bp", "ix", "iy"):
        if rng.random() < 0.25:
            values[name] = rng.choice((0, 1, 2, 0xFFFF, 0x7FFF, 0x8000, 0x80, 0x7F, 0xFF, rng.getrandbits(4)))
    if rng.random() < 0.5:
        values["cw"] = values["cw"] & 0xFF00 | rng.randrange(0, 40)
    if instruction.prefixes and any(p in ("rep", "repne", "repc", "repnc") for p in instruction.prefixes):
        values["cw"] = rng.randrange(0, 65)
    elif rng.random() < 0.3:
        values["cw"] = rng.randrange(0, 4)
    if values["dw"] >= 0xFF00 and instruction.opcode in (0xEC, 0xED, 0xEE, 0xEF):
        values["dw"] %= 0xFEFF       # the V33's own ports (lift.py), not the board's: never this game's
    psw = 0xF002
    psw = CHIP.psw_fixed
    for name, bit in CHIP.psw_bits.items():
        if name not in ("t", "mf") and rng.random() < 0.5:
            psw |= 1 << bit
    values["psw"] = psw
    seed = rng.getrandbits(48)
    fixed = {}
    for n, byte in enumerate(instruction.bytes):
        fixed[(instruction.cs * 16 + ((instruction.ip + n) & 0xFFFF)) & 0xFFFFF] = byte
    popped = {0x9D: 0, 0xCF: 4}.get(instruction.opcode)
    if popped is not None:
        address = ((values["ss"] << 4) + ((values["sp"] + popped) & 0xFFFF)) & 0xFFFFF
        fixed[address + 1] = model(seed, address + 1) & (0x7E if CHIP.name == "v35" else 0xFE)
    values["queue"], values["queue_reset"] = rng.randrange(0, 7), int(rng.random() < 0.2)
    return seed, values, fixed


def run_lift(lifted, seed, values, fixed):
    written, ports = {}, []

    def read8(address):
        if CHIP.name == "v35" and address >= INTERNAL:
            raise Internal()
        if address in written:
            return written[address]
        return fixed[address] if address in fixed else model(seed, address)

    def write8(address, value):
        if CHIP.name == "v35" and address >= INTERNAL:
            raise Internal()
        written[address] = value

    def in8(port):
        ports.append(("r", port))
        return model(seed ^ 0x5555, port | 0x1000000)

    def out8(port, value):
        ports.append(("w", port, value))

    registers = [0] * 12
    for name in ("aw", "cw", "dw", "bw", "sp", "bp", "ix", "iy", "ds1", "ps", "ss", "ds0"):
        registers[v33.REGISTER_NAMES.index(name)] = values[name]
    flags = {name: (values["psw"] >> bit) & 1 for name, bit in CHIP.psw_bits.items()}
    state = interpret.State(registers, flags, values["ip"], read8, write8, in8, out8, CHIP)
    state.prefetch_count, state.prefetch_reset = values["queue"], values["queue_reset"]
    state.run(lifted)
    result = {name: state.registers[v33.REGISTER_NAMES.index(name)] for name in v33.REGISTER_NAMES}
    result["ip"] = state.ip
    result["psw"] = state.psw()
    result["cycles"] = state.icount_used
    result["queue"] = state.prefetch_count
    return result, written, ports


def parse_result(line):
    head, rest = line.split(" M", 1)
    memory, ports_text = rest.split(" P", 1)
    numbers = [int(x, 16) for x in head.split()]
    result = dict(zip(ORDER + ("cycles", "queue"), numbers))
    cells = [int(x, 16) for x in memory.split()]
    written = dict(zip(cells[0::2], cells[1::2]))
    tokens = ports_text.split()
    ports, n = [], 0
    while n < len(tokens):
        if tokens[n] == "r":
            ports.append(("r", int(tokens[n + 1], 16)))
            n += 2
        else:
            ports.append(("w", int(tokens[n + 1], 16), int(tokens[n + 2], 16)))
            n += 3
    return result, written, ports


def changed(written, seed, fixed):
    """The bytes a run left different from what memory held."""
    return {a: v for a, v in written.items() if v != (fixed[a] if a in fixed else model(seed, a))}


def form(instruction):
    """What the instruction is, for the report: its mnemonic and the kinds of its operands."""
    kinds = []
    for operand in instruction.operands:
        kind = type(operand).__name__
        if kind == "Register":
            kind = f"r{operand.bits}"
        elif kind == "Memory":
            kind = f"m{operand.bits or ''}"
        elif kind == "Immediate":
            kind = f"i{operand.bits}"
        elif kind == "SegmentRegister":
            kind = operand.name
        kinds.append(kind)
    return f"{instruction.mnemonic} {','.join(kinds)}".strip()


def synthetic(count, rng):
    """Instructions of every opcode, decoded from random bytes at a random PS:IP."""
    import disassembler
    for opcode in list(range(256)) + [0x0F00 | n for n in range(256)]:
        for _ in range(count):
            prefix = []
            roll = rng.random()
            if roll < 0.2:
                prefix = [rng.choice((0x26, 0x2E, 0x36, 0x3E))]
            elif roll < 0.3 and (0xA4 <= opcode <= 0xAF):
                prefix = [rng.choice((0xF2, 0xF3, 0x64, 0x65))] + ([0x2E] if rng.random() < 0.3 else [])
            body = [opcode >> 8, opcode & 0xFF] if opcode > 0xFF else [opcode]
            if CHIP.decrypt is not None:
                # (the bytes the V35 fetches for them: its table's inverse, for the opcodes it has)
                inverse = {run: stored for stored, run in enumerate(nbbatman_rom.LEAGUEMAN_DECRYPTION)
                           if run is not None}
                if any(b not in inverse for b in prefix + body[:1]):
                    continue
                prefix = [inverse[b] for b in prefix]
                body = [inverse[body[0]]] + body[1:]
            raw = bytes(prefix + body + [rng.getrandbits(8) for _ in range(8)])
            cs, ip = rng.getrandbits(16), rng.getrandbits(16)
            memory = {((cs << 4) + ((ip + n) & 0xFFFF)) & 0xFFFFF: b for n, b in enumerate(raw)}
            instruction = disassembler.decode(lambda a: memory.get(a & 0xFFFFF, 0), cs, ip,
                                              CHIP.decrypt and nbbatman_rom.LEAGUEMAN_DECRYPTION)
            if instruction.flow != "invalid" and instruction.opcode not in (0x26, 0x2E, 0x36, 0x3E, 0xF0):
                yield instruction


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("source", nargs="?", default=str(ROOT / "rom"))
    parser.add_argument("--oracle", default=str(ROOT / "build" / "lift_oracle"))
    parser.add_argument("--chip", choices=("v33", "v35"), default="v33")
    parser.add_argument("--states", type=int, default=4)
    parser.add_argument("--seed", type=int, default=1)
    parser.add_argument("--show", type=int, default=3, help="differences shown for each form")
    parser.add_argument("--synthetic", type=int, default=0,
                        help="instead of the game's instructions, N of every opcode (and 0F's) with random bytes after "
                             "it, some with a segment or REP prefix: what the lift translates beyond the game's")
    args = parser.parse_args()
    global CHIP
    if args.chip == "v35":
        CHIP = v33.v35_chip(nbbatman_rom.LEAGUEMAN_DECRYPTION)
    rng = random.Random(args.seed)
    distinct = {}
    if args.synthetic:
        for instruction in synthetic(args.synthetic, rng):
            distinct.setdefault(instruction.bytes, instruction)
    else:
        analysis, _ = (disassemble_sound if args.chip == "v35" else disassemble).analyze(args.source)
        for address in sorted(analysis.instructions):
            instruction = analysis.instructions[address]
            distinct.setdefault(instruction.bytes, instruction)
    cases, refused = [], Counter()
    forms = Counter()
    for instruction in distinct.values():
        try:
            lifted = v33.lift(instruction, chip=CHIP)
        except v33.Unsupported as error:
            refused[f"{form(instruction)} ({error})"] += 1
            continue
        forms[form(instruction)] += 1
        for _ in range(args.states):
            cases.append((instruction, lifted) + make_state(instruction, rng))
    with tempfile.TemporaryDirectory() as folder:
        source, output = Path(folder) / "cases.txt", Path(folder) / "results.txt"
        with source.open("w") as handle:
            for instruction, lifted, seed, values, fixed in cases:
                fields = [f"{seed:x}"] + [f"{values[name]:x}" for name in ORDER + ("queue", "queue_reset")]
                fields += [f"{len(fixed):x}"]
                fields += [f"{a:x} {v:x}" for a, v in fixed.items()]
                handle.write(" ".join(fields) + "\n")
        subprocess.run([args.oracle] + (["--v35"] if args.chip == "v35" else []) + [str(source), str(output)],
                       check=True)
        results = output.read_text().splitlines()
    failures = defaultdict(list)
    internal = 0
    for (instruction, lifted, seed, values, fixed), line in zip(cases, results):
        expected, expected_written, expected_ports = parse_result(line)
        try:
            got, got_written, got_ports = run_lift(lifted, seed, values, fixed)
        except Internal:
            internal += 1
            continue
        except Exception as error:      # a fault of the lift or the interpreter: reported as a difference
            failures[form(instruction)].append((instruction, values, f"raised {error!r}"))
            continue
        compared = ORDER if instruction.opcode == 0xF4 else ORDER + ("cycles", "queue")   # HLT: the slice ends
        problems = [f"{name} {got[name]:04X}, MAME {expected[name]:04X}" for name in compared
                    if got[name] != expected[name]]
        mine, theirs = changed(got_written, seed, fixed), changed(expected_written, seed, fixed)
        if mine != theirs:
            problems.append(f"memory {sorted(mine.items())}, MAME {sorted(theirs.items())}")
        if got_ports != expected_ports:
            problems.append(f"ports {got_ports}, MAME {expected_ports}")
        if problems:
            failures[form(instruction)].append((instruction, values, "; ".join(problems)))
    total = len(cases) - internal
    bad = sum(len(v) for v in failures.values())
    if internal:
        print(f"{internal} runs reached the V35's own page, left out")
    print(f"{len(distinct)} distinct instructions in {len(forms) + len(refused)} forms; {sum(refused.values())} "
          f"refused; {total} runs, {total - bad} the same as MAME's core, {bad} different")
    for name, count in sorted(refused.items()):
        print(f"  refused: {name} x{count}")
    for name, items in sorted(failures.items()):
        print(f"  {name}: {len(items)} different")
        for instruction, values, text in items[:args.show]:
            state = " ".join(f"{k}={values[k]:04X}" for k in ORDER)
            print(f"    {instruction.cs:04X}:{instruction.ip:04X} {instruction.bytes.hex()} {instruction.text}\n"
                  f"      from {state}\n      {text}")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
