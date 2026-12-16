"""
Name:        make_tables.py
Description: writes tools/v33/tables.py, the NEC V-series opcode tables, from MAME's disassembler
             (reference/mame/nec/necdasm.cpp, BSD-3-Clause, Aaron Giles)

The decoder (disassembler.py) reads its opcodes, operands and the steps MAME marks (call, return, conditional)
from these tables, so that its text is MAME's at every offset (compare_with_mame.py checks it), and adds the
control flow and the operands' meaning itself.

Usage: python tools/v33/make_tables.py
"""
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SOURCE = ROOT / "reference" / "mame" / "nec" / "necdasm.cpp"
OUTPUT = Path(__file__).resolve().parent / "tables.py"

ROW = re.compile(r'\{\s*"([^"]*)"\s*,\s*([A-Z_0-9]+)\s*,\s*([A-Z_0-9]+)\s*,\s*([A-Z_0-9]+)\s*,\s*([A-Z_0-9]+)'
                 r'\s*(?:,\s*([A-Z_0-9| ]+))?\s*\}')
TABLE = re.compile(r"NEC_I386_OPCODE nec_disassembler::(\w+)\[\d+\] =\s*\{(.*?)\n\};", re.S)
NAMES = re.compile(r"const char \*const nec_disassembler::(\w+)\[\d+\] =\s*\{(.*?)\};", re.S)


def value(text):
    return None if text == "0" else text


def main():
    source = SOURCE.read_text()
    source = re.sub(r"/\*.*?\*/", "", source, flags=re.S)
    lines = ['"""',
             "Name:        tables.py",
             "Description: the NEC V-series opcode tables of MAME's disassembler (src/devices/cpu/nec/necdasm.cpp,",
             "             BSD-3-Clause, Aaron Giles), written by make_tables.py: do not edit",
             "",
             "Each row: (mnemonic, kind, operand 1, operand 2, operand 3, steps): kind MODRM, GROUP, FPU, TWO_BYTE,",
             "PREFIX, SEG_PS, SEG_DS0, SEG_DS1, SEG_SS or None; operands MAME's PARAM_ names without PARAM_; steps",
             "MAME's STEP_ flags without STEP_ ('OVER', 'OUT', 'COND', joined by '|') or None.",
             '"""', ""]
    for name, body in TABLE.findall(source):
        rows = []
        for match in ROW.finditer(body):
            mnemonic, kind, *operands, steps = match.groups()
            operands = [None if op == "0" else op.removeprefix("PARAM_") for op in operands]
            kind = value(kind)
            if steps is not None:
                steps = "|".join(part.strip().removeprefix("STEP_") for part in steps.split("|"))
            rows.append((mnemonic, kind, *operands, steps))
        expected = 256 if name.startswith("necv") else 8
        if len(rows) != expected:
            raise SystemExit(f"{name}: {len(rows)} rows, {expected} expected")
        lines.append(f"{name.upper()} = (")
        lines += [f"    {row!r}," for row in rows]
        lines += [")", ""]
    for name, body in NAMES.findall(source):
        names = re.findall(r'"([^"]*)"', body)
        lines.append(f"{name.upper()} = {tuple(names)!r}")
        lines.append("")
    OUTPUT.write_text("\n".join(lines))
    print(f"{OUTPUT.relative_to(ROOT)} written")


if __name__ == "__main__":
    main()
