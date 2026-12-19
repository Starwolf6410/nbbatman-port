"""
Name:        make_icon.py
Description: the app's icon, drawn here (nothing of the game's art): a baseball in a ninja's mask before a
             wooden bat, on a night-blue ground. Written to ports/ios/Assets.xcassets/AppIcon.appiconset.

Usage: python tools/make_icon.py [--out FILE] [--size N]

Drawn at four times the size and brought down, for smooth edges; no transparency (iOS's icons have none) and
square corners (iOS rounds them).
"""
import argparse
import math
from pathlib import Path

from PIL import Image, ImageDraw, ImageFilter

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "ports" / "ios" / "Assets.xcassets" / "AppIcon.appiconset" / "icon_1024.png"


def lerp(a, b, t):
    return tuple(round(x + (y - x) * t) for x, y in zip(a, b))


def ground(size):
    """a radial glow: violet in the middle, night blue at the edges"""
    image = Image.new("RGB", (size, size))
    pixels = image.load()
    centre = size * 0.5
    inner, outer = (88, 52, 168), (10, 14, 46)
    for y in range(size):
        for x in range(size):
            d = math.hypot(x - centre, y - centre * 0.9) / (size * 0.72)
            pixels[x, y] = lerp(inner, outer, min(1.0, d) ** 1.3)
    return image


def polygon_rotated(points, angle, centre):
    c, s = math.cos(angle), math.sin(angle)
    cx, cy = centre
    return [(cx + (x - cx) * c - (y - cy) * s, cy + (x - cx) * s + (y - cy) * c) for x, y in points]


def bat(draw, size):
    """a wooden bat from the bottom left to the top right, behind the ball"""
    u = size / 1024
    angle = math.radians(-45)
    centre = (size * 0.5, size * 0.5)
    # along x: the knob at the left, the barrel at the right; the shape's outline, then turned
    outline = []
    length0, length1 = 60 * u, 980 * u
    for i in range(41):
        t = i / 40
        x = length0 + (length1 - length0) * t
        # the handle thin, the barrel thick, its end round
        width = (22 + 58 * max(0.0, (t - 0.35) / 0.65) ** 1.4) * u
        outline.append((x, size * 0.5 - width))
    for i in range(40, -1, -1):
        t = i / 40
        x = length0 + (length1 - length0) * t
        width = (22 + 58 * max(0.0, (t - 0.35) / 0.65) ** 1.4) * u
        outline.append((x, size * 0.5 + width))
    shadow = polygon_rotated([(x + 14 * u, y + 18 * u) for x, y in outline], angle, centre)
    draw.polygon(shadow, fill=(6, 8, 24))
    draw.polygon(polygon_rotated(outline, angle, centre), fill=(196, 128, 64))
    # the grain's light along the barrel
    light = [(x, y + (8 * u if y > size * 0.5 else 14 * u)) for x, y in outline[:41]]
    light += [(x, size * 0.5 - 6 * u) for x, y in reversed(outline[:41])]
    draw.polygon(polygon_rotated(light, angle, centre), fill=(226, 170, 104))
    # the barrel's round end and the knob
    for x, r, colour in ((length1, 80 * u, (196, 128, 64)), (length0, 36 * u, (150, 92, 44))):
        cx, cy = polygon_rotated([(x, size * 0.5)], angle, centre)[0]
        draw.ellipse((cx - r, cy - r, cx + r, cy + r), fill=colour)
    # the grip's tape
    for t in (0.06, 0.1, 0.14, 0.18, 0.22):
        x = length0 + (length1 - length0) * t
        band = [(x, size * 0.5 - 26 * u), (x + 16 * u, size * 0.5 - 26 * u), (x + 16 * u, size * 0.5 + 26 * u),
                (x, size * 0.5 + 26 * u)]
        draw.polygon(polygon_rotated(band, angle, centre), fill=(30, 30, 40))


