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
   (`tools/traces_to_symbols.py` writes them into `symbols.txt` as `targets` lines), but a game reaches only some
   of them: the rest the analysis finds in the code itself. The game is a set of tasks; the main loop calls each
   at its resume point (0000:29B7, CALL FAR [0] through the task's block), which the task sets as it goes:
   - immediates: MOV WORD [0], IP (and [2], CS), through DS1 for a task it starts, through [BP+0] for a new
     task's block, and any far pointer MOV [D], IP / MOV [D+2], CS a task keeps to copy into [0] later;
   - tables in the code's segment: LDEA IX, [IX+TABLE]; MOV AW, PS:[IX]; CMP AW, -1; MOV [0], AW (a table runs to
     the next one; far pointers where MOV AW, PS:[IX+2]; MOV [2], AW follow), the same through ADD BW, TABLE;
     MOV AW, PS:[BW] for another task's [0] (5000:9AF7: what starts at the end of stages 2 and 5, from the
     stage number), and far pointers a new task copies (ADD BW, TABLE ... MOV [BP+0], AW; MOV [BP+2], AW);
   - the scripts: 0000:399F starts a script that 0000:39E5 interprets, op by op (`script_records`); its op 8
     calls far through the script and its ops 6 and 7 write the task's resume point; scripts come from
     immediates, from tables in the code, and from a table a variable holds (MOV BW, [D]; MOV IX, PS:[BW+IX]:
     every table MOV [D], IMM writes in the segment, as 3000:9970's [0A2h]); and near each script
     found, every op 8 whose walk reads to its end, joins that script, writes no resume point and calls code
     already found or code of its own segment (parts of a boss's scripts that only a jump inside the script
     reaches: the calls to 5000:4834 and 6000:20BD);
   - the spawner (the task at 0000:A06F) reads lists (`spawner_records`, from its [90h], [92h] or the table at
     0000:9AB2) whose op 6 starts a task at a far pointer of the list and op 8 calls one;
   - a far pointer handed over in IX, IY (MOV IX, IP; MOV IY, CS) to the code that sets tasks' resume points;
   - the display lists 0000:704D interprets (`list_targets`): its op 2 calls code that sits right after the op
     and says where the list goes on, its op 4 calls far through the list;
   - the action lists a task at 0000:9521 reads (`action_targets`, from the [90h] and [92h] the code sets
     with its resume point): its op 4 calls far through the list, code right after it that says where the
     list goes on (0000:D0B4 and eleven more);
   - the stage lists 0000:5A50 interprets (`stage_targets`), one for each part of a stage in the stage table at
     0000:5F48: each enemy's record has the far pointer its task starts at (0000:5B31), and the list's op 0
     calls far; from the table the analysis reaches every stage's enemies, which the traces (stage 1) do not;
   - the words a record hands a new task (a stage record's bytes from +0Eh go to its [90h] on, the spawner's op 6
     gives [90h]-[96h]), for its calls through those variables; 0000:E761's records (its [90h], set just
     before), each a new task and a near call; the players' tasks, from a table that a table of tables picks
     (`nested_far_tables`); the far tables MOV BW, TABLE names before a BR FAR PS:[BW+IX]; a script's op 6 that
     writes a task variable other than its resume point, and, for [90h]-[9Eh], every op 6 in the segment that
     writes one near targets known already (parts of scripts only a jump inside them reaches); a near call or jump through a table (CALL WORD
     PS:[IX+TABLE], or ADD BW, TABLE before CALL WORD PS:[BW]) with targets known already, to the next table
     its segment reads that way, near those;
     a global's near pointer (CALL WORD SS:[D]) from the immediates written to it;
     resume points handed in registers to a near routine that stores them into other tasks' [0] (MOV ES:[0], AW
     ...): the immediates its callers load into those registers (4000:8EEB, the stage 3 boss's parts);
     a task variable loaded from a table of near pointers (MOV AW, PS:[BW+TABLE]; MOV [D], AW) after an AND
     that says how many entries it has, or a bound (CMP BW, 4; BC) in its place (2000:CC54's four into [94h], called
     at 2000:CECD, D00C, D568, D72E; 4000:9208's into [0A8h], the stage 3 boss's), or
     into a new task's variable (MOV ES:[D], AW: 4000:8577's into [92h]), or a variable that indexes its own
     tables (MOV IX, TABLE; ADD IX, [D]; MOV AW, PS:[IX]; MOV [D], AW: 4000:C5B9's [92h], called at 4000:A2B6 in
     stage 4);
   - and since the game has more interpreters of its own than these, each far call through data (CALL FAR
     [mem], but the scheduler's) takes every far call's target the analysis knows, direct or found above: 823
     functions, so a list that no rule above reads still calls code the C has.
   BR FAR [0] (a task going on at once where it resumes) takes the scheduler's targets; BR [0] the IPs written
   just before it and the scheduler's targets in its own segment (4000:A252, in stage 4); a jump through a table masked just before (AND BW, 3) the table's entries. Each target found
   so is kept only where it reads as code (`plausible`: no invalid opcode, none of the opcodes the game never
   runs, no far call or jump through a register, no instruction inside one already found); two found in the same round can still cut into each other,
   so one that starts inside another instruction (or in the interrupt vectors, below 0x400) is dropped and the analysis run again without it, and the
   analysis checks that no byte decodes as two instructions. With the reference's traces of 9 plays (a scripted
   game into stage 1's second part, and eight random 30,000-frame games with each character and continues) the
   analysis found 67,898 instructions, all 33,374 the game ran in them, and 3,548 resume points. Then every stage:
   the reference (`m92ref --poke F ADDR BYTE`, `--keep F ADDR BYTE`) started at each of the seven, two 80,000-frame
   random games each, with the stage poked into 0xE2546 as the game starts it (frame 1996) and player 1's health
   (0xE41A4, 0xE41BA) and lives (0xE4222) held; between them they cleared every stage and reached the ending.
   With their traces too the analysis finds 69,687 instructions and all 64,834 the game ran, and the same 14 starts
   on the C board all run their 80,000 frames; 177 random
   games on the C board (30,000 frames, the last ten 60,000) found what the rules above now cover, and the
   9 run on the last build (seed 47 and six of 60,000 frames among them) run to the end. The seven near calls through 4000's [92h] (4000:A14D-AB43) that had no target are the stage 3 boss's,
   which 4000:8577's table gives. An
   indirect jump or call that no trace and no rule gives a target is still written, with none. The decompiled
   C stops loudly at a target it does not have (`v33_invalid_jump`, with the address and the block before it);
   the app shows that address on the screen and stops the CPU, rather than the game going on with a task that
   never runs. To do: the test menu's pages. The sound program's (`tools/disassemble_sound.py`, `sound_symbols.txt`): 1854 instructions from the
   V35's reset and vectors, its dispatcher's six tables and the targets the reference saw (`m92ref --sound-edges`),
   every one of the 1776 it ran in the traces (the stage runs included); two bytes the decryption leaves unknown run as NOP, as in MAME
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
   - the picture's shape: FULL SCREEN (stretched, the default), 4:3, WIDE (the board's 320 columns in the middle,
     the sides a dimmed blur of the picture's 16 x 16 blocks along its edges, mirrored). The playfields beyond the
     board's screen (`m92_video_set_margin`, `board_run --margin`) are not shown: the boot, the title, the cut
     scenes and the stages leave stale tiles and gaps in the columns the game never shows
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
   MODE for the game's service mode; MOVE CONTROLS drags each one, OPACITY from 25% to 200%, both kept), game
   controllers, the ROM set in the app's folder; played through on an iPhone, start to ending. For players: the
   [installation guide](INSTALL.md)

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
