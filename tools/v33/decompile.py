"""
Name:        decompile.py
Description: decompiles the main program (the V33's) into readable C, one C function per original function

Usage: python tools/v33/decompile.py [ROM set] [--chip v33|v35] [--check] [--out DIR] [--timing FILE]
  --chip      v33, the main program (the default), or v35, the sound program: its C into src/sound (sound.h,
              sound_NN.c, handlers.c), its time into src/timing/v35_timing.c
  --check     build every function's IR (tools/v33/function.py), run the core's stack pass, data flow and
              signatures over the program, and report what does not go through, without writing anything
  --out       where to write the C: game.h, main_NN.c, handlers.c (src by default: the repository's, which the
              app is built from)
  --timing    where to write the time of the instructions for the runtime (src/timing/v33_timing.c)

The program goes through the decompiler of the shared core (tools/core/decompiler) with the V33's profile
(profile()): its registers as the passes keep them (AW CW DW BW BP IX IY and the data segments DS1 DS0: SP is the
stack's, PS the function's own segment, SS the work RAM's), its flags but I and T (the runtime's), and the effects
where interrupts may run (v33_block, where every block starts, and v33_repeat, where a REP instruction's pass
does). DS0, the current task's segment, is a global variable (signatures.CONTEXT).
"""
import argparse
import importlib.util
import re
import sys
import time
from collections import Counter
from pathlib import Path

TOOLS = Path(__file__).resolve().parents[1]
# the core's modules first (its disassemble, decompile...), then this repository's V33 frontend
sys.path[:0] = [str(TOOLS / "core"), str(TOOLS / "v33"), str(TOOLS)]

import game_profile  # noqa: E402,F401  (the game's: its root, its ROM set)
import function as functions  # noqa: E402
import lift as v33  # noqa: E402
import v33_emit  # noqa: E402
import disassemble as core_disassemble  # noqa: E402
from decompile import call_results, grouped_prototypes, source_files, write_sources  # noqa: E402
from decompiler import cleanup  # noqa: E402
from decompiler import cpu  # noqa: E402
from decompiler import dataflow  # noqa: E402
from decompiler import emit  # noqa: E402
from decompiler import expressions  # noqa: E402
from decompiler import knownbits  # noqa: E402
from decompiler import memory  # noqa: E402
from decompiler import pointers  # noqa: E402
from decompiler import conditions  # noqa: E402
from decompiler import preserved  # noqa: E402
from decompiler import signatures  # noqa: E402
from decompiler import stack  # noqa: E402
from decompiler import structure  # noqa: E402
from v60 import ir  # noqa: E402

# the game's static analysis (tools/disassemble.py: the core has a module of that name)
_spec = importlib.util.spec_from_file_location("nbb_disassemble", TOOLS / "disassemble.py")
disassemble = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(disassemble)
# (the sound program's analysis imports the game's disassemble too, not the core's)
_core_disassemble, sys.modules["disassemble"] = sys.modules.get("disassemble"), disassemble
import disassemble_sound  # noqa: E402
sys.modules["disassemble"] = _core_disassemble

ROOT = TOOLS.parent
KEPT = (v33.AW, v33.CW, v33.DW, v33.BW, v33.BP, v33.IX, v33.IY, v33.DS1, v33.SS, v33.DS0)
CHIP = "v33"


def profile():
    """The profile of the program the frontend works on (function.use): the V35's effects are its own; its
    context register, DS0, is sound_ds0 in the C (the main program's is ds0)."""
    variable_names = {index: v33.REGISTER_NAMES[index] for index in KEPT}
    if CHIP == "v35":
        variable_names[v33.DS0] = "sound_ds0"
    return cpu.Profile(
        name=CHIP,
        registers=KEPT,
        sp=v33.SP,
        address_bits=16,
        flags=("cy", "p", "ac", "z", "s", "ov", "d"),
        return_address_bytes=2,
        interrupt_effects=(functions.BLOCK, functions.REPEAT),
        result_register=None,
        register_bits={index: 16 for index in KEPT},
        register_names={index: v33.REGISTER_NAMES[index] for index in range(12)},
        flag_names={"cy": "carry", "p": "parity", "ac": "aux_carry", "z": "zero", "s": "negative", "ov": "overflow",
                    "d": "direction"},
        variable_names=variable_names,
        invalid_jump="v33_invalid_jump" if CHIP == "v33" else "sound_invalid_jump",
    )


