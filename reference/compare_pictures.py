"""Compares MAME's snapshots with m92ref's pictures of the C video (runtime/src/m92/video.c), pixel by pixel.

MAME's snapshots: NBB_SHOTS (reference/mame_scripts/hashes.lua) at FIRST, FIRST + STEP, ..., numbered in order
in MAME's snap directory; m92ref's: --video-shots FIRST STEP LAST DIR, as DIR/N.ppm.

    python reference/compare_pictures.py SNAP_DIR PPM_DIR FIRST STEP
"""
import os
import sys

from PIL import Image


def main():
    snaps, pictures, first, step = sys.argv[1], sys.argv[2], int(sys.argv[3]), int(sys.argv[4])
    names = sorted(n for n in os.listdir(snaps) if n.endswith(".png"))
    identical = 0
    for i, name in enumerate(names):
        frame = first + step * i
        a = Image.open(os.path.join(snaps, name)).convert("RGB")
        b = Image.open(os.path.join(pictures, f"{frame}.ppm")).convert("RGB")
        if a.size != b.size:
            print(f"frame {frame}: {a.size} against {b.size}")
            continue
        differ = [(x, y) for y in range(a.size[1]) for x in range(a.size[0])
                  if a.getpixel((x, y)) != b.getpixel((x, y))] if a.tobytes() != b.tobytes() else []
        if differ:
            xs, ys = [p[0] for p in differ], [p[1] for p in differ]
            print(f"frame {frame}: {len(differ)} pixels differ, x {min(xs)}-{max(xs)}, y {min(ys)}-{max(ys)}")
        else:
            identical += 1
    print(f"{identical} of {len(names)} frames identical")
    return 0 if identical == len(names) else 1


if __name__ == "__main__":
    sys.exit(main())
