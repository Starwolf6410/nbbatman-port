#!/usr/bin/env python3
"""Compares m92ref's --hashes with MAME's (reference/mame_scripts/hashes.lua), frame by frame.

m92ref writes `frame board-hash ram-hash PS:PC`, MAME's script `frame ram-hash PS:PC`. The work RAM's hash and the
V33's PS:PC are compared; the first frame that differs is shown, and the count of identical frames.

    python reference/compare_hashes.py build/ref.hash mame.hash
"""
import sys


def read(path, ram_column):
    frames = []
    with open(path) as file:
        for line in file:
            fields = line.split()
            if fields:
                frames.append((int(fields[0]), fields[ram_column], fields[ram_column + 1]))
    return frames


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    ours, mame = read(sys.argv[1], 2), read(sys.argv[2], 1)
    count = min(len(ours), len(mame))
    for index in range(count):
        if ours[index][1:] != mame[index][1:]:
            frame, ram, pc = ours[index]
            print(f"frame {frame} differs: m92ref RAM {ram} {pc}, MAME RAM {mame[index][1]} {mame[index][2]}")
            print(f"{index} identical frames of {count}")
            return 1
    print(f"all {count} frames identical")
    return 0


if __name__ == "__main__":
    sys.exit(main())