def configure(chip="v33"):
    global CHIP
    CHIP = chip
    functions.use(chip)
    v33_emit.use(functions.PREFIX)
    cpu.use(profile())
    dataflow.HANDLER_SLOTS = (None,)
    # a jump through a register or a table to a place the analysis did not find stops loudly, with its address,
    # rather than doing nothing (a task resumed at an unknown place would stall the game silently)
    emit.CHECKED_JUMPS = True
    signatures.CONTEXT = (v33.DS0,)    # the current task's segment: a task's exit leaves it for the scheduler
    signatures.SCRATCH_CONTEXT = {}
    signatures.CONSTANT = {}


# the lift's helpers that write memory (ADD4S, SUB4S: the sum or difference at DS1:IY): kept where nothing reads
# their flags, which the core's cleanup would take for a pure value and drop
WRITING_HELPERS = ("helper:add4s", "helper:sub4s")
_core_has_effect = cleanup.has_effect


def has_effect(value):
    return _core_has_effect(value) or any(isinstance(node, ir.Op) and node.name in WRITING_HELPERS
                                          for node in ir.walk(value))


cleanup.has_effect = has_effect


class Analysis:
    """What the core's data flow asks of the static analysis: no pointers to code in memory slots."""
    pointer_writes = []
    pointer_tables = {}
    table_writes = []


def load_program(source):
    analysis, sites = (disassemble_sound if CHIP == "v35" else disassemble).analyze(source)
    return functions.Program(analysis, sites)


def build_functions(program):
    builder = functions.Builder(program)
    built, failures = {}, []
    for entry in sorted(program.entries):
        try:
            built[entry] = builder.build(entry)
        except (functions.Unsupported, v33.Unsupported) as problem:
            failures.append((entry, str(problem)))
    return built, failures


def name(variable):
    if variable[0] == "r":
        return v33.REGISTER_NAMES[variable[1]] + ("" if len(variable) < 3 else f".{variable[2]}")
    if variable[0] == "f":
        return variable[1]
    return str(variable)


# where a function that hands its stack's address on (MOV IX, SP) has the words it pushed written for the callee
# to read: the boot's stack (SS 0xE000, SP from 0x4000 down), which only the stack ever used and the C program
# does not, near its top
STACK_SEGMENT = 0xE000
STACK_SCRATCH = 0x3FC0


def stack_addresses(function, starts):
    """SP read as a value (MOV IX, SP after PUSHes, so that the callee reads the pushed words through DS1:IX): the
    slots from SP's offset up to where the block started written to the boot's stack at STACK_SCRATCH, and the
    register set to that address. Only the words pushed in the block are written, and a callee that writes
    through the address does not change the slots (sub_65C04's callee only reads)."""
    for start, block in function.blocks.items():
        offset = starts.get(start)
        if offset is None:
            continue
        lowest, statements = offset, []
        for statement in block.statements:
            if isinstance(statement, ir.SetStack):
                lowest = min(lowest, statement.offset)
            if isinstance(statement, ir.SetReg) and isinstance(statement.value, ir.Reg) and \
                    statement.value.index == v33.SP and statement.index != v33.SP:
                base = STACK_SEGMENT * 16 + STACK_SCRATCH
                for slot in range(lowest, offset, 2):
                    statements.append(ir.Store(ir.Const((base + slot) & 0xFFFFF, 32), ir.Stack(slot, 16), 16))
                statement = ir.SetReg(statement.index, ir.Const((STACK_SCRATCH + lowest) & 0xFFFF, 16))
            statements.append(statement)
        block.statements = statements


def analyse(program, built):
    """Stack slots, preserved registers and the data flow summaries, in place."""
    for function in built.values():
        stack_addresses(function, stack.analyse(function))
    handlers = [entry for entry in program.handlers if entry in built]
    flow = dataflow.Program(built, Analysis(), handlers, signatures.CONTEXT)
    flow.solve()
    while sum(len(preserved.analyse(function, flow.call_writes, context=signatures.CONTEXT))
              for function in built.values()):
        flow.solve()
    changed = sum(conditions.recover(function, flow) for function in built.values())
    if changed:
        flow.reset()
        flow.solve()
    flow.conditions_recovered = changed
    return flow


