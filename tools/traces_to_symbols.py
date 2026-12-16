#!/usr/bin/env python3
"""
Name:        traces_to_symbols.py
Description: the reference's traces into symbols.txt: each indirect jump or call the game took in m92ref
             (its --jumps files: FROM -> TO COUNT), as `targets FROM TO...` lines, which the static analysis
             (tools/disassemble.py) follows as roots and the lift takes as the site's targets

The lines go between the markers below, which this tool rewrites; the rest of symbols.txt is kept. The traces
are addresses the game ran (segment:offset), no bytes of the game's.

Usage: python tools/traces_to_symbols.py build/attract.jumps build/play.jumps ...
"""
import re
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SYMBOLS = ROOT / "symbols.txt"
BEGIN = "; ---- the indirect jumps' and calls' targets the reference saw (tools/traces_to_symbols.py) ----"
END = "; ---- end of the reference's targets ----"


def main():
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    targets = defaultdict(set)
    for path in sys.argv[1:]:
        for line in Path(path).read_text().splitlines():
            match = re.match(r"\s*([0-9A-Fa-f]{4}:[0-9A-Fa-f]{4})\s*->\s*([0-9A-Fa-f]{4}:[0-9A-Fa-f]{4})", line)
            if match:
                targets[match[1].upper()].add(match[2].upper())
    text = SYMBOLS.read_text() if SYMBOLS.exists() else ""
    if BEGIN in text:
        before = text[:text.index(BEGIN)]
        after = text[text.index(END) + len(END):].lstrip("\n") if END in text else ""
    else:
        before, after = text.rstrip("\n") + "\n\n", ""
    # merge with the targets already there: a trace adds, it does not forget
    if BEGIN in text:
        for line in text[text.index(BEGIN):text.index(END)].splitlines():
            fields = line.split(";")[0].split()
            if len(fields) >= 3 and fields[0] == "targets":
                targets[fields[1].upper()].update(field.upper() for field in fields[2:])

    def key(address):
        cs, ip = address.split(":")
        return int(cs, 16), int(ip, 16)

    lines = [BEGIN, ";   targets SITE TARGET... : the jump or call at SITE went to each TARGET (in the traces)"]
    for site in sorted(targets, key=key):
        found = sorted(targets[site], key=key)
        for start in range(0, len(found), 8):
            lines.append(f"targets {site} " + " ".join(found[start:start + 8]))
    lines.append(END)
    SYMBOLS.write_text(before + "\n".join(lines) + "\n" + (("\n" + after) if after else ""))
    print(f"{len(targets)} sites, {sum(len(t) for t in targets.values())} targets in {SYMBOLS.name}")


if __name__ == "__main__":
    main()
