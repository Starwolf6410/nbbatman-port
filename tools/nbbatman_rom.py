"""
Name:        nbbatman_rom.py
Description: MAME 'nbbatman' ROM set (Ninja Baseball Bat Man, World) and the Irem M92 board's memory regions

Files are identified by CRC32 + SHA-1, not by name. Accepts a folder or the .zip as is (MAME's set, or a
folder or archive that holds it, such as an emulator frontend's roms/ folder).
Region layouts follow ROM_START( nbbatman ) in MAME src/mame/irem/m92.cpp (BSD-3-Clause), the sound CPU's
opcode decryption table leagueman_decryption_table in src/mame/irem/irem_cpu.cpp (BSD-3-Clause).

The board (M92, banked: m92_banked_map, m92_banked_portmap):
  main CPU   NEC V33 at 9 MHz, 20-bit address bus, 16-bit data bus
             0x00000-0x9FFFF program ROM; 0xA0000-0xBFFFF a 128 KB bank of ROM 0x80000 + 0x20000 * n (port 0x20);
             0xC0000-0xCFFFF the first 64 KB of the ROM again; 0xD0000-0xDFFFF video RAM;
             0xE0000-0xEFFFF work RAM; 0xF8000 sprite RAM, 0xF8800 palette, 0xF9000 sprite DMA, 0xF9800 video;
             0xFFFF0-0xFFFFF the ROM's 0x7FFF0-0x7FFFF (the reset vector)
  sound CPU  NEC V35 at 14.318 MHz, its opcodes encrypted (Irem's custom part), its data plain
             0x00000-0x1FFFF ROM; 0xA0000 RAM 16 KB; 0xA8000 GA20; 0xA8040 YM2151; 0xA8044 latch; 0xA8046 reply
  video      three 64x64 tilemap layers of 8x8 tiles (4 bpp, 2 MB) and 16x16 sprites (4 bpp, 4 MB), 320x240
  sound      YM2151 and the GA20's 4 PCM channels (512 KB of samples)
"""
import hashlib
import zipfile
import zlib
from pathlib import Path

SET_NAME = "nbbatman"
SET_TITLE = "Ninja Baseball Bat Man (World)"

# MAME name -> (crc32, sha1, size)
ROM_FILES = {
    "a1_-h0-c.ic34": ("5c4a1e3f", "583f83ae789040b28b62af67218abfdc6ea74d25", 0x040000),
    "a1_-l0-c.ic31": ("3d6d70ae", "6585d0e2367d9400d83be483d849d2390cae7d39", 0x040000),
    "a1_-h1-.ic33": ("3ce2aab5", "b39f17853bcab7ab290fdfaf9f3d8e8c2d91072a", 0x040000),
    "a1_-l1-.ic32": ("116d9bcc", "c2faf8d1c6b51ac1483757777fd55961b74501fb", 0x040000),
    "a1_-sh0-.ic14": ("b7fae3e6", "ce41380d6c0f29f2facf9bf23dd4403648cd9eb4", 0x010000),
    "a1_-sl0-.ic17": ("b26d54fc", "136e1a83da08a0dc9046faf71f3f58d8d3095fde", 0x010000),
    "lh534k0c.ic9": ("314a0c6d", "a918ae638f10b18165f7d34ab7db54fbf258df01", 0x080000),
    "lh534k0e.ic10": ("dc31675b", "81b0a6b35285e855c778c7f32f31115f1edce099", 0x080000),
    "lh534k0f.ic11": ("e15d8bfb", "74ea6f9748ed52e579cb08445282c871b3fd0f3a", 0x080000),
    "lh534k0g.ic12": ("888d71a3", "d1609e326fda5ac579ddf1ad5dc77443ec2a180f", 0x080000),
    "lh538393.ic42": ("26cdd224", "ab2a3dd8eafec78866a0d45c1f051209025bdc77", 0x100000),
    "lh538394.ic43": ("4bbe94fa", "7c13b22e056dc1cf497ea0b3e9766579c33d4370", 0x100000),
    "lh538395.ic44": ("2a533b5e", "ceb9750b674adfa5fa0f88e46bce7b2b58440873", 0x100000),
    "lh538396.ic45": ("863a66fa", "0edc4734daee8fc1738df4f4f17bcd817f0ade0a", 0x100000),
    "lh534k0k.ic8": ("735e6380", "bf019815e579ef2393c00869f101a01f746e04d6", 0x080000),
}
# the board's PALs, in MAME's set too: not needed, not checked (bruteforced dumps of logic, no game data)
OPTIONAL_FILES = ("m92_a-3m-.ic11", "m92_a-7j-.ic41", "m92_a-9j-.ic51", "mt2_b-2l-.ic7", "m92_b-7h-d.ic47")