def check(program):
    built, failures = build_functions(program)
    for entry, function in list(built.items()):
        try:
            stack_addresses(function, stack.analyse(function))
        except stack.StackError as problem:
            failures.append((entry, str(problem)))
            del built[entry]
            continue
        left = stack.leftovers(function)
        if left:
            failures.append((entry, f"{len(left)} statements still use SP, the first: {left[0]}"))
            del built[entry]
    ends = Counter(type(block.end).__name__ for function in built.values() for block in function.blocks.values())
    print(f"functions:  {len(program.entries)} ({len(built)} through the stack pass)")
    print(f"blocks:     {sum(ends.values())}")
    print("block ends: " + ", ".join(f"{kind} {count}" for kind, count in ends.most_common()))
    print(f"problems:   {len(failures)}")
    for entry, problem in failures[:40]:
        print(f"  {entry:05X} {program.names[entry]:<16} {problem[:200]}")
    if failures:
        return 1
    handlers = [entry for entry in program.handlers if entry in built]
    flow = dataflow.Program(built, Analysis(), handlers, signatures.CONTEXT)
    flow.solve()
    while sum(len(preserved.analyse(function, flow.call_writes, context=signatures.CONTEXT))
              for function in built.values()):
        flow.solve()
    found = signatures.compute(flow)
    kept = Counter(len(getattr(function, "preserved", ())) for function in built.values())
    print("preserved registers per function: " + ", ".join(f"{k}: {v}" for k, v in sorted(kept.items())))
    for entry in sorted(built)[:60]:
        signature = found[entry]
        params = ", ".join(sorted({name(variable[:2]) for variable in signature.params}))
        results = ", ".join(sorted({name(variable[:2]) for variable in signature.results}))
        print(f"  {entry:05X} {program.names[entry]:<16} takes ({params})  hands back ({results})")
    return 0


CREATED = "18-12-2026"
NAMES = ROOT / "names.txt"    # the C's names (the core's var, table, struct and field lines), once there are some
SOUND_NAMES = ROOT / "sound_names.txt"


def file_header(name, description):
    program = "the sound program (the V35's)" if CHIP == "v35" else "the main program (the V33's)"
    return ("/**\n"
            f" *    Name:        {name}\n"
            f" *    Description: {description}\n"
            f" *    Created:     {CREATED}\n"
            f" *    Modified:    {time.strftime('%d-%m-%Y')}\n"
            " *\n"
            f" *    Ninja Baseball Bat Man: {program} decompiled into C by tools/v33/decompile.py.\n"
            " */\n")


def load_names():
    names = SOUND_NAMES if CHIP == "v35" else NAMES
    path = names if names.exists() else ROOT / "build" / "decompile" / names.name
    if not path.exists():
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text("")
    return core_disassemble.load_names(path, {name: index for index, name in enumerate(v33.REGISTER_NAMES)}), path


