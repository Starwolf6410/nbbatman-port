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
2. **Static analysis** — started: the main program's code from its reset and interrupt vectors, its listing
   (`tools/disassemble.py`), then `symbols.txt` (the functions, the tables of handlers, the bank's pages)
3. **The reference** (`m92ref`) — started: MAME's V33 and V35 cores, unchanged, on a stand-in of MAME's framework
   (`reference/stub_nec/emu.h`), and the board around them (`reference/m92ref.cpp`): the memory map and the bank,
   the uPD71059, the latches, the DMA, the raster and VBLANK lines, the YM2151's timers. It boots, plays the attract
   mode (title, intro, score ranking), takes a coin and a start and loads stage 1, and writes the addresses each CPU
   ran, the indirect jumps' targets, a hash of the board each frame and pictures. Being checked against MAME itself
   frame by frame (`reference/mame_scripts/hashes.lua`): identical to MAME 0.264 for the first 58 frames, then
   0.264's older V33 timing apart; the reference is to match current MAME, the source of its cores. To do: that
   match, stage 1 (it stops on the game's own check at 0000:3967), service mode, the sound chips' timing
4. **The lift**: the V33's instructions into the core's IR (its registers, halves, segments, flags), then the
   translation scaffold (`recompile.py`, an instruction at a time) running on the board runtime, frame-identical
   with the reference
5. **The decompiler**: the core's passes on the V33's IR (the core grew from the V60 and the Z80: segments and
   8/16-bit register halves are new to it), the game's C in `src/`, the sound program's in `src/sound/`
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