# Windows of the V33's address space with unique program content. 0xA0000-0xBFFFF is the bank (ROM
# 0x80000-0xFFFFF in four 128 KB pages), 0xC0000-0xCFFFF and 0xFFFF0- mirror the start.
PROGRAM_AREAS = [
    (0x00000, 0xA0000),   # fixed: ROM 0x00000-0x9FFFF
]
BANK_WINDOW = (0xA0000, 0xC0000)
BANK_SIZE = 0x20000
BANK_COUNT = 4


def read_files(source):
    """Return {original_name: bytes} from a folder or a .zip (a .zip inside a folder or archive is opened too)."""
    source = Path(source)
    contents = {}
    if source.is_file() and source.suffix.lower() == ".zip":
        with zipfile.ZipFile(source) as archive:
            for entry in archive.infolist():
                if entry.is_dir():
                    continue
                data = archive.read(entry)
                name = Path(entry.filename).name
                if name.lower().endswith(".zip"):
                    import io
                    with zipfile.ZipFile(io.BytesIO(data)) as inner:
                        for item in inner.infolist():
                            if not item.is_dir():
                                contents.setdefault(Path(item.filename).name, inner.read(item))
                else:
                    contents[name] = data
        return contents
    for path in sorted(source.iterdir()):
        if path.is_file():
            contents[path.name] = path.read_bytes()
    return contents


def identify_set(source):
    """Return ({mame_name: bytes}, [report lines]), matching every file by its hashes. A folder that holds
    none of the set's files loose is read through the first .zip in it that does."""
    found, report = _identify(source)
    if not found and Path(source).is_dir():
        for archive in sorted(Path(source).glob("*.zip")):
            found, report = _identify(archive)
            if found:
                break
    return found, report


def _identify(source):
    by_crc = {crc: name for name, (crc, _, _) in ROM_FILES.items()}
    found = {}
    report = []
    for original_name, data in read_files(source).items():
        crc = format(zlib.crc32(data) & 0xFFFFFFFF, "08x")
        mame_name = by_crc.get(crc)
        if mame_name and ROM_FILES[mame_name][1] == hashlib.sha1(data).hexdigest():
            found[mame_name] = data
            report.append(f"OK      {original_name:20} = {mame_name}")
        elif original_name in OPTIONAL_FILES:
            report.append(f"(pal)   {original_name:20} not needed")
        else:
            report.append(f"--      {original_name:20} not part of the set (crc {crc})")
    for mame_name in sorted(set(ROM_FILES) - set(found)):
        report.append(f"MISSING {mame_name}")
    return found, report


def load_set(source):
    """Like identify_set, but stops when a file is missing."""
    found, _ = identify_set(source)
    missing = sorted(set(ROM_FILES) - set(found))
    if missing:
        raise SystemExit(f"The '{SET_NAME}' ROM set is incomplete. Missing: " + ", ".join(missing))
    return found


def interleave16(even, odd):
    """ROM_LOAD16_BYTE: even bytes from one chip, odd bytes from the other."""
    result = bytearray(len(even) * 2)
    result[0::2] = even
    result[1::2] = odd
    return result