def write_c(program, out_dir):
    built, failures = build_functions(program)
    if failures:
        raise SystemExit(f"{len(failures)} functions do not lift, the first: {failures[0][0]:05X} {failures[0][1]}")
    flow = analyse(program, built)
    found = signatures.compute(flow)
    names = {entry: function.name for entry, function in built.items()}
    before = sum(len(block.statements) for function in built.values() for block in function.blocks.values())
    arguments = {}
    for entry, signature in found.items():
        registers = {value[1] for value in signature.params - signature.results if value[0] == "r"}
        returned = next(iter(signature.results)) if len(signature.results) == 1 else None
        if returned is not None and returned[0] == "r" and returned in signature.params:
            registers.add(returned[1])
        arguments[entry] = registers
    whole = set()
    live_after, live_at_start = {}, {}
    for entry, function in built.items():
        expressions.drop_repacks(function, flow)
        after, start = cleanup.eliminate(flow, function, found[entry].results, signatures.CONTEXT, arguments)
        expressions.tidy(function, flow, after, whole)
        results_of_calls = call_results(function, found, flow)
        if expressions.propagate_constants(function, results_of_calls, signatures.CONTEXT) \
                | expressions.fold_kept_constants(function, results_of_calls, signatures.CONTEXT):
            after, start = cleanup.eliminate(flow, function, found[entry].results, signatures.CONTEXT, arguments)
            expressions.tidy(function, flow, after, whole)
        if expressions.inline_registers(function, flow, after, whole):
            expressions.simplify_function(function)
        knownbits.simplify(function, found[entry], signatures.CONTEXT, results_of_calls)
        expressions.simplify_function(function)
        live_after[entry] = after
        live_at_start[entry] = start

    known, names_path = load_names()
    v33_emit.use_memory_map(known)
    emit.use_memory_map(known, {}) if hasattr(emit, "use_memory_map") else None
    typing = pointers.Program(built, flow, found,
                              {entry: call_results(function, found, flow) for entry, function in built.items()},
                              signatures.CONTEXT, known.targets, {}, {})
    fields, accesses = typing.run()
    for entry, function in built.items():
        structure.keep_noted(function, (live_after[entry], fields[entry]))
    through = [(hit[1], hit[2]) for found_fields in fields.values() for hit in found_fields.values()
               if hit[0] == "global"]
    named = memory.Memory(known, memory.accesses_of(built.values()) + through, {})
    always = {entry: set(summary.always) for entry, summary in flow.summaries.items()}
    emitter = v33_emit.V33Emitter(built, found, names, named, always, pointers.Layouts(accesses, known),
                                  signatures.CONTEXT)
    if CHIP == "v35":
        emitter.register_names = {v33.DS0: "sound_ds0"}
    emitter.writes = {entry: set(summary.writes) for entry, summary in flow.summaries.items()}
    emitter.param_pointers = {}
    emitter.flow = flow
    emitter.data_labels = {}
    emitter.code_labels = {}
    emitter.comments = {}
    emitter.param_names, emitter.result_names, emitter.handbacks, emitter.page_handbacks = {}, {}, {}, set()
    emitter.local_sites, emitter.local_names = {}, {}
    for entry, function in built.items():
        structure.split_loop_entries(function, (live_after[entry], fields[entry]))
    writers = {entry: v33_emit.V33Writer(emitter, function, live_after[entry], fields[entry], live_at_start[entry])
               for entry, function in built.items()}
    texts, problems = {}, []
    for entry, writer in writers.items():
        try:
            texts[entry] = writer.write()
        except Exception as problem:    # (every function's, to see them all at once)
            problems.append((entry, f"{type(problem).__name__}: {problem}"))
    emitter.shared_results = emit.shared_results(texts.values())
    for entry in texts:
        if emitter.shared_results.get(emitter.names.get(entry)):
            texts[entry] = writers[entry].write()
    if problems:
        kinds = Counter(problem.split(":")[0] for _, problem in problems)
        print("problems: " + ", ".join(f"{kind} {count}" for kind, count in kinds.most_common()))
        for entry, problem in problems[:30]:
            print(f"  {entry:05X} {names[entry]:<16} {problem[:220]}")
        raise SystemExit(f"{len(problems)} functions could not be written")

    out_dir.mkdir(parents=True, exist_ok=True)
    entries = sorted(built)
    sound = CHIP == "v35"
    part, what, header_name = ("sound_{number:02}", "the sound program", "sound.h") if sound else \
        ("main_{number:02}", "the main program", "game.h")
    files = source_files(names_path, entries, lambda entry: entry, part,
                         what + "'s functions, part {number:02} (in the order of their addresses)")
    prototypes = grouped_prototypes(files, emitter.prototype)
    emitter.layouts.drop_unread(texts.values())
    guard = "NBBATMAN_SOUND_H" if sound else "NBBATMAN_GAME_H"
    header = (file_header(header_name, what + "'s variables, structures and functions")
              + f"#ifndef {guard}\n#define {guard}\n\n#include \"{CHIP}/program.h\"\n\n"
              + "\n".join(named.declarations()) + f"\n\n/* {what}'s structures */\n"
              + "\n".join(emitter.layouts.declarations()) + "\n\n"
              + "\n".join(prototypes) + "\n\n#endif\n")
    (out_dir / header_name).write_text(header, encoding="ascii")
    write_sources(out_dir, files, texts, header_name, header=file_header, keep=() if sound else ("sound", "timing"))
    write_handlers(program, out_dir / "handlers.c", header, header_name)
    left = sum(len(block.statements) for function in built.values() for block in function.blocks.values())
    gotos = sum(text.count("goto ") for text in texts.values())
    print(f"functions:  {len(entries)} in {out_dir}")
    print(f"statements: {left} ({before - left} dead ones removed)")
    print(f"branches:   {flow.conditions_recovered} now compare values instead of flags")
    print(f"gotos:      {gotos}")
    return 0


