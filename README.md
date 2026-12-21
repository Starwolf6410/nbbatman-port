# Ninja Baseball Bat Man — port

Irem's 1993 arcade game *Ninja Baseball Bat Man* as a native game for iPhone and iPad (and computers), built
the way [outrunners-port](https://github.com/cheviman/outrunners-port) is: the game's programs decompiled into
readable C with the shared [arcade-decomp](https://github.com/cheviman/arcade-decomp) core (`tools/core`), checked
frame by frame against MAME, on a native runtime for the Irem M92 board.

**This repository contains no game data.** It holds the game's programs as decompiled C (`src/`), as
outrunners-port does, and no byte of the ROMs: you bring your own ROM set (MAME's `nbbatman`, World), and the game
takes its graphics, its sound and its programs' data out of it on the device. The iOS app is the same for every
player.

> **Status: the game runs.** Both programs decompiled to C, on the M92 board in C, with its picture, its sound and
> the touch controls. GitHub's machines build the unsigned iOS app on every push. Names and types in the C are
> still to come. See [docs/PLAN.md](docs/PLAN.md).

## Installing on an iPhone or iPad (no Mac needed)

1. Download `BatMan.ipa` from the [releases](../../releases) (or, between releases, the `batman-ios` artifact of
   the latest [build](../../actions/workflows/build.yml) run).
2. Install it with AltStore, SideStore or Sideloadly: they sign it with your Apple ID as they install it (with a
   free Apple ID, again every 7 days). Developer Mode must be on (Settings > Privacy & Security).
3. Open the app once: its folder appears in the Files app, **On My iPhone > Bat Man**. Put MAME's `nbbatman.zip`
   there (any name; a frontend's archive with `roms/nbbatman.zip` inside works too) and go back to the app.

A release is made by GitHub Actions: on the repository's page, **Actions > build > Run workflow**, a version
(`v0.2.0`) in its box; or a pushed tag `v*`. It builds the `.ipa` from `main` and publishes it.

## The iOS app ([ports/ios](ports/ios/README.md))

- Landscape, full screen edge to edge: the picture fills the screen, under the notch or Dynamic Island, with no
  black bars. MENU > PICTURE chooses: FULL SCREEN (the game's 320x240 stretched to the screen), 4:3 (the game's
  shape, as tall as the screen, the controls beside it) or WIDE (as tall as the screen, more of the playfields at
  the sides; the game never meant them to be seen, and they can look untidy).
- Touch controls: a stick under the left thumb, ATTACK, JUMP and SPECIAL (both) on the right, START, and **COIN**.
- **MENU**: the operator's switches: SERVICE MODE (the board's service switch: the game's own service mode, its
  settings and tests), the TEST switch, SERVICE COIN, PICTURE, LIVES (the lives a credit gives, 1 to 4: the
  board's DIP switch, 2 as the arcade set it; kept between runs, and the game restarts), RESET.
- Game controllers (MFi, Xbox, PlayStation, Switch Pro); the touch controls hide while one is used.
- Your `nbbatman.zip` goes in the app's folder in the Files app (**On My iPhone > Bat Man**); the app reads the
  graphics, the sound and the programs' data out of it each time it starts.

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
| `tools/v33/` | the NEC V33 frontend (and the V35's): decoder and disassembler, checked against MAME's at every offset; the lift into the core's IR (`lift.py`) and its interpreter (`interpret.py`), checked against MAME's V33 and V35 cores instruction by instruction (`check_lift.py`, `--chip v35`); the translation scaffold (`translate.py`: the program as C an instruction at a time, into `build/generated/`, never committed); the decompiler's frontend (`function.py`: the program as functions of the core's IR blocks, the stack as the C keeps it, the block timing), the decompiler (`decompile.py`: the C, `--check` for the passes alone, `--chip v35` for the sound program) and its C writer (`v33_emit.py`) |
| `tools/disassemble.py`, `symbols.txt` | the main program's static analysis from its vectors and its listing; what it cannot find alone |
| `tools/disassemble_sound.py`, `sound_symbols.txt` | the sound program's (the V35's) static analysis; its dispatcher's tables |
| `tools/traces_to_symbols.py` | the reference's traces (`m92ref --jumps`) into `symbols.txt`: the indirect jumps' and calls' targets |
| `runtime/` | the M92 board's runtime in C: the board (`m92/board.h`: memory, ports, interrupt controller, latches, screen timing, DMA, the sound chips and the sound out) on MAME's scheduler (`m92/scheduler.h`), the YM2151 (ymfm, `third_party/ymfm`), the coroutines the programs run in (`coroutine.h`), its video (`m92/video.h`: the playfields, the sprites and their priorities, partial updates, as MAME draws them), its input ports (`m92/inputs.h`), the V33 the translated program runs on (`v33/cpu.h`: MAME's execute loop, interrupts and prefetch queue), the sound CPU the translated sound program runs on (`v35/cpu.h`: MAME's V35, its internal RAM and registers, its interrupt controller), the decompiled program's (`v33/program.h`: the bus, the interrupts, the blocks' time, the tasks' exit) and the decompiled sound program's (`v35/program.h`) |
| `src/` | the game's two programs, decompiled to C (`tools/v33/decompile.py`): no byte of the ROM, which the app reads when it runs |
| `ports/sdl/` | the app on SDL 3: the board's frames, picture and sound, the touch controls, the ROM set's check (`romcheck.c`) and its loading (`romload.c`, zlib) |
| `ports/ios/` | the iOS app: its CMake, Info.plist, launch screen, icon (`tools/make_icon.py`) |
| `tests/` | the controls' checks |
| `reference/` | from MAME (BSD-3-Clause, reference tools only, never in the game): the NEC disassembler as an oracle, the V33 and V35 cores in `m92ref`, the board model the decompiled program will be checked against |
| `tools/make_regions.py` | the board's regions from a ROM set into `build/regions/`, for `m92ref` |

## Building the game

The game's C is in `src/` (the programs, `src/sound` the sound program's, `src/timing` their blocks' timing), and
CMake builds it in with the board; no ROM set is needed to build, only to play.

```bash
cmake -S . -B build/sdl -DCMAKE_BUILD_TYPE=Release && cmake --build build/sdl
ctest --test-dir build/sdl
build/sdl/bin/BatMan --rom path/to/nbbatman.zip
```

`src/` is the decompiler's (Python 3, the `tools/core` submodule), from the ROM set; to write it again:

```bash
git submodule update --init
python tools/v33/decompile.py path/to/nbbatman.zip              # the main program: src, src/timing
python tools/v33/decompile.py path/to/nbbatman.zip --chip v35   # the sound program: src/sound
```

The iOS app: ports/ios/README.md. The app's options: `--fullscreen`, `--picture
full|4:3|wide`, `--screenshot FILE --frames N` (the picture after N frames, run as fast as they go), `--coin N`,
`--start N`, `--menu`.

Keyboard: arrows, Z attack, X jump, C special, Enter start, 5 coin, 9 service coin, F2 test, Escape the menu.

## Checks

```bash
git submodule update --init
reference/build.sh                                    # build/oracle_v33, build/lift_oracle and build/m92ref
python tools/v33/compare_with_mame.py path/to/nbbatman.zip
python tools/v33/check_lift.py path/to/nbbatman.zip --states 200   # the lift against MAME's V33 core
python tools/v33/check_lift.py --synthetic 200 --states 8         # every opcode, beyond the game's
python tools/make_regions.py path/to/nbbatman.zip     # build/regions/, the game's bytes: never committed
build/m92ref --frames 1200 --hashes build/ref.hash --coverage build/ref.cov --jumps build/ref.jumps --shot 1199 build/title.ppm
```

`m92ref`'s options are at the head of `reference/m92ref.cpp`. It matches MAME (current, the source of its cores)
frame for frame; MAME's own hashes, to compare (the inputs as `NBB_COINS`, `NBB_STARTS`, `NBB_HOLDS` at the head of
the script; the service mode with `-cfg_directory reference/mame_scripts/service`):

```bash
NBB_OUT=mame.hash NBB_FRAMES=1200 mame nbbatman -video none -sound none -nothrottle -autoboot_script reference/mame_scripts/hashes.lua
python reference/compare_hashes.py build/ref.hash mame.hash
```

The translated program on the board in place of MAME's V33 core, frame by frame against the reference (and MAME):

```bash
python tools/v33/translate.py path/to/nbbatman.zip    # build/generated/v33_program.c: the game's code, never committed
reference/build.sh                                    # now builds build/m92ref_x too
build/m92ref_x --frames 4000 --hashes build/x.hash && build/m92ref --frames 4000 --hashes build/ref.hash
cmp build/x.hash build/ref.hash
python tools/v33/translate.py path/to/nbbatman.zip --chip v35   # build/generated/v35_program.c, the sound program
reference/build.sh                                    # now builds build/m92ref_s: the sound CPU translated
build/m92ref_s --frames 4000 --hashes build/s.hash && cmp build/s.hash build/ref.hash   # the sixth column: the sound CPU's state
```

The decompiled C's timing on the same board (`--timing blocks`: interrupts and the board's events between the C's
blocks, each block's reads and writes when it starts, its cycles where it ends), against MAME's on the game's state
(the hashes' last column: the board's memory but the main stack's page):

```bash
build/m92ref_x --timing blocks --frames 4000 --hashes build/blocks.hash
python tools/v33/decompile.py path/to/nbbatman.zip --check    # the frontend and the core's passes, every function
python reference/compare_states.py build/x.hash build/blocks.hash
```

The decompiled C on the board, against that, frame by frame:

```bash
python tools/v33/decompile.py path/to/nbbatman.zip    # the C into src, its timing into src/timing
reference/build.sh                                    # now builds build/m92ref_c too (DECOMPILED=dir, TIMING=dir for others)
build/m92ref_c --frames 4000 --hashes build/c.hash
python reference/compare_states.py build/blocks.hash build/c.hash
```

The sound program the same way (`build/m92ref_sc`: the decompiled sound program, MAME's V33):

```bash
python tools/v33/decompile.py path/to/nbbatman.zip --chip v35    # src/sound, src/timing/v35_timing.c
reference/build.sh                                    # now builds build/m92ref_sc too
build/m92ref_s --sound-timing blocks --frames 4000 --hashes build/sound_blocks.hash
build/m92ref_sc --frames 4000 --hashes build/sc.hash
python reference/compare_states.py --sound build/sound_blocks.hash build/sc.hash
```

The video in C (`runtime/src/m92/video.c`), drawn on the reference's board at MAME's partial updates (the raster
line, VBLANK), against MAME's snapshots pixel by pixel (`--flip` and `-cfg_directory` with the DSW's SW2:1 off for
the flipped screen):

```bash
NBB_SHOTS="$(seq -s, 50 41 3999)" NBB_FRAMES=4000 mame nbbatman -video none -sound none -nothrottle \
    -autoboot_script reference/mame_scripts/hashes.lua -snapshot_directory build/snap
build/m92ref --frames 4000 --video-shots 50 41 3999 build/pictures
python reference/compare_pictures.py build/snap/nbbatman build/pictures 50 41
```

The board in C (`runtime/src/m92/board.c`) with both decompiled programs, against the reference's board with them
(`--restart N`: the board restarted after N frames, as the app's SERVICE MODE and RESET do, then the same run;
`--margin M`: the WIDE picture's pixels at each side, in `--video-shots`):

```bash
reference/build.sh                                    # builds build/board_run and build/m92ref_cs from src
build/board_run --frames 4000 --hashes build/board.hash --audio build/sound.f32   # 48 kHz mono float
build/m92ref_cs --frames 4000 --hashes build/cs.hash
cmp build/board.hash build/cs.hash
build/board_run --restart 777 --frames 4000 --hashes build/restart.hash && cmp build/board.hash build/restart.hash
```

The static analysis with the reference's traces:

```bash
python tools/traces_to_symbols.py build/ref.jumps
python tools/disassemble.py path/to/nbbatman.zip --coverage build/ref.cov
```

## Legal

BSD 3-Clause License (see `LICENSE`). `reference/mame/` is MAME's code, BSD-3-Clause, under its copyright holders'
terms; it builds the reference tools only. *Ninja Baseball Bat Man* is Irem's; this project is not affiliated
with Irem or its successors.
