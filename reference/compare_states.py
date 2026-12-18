"""
Name:        compare_states.py
Description: two m92ref --hashes files on the game's state (their 5th column: the board's memory but the stacks'
             pages): the frames that differ, in runs

The decompiled C (build/m92ref_c) against the translated program's block timing (build/m92ref_x --timing blocks),
or that against MAME's timing (build/m92ref_x):

    python reference/compare_states.py build/blocks.hash build/c.hash
"""
import sys


def states(path):
    return {int(fields[0]): fields[4] for fields in (line.split() for line in open(path)) if len(fields) > 4}


def main():
    if len(sys.argv) != 3:
        print(__doc__)
        return 2
    first, second = states(sys.argv[1]), states(sys.argv[2])
    frames = sorted(set(first) & set(second))
    differ = [frame for frame in frames if first[frame] != second[frame]]
    runs = []
    for frame in differ:
        if runs and frame == runs[-1][1] + 1:
            runs[-1][1] = frame
        else:
            runs.append([frame, frame])
    if not differ:
        print(f"all {len(frames)} frames identical")
        return 0
    shown = ", ".join(f"{a}" if a == b else f"{a}-{b}" for a, b in runs[:12])
    print(f"{len(frames)} frames, {len(differ)} differ in {len(runs)} runs: {shown}{' ...' if len(runs) > 12 else ''}")
    return 1


if __name__ == "__main__":
    sys.exit(main())
