"""
Name:        compare_states.py
Description: two m92ref --hashes files on the game's state (their 5th column: the board's memory but the stacks'
             pages; with --sound, the 7th: the sound CPU's writes to its chips and its RAM but its stack): the frames
             that differ, in runs

The decompiled C (build/m92ref_c) against the translated program's block timing (build/m92ref_x --timing blocks),
or that against MAME's timing (build/m92ref_x); the decompiled sound program (build/m92ref_sc) against the
translated one's block timing (build/m92ref_s --sound-timing blocks):

    python reference/compare_states.py build/blocks.hash build/c.hash
    python reference/compare_states.py --sound build/sound_blocks.hash build/sc.hash
"""
import sys


def states(path, column):
    return {int(fields[0]): fields[column] for fields in (line.split() for line in open(path)) if len(fields) > column}


def main():
    arguments = sys.argv[1:]
    column = 4
    if arguments[:1] == ["--sound"]:
        arguments, column = arguments[1:], 6
    if len(arguments) != 2:
        print(__doc__)
        return 2
    first, second = states(arguments[0], column), states(arguments[1], column)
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
