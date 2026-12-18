# The plan

The model is [outrunners-port](https://github.com/cheviman/outrunners-port): the game's programs as readable C,
decompiled with the arcade-decomp core and checked frame by frame against MAME; the board as a native runtime;
the assets taken out of the player's ROM set on the device; one iOS `.ipa` for every player, carrying nothing of
the game.

## The board: Irem M92 (MAME `src/mame/irem/m92.cpp`)

| Part | What | What the core has for it |
|---|---|---|
| Main CPU | NEC V33, 9 MHz: x86-like, 16-bit, segmented, 20-bit addresses | nothing: a new frontend (`tools/v33`) |
| Sound CPU | NEC V35 (Irem's, opcodes encrypted), 14.3 MHz | the same frontend, with the decryption |
| Interrupts | uPD71059 (an 8259): VBLANK, raster, sound reply | nothing |
| Video | 3 tilemap layers (64x64 of 8x8, 4 bpp), 16x16 sprites, sprite DMA, 2048 colours, 320x240 | nothing |
| Sound | YM2151 (ymfm's OPM, in the core) and the Irem GA20 (4 PCM channels) | ymfm; the GA20 is new |
| Inputs | 4 players, coins, service, test, DIP switches | |

## The steps

1. **Foundations** — done
   - the ROM set by hash, its regions, the V35's decryption (`tools/nbbatman_rom.py`)
   - the V33/V35 decoder and disassembler, identical to MAME's at every offset of both programs
     (`tools/v33/compare_with_mame.py`)
2. **Static analysis** — the main program's code from its reset and interrupt vectors and `symbols.txt`, with its
   listing (`tools/disassemble.py`). The reference's traces give the targets of the indirect jumps and calls
   (`tools/traces_to_symbols.py` writes them into `symbols.txt` as `targets` lines): with them the analysis finds
   23,451 instructions in 539 functions, every one of the 20,111 the game ran in the traces (attract mode with its
   demo play, a game into stage 1, the service mode). Three call sites in the boot program (segment 7000) were
   never taken; nothing runs in the bank's window. To do: longer traces (later stages, the ending, the test menu's
   pages), the sound program's analysis (the V35's, from `--sound-coverage`)
3. **The reference** (`m92ref`) — done, and identical to MAME: MAME's V33 and V35 cores, unchanged, on a stand-in
   of MAME's framework (`reference/stub_nec/emu.h`) that carries MAME's scheduler, timers and attotime line for line,
   and the board around them (`reference/m92ref.cpp`): the memory map and the bank, the uPD71059, the latches, the
   DMA and its timer, the screen's timing and the scanline timer, the V35's RESET line, the YM2151 (ymfm, as MAME
   runs it) and the GA20's voices. Checked against current MAME (commit 75e1013) with the same inputs, frame by
   frame (`reference/mame_scripts/hashes.lua`, `reference/compare_hashes.py`): the work RAM and the V33's PS:PC
   are identical for every frame of the attract mode, a game (coin, start, character select, stage 1: 5000
   frames) and the service mode. It writes the addresses each CPU ran and the indirect jumps' targets for the
   static analysis
4. **The lift** — done: the V33's instructions into the core's IR (`tools/v33/lift.py`: the eight registers with
   their byte halves, the four segments, every flag of the PSW, memory at the linear address in MAME's order, the
   ports, where each instruction goes, and MAME's cycles for it), with an interpreter of that IR
   (`tools/v33/interpret.py`). Checked against MAME's V33 core itself (`reference/lift_oracle.cpp`,
   `tools/v33/check_lift.py`): each of the 6894 distinct instructions of the program (218 forms) from 200 random
   states, and every opcode with random operands and prefixes (1030 forms): registers, flags, memory written, port
   accesses, cycles and the prefetch queue, no difference. The translation scaffold (`tools/v33/translate.py`: C an
   instruction at a time, on the V33 runtime `runtime/src/v33/cpu.c`, MAME's execute loop, interrupts, prefetch
   queue and REP instructions broken off at the end of a time slice) runs on the board in place of MAME's core
   (`build/m92ref_x`): identical to MAME (commit 75e1013) on every frame of the attract mode (4000), a game (5000)
   and the service mode (1200)
5. **The decompiler** — under way: the core's passes on the V33's IR (the core grew from the V60 and the Z80:
   segments and 8/16-bit register halves are new to it), the game's C in `src/`, the sound program's in `src/sound/`
   - **the timing** the C keeps: the game's main loop runs its tasks without waiting for the frame, so how much it
     gets done before each interrupt is the game's behaviour (a frame's work finished before VBLANK or after). The
     C cannot take an interrupt between any two instructions as MAME does: it takes them, and lets the board run,
     where its blocks start (each block's reads and writes at the time it starts, MAME's cycles for it, with the
     prefetch queue, charged where it ends). The reference runs the same way (`m92ref_x --timing blocks`), and the
     C is compared with that, frame by frame. Against MAME's own timing the game's state (the board's memory but
     the main stack's page, which the C does not keep) is the same on every frame of the service mode but 4, of the
     attract mode (4000 frames) but 176 in 62 short runs (a frame's work done a frame later, caught up after), and
     of the game up to frame 1304, where a VBLANK comes just as a frame's work ends and the game goes on a frame
     apart from MAME's. Coarser timing is far from it: without the prefetch queue the state differs from frame 58,
     with the queue emptied at each block from frame 82
   - **the frontend** (`tools/v33/function.py`): 1343 functions (the reset, the handlers, every call's target, the
     tasks the main loop calls, code two functions share, and each place the boot sets SP afresh), 9663 blocks;
     the stack as the core's stack pass takes it (SS is the work RAM's segment after the boot, PS the function's
     own; pushes and pops at SP), and what the original does with SP that C does not (`symbols.txt`: the main
     loop's catch of a task's exit and the exit, the main loop's check of SP, a task's loop that leaves 6 bytes on
     the stack, the error screen). Every function goes through the core's stack pass, data flow and signatures
     (`tools/v33/decompile.py --check`); the interrupt handlers take and hand back nothing
   - to do: the C (the core's structuring and C writer), its runtime (`v33_block`, the tasks' exit), and the C on
     the board against `--timing blocks`, frame by frame; then names and types
6. **The board runtime** in C (`runtime/`): the M92 video (tilemaps, sprites, priorities), the GA20, the YM2151
   (ymfm), the interrupt controller, the inputs
7. **The assets**: graphics and samples out of the ROM set on the device (`extract`), never in the repository
8. **The ports** (`ports/`) — the shell is in: the window, the picture's shape, the touch controls and the operator's
   menu, the ROM set's check, the input ports (`runtime/src/inputs.c`), checked by `tests/test_controls.c`;
   built and run on Linux, not yet on a Mac. SDL 3 for computers; **iOS**: the app (landscape, full screen edge to edge, the
   picture WIDE to the screen's shape between the notch's sides), touch controls (stick, ATTACK, JUMP, START,
   COIN, and SERVICE for the game's service mode), game controllers, the ROM set in the app's folder

## The iOS controls

| Button | The board |
|---|---|
| Stick | P1 up, down, left, right |
| ATTACK | P1 button 1 |
| JUMP | P1 button 2 |
| START | P1 start |
| COIN | coin 1 (`COINS_DSW3` bit 2), a pulse as the cabinet's coin switch |
| SERVICE (menu) | the test switch (`COINS_DSW3` bit 5): held at start or pressed in play, the game's service mode |
| SERVICE COIN (menu) | `COINS_DSW3` bit 4: a credit without the coin counter |
