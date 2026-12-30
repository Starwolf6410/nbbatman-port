# Installing Ninja Baseball Bat Man on iPhone and iPad

Three steps: **download** the app, **sign and install** it with a sideloading tool, and **add your own ROM**. No
Mac is needed, and you don't have to build anything.

**You need:** an iPhone or iPad on iOS / iPadOS 15 or later, a free Apple ID, and your own copy of the game's
ROM set (MAME's `nbbatman.zip`). Most sideloading tools also need a Windows PC or a Mac once, to install the app
(or the tool itself) the first time.

- [1. Download the app](#1-download-the-app)
- [2. Sign and install the app](#2-sign-and-install-the-app)
- [3. Bring your own ROM](#3-bring-your-own-rom)
- [Updating to a new version](#updating-to-a-new-version)
- [Troubleshooting](#troubleshooting)

---

## 1. Download the app

Open the [latest release](../../../releases/latest) and download **`BatMan.ipa`** (about 5 MB).

The `.ipa` is **unsigned**: Apple only lets an iPhone run apps signed for it, so the tool you install it with signs
it for your device as it installs it. That's what step 2 is for.

> **Just want to try a newer build?** Every change is built automatically: open
> [Actions > build](../../../actions/workflows/build.yml), choose the latest green run, and download the
> `batman-ios` artifact (a `.zip` holding the `.ipa`; unzip it first). Releases are the tested ones.

## 2. Sign and install the app

Pick **one** of these tools. Each signs the app with your Apple ID as it installs it. All of them are free; their
own websites have the up-to-date setup steps.

| Tool | Needs a computer? | Good for |
|---|---|---|
| [**SideStore**](https://sidestore.io) | Once, to set it up (Windows, Mac or Linux) | Refreshing the app **on the phone itself**, no computer after setup |
| [**AltStore**](https://altstore.io) | Yes: AltServer on a Windows PC or a Mac on the same Wi-Fi | Automatic refreshes in the background while your computer is on |
| [**Sideloadly**](https://sideloadly.io) | Yes: Windows or Mac | The simplest one-off install over a cable or Wi-Fi |

### With SideStore or AltStore

1. Set up the tool on your iPhone by following its website's guide.
2. Get `BatMan.ipa` onto your iPhone: download it in Safari straight from the release page, or AirDrop it.
3. In SideStore or AltStore, open **My Apps**, tap **+**, and choose `BatMan.ipa`.
4. Sign in with your Apple ID when it asks. The tool signs and installs **Bat Man**.

### With Sideloadly (Windows or Mac)

1. Install Sideloadly on your computer and connect your iPhone with a cable (and tap **Trust** on the phone).
2. Drag `BatMan.ipa` into Sideloadly, enter your Apple ID, and press **Start**.

### Then, on the iPhone (first time only)

- **Developer Mode** (iOS 16 and later): go to **Settings > Privacy & Security > Developer Mode**, turn it on, and
  let the iPhone restart. The switch only shows up after a sideloaded app has been installed once.
- **Trust the developer**, if the app says "Untrusted Developer": **Settings > General > VPN & Device
  Management**, tap your Apple ID, then **Trust**.

### About the 7-day limit

With a **free Apple ID**, Apple's signature lasts **7 days**. After that the app won't open until it's refreshed:

- **SideStore**: open SideStore and tap **Refresh** (no computer needed).
- **AltStore**: refreshes on its own when AltServer is running on your computer on the same Wi-Fi, or tap
  **Refresh All**.
- **Sideloadly**: install the `.ipa` again the same way.

A free Apple ID can also only have **3 sideloaded apps** at a time. A **paid Apple Developer account** lifts both
limits (a signature lasts a year) and works with the same tools.

## 3. Bring your own ROM

The app contains **no game data**. It reads the game's graphics, sound and data from your own copy of the arcade
game's ROM set, each time it starts. It needs **MAME's `nbbatman` set** (Ninja Baseball Bat Man, World): the
`.zip` MAME itself uses for this game.

> Only use a ROM set you're entitled to, such as a dump of an arcade board you own. This project doesn't provide
> ROMs or say where to find them.

1. **Open Bat Man once.** It shows how to add the ROM, and it creates its folder in the Files app.
2. **Copy your `nbbatman.zip` into that folder:** **Files > On My iPhone > Bat Man** (On My iPad on an iPad).
   - **From iCloud Drive or Downloads:** in the Files app, long-press the `.zip`, choose **Move** (or **Copy**),
     and pick **On My iPhone > Bat Man**.
   - **From a Mac:** AirDrop it to the iPhone and choose **Save to Files > On My iPhone > Bat Man**, or use the
     iPhone's **Files** tab in Finder.
   - **From Windows:** in the **Apple Devices** app (or iTunes), open the iPhone's **Files** / **File Sharing**
     section and drag the `.zip` onto **Bat Man**.
3. **Go back to the app.** It finds the ROM and the game starts.

**Leave the `.zip` zipped.** Its name doesn't matter, and a frontend's archive with `roms/nbbatman.zip` inside
works too. The app checks each of the set's 15 files by its checksum and shows how many it found.

**Have a computer?** You can check a ROM set before copying it, with Python 3 and this repository:
`python tools/verify_rom.py nbbatman.zip`.

## Updating to a new version

Download the new `BatMan.ipa` and install it with the same tool, the same way. It replaces the old app, and your
ROM and settings (picture, lives, controls) stay.

If your tool installed it as a second app instead, delete the old one and copy `nbbatman.zip` into the new app's
folder again.

## Troubleshooting

**There's no "Bat Man" folder in Files.**
Open the app once first: it makes the folder then. If it still isn't there, close the Files app completely and
open it again.

**The app says it can't find the ROM, or that the ROM set is incomplete.**
Make sure the file is directly in **On My iPhone > Bat Man**, still zipped. It must be MAME's `nbbatman` set, the
World version: another region's set or a much older MAME set can have different files. The screen lists how many
of the 15 files it found.

**The app won't open any more ("unable to verify", or it closes at once).**
Its 7-day signature ran out. Refresh it with your tool (see [About the 7-day limit](#about-the-7-day-limit)).

**"Untrusted Developer" or "Developer Mode required".**
See [Then, on the iPhone](#then-on-the-iphone-first-time-only).

**The game shows "THE GAME STOPPED AT …".**
The decompiled game reached code it doesn't have yet. Take a screenshot and
[open a "Game stopped" issue](../../../issues/new/choose) with it: the address fixes it. MENU > RESET GAME starts
again.

**I moved a control somewhere I can't reach.**
MENU > MOVE CONTROLS, then **DEFAULT** puts every control back where it started.

**There's no sound.**
Check the ring/silent switch and the volume; the app plays through the speaker or headphones.

Still stuck? [Open an issue](../../../issues/new/choose) and say which tool you used, your iPhone or iPad model,
and its iOS version.
