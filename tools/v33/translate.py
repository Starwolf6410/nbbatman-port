"""
Name:        translate.py
Description: the translation scaffold: the main program as C, an instruction at a time, from the lift's IR
             (tools/v33/lift.py), to run on the V33 runtime (runtime/src/v33/cpu.c) in place of MAME's core, with
             MAME's timing: what the decompiled C is checked against before the decompiler changes its shape

Usage: python tools/v33/translate.py [ROM set] [--chip v33|v35] [--output build/generated/v33_program.c]
Writes one C function an instruction of the static analysis (tools/disassemble.py), and v33_program_find(), which
finds them by PS:IP. With --chip v35, the sound program (tools/disassemble_sound.py) for the V35's runtime
(runtime/src/v35/cpu.c): build/generated/v35_program.c, its names v35_. What it writes is the game's code, translated from the user's own ROM: it stays in build/,
never in the repository.

Each function does what the lift says, in its order, then what the runtime keeps of MAME's time: the bytes it took
from the prefetch queue, the cycles its CLK macros count (the lift's "clk" effects), the queue emptied by a jump.
A REP instruction is MAME's do_rep* loop: its passes while CW and its flag say so and the time slice lasts; broken
off, it leaves IP at itself, and goes on from there (cpu->resuming) unless an interrupt comes first.
"""
import argparse
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(TOOLS), str(TOOLS / "v33"), str(TOOLS / "core")]
import disassemble  # noqa: E402
import disassemble_sound  # noqa: E402
import nbbatman_rom  # noqa: E402
import function as functions  # noqa: E402
import lift as v33  # noqa: E402
from v60 import ir  # noqa: E402

ROOT = TOOLS.parent
FLAG_INDEX = {name: f"V33_{name.upper()}" for name in v33.FLAGS}
# the names the instructions call on their CPU's runtime (the helpers.h ones, v33_ on both, are pure)
PREFIX = "v33"
SHIFT_NAMES = {"rol": "V33_ROL", "ror": "V33_ROR", "rolc": "V33_ROLC", "rorc": "V33_RORC", "shl": "V33_SHL",
               "shr": "V33_SHR", "shra": "V33_SHRA"}


def mask(bits):
    return f"0x{ir.MASKS[bits]:X}u"


class Writer:
    def __init__(self):
        self.lines = []

    def expression(self, node):
        if isinstance(node, ir.Const):
            return f"0x{node.value:X}u"
        if isinstance(node, ir.Reg):
            return f"(uint32_t)cpu->r[{node.index}]"
        if isinstance(node, ir.Flag):
            return f"(uint32_t)cpu->f[{PREFIX.upper()}_{node.name.upper()}]"
        if isinstance(node, ir.Temp):
            return node.name
        if isinstance(node, ir.Op):
            return self.operation(node)
        raise ValueError(f"cannot write {node!r}")

    def operation(self, node):
        name, bits, args = node.name, node.bits, node.args
        e = [self.expression(arg) for arg in args]
        width = args[0].bits if args else bits
        m = mask(bits)
        if name in ("add", "sub", "and", "or", "xor"):
            symbol = {"add": "+", "sub": "-", "and": "&", "or": "|", "xor": "^"}[name]
            return f"(({e[0]} {symbol} {e[1]}) & {m})"
        if name == "mul":
            return f"((uint32_t)((uint64_t){e[0]} * {e[1]}) & {m})"
        if name == "not":
            return f"(~{e[0]} & {m})"
        if name == "neg":
            return f"((0u - {e[0]}) & {m})"
        if name == "shl":
            return f"(({e[0]} << ({e[1]} & 31)) & {m})"
        if name == "shr":
            return f"(({e[0]} >> ({e[1]} & 31)) & {m})"
        if name == "sar":
            return f"((uint32_t)((int32_t)v33_sext({e[0]}, {width}) >> ({e[1]} & 31)) & {m})"
        if name in ("eq", "ne", "ult", "ule"):
            symbol = {"eq": "==", "ne": "!=", "ult": "<", "ule": "<="}[name]
            return f"(uint32_t)({e[0]} {symbol} {e[1]})"
        if name in ("lt", "le"):
            symbol = "<" if name == "lt" else "<="
            return f"(uint32_t)((int32_t)v33_sext({e[0]}, {width}) {symbol} (int32_t)v33_sext({e[1]}, {width}))"
        if name == "zext":
            return e[0]
        if name == "trunc":
            return f"({e[0]} & {m})"
        if name == "sext":
            return f"(v33_sext({e[0]}, {args[1].value}) & {m})"
        if name == "select":
            return f"({e[0]} ? {e[1]} : {e[2]})"
        if name in ("carry_add", "overflow_add", "carry_sub", "overflow_sub"):
            return f"v33_{name}({e[0]}, {e[1]}, {e[2]}, {width})"
        if name == "parity":
            return f"v33_parity8({e[0]})"
        if name in ("udiv", "urem"):
            return f"({e[0]} {'/' if name == 'udiv' else '%'} {e[1]})"
        if name == "helper:port_in":
            return f"(uint32_t){PREFIX}_in{bits}(cpu, (uint16_t){e[0]})"
        if name in ("helper:add4s", "helper:sub4s", "helper:cmp4s"):
            return f"(uint32_t){PREFIX}_{name[7:]}(cpu, {', '.join(e)})"
        if name.startswith("helper:"):
            helper = name[7:]
            for operation, constant in SHIFT_NAMES.items():
                if helper.startswith(operation) and helper[len(operation):].isdigit():
                    return f"(v33_shift({constant}, {helper[len(operation):]}, {e[0]}, {e[1]}, {e[2]}) & {m})"
            return f"(v33_{helper}({', '.join(e)}) & {m})"
        raise ValueError(f"unknown operator {name}")

    def statements(self, statements, indent):
        pad = "\t" * indent
        for statement in statements:
            if isinstance(statement, ir.SetTemp):
                value = statement.value
                if isinstance(value, ir.Load):
                    text = f"(uint32_t){PREFIX}_read{value.bits}(cpu, {self.expression(value.address)})"
                else:
                    text = self.expression(value)
                self.lines.append(f"{pad}const uint32_t {statement.temp.name} = {text};")
            elif isinstance(statement, ir.SetReg):
                self.lines.append(f"{pad}cpu->r[{statement.index}] = (uint16_t){self.expression(statement.value)};")
            elif isinstance(statement, ir.SetFlag):
                self.lines.append(f"{pad}cpu->f[{PREFIX.upper()}_{statement.name.upper()}] = "
                                  f"(uint8_t)({self.expression(statement.value)} & 1u);")
            elif isinstance(statement, ir.Store):
                cast = "uint8_t" if statement.bits == 8 else "uint16_t"
                self.lines.append(f"{pad}{PREFIX}_write{statement.bits}(cpu, {self.expression(statement.address)}, "
                                  f"({cast}){self.expression(statement.value)});")
            elif isinstance(statement, ir.Effect) and statement.name == "port_out":
                port, value = statement.args
                cast = "uint8_t" if value.bits == 8 else "uint16_t"
                self.lines.append(f"{pad}{PREFIX}_out{value.bits}(cpu, (uint16_t){self.expression(port)}, "
                                  f"({cast}){self.expression(value)});")
            elif isinstance(statement, ir.Effect) and statement.name == "clk":
                self.lines.append(f"{pad}{PREFIX}_clk(cpu, (int){self.expression(statement.args[0])});")
            elif isinstance(statement, ir.Effect) and statement.name == "fint":
                self.lines.append(f"{pad}{PREFIX}_fint(cpu);")
            else:
                raise ValueError(f"cannot write {statement!r}")


