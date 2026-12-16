#!/usr/bin/env python3
"""Writes the board's memory regions from a ROM set, for the reference (m92ref): rom.bin (the V33's 1 MB),
sound.bin (the V35's 128 KB, still encrypted), tiles.bin, sprites.bin, samples.bin. Into build/regions/ by default:
build/ is not committed, and these are the game's own bytes.

    python3 tools/make_regions.py ROMSET [OUTDIR]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nbbatman_rom as rom_set


def main(argv):
    if len(argv) < 2:
        print(__doc__.strip())
        return 2
    out = argv[2] if len(argv) > 2 else os.path.join("build", "regions")
    rom = rom_set.load_set(argv[1])
    os.makedirs(out, exist_ok=True)
    for name, build in rom_set.REGIONS.items():
        data = build(rom)
        with open(os.path.join(out, name + ".bin"), "wb") as f:
            f.write(data)
        print(f"{name}.bin: {len(data):#x} bytes")
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