def build_rom(rom):
    """maincpu region (1 MB, little endian): the V33's program ROM, l0/h0 then l1/h1."""
    return bytes(interleave16(rom["a1_-l0-c.ic31"], rom["a1_-h0-c.ic34"])
                 + interleave16(rom["a1_-l1-.ic32"], rom["a1_-h1-.ic33"]))


def build_program(rom, bank=0):
    """The V33's 1 MB address space as the program sees it with bank 'bank' (0-3) at 0xA0000; RAM and the
    video chips' areas are zeros."""
    code = build_rom(rom)
    image = bytearray(0x100000)
    image[0x00000:0xA0000] = code[0x00000:0xA0000]
    start = 0x80000 + BANK_SIZE * bank
    image[0xA0000:0xC0000] = code[start:start + BANK_SIZE]
    image[0xC0000:0xD0000] = code[0x00000:0x10000]
    image[0xFFFF0:0x100000] = code[0x7FFF0:0x80000]
    return bytes(image)


def canonical_address(address):
    """The address a place of the program ROM has in its first copy (0xC0000- and the reset vector are
    mirrors); other addresses unchanged. The bank's window is left as it is: which page it shows is the
    program's state, not the address's."""
    if 0xC0000 <= address < 0xD0000:
        return address - 0xC0000
    if 0xFFFF0 <= address <= 0xFFFFF:
        return address - 0xFFFF0 + 0x7FFF0
    return address


def rom_offset(address, bank=None):
    """The offset in build_rom()'s image of a program address (None: not ROM). The bank's window needs 'bank'."""
    address = canonical_address(address)
    if 0 <= address < 0xA0000:
        return address
    if BANK_WINDOW[0] <= address < BANK_WINDOW[1]:
        if bank is None:
            return None
        return 0x80000 + BANK_SIZE * bank + (address - BANK_WINDOW[0])
    return None


# ---- the sound board ----

XX = None
# leagueman_decryption_table, MAME src/mame/irem/irem_cpu.cpp (BSD-3-Clause, Bryan McPhail): the V35's
# opcode byte as fetched -> the opcode it runs. Only opcode fetches go through it; operands and data are plain.
LEAGUEMAN_DECRYPTION = (
    XX, XX, XX, 0x55, 0xbb, XX, 0x23, 0x79, XX, XX, XX, XX, XX, XX, 0x38, XX,
    0xf7, XX, XX, XX, XX, XX, XX, XX, 0x3d, XX, XX, XX, 0xba, XX, 0x1e, XX,
    0x2c, 0x46, XX, 0xb5, XX, 0x4b, XX, 0xfe, XX, XX, 0xfb, 0x2e, XX, XX, 0x36, 0x04,
    0xcf, XX, 0xf3, 0x5a, 0x8a, 0x0c, 0x9c, XX, XX, XX, 0xb2, 0x50, XX, XX, XX, 0x5f,
    XX, XX, 0x24, XX, XX, 0x41, 0x2b, XX, 0xe9, XX, 0x08, 0x3b, XX, XX, XX, XX,
    XX, 0xd2, 0x51, XX, XX, XX, 0x22, XX, 0xeb, 0x3a, 0x5b, 0xa2, 0xb1, 0x80, XX, XX,
    XX, XX, XX, XX, 0x59, 0xb4, 0x88, XX, XX, 0xbf, 0xd1, XX, 0xb9, 0x57, XX, XX,
    0x72, XX, 0x73, XX, XX, XX, XX, 0x0f, XX, XX, XX, XX, 0x56, XX, XX, 0xc6,
    XX, XX, XX, XX, XX, 0x2a, 0x8e, XX, 0x81, 0xa3, 0x58, XX, 0xaa, 0x78, 0x89, XX,
    XX, XX, XX, XX, XX, XX, 0xbd, XX, XX, XX, 0xff, XX, XX, XX, 0x07, 0x53,
    0xa0, XX, XX, 0x5e, 0xb0, XX, 0x83, 0xf6, XX, 0x26, 0x32, XX, XX, XX, 0x74, 0x0a,
    0x18, XX, XX, XX, 0x75, 0x03, XX, XX, 0xb6, 0x02, XX, XX, 0x43, XX, 0xb8, XX,
    0xe8, XX, 0xfc, XX, 0x20, 0xc3, XX, 0x06, XX, 0x1f, 0x86, 0x00, XX, XX, XX, 0xd0,
    0x47, XX, 0x87, XX, XX, 0x9d, 0x3c, 0xc7, XX, XX, XX, XX, XX, XX, XX, XX,
    XX, XX, XX, 0x8b, XX, XX, 0x33, XX, XX, XX, XX, XX, 0xfa, 0x42, XX, XX,
    XX, XX, XX, 0xea, XX, 0x52, XX, 0x5d, XX, XX, XX, XX, 0xbc, XX, XX, XX,
)
assert len(LEAGUEMAN_DECRYPTION) == 256


