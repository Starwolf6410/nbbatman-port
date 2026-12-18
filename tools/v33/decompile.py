"""
Name:        decompile.py
Description: decompiles the main program (the V33's) into readable C, one C function per original function

Usage: python tools/v33/decompile.py [ROM set] --check
  --check     build every function's IR (tools/v33/function.py), run the core's stack pass, data flow and
              signatures over the program, and report what does not go through, without writing anything

The program goes through the decompiler of the shared core (tools/core/decompiler) with the V33's profile
(PROFILE): its registers as the passes keep them (AW CW DW BW BP IX IY and the data segments DS1 DS0: SP is the
stack's, PS the function's own segment, SS the work RAM's), its flags but I and T (the runtime's), and the effect
where interrupts may run (v33_block: where every block starts).
"""
import argparse
import sys
from collections import Counter
from pathlib import Path

TOOLS = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(TOOLS), str(TOOLS / "v33"), str(TOOLS / "core")]

import disassemble  # noqa: E402
import function as functions  # noqa: E402
import lift as v33  # noqa: E402
from decompiler import cpu  # noqa: E402
from decompiler import dataflow  # noqa: E402
from decompiler import preserved  # noqa: E402
from decompiler import signatures  # noqa: E402
from decompiler import stack  # noqa: E402
from v60 import ir  # noqa: E402

ROOT = TOOLS.parent
KEPT = (v33.AW, v33.CW, v33.DW, v33.BW, v33.BP, v33.IX, v33.IY, v33.DS1, v33.DS0)
PROFILE = cpu.Profile(
    name="v33",
    registers=KEPT,
    sp=v33.SP,
    address_bits=16,
    flags=("cy", "p", "ac", "z", "s", "ov", "d"),
    return_address_bytes=2,
    interrupt_effects=(functions.BLOCK,),
    result_register=None,
    register_bits={index: 16 for index in KEPT},
    register_names={index: v33.REGISTER_NAMES[index] for index in range(12)},
    flag_names={"cy": "carry", "p": "parity", "ac": "aux_carry", "z": "zero", "s": "negative", "ov": "overflow",
                "d": "direction"},
    variable_names={index: v33.REGISTER_NAMES[index] for index in KEPT},
    invalid_jump="invalid_jump",
)


def configure():
    cpu.use(PROFILE)
    dataflow.HANDLER_SLOTS = (None,)
    signatures.CONTEXT = ()
    signatures.SCRATCH_CONTEXT = {}
    signatures.CONSTANT = {}


class Analysis:
    """What the core's data flow asks of the static analysis: no pointers to code in memory slots."""
    pointer_writes = []
    pointer_tables = {}
    table_writes = []


def load_program(source):
    analysis, sites = disassemble.analyze(source)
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


def check(program):
    built, failures = build_functions(program)
    for entry, function in list(built.items()):
        try:
            stack.analyse(function)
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


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("source", nargs="?", default=str(ROOT / "rom"))
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args()
    configure()
    program = load_program(args.source)
    if args.check:
        return check(program)
    raise SystemExit("only --check so far")


if __name__ == "__main__":
    sys.exit(main())