def function_name(instruction):
    return f"x_{instruction.cs:04X}_{instruction.ip:04X}"


def write_instruction(writer, lifted):
    instruction, exit = lifted.instruction, lifted.exit
    lines = writer.lines
    lines.append(f"/* {instruction.cs:04X}:{instruction.ip:04X}  {instruction.text} */")
    lines.append(f"static void {function_name(instruction)}(struct {PREFIX} *cpu)")
    lines.append("{")
    next_ip = f"0x{instruction.next_ip:04X}u"
    if lifted.repeat is not None:
        lines.append("\tif (cpu->resuming)")
        lines.append(f"\t\t{PREFIX}_clk(cpu, {lifted.repeat.resumed});")
        lines.append("\telse {")
        lines.append(f"\t\tcpu->prefetch_count -= {instruction.length};")
        lines.append(f"\t\t{PREFIX}_clk(cpu, {lifted.repeat.entry});")
        lines.append("\t}")
        lines.append(f"\tcpu->ip = {next_ip};")
        lines.append("\tif (cpu->r[1] == 0)")
        lines.append("\t\treturn;")
        lines.append("\tfor (;;) {")
        writer.statements(lifted.statements, 2)
        lines.append(f"\t\tif (!{writer.expression(lifted.repeat.again)})")
        lines.append("\t\t\treturn;")
        lines.append("\t\tif (*cpu->icount <= 0)")
        lines.append("\t\t\tbreak;")
        lines.append("\t}")
        lines.append("\t/* the time slice is over: on from here when the loop comes back, unless an interrupt comes */")
        lines.append(f"\tcpu->ip = 0x{instruction.ip:04X}u;")
        lines.append("\tcpu->rep_pending = 1;")
        lines.append("}")
        lines.append("")
        return
    lines.append(f"\tcpu->prefetch_count -= {instruction.length};")
    writer.statements(lifted.statements, 1)
    if lifted.holds_interrupts:
        lines.append("\tcpu->no_interrupt = 1;")
    if lifted.empties_queue:
        lines.append("\tcpu->prefetch_reset = 1;")
    kind = exit.kind
    if kind == "next":
        lines.append(f"\tcpu->ip = {next_ip};")
    elif kind in ("jump", "call", "return"):
        lines.append(f"\tcpu->ip = (uint16_t){writer.expression(exit.ip)};")
    elif kind == "branch":
        lines.append(f"\tcpu->ip = {writer.expression(exit.condition)} ? (uint16_t){writer.expression(exit.ip)} : "
                     f"{next_ip};")
    elif kind == "interrupt":
        if exit.condition is None:
            lines.append(f"\t{PREFIX}_interrupt(cpu, {exit.vector}, {next_ip});")
        else:
            lines.append(f"\tif ({writer.expression(exit.condition)})")
            lines.append(f"\t\t{PREFIX}_interrupt(cpu, {exit.vector}, {next_ip});")
            lines.append("\telse")
            lines.append(f"\t\tcpu->ip = {next_ip};")
    elif kind == "halt":
        lines.append(f"\tcpu->ip = {next_ip};")
        lines.append(f"\t{PREFIX}_halt(cpu);")
    else:
        raise ValueError(kind)
    lines.append("}")
    lines.append("")