def ball(image, size):
    """the baseball, its stitches, and the ninja's mask over its eyes"""
    u = size / 1024
    draw = ImageDraw.Draw(image)
    cx, cy, r = size * 0.47, size * 0.53, 300 * u
    # its shadow on the ground
    shadow = Image.new("L", (size, size), 0)
    ImageDraw.Draw(shadow).ellipse((cx - r + 30 * u, cy - r + 40 * u, cx + r + 30 * u, cy + r + 40 * u), fill=170)
    shadow = shadow.filter(ImageFilter.GaussianBlur(28 * u))
    image.paste((4, 6, 20), mask=shadow)
    # the ball, lit from the top left
    for i in range(60, -1, -1):
        t = i / 60
        rr = r * (0.35 + 0.65 * t)
        ox, oy = -r * 0.25 * (1 - t), -r * 0.3 * (1 - t)
        colour = lerp((255, 255, 250), (200, 198, 210), t ** 2)
        draw.ellipse((cx + ox - rr, cy + oy - rr, cx + ox + rr, cy + oy + rr), fill=colour)
    # the two seams and their red stitches
    for side in (-1, 1):
        seam_cx = cx + side * r * 1.32
        seam_r = r * 0.92
        points = []
        for i in range(61):
            a = math.radians(180 - 48 + 96 * i / 60) if side > 0 else math.radians(-48 + 96 * i / 60)
            points.append((seam_cx + seam_r * math.cos(a), cy + seam_r * math.sin(a)))
        draw.line(points, fill=(200, 40, 48), width=round(8 * u))
        for i in range(2, 60, 5):
            x, y = points[i]
            nx, ny = points[i + 1]
            dx, dy = nx - x, ny - y
            length = math.hypot(dx, dy) or 1
            px, py = -dy / length, dx / length
            for k in (-1, 1):
                draw.line([(x + px * 4 * u, y + py * 4 * u),
                           (x + px * 22 * u + k * dx / length * 12 * u, y + py * 22 * u + k * dy / length * 12 * u)],
                          fill=(214, 36, 44), width=round(7 * u))
    # the mask: a black band across the ball, two fierce eyes in it, its knot's tails flying at the right
    band_top, band_bottom = cy - 120 * u, cy + 20 * u
    mask = Image.new("L", (size, size), 0)
    mask_draw = ImageDraw.Draw(mask)
    mask_draw.ellipse((cx - r, cy - r, cx + r, cy + r), fill=255)
    band = Image.new("L", (size, size), 0)
    ImageDraw.Draw(band).polygon([(cx - r, band_top + 18 * u), (cx + r, band_top - 18 * u),
                                  (cx + r, band_bottom - 18 * u), (cx - r, band_bottom + 18 * u)], fill=255)
    band = Image.composite(band, Image.new("L", (size, size), 0), mask)
    image.paste((22, 22, 34), mask=band)
    draw = ImageDraw.Draw(image)
    tails = [[(cx + r * 0.92, cy - 70 * u), (cx + r * 1.45, cy - 190 * u), (cx + r * 1.5, cy - 120 * u),
              (cx + r * 0.95, cy - 20 * u)],
             [(cx + r * 0.94, cy - 40 * u), (cx + r * 1.55, cy - 30 * u), (cx + r * 1.42, cy + 40 * u),
              (cx + r * 0.9, cy + 10 * u)]]
    for tail in tails:
        draw.polygon(tail, fill=(22, 22, 34))
    draw.ellipse((cx + r * 0.82, cy - 90 * u, cx + r * 1.02, cy + 10 * u), fill=(22, 22, 34))
    for ex, tilt in ((cx - 115 * u, 1), (cx + 85 * u, -1)):
        ey = cy - 48 * u - tilt * 6 * u
        eye = [(ex - 62 * u, ey - tilt * 22 * u - 18 * u), (ex + 62 * u, ey + tilt * 22 * u - 18 * u),
               (ex + 50 * u, ey + 26 * u), (ex - 50 * u, ey + 26 * u)]
        draw.polygon(eye, fill=(250, 250, 244))
        draw.ellipse((ex - 18 * u, ey - 8 * u, ex + 18 * u, ey + 24 * u), fill=(20, 20, 30))


def make(size):
    big = size * 4
    image = ground(big // 4).resize((big, big), Image.BICUBIC)
    draw = ImageDraw.Draw(image)
    bat(draw, big)
    ball(image, big)
    return image.resize((size, size), Image.LANCZOS).convert("RGB")


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--out", default=str(OUT))
    parser.add_argument("--size", type=int, default=1024)
    args = parser.parse_args()
    out = Path(args.out)
    out.parent.mkdir(parents=True, exist_ok=True)
    make(args.size).save(out, optimize=True)
    print(out)


if __name__ == "__main__":
    main()
