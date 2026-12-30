<p align="center">
  <img src="ports/ios/Assets.xcassets/AppIcon.appiconset/icon_1024.png" width="160" alt="The app's icon: a baseball in a ninja's mask">
</p>

<h1 align="center">Ninja Baseball Bat Man for iPhone and iPad</h1>

<p align="center">
  <b>Irem's 1993 arcade brawler, rebuilt as a native app. Bring your own ROM, no Mac needed.</b>
</p>

<p align="center">
  <a href="../../releases/latest"><img src="https://img.shields.io/github/v/release/Starwolf6410/nbbatman-port?label=download&color=f5c518" alt="Latest release"></a>
  <a href="../../actions/workflows/build.yml"><img src="https://github.com/Starwolf6410/nbbatman-port/actions/workflows/build.yml/badge.svg" alt="Build"></a>
  <img src="https://img.shields.io/badge/iOS%20%2F%20iPadOS-15%2B-blue" alt="iOS 15 or later">
  <a href="LICENSE"><img src="https://img.shields.io/badge/license-BSD--3--Clause-lightgrey" alt="BSD-3-Clause"></a>
</p>

<p align="center">
  <a href="../../releases/latest"><b>Download</b></a> ·
  <a href="docs/INSTALL.md"><b>Install guide</b></a> ·
  <a href="docs/INSTALL.md#troubleshooting">Troubleshooting</a> ·
  <a href="../../issues/new/choose">Report a problem</a>
</p>

---

Grab your bat: Captain Jose, Twinbats Ryno, Beanball Roger and Stick Straw are back on your phone, from Seattle to
the final showdown in New York, with touch controls made for it.

This isn't an emulator. The game's own programs were **decompiled into C** and run on a recreation of Irem's M92
arcade board. Every step was checked frame by frame against MAME, and the game has been played from start to ending
on an iPhone.

## Features

- 🎮 **The whole game, native.** All seven stages and the ending, full speed, with the arcade's music and sound.
- 👆 **Touch controls you can arrange.** A floating stick, ATTACK, JUMP and SPECIAL. **Move any control** where
  your thumbs want it and set the **opacity** from 25% to 200%.
- 🕹️ **Game controllers.** MFi, Xbox, PlayStation and Switch Pro controllers work; the touch controls hide while
  you use one.
- 📺 **Three picture shapes.** FULL SCREEN (edge to edge), 4:3 (the arcade's shape) or WIDE (the arcade's shape
  with soft blurred sides).
- ❤️ **Arcade settings.** Choose 1 to 4 lives a credit, or open the game's own service mode and its tests, all from
  the in-game MENU.
- 💾 **Remembers your setup.** Picture, lives and controls are kept between runs.
- 🔒 **No game data inside.** The app is the same for everyone; it reads the graphics, sound and game data from
  your own ROM set, on your device.

## Quick start

1. **Download** `BatMan.ipa` from the [latest release](../../releases/latest).
2. **Install** it with a sideloading tool such as AltStore, SideStore or Sideloadly. They sign it with your
   Apple ID as they install it, so you don't need a Mac. See
   [Sign and install the app](docs/INSTALL.md#2-sign-and-install-the-app).
3. **Add your ROM.** Open the app once, then put your `nbbatman.zip` in **Files > On My iPhone > Bat Man** and go
   back to the app. See [Bring your own ROM](docs/INSTALL.md#3-bring-your-own-rom).

Insert a coin, press START, pick your player and play ball. ⚾

The full **[installation guide](docs/INSTALL.md)** walks through each step, how to update, and what to do if
something goes wrong.

## Playing

| Touch | What it does |
|---|---|
| Stick (left side) | Move. Touch anywhere on the left and the stick appears under your thumb. |
| **ATTACK** / **JUMP** | Swing and jump. Slide your thumb from one to the other. |
| **SPECIAL** | ATTACK and JUMP together: your character's special attack. |
| **COIN** / **START** | Insert a credit and join the game. |
| **MENU** | Pauses the game and opens the settings below. |

| MENU | |
|---|---|
| PICTURE | FULL SCREEN, 4:3 or WIDE |
| LIVES | Lives a credit gives, 1 to 4 (the game restarts) |
| MOVE CONTROLS | Drag any control where you want it; DEFAULT puts them all back, DONE saves |
| OPACITY | How bold the controls are: 25% to 200% |
| SERVICE MODE, TEST SWITCH, SERVICE COIN | The arcade operator's switches: the game's own settings and tests |
| RESET GAME, RESUME | Start over, or back to the game |

**On a controller:** the D-pad or left stick moves; the bottom face button attacks, the right one jumps and the left
one is SPECIAL (A, B and X on an Xbox controller). Start is START, Back (View, Select) inserts a coin, and the Home
button opens the menu.

## Something wrong?

If the game ever shows **"THE GAME STOPPED AT …"**, it reached code the decompiled game doesn't have yet. Take a
screenshot and [open a "Game stopped" issue](../../issues/new/choose): the address on the screen is enough to fix
it. MENU > RESET GAME starts again.

For anything else (the app can't find the ROM, it won't install, it stops opening after a week), see
[Troubleshooting](docs/INSTALL.md#troubleshooting).

## How it's made

The arcade board runs two processors: an NEC V33 for the game and an NEC V35 for the sound. Both programs were
decompiled into readable C with the [arcade-decomp](https://github.com/cheviman/arcade-decomp) core, the way
[outrunners-port](https://github.com/cheviman/outrunners-port) was made, and they run on a C model of the M92 board:
its video, its YM2151 and sampled sound, its timers and interrupts.

Each piece was checked against MAME as it was built: the disassembler at every byte, every instruction's
translation, then the decompiled programs and the board's picture and sound frame by frame. Recorded runs through
every stage made sure the game has all the code it needs. The C contains no byte of the ROM, and GitHub builds the
app on every change.

- [docs/DEVELOPING.md](docs/DEVELOPING.md): building it yourself, the tools, and the checks against MAME
- [docs/PLAN.md](docs/PLAN.md): the project's plan and everything it found along the way
- [ports/ios/README.md](ports/ios/README.md): the iOS app in detail

## Legal

This project is not affiliated with or endorsed by Irem or its successors. *Ninja Baseball Bat Man* and its
characters belong to their owners. **This repository and the app contain no game data**: you need your own copy of
the game's ROM set, and nothing here tells you where to get one.

The code is under the BSD 3-Clause License ([LICENSE](LICENSE)). `reference/mame/` is MAME's code, BSD-3-Clause
under its copyright holders' terms; it builds the reference tools only, never the app.