def block_flags(analysis, sites):
    """{(cs, ip): V33_LEADER | V33_ENDS}: where the decompiled C's blocks start (tools/v33/function.py: the
    functions' entries, every target, the instruction after one that does not simply go on) and the instructions
    that end one, for the block timing."""
    program = functions.Program(analysis, sites)
    flags = {}
    for address, instruction in analysis.instructions.items():
        value = (1 if address in program.leaders else 0) | (2 if program.ends_block(address) else 0)
        if value:
            flags[(instruction.cs, instruction.ip)] = value
    return flags


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("source", nargs="?", default=str(ROOT / "rom"))
    parser.add_argument("--chip", choices=("v33", "v35"), default="v33")
    parser.add_argument("--output")
    args = parser.parse_args()
    global PREFIX
    PREFIX = args.chip
    output = Path(args.output or ROOT / "build" / "generated" / f"{PREFIX}_program.c")
    if args.chip == "v35":
        chip = v33.v35_chip(nbbatman_rom.LEAGUEMAN_DECRYPTION)
        analysis, sites = disassemble_sound.analyze(args.source)
        what = "The sound program"
    else:
        chip = v33.V33
        analysis, sites = disassemble.analyze(args.source)
        what = "The main program"
    writer = Writer()
    writer.lines += [f"/* {what}, translated from the ROM set by tools/v33/translate.py: the game's code.",
                     "   Never to be committed or distributed. */",
                     f'#include "{PREFIX}/cpu.h"', "#include <stddef.h>", ""]
    entries = []
    for address in sorted(analysis.instructions):
        instruction = analysis.instructions[address]
        write_instruction(writer, v33.lift(instruction, prefix="t", chip=chip))
        entries.append(instruction)
    entries.sort(key=lambda i: (i.cs, i.ip))
    # (the block timing's flags: where the decompiled C's blocks start and end, tools/v33/function.py)
    functions.use(args.chip)
    flags = block_flags(analysis, sites)
    writer.lines.append(f"static const struct {{ uint32_t key; {PREFIX}_instruction run; int flags; }} "
                        "instructions[] = {")
    for instruction in entries:
        writer.lines.append(f"\t{{0x{instruction.cs:04X}{instruction.ip:04X}u, {function_name(instruction)}, "
                            f"{flags.get((instruction.cs, instruction.ip), 0)}}},")
    writer.lines += ["};", "",
                     f"{PREFIX}_instruction {PREFIX}_program_find(uint16_t ps, uint16_t ip)", "{",
                     "\tconst uint32_t key = (uint32_t)ps << 16 | ip;",
                     "\tsize_t low = 0, high = sizeof(instructions) / sizeof(instructions[0]);",
                     "\twhile (low < high) {",
                     "\t\tconst size_t middle = (low + high) / 2;",
                     "\t\tif (instructions[middle].key < key)",
                     "\t\t\tlow = middle + 1;",
                     "\t\telse",
                     "\t\t\thigh = middle;", "\t}",
                     "\treturn low < sizeof(instructions) / sizeof(instructions[0]) && instructions[low].key == key ?"
                     " instructions[low].run : NULL;", "}", "",
                     f"int {PREFIX}_program_flags(uint16_t ps, uint16_t ip)", "{",
                     "\tconst uint32_t key = (uint32_t)ps << 16 | ip;",
                     "\tsize_t low = 0, high = sizeof(instructions) / sizeof(instructions[0]);",
                     "\twhile (low < high) {",
                     "\t\tconst size_t middle = (low + high) / 2;",
                     "\t\tif (instructions[middle].key < key)",
                     "\t\t\tlow = middle + 1;",
                     "\t\telse",
                     "\t\t\thigh = middle;", "\t}",
                     "\treturn low < sizeof(instructions) / sizeof(instructions[0]) && instructions[low].key == key ?"
                     " instructions[low].flags : 1;", "}", ""]
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text("\n".join(writer.lines))
    print(f"{len(entries)} instructions written to {output}")


if __name__ == "__main__":
    main()
