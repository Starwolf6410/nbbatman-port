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
   pages). The sound program's (`tools/disassemble_sound.py`, `sound_symbols.txt`): 1854 instructions from the
   V35's reset and vectors, its dispatcher's six tables and the targets the reference saw (`m92ref --sound-edges`),
   every one of the 1575 it ran in the traces; two bytes the decryption leaves unknown run as NOP, as in MAME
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
5. **The decompiler** — the main program is C: the core's passes on the V33's IR (the core grew from the V60 and
   the Z80: segments and 8/16-bit register halves are new to it), its structuring and C writer
   (`tools/v33/decompile.py`, `tools/v33/v33_emit.py`); the sound program's to come
   - **the timing** the C keeps: the game's main loop runs its tasks without waiting for the frame, so how much it
     gets done before each interrupt is the game's behaviour (a frame's work finished before VBLANK or after). The
     C cannot take an interrupt between any two instructions as MAME does: it takes them, and lets the board run,
     where its blocks start and between the passes of a REP instruction (which MAME breaks off at the end of a
     time slice too); each block's reads and writes at the time it starts, MAME's cycles for it, with the prefetch
     queue, charged where it ends. The reference runs the same way (`m92ref_x --timing blocks`). Against MAME's own
     timing the game's state (the board's memory but the stacks' pages, which the C does not keep: the main
     loop's, and the service mode's at the top of the work RAM) is the same on every frame of the service mode but
     4, of the attract mode (4000 frames) but 176 in 62 short runs (a frame's work done a frame later, caught up
     after), and of the game up to frame 1304, where a VBLANK comes just as a frame's work ends and the game goes
     on a frame apart from MAME's. Coarser timing is far from it: without the prefetch queue the state differs from
     frame 58, with the queue emptied at each block from frame 82
   - **the frontend** (`tools/v33/function.py`): 1343 functions (the reset, the handlers, every call's target, the
     tasks the main loop calls, code two functions share, and each place the boot sets SP afresh), 9663 blocks;
     the stack as the core's stack pass takes it (SS is the work RAM's segment after the boot, PS the function's
     own; pushes and pops at SP), and what the original does with SP that C does not (`symbols.txt`: the main
     loop's catch of a task's exit and the exit, the main loop's check of SP, a task's loop that leaves 6 bytes on
     the stack, the error screen). DS0, the current task's segment, is a global variable (a task's exit leaves it
     for the main loop)
   - **the C**: 1341 functions in 12 files (59,559 lines), no goto; registers are variables, parameters and
     results, the work RAM's variables are named in place (`game.h`), every other access goes through the bus.
     Each block starts with `v33_block(address)`; the counts of MAME's cycles that depend on values (a word at an
     odd address, a shift's count, a loop's) are `v33_cycles(...)`, a REP instruction's passes start with
     `v33_repeat(address)`, a task's exit is `v33_task_exit(...)` (a longjmp to the main loop's
     `V33_TASK_CAUGHT()`). It is written into `src` (the repository's)
   - **its runtime** (`runtime/include/v33/program.h`, `runtime/src/v33/program.c`): the C runs as a coroutine of
     the board's scheduler; at each block it charges the block before with MAME's cycles (a table of each
     instruction's length and counts that `decompile.py` writes from the ROM into `src/timing/v33_timing.c`,
     never committed, and the C's own counts), gives the time slice back where it is over, and calls the
     interrupt handlers (`handlers.c`)
   - **checked** on the board (`build/m92ref_c`) against `m92ref_x --timing blocks`: the game's state is the same
     on every frame of the attract mode (4000), a game (5000) and the service mode (1200). The check found what the
     timing needed: words at odd addresses (an object at E31C5), BRK's entry, the task exit's jump as a block of
     its own, REP instructions broken off
   - **the sound program** (the V35's): the lift takes the V35 too (`lift.py`'s `Chip`: MAME's V30 cycle counts,
     the opcodes' decryption, the PSW's IBRK/F0/F1/MF, FINT, the divide's flags), checked against MAME's V35 core
     (`check_lift.py --chip v35`: every instruction of the program from 40 random states, and every opcode); the
     translation (`translate.py --chip v35`, on `runtime/src/v35/cpu.c`: MAME's V35 with its internal RAM and
     register banks, the special function registers the program sets, the interrupt controller's priorities)
     runs on the board in place of MAME's V35 (`build/m92ref_s`): identical to the reference on every frame of the
     attract mode (4000), a game (5000) and the service mode (1200), the sound CPU's state included (the hashes'
     sixth column: the sound RAM and every write to the sound chips). The check found where MAME charges cycles
     against the other devices: a segment prefix's before the instruction, and before the write-back for the
     ALU and shift instructions on memory (80-83, C0/C1, D0-D3, the bit instructions)
   - **the sound program decompiled** (`decompile.py --chip v35`, into `src/sound`): 114 functions in
     C, no goto, on its runtime (`runtime/include/v35/program.h`, `runtime/src/v35/program.c`: the V35's own page and
     interrupt controller, `runtime/src/v35/cpu.c`'s, its priorities and FINT, `sound_fint()`; the time of its
     blocks from `src/timing/v35_timing.c`, a conditional branch's, taken or not, the runtime's by the block
     that comes next). Its dispatcher (0040:0082, `dispatcher` in `sound_symbols.txt`) is its callers': each call
     with its table in DW is the dispatcher's block and a call of one of that table's entries, so each function
     takes only what it reads. Checked on the board (`build/m92ref_sc`, MAME's V33) against the translated sound
     program's block timing (`m92ref_s --sound-timing blocks`): the same on every frame of the attract mode
     (4000), a game (5000) and the service mode (1200), the board's state and the sound side's (the hashes' 7th
     column: the writes to the sound chips and the sound RAM but the stack, 0xA0F00-0xA103F). The check found
     that the reference's block timing let an instruction's own cycles before its write (a segment prefix's)
     move the write: the instructions of a block now count their cycles aside, the board sees the block's start
     (the main program's figures above are unchanged by it). Against MAME's own timing the sound's block timing
     leaves the main program's state the same on every frame but one, and the sound's state on every frame of
     the service mode, the attract mode's but 7, and the game's up to frame 1386
   - to do: names and types
6. **The board runtime** in C (`runtime/`): the M92 video (tilemaps, sprites, priorities), the GA20, the YM2151
   (ymfm), the interrupt controller, the inputs
   - the video — done: `runtime/src/m92/video.c`, MAME's m92_v.cpp in C with the rules of MAME's tilemaps and
     drawgfx it relies on (the groups' transparent pens and the two halves of each playfield, row scroll, the
     wide playfields, the sprites' priority against the front halves, the flipped screen, the palette's
     rainbow before the game writes it), drawn at MAME's partial updates. On the reference's board its pictures
     are MAME's snapshots pixel for pixel: 230 frames of the attract mode and a game, 286 of stage 1 (7 apart),
     51 of the service mode and 132 of a game on the flipped screen (`reference/compare_pictures.py`)
   - the board — done: `runtime/src/m92/board.c` on MAME's scheduler in C (`runtime/src/m92/scheduler.c`: attotime,
     the timers, the CPUs' slices, suspension and input lines' queues, the same order of events): the memory map,
     the ports, the uPD71059, the latches, the screen's timing and the scanline timer, the DMA, the V35's
     reset, clock and time base, ymfm's YM2151 (`runtime/src/m92/ym2151.cpp`, ymfm in `runtime/third_party/ymfm`)
     and the GA20. With both decompiled programs it is the reference's board with them (`build/m92ref_cs`) on every
     column of every frame: the attract mode (4000), a game (5000) and the service mode (1200)
     (`build/board_run`). Its pictures are MAME's in the service mode and in all but one checked frame of the
     attract mode; the rest is the decompiled main program's block timing (an interrupt waits for its block's
     end), which moves some of the game's writes by a frame: with MAME's V33 every picture is MAME's
   - the sound out — done: the YM2151 at 0.40 a side and the GA20 at 1.0, as MAME's mono speaker, brought to the
     host's rate. Against MAME's own recording (`-wavwrite`) of the attract mode: the same loudness second by
     second, correlation 0.986 (the resamplers differ)
   - the coroutines — done: `runtime/src/coroutine.c`, a stack switch in assembly for arm64 and x86_64 (iOS has no
     ucontext; ucontext stays for other processors). The same hashes as with ucontext, and on arm64 (built for
     Linux, run in qemu) the same as on x86_64
   - the app on the board — done: `ports/sdl/main.c` runs the board a frame at a time (60.01 Hz), its picture into
     a streaming texture, its sound into an SDL audio stream (no more than 0.1 s waiting), the ROM set unpacked from
     the player's zip (`ports/sdl/romload.c`, zlib; the regions byte for byte `tools/make_regions.py`'s); SERVICE MODE
     and RESET restart the board (free and init: `board_run --restart` gives the fresh run's hashes on every
     frame). CMake builds the decompiled C in from `src` and `src/timing`
     (`NBBATMAN_SOURCE`, `NBBATMAN_GENERATED`), the app without it otherwise
   - the picture's shape: FULL SCREEN (stretched, the default), 4:3, WIDE (`m92_video_set_margin`: the playfields
     and the sprites drawn up to 96 pixels beyond each side, as the board would draw them on a wider screen; the
     board's own 320 columns are unchanged, MAME's pictures as before). WIDE is not the default: the boot, the
     title and the cut scenes leave tiles in the columns the game never shows
   - the decompiled C is the repository's (`src/`, as outrunners-port keeps its own): no byte of the ROM in it (the
     commit's check); GitHub Actions builds the app on Linux and the unsigned `BatMan.ipa` on macOS, and a tag v*
     makes a release of it
   - to do: run on an iPhone
7. **The assets** — done: the app reads the graphics, the samples and the programs' data from the player's zip each
   time it starts (`ports/sdl/romload.c`), never kept apart nor in the repository
8. **The ports** (`ports/`) — the shell is in: the window, the picture's shape, the touch controls and the operator's
   menu, the ROM set's check, the input ports (`runtime/src/inputs.c`), checked by `tests/test_controls.c`;
   built and run on Linux, not yet on a Mac. SDL 3 for computers; **iOS**: the app (landscape, full screen edge to edge,
   MENU > PICTURE for FULL SCREEN, 4:3 or WIDE), touch controls (stick, ATTACK, JUMP, START, COIN, and SERVICE
   MODE for the game's service mode), game controllers, the ROM set in the app's folder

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
