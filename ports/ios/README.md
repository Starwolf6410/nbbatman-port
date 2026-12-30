# Ninja Baseball Bat Man on iOS

The game for iPhone and iPad as an `.ipa`. **The app carries nothing of the game**: it reads your ROM set on the
device, so the `.ipa` is the same for every player, and it is never on the App Store (the game is Irem's, the player
brings the ROM set).

The game is the decompiled C (`src/`) on the M92 board in C; the app takes the graphics, the sound and the
programs' data out of your ROM set. GitHub's machines build the unsigned `.ipa` (`.github/workflows/build.yml`):
download it from the repository's releases, or the `batman-ios` artifact of a build. No Mac is needed to install
it.

## The screen

The icon is the project's own (`tools/make_icon.py`: a baseball in a ninja's mask before a bat), nothing of
the game's art.

Landscape, full screen, edge to edge, under the notch or the Dynamic Island too. MENU > PICTURE goes through three
shapes, and the app keeps the choice:

- **FULL SCREEN** (the first time): the board's 320x240 stretched to the whole screen, no black bars;
- **4:3**: the board's shape, as tall as the screen, black at the sides, where the controls sit;
- **WIDE**: as tall as the screen and edge to edge: the board's 320x240 at its shape in the middle, the sides a
  dimmed blur of the picture's left and right edges.

The controls stay inside the safe area. The home indicator is hidden and its swipe asked twice, so a thumb on the
stick does not leave the game.

## The controls

| Touch | What it is on the board |
|---|---|
| the stick (left; a touch anywhere in the left part takes it there) | player 1's joystick, 8 ways |
| **ATTACK** | button 1 |
| **JUMP** | button 2 |
| **SPECIAL** | both at once: Bat Man's special attack |
| **START** | player 1's start |
| **COIN** | a coin in slot 1 (each touch a coin, as the cabinet's coin switch) |
| **MENU** | the operator's menu, which pauses the game: |
| &nbsp;&nbsp;SERVICE MODE | flips the board's service mode switch (DIP SW1:8) and restarts the board, which opens the game's own service mode (its settings and tests); again to leave it |
| &nbsp;&nbsp;TEST SWITCH | the test switch, held while you touch it (the service mode's own pages) |
| &nbsp;&nbsp;SERVICE COIN | a credit without the coin counter |
| &nbsp;&nbsp;PICTURE | the picture's shape: FULL SCREEN, 4:3, WIDE |
| &nbsp;&nbsp;LIVES | the lives a credit gives, 1 to 4 (the board's DIP switch SW1:1-2; the board restarts) |
| &nbsp;&nbsp;MOVE CONTROLS | the game pauses and each control (the stick too) can be dragged; DEFAULT puts them back, DONE keeps them |
| &nbsp;&nbsp;OPACITY | the controls' opacity: 25%, 50%, 75%, 100%, 150%, 200% |
| &nbsp;&nbsp;RESET GAME | restarts the board |
| &nbsp;&nbsp;RESUME | back to the game (or touch outside the menu) |

A game controller (MFi, Xbox, PlayStation, Switch Pro) works too: the pad or the left stick moves, A attacks, B
jumps, X is SPECIAL, Start is START, the Back/Options/View button is COIN, the Home button the menu. The touch
controls hide while a controller is used and come back at the next touch.

## The ROM set

Put MAME's `nbbatman.zip` (Ninja Baseball Bat Man, World) in the app's folder:

- on the phone, the Files app: **On My iPhone > Bat Man** (On My iPad on an iPad). The folder shows once the app
  has been opened a first time: it writes `Put nbbatman.zip here.txt` there (iOS lists an app's folder only once
  it holds a file);
- on a Mac, the phone in Finder: **Files > Bat Man**.

Any name is fine, and a frontend's archive with `roms/nbbatman.zip` inside works too: the app looks at every
`.zip` in its folder and finds the set's 15 files by their CRC32, when it starts and each time it comes back to the
foreground until the game runs. The sound plays through the device's speaker or headphones (48 kHz).

The picture's shape, the lives and the controls' places and opacity are kept between runs (`settings.txt` in the
app's preferences folder; a control's place as its offset from its default, in fractions of the screen).

## Installing

Sideload `BatMan.ipa` (unsigned: your tool signs it) with SideStore, AltStore or Sideloadly: the
[installation guide](../../docs/INSTALL.md) goes through it step by step, with the ROM set and troubleshooting.

## Building

Only to build it yourself: a Mac with Xcode and CMake 3.24 or later (as the workflow's `ios` job does): the build
is CMake's Xcode generator; SDL 3 comes from its source (3.4.20, static).

For a device, `build/ios/bin/ios/BatMan.app` and `BatMan.ipa` beside it, not signed:

```bash
cmake -S . -B build/ios -G Xcode -DCMAKE_SYSTEM_NAME=iOS -DCMAKE_OSX_ARCHITECTURES=arm64 -DCMAKE_OSX_DEPLOYMENT_TARGET=15.0
cmake --build build/ios --config Release --target nbbatman_ios_app -- CODE_SIGNING_ALLOWED=NO
```

For the Simulator, in a build folder of its own:

```bash
cmake -S . -B build/ios-simulator -G Xcode -DCMAKE_SYSTEM_NAME=iOS -DCMAKE_OSX_SYSROOT=iphonesimulator -DCMAKE_OSX_ARCHITECTURES=arm64 -DCMAKE_OSX_DEPLOYMENT_TARGET=15.0
cmake --build build/ios-simulator --config Release --target nbbatman_ios_app -- CODE_SIGNING_ALLOWED=NO
```

`-DNBBATMAN_IOS_TEAM=<team ID>` signs it with your development team instead (a Mac building for its own iPhone).

## Tested

The app has been played through on an iPhone, start to ending. The same code (`ports/sdl`) is built and run with
the game on Linux (SDL's offscreen driver) for the checks, and the controls' logic is checked by
`tests/test_controls.c`.

| File | |
|---|---|
| `ios.cmake` | the iOS build: SDL 3, the `.app`, the `.ipa` |
| `Info.plist.in` | the app: landscape, full screen, its folder in the Files app, controllers |
| `LaunchScreen.storyboard` | the launch screen, black |
