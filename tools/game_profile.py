"""
Name:        game_profile.py
Description: what the shared decompiler core (tools/core, arcade-decomp) needs to know of Ninja Baseball Bat Man:
             where the game is, its ROM set, and its settings

The core is the same for every game; this module gives it this game's: the repository's root, the ROM set's
module (nbbatman_rom: the regions as the Irem M92 board has them) and the names the generated files carry.
The core has no V33 frontend yet (tools/v33 is this repository's, until it moves into the core), so
STATIC_ANALYSIS is False and the decompiler's settings are not given yet.
"""
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path[:0] = [str(TOOLS / "core"), str(TOOLS)]

import nbbatman_rom as rom  # noqa: E402

ROOT = TOOLS.parent
GAME = "Ninja Baseball Bat Man (arcade, Irem M92)"
ROM_SET_TITLE = "Ninja Baseball Bat Man (nbbatman, World)"
CPU = "V33"
BINARY = "nbbatman"
GUARD = "NBBATMAN"
REFERENCE = "m92ref"
STATIC_ANALYSIS = False