def write_handlers(program, path, header, header_name="game.h"):
    """handlers.c: the interrupt handlers by their address (the runtime calls them where it takes an
    interrupt), and the program's start (the reset's jump at 0xFFFF0 goes to it)."""
    resets = [entry for entry, name in program.names.items() if name == functions.NAME_PREFIX + "reset"]
    if len(resets) != 1:
        raise SystemExit("write_handlers: no single function named reset")
    lines = [file_header("handlers.c", "the interrupt handlers by their address, and the program's start"),
             f'#include "{header_name}"', "", f"{functions.PREFIX}_handler {functions.PREFIX}_program_handler(uint32_t address)",
             "{",
             "\tswitch (address) {"]
    for entry in sorted(program.handlers):
        # (the handlers of vectors the game never raises that are code it calls too, the boot's: not a handler)
        if entry in program.runtime or f"void {program.names[entry]}(void);" not in header:
            continue
        lines += [f"\tcase 0x{entry:05X}u:", f"\t\treturn {program.names[entry]};"]
    lines += ["\tdefault:", "\t\treturn NULL;", "\t}", "}", "", f"void {functions.PREFIX}_program_main(void)", "{",
              f"\t{program.names[resets[0]]}();", "}", ""]
    path.write_text("\n".join(lines), encoding="ascii")


def write_timing(program, path):
    """v33_timing.c (src/timing): each instruction's length, MAME's cycles for
    it (those that depend on values come from the C, v33_cycles; MAME's odd-address counts, CLKW and CLKM, are
    the even ones, as the program's words are), and what it does to the queue, the interrupts and the blocks,
    for the runtime to charge each block as m92ref_x --timing blocks does."""
    rows = []
    for address in sorted(program.instructions):
        instruction = program.instructions[address]
        lifted = program.lifted(address)
        cycles, flags, taken, target = 0, 0, 0, 0
        following = functions.linear(instruction.cs, instruction.next_ip)
        branch = lifted.exit.condition if lifted.exit.kind == "branch" else None
        for statement in lifted.statements:
            if isinstance(statement, ir.Effect) and statement.name == "clk":
                value = statement.args[0]
                if lifted.repeat is not None:
                    flags |= 8
                elif branch is not None and functions.branch_time(value, branch) \
                        and program.targets(address) != [following]:
                    # (taken or not: the runtime's, by the block that comes next)
                    (target,) = program.targets(address)
                    cycles += value.args[2].value
                    taken = value.args[1].value - value.args[2].value
                    flags |= 64
                elif isinstance(value, ir.Const):
                    cycles += value.value
                elif functions.Rewriter.parity_only(value):
                    cycles += value.args[2].value
                else:
                    flags |= 1
        if lifted.repeat is not None:
            cycles = lifted.repeat.entry
            flags |= 8
        if lifted.empties_queue:
            flags |= 2
        if lifted.exit.kind == "interrupt" and lifted.exit.condition is None:
            # BRK: the entry's i_pushf (CLK 3 on the V33, 8 on the V35) and its emptied queue (the C calls the
            # handler)
            cycles += functions.CHIP.pushf
            flags |= 2
        if lifted.holds_interrupts:
            flags |= 4
        if program.ends_block(address):
            flags |= 16
        if address in program.leaders:
            flags |= 32
        resumed = lifted.repeat.resumed if lifted.repeat is not None else 0
        if functions.BRANCH_TIMES:
            rows.append(f"\t{{0x{address:05X}u, 0x{following:05X}u, 0x{target:05X}u, {instruction.length}, {cycles}, "
                        f"{flags}, {resumed}, {taken}}},")
        else:
            rows.append(f"\t{{0x{address:05X}u, 0x{following:05X}u, {instruction.length}, {cycles}, {flags}, {resumed}}},")
    what = "sound" if CHIP == "v35" else "main"
    prefix = functions.PREFIX
    lines = [f"/* The time of the {what} program's instructions, from the ROM set by tools/v33/decompile.py.",
             "   No byte of the ROM: the instructions' addresses, lengths and cycles. */", f'#include "{CHIP}/program.h"', "",
             f"const struct {prefix}_time {prefix}_times[] = {{"] + rows + [
             "};", f"const size_t {prefix}_time_count = sizeof({prefix}_times) / sizeof({prefix}_times[0]);", ""]
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("\n".join(lines), encoding="ascii")


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("source", nargs="?", default=str(ROOT / "rom"))
    parser.add_argument("--chip", choices=("v33", "v35"), default="v33")
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--out")
    parser.add_argument("--timing")
    args = parser.parse_args()
    configure(args.chip)
    args.out = args.out or str(ROOT / "src" / ("sound" if args.chip == "v35" else ""))
    args.timing = args.timing or str(ROOT / "src" / "timing" / f"{args.chip}_timing.c")
    program = load_program(args.source)
    write_timing(program, Path(args.timing))
    if args.check:
        return check(program)
    return write_c(program, Path(args.out))


if __name__ == "__main__":
    sys.exit(main())
