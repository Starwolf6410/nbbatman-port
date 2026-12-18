# Ninja Baseball Bat Man on iOS

The game for iPhone and iPad as an `.ipa`. **The app carries nothing of the game**: it reads your ROM set on the
device, so the `.ipa` is the same for every player, and it is never on the App Store (the game is Irem's, the player
brings the ROM set).

The game is the decompiled C on the M92 board in C (the repository's README), built into the app from the C that
the decompiler writes from **your** ROM set on your Mac: that C is the game's, so it is never in the repository,
and an `.ipa` built with it is for your own devices only. Built without it, the app checks the ROM set and shows
the board's input ports as the controls set them, so the controls can be tried on a device.

## The screen

Landscape, full screen, edge to edge, under the notch or the Dynamic Island too. MENU > PICTURE goes through three
shapes, and the app keeps the choice:

- **FULL SCREEN** (the first time): the board's 320x240 stretched to the whole screen, no black bars;
- **4:3**: the board's shape, as tall as the screen, black at the sides, where the controls sit;
- **WIDE**: as tall as the screen and as wide as its shape asks (up to 512 pixels, the board's whole line): the
  playfields' columns beyond the board's screen are drawn at the sides. The game never showed them, so some
  screens (the boot, the title, the cut scenes) show leftover tiles there.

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
| &nbsp;&nbsp;RESET GAME | restarts the board |
| &nbsp;&nbsp;RESUME | back to the game (or touch outside the menu) |

A game controller (MFi, Xbox, PlayStation, Switch Pro) works too: the pad or the left stick moves, A attacks, B
jumps, X is SPECIAL, Start is START, the Back/Options/View button is COIN, the Home button the menu. The touch
controls hide while a controller is used and come back at the next touch.

## The ROM set

Put MAME's `nbbatman.zip` (Ninja Baseball Bat Man, World) itself in the app's folder:

- on the phone, the Files app: **On My iPhone > Bat Man** (On My iPad on an iPad);
- on a Mac, the phone in Finder: **Files > Bat Man**.

The app checks its 15 files by their CRC32 when it starts and each time it comes back to the foreground until the
game runs, then unpacks them (zlib) and starts the board. The sound plays through the device's speaker or
headphones (48 kHz).

## Installing

Sideload `BatMan.ipa` (unsigned: your tool signs it) with AltStore, SideStore or Sideloadly. With a free Apple ID
the app runs for 7 days and must be re-signed; a paid developer account lifts that. The device needs Developer Mode
on (Settings > Privacy & Security > Developer Mode).

## Building

A Mac with Xcode, CMake 3.24 or later and Python 3: the build is CMake's Xcode generator; SDL 3 comes from its
source (3.4.20, static). First the game's C, from your ROM set (into `build/src` and `build/generated`, which the
iOS build takes):

```bash
git submodule update --init
python3 tools/v33/decompile.py path/to/nbbatman.zip
python3 tools/v33/decompile.py path/to/nbbatman.zip --chip v35
```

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

## Not tried yet

The iOS build has not been built nor run on a Mac, an iPhone or the Simulator: it was written on Linux, where the
same code (`ports/sdl`) is built and run with the game (SDL's offscreen driver), the controls' logic checked by
`tests/test_controls.c`, and the board with both programs run for arm64 (in qemu) with the same results as on
x86_64.

| File | |
|---|---|
| `ios.cmake` | the iOS build: SDL 3, the `.app`, the `.ipa` |
| `Info.plist.in` | the app: landscape, full screen, its folder in the Files app, controllers |
| `LaunchScreen.storyboard` | the launch screen, black |