def build_sound(rom):
    """soundcpu region (128 KB, little endian): the V35's program as stored (opcodes encrypted)."""
    return bytes(interleave16(rom["a1_-sl0-.ic17"], rom["a1_-sh0-.ic14"]))


def decrypt_opcode(byte):
    """The opcode the V35 runs for an opcode byte it fetches (None: one the table does not know)."""
    return LEAGUEMAN_DECRYPTION[byte]


def build_tiles(rom):
    """gfx1 region (2 MB): the tilemaps' 8x8 tiles, 4 bitplanes, one chip each (gfx_m92's charlayout)."""
    return bytes(rom["lh534k0c.ic9"] + rom["lh534k0e.ic10"] + rom["lh534k0f.ic11"] + rom["lh534k0g.ic12"])


def build_sprites(rom):
    """gfx2 region (4 MB): the 16x16 sprites, 4 bitplanes, one chip each (gfx_m92's spritelayout)."""
    return bytes(rom["lh538393.ic42"] + rom["lh538394.ic43"] + rom["lh538395.ic44"] + rom["lh538396.ic45"])


def build_samples(rom):
    """irem region (512 KB): the GA20's 8-bit samples."""
    return bytes(rom["lh534k0k.ic8"])


REGIONS = {"rom": build_rom, "sound": build_sound, "tiles": build_tiles, "sprites": build_sprites,
           "samples": build_samples}


def chips_from_regions(regions):
    """The set's chips back from the regions REGIONS lays out ({region name: bytes}): {mame_name: bytes}."""
    code, sound, tiles, sprites, samples = (regions[name] for name in ("rom", "sound", "tiles", "sprites",
                                                                        "samples"))
    chips = {
        "a1_-l0-c.ic31": code[0x00000:0x80000:2], "a1_-h0-c.ic34": code[0x00001:0x80000:2],
        "a1_-l1-.ic32": code[0x80000::2], "a1_-h1-.ic33": code[0x80001::2],
        "a1_-sl0-.ic17": sound[0::2], "a1_-sh0-.ic14": sound[1::2],
        "lh534k0k.ic8": samples,
    }
    for index, name in enumerate(("lh534k0c.ic9", "lh534k0e.ic10", "lh534k0f.ic11", "lh534k0g.ic12")):
        chips[name] = tiles[index * 0x80000:(index + 1) * 0x80000]
    for index, name in enumerate(("lh538393.ic42", "lh538394.ic43", "lh538395.ic44", "lh538396.ic45")):
        chips[name] = sprites[index * 0x100000:(index + 1) * 0x100000]
    return {name: bytes(chip) for name, chip in chips.items()}


class ProgramMemory:
    """The V33's view of the program ROM for the static analysis: reads by address, bank pages by number."""

    def __init__(self, rom):
        self.code = build_rom(rom)

    def read8(self, address, bank=None):
        offset = rom_offset(address, bank)
        if offset is None:
            raise IndexError(f"{address:05X} is no program ROM (bank {bank})")
        return self.code[offset]

    def read16(self, address, bank=None):
        return self.read8(address, bank) | self.read8(address + 1, bank) << 8

    def bytes_at(self, address, count, bank=None):
        return bytes(self.read8(address + n, bank) for n in range(count))
