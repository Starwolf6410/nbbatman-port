# Ninja Baseball Bat Man — port

Irem's 1993 arcade game *Ninja Baseball Bat Man* as a native game for iPhone and iPad (and computers), built
the way [outrunners-port](https://github.com/cheviman/outrunners-port) is: the game's programs decompiled into
readable C with the shared [arcade-decomp](https://github.com/cheviman/arcade-decomp) core (`tools/core`), checked
frame by frame against MAME, on a native runtime for the Irem M92 board.

**This repository contains no game data.** You bring your own ROM set (MAME's `nbbatman`, World), and the game
takes its graphics and sound out of it on the device. The iOS app is the same for every player and never carries
anything of the game.

> **Status: early work.** The foundations are in; the game does not run yet. See [docs/PLAN.md](docs/PLAN.md).

## The iOS app (planned)

- Landscape, full screen edge to edge: the picture fills the screen's shape, under the notch or Dynamic Island,
  with no black bars (the game's 320x240 picture scaled to the screen's height, the sides widened).
- Touch controls: a stick under the left thumb, ATTACK and JUMP on the right, START, and **COIN**.
- **SERVICE**: a menu button that holds the board's test switch, which opens the game's own service mode (its
  settings, its tests), and the service coin.
- Game controllers (MFi, Xbox, PlayStation, Switch Pro); the touch controls hide while one is used.
- Your `nbbatman.zip` goes in the app's folder in the Files app (**On My iPhone > Bat Man**); the first run takes
  the assets out of it.

## The ROM set

MAME's `nbbatman` set (Ninja Baseball Bat Man, World), checked file by file:

```bash
python tools/verify_rom.py path/to/nbbatman.zip
```

A folder holding the set's `.zip`, or a frontend's archive with `roms/nbbatman.zip` inside, works too.

## What is here

| Path | What it is |
|---|---|
| `tools/core/` | arcade-decomp, the shared decompiler core (a submodule: `git submodule update --init`) |
| `tools/nbbatman_rom.py` | the ROM set: its files by hash, the M92 board's regions, the V35's opcode decryption |
| `tools/game_profile.py` | what the core needs to know of this game |
| `tools/verify_rom.py` | checks a ROM set |
| `tools/v33/` | the NEC V33 frontend (and the V35's): decoder and disassembler, checked against MAME's at every offset |
| `tools/disassemble.py`, `symbols.txt` | the main program's static analysis from its vectors and its listing; what it cannot find alone |
| `reference/` | MAME's NEC disassembler as an oracle (BSD-3-Clause, reference tools only, never in the game) |

## Checks

```bash
git submodule update --init
g++ -std=c++17 -O1 -Ireference/stub -Ireference/mame/nec -include optional reference/oracle_v33.cpp \
    reference/mame/nec/necdasm.cpp reference/leagueman_table.cpp -o build/oracle_v33
python tools/v33/compare_with_mame.py path/to/nbbatman.zip
```

## Legal

BSD 3-Clause License (see `LICENSE`). `reference/mame/` is MAME's code, BSD-3-Clause, under its copyright holders'
terms; it builds the reference tools only. *Ninja Baseball Bat Man* is Irem's; this project is not affiliated
with Irem or its successors.
