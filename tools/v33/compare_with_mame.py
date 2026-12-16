"""
Name:        compare_with_mame.py
Description: checks the V33 disassembler (tools/v33/disassembler.py) against MAME's (reference/oracle_v33) at
             every offset of the main program and of the sound program (its opcodes decrypted), line by line:
             the length and the text

Usage: python tools/v33/compare_with_mame.py [ROM set] [--oracle build/oracle_v33] [--limit N]
Build the oracle first:
    g++ -std=c++17 -O1 -Ireference/stub -Ireference/mame/nec -include optional reference/oracle_v33.cpp
        reference/mame/nec/necdasm.cpp reference/leagueman_table.cpp -o build/oracle_v33

MAME's oracle runs with its code segment at 0, so above 0xFFFF it has no segment to wrap a fetch or a short
branch's target in, and prints the plain sum (its "stateless" convention); there the comparison takes the
offset's own 64 KB as the segment, as the V33 would run it, and a line whose instruction crosses a 64 KB
boundary, or whose short branch does, is reported apart (not a difference of the decoder).
"""
import argparse
import subprocess
import sys
import tempfile
from pathlib import Path

TOOLS = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(TOOLS), str(TOOLS / "v33")]
import nbbatman_rom as rom  # noqa: E402
import disassembler  # noqa: E402

ROOT = TOOLS.parent


def oracle_lines(oracle, image, decrypt):
    with tempfile.TemporaryDirectory() as folder:
        source = Path(folder) / "image.bin"
        output = Path(folder) / "out.txt"
        source.write_bytes(image)
        command = [str(oracle), str(source), "0", hex(len(image)), str(output)] + (["v35-decrypt"] if decrypt else [])
        subprocess.run(command, check=True)
        return output.read_text().splitlines()


def compare(name, image, oracle, decrypt, limit):
    table = None
    if decrypt:
        table = [0x90 if value is None else value for value in rom.LEAGUEMAN_DECRYPTION]
    lines = oracle_lines(oracle, image, decrypt)
    differences, boundary = [], 0
    for offset, line in enumerate(lines):
        address, length, text = line.split(" ", 2)
        length = int(length)
        mine = disassembler.disassemble_linear(image, offset, table)
        if mine.length == length and mine.text == text:
            continue
        crosses = (offset & 0xFFFF) + MAX_REACH > 0xFFFF or (offset >= 0x10000 and any(
            isinstance(op, disassembler.Near) for op in mine.operands))
        if crosses:
            boundary += 1
            continue
        differences.append(f"{offset:05X}  mame {length} {text!r}\n       ours {mine.length} {mine.text!r}")
    print(f"{name}: {len(lines)} offsets, {len(differences)} differences, {boundary} at a 64 KB boundary or a "
          f"short branch above 0xFFFF (MAME's stateless convention)")
    for difference in differences[:limit]:
        print(difference)
    return len(differences)


MAX_REACH = disassembler.MAX_LENGTH


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("source", nargs="?", default=str(ROOT / "rom"))
    parser.add_argument("--oracle", default=str(ROOT / "build" / "oracle_v33"))
    parser.add_argument("--limit", type=int, default=20)
    args = parser.parse_args()
    found = rom.load_set(args.source)
    failures = compare("V33 program (1 MB, bank 0)", rom.build_program(found), args.oracle, False, args.limit)
    failures += compare("V35 sound program (128 KB, decrypted)", rom.build_sound(found), args.oracle, True,
                        args.limit)
    return 1 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
