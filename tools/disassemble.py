"""
Name:        disassemble.py
Description: the static analysis of the main program (the V33's) from its vectors, without traces, and its
             listing

The code is found by following it from its roots: the reset vector (0xFFFF0, a far jump), the interrupt vector
table in ROM at 0x00000 (the uPD71059's vectors 32-39 and the CPU's own; each distinct handler once), and the
entries of symbols.txt (`code CS:IP [name]`, the handlers of `table` lines, and the targets of `targets` lines:
the indirect jumps' and calls' targets the reference saw, tools/traces_to_symbols.py), and the tasks' resume points
(task_targets: the scheduler's targets, found in the code itself). Every instruction is
decoded at its segment and offset (tools/v33/disassembler.py), branches and calls followed in their segment, far
ones to theirs. What the analysis cannot follow is reported: jumps and calls through registers or memory that
the traces never took, and code in the bank's window (0xA0000-0xBFFFF: which page it runs depends on port 0x20).

Usage: python tools/disassemble.py [ROM set] [--listing build/listing.txt] [--coverage FILE...]
--coverage takes m92ref's --coverage files and reports how much of what the game ran the analysis finds.
Writes the listing (every instruction found, by address, with the functions' and handlers' labels) and prints the
summary: instructions, functions, the indirect jumps and calls, the bank's entries.
"""
import argparse
import re
import sys
from collections import defaultdict
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path[:0] = [str(TOOLS), str(TOOLS / "v33")]
import nbbatman_rom as rom  # noqa: E402
import disassembler  # noqa: E402

ROOT = TOOLS.parent
SYMBOLS = ROOT / "symbols.txt"
# the uPD71059's vectors on this board (MAME: VBLANK on IR0, the raster IR2, the sound CPU's reply IR3), from
# the base the program writes it (ICW2): the IVT's entries 32 and up, which the analysis takes from the table
PIC_VECTORS = range(32, 40)
VECTOR_NAMES = {0: "divide_error", 1: "single_step", 2: "nmi", 3: "break_3", 4: "overflow", 5: "bound_check",
                6: "invalid_opcode", 32: "irq_vblank", 33: "irq_1", 34: "irq_raster", 35: "irq_sound_reply"}


def read_symbols(image, sites=None, path=None):
    """symbols.txt's code entries, [(cs, ip, name)]: `code CS:IP [name]`, each handler of a table of near
    offsets, `table CS:IP COUNT [name]` (COUNT words at CS:IP, each an offset in segment CS), and each target of
    `targets SITE TARGET...` (the reference's traces); the sites' targets go into `sites` ({(cs, ip): set})."""
    entries = []
    path = SYMBOLS if path is None else path
    if path.exists():
        for line in path.read_text().splitlines():
            line = line.split(";")[0]
            fields = line.split()
            if fields and fields[0] == "targets" and len(fields) >= 3:
                site = tuple(int(part, 16) for part in fields[1].split(":"))
                for field in fields[2:]:
                    target = tuple(int(part, 16) for part in field.split(":"))
                    entries.append((target[0], target[1], None))
                    if sites is not None:
                        sites.setdefault(site, set()).add(target)
                continue
            match = re.match(r"\s*code\s+([0-9A-Fa-f]{4}):([0-9A-Fa-f]{4})(?:\s+(\w+))?", line)
            if match:
                entries.append((int(match[1], 16), int(match[2], 16), match[3]))
                continue
            match = re.match(r"\s*table\s+([0-9A-Fa-f]{4}):([0-9A-Fa-f]{4})\s+(\d+)(?:\s+(\w+))?", line)
            if match:
                cs, ip, count, name = int(match[1], 16), int(match[2], 16), int(match[3]), match[4]
                for index in range(count):
                    at = (cs * 16 + ip + index * 2) & 0xFFFFF
                    target = image[at] | image[at + 1] << 8
                    entries.append((cs, target, f"{name}_{index}" if name else None))
    return entries


class Analysis:
    """The code found from roots. 'is_rom' says where code can be (the main program's: its ROM, and the bank's
    window, which is reported, not followed: 'bank'); 'decrypt' maps opcode bytes (the V35's)."""

    def __init__(self, image, is_rom=None, decrypt=None, bank=None, mask=0xFFFFF):
        self.image = image
        self.read = lambda address: image[address & mask]
        self.decrypt = decrypt
        self.bank = rom.BANK_WINDOW if bank is None else bank
        if is_rom is not None:
            self.is_rom = is_rom
        self.instructions = {}           # linear address -> Instruction
        self.labels = {}                 # linear address -> name
        self.functions = set()           # linear addresses called
        self.handlers = {}               # linear address -> vector numbers
        self.indirect = []               # Instructions jumping or calling through a register or memory
        self.bank_entries = set()        # (cs, ip) reached in the bank's window
        self.outside = set()             # (cs, ip, from) reached outside the ROM
        self.overlaps = set()            # linear addresses decoded at two different instruction starts

    def is_rom(self, address):
        return address < rom.BANK_WINDOW[0] or 0xC0000 <= address < 0xD0000 or address >= 0xFFFF0

    def run(self, roots):
        work = list(roots)
        starts = set()
        while work:
            cs, ip = work.pop()
            address = (cs * 16 + ip) & 0xFFFFF
            if address in self.instructions:
                continue
            if self.bank[0] <= address < self.bank[1]:
                self.bank_entries.add((cs, ip))
                continue
            if not self.is_rom(address):
                self.outside.add((cs, ip))
                continue
            while True:
                address = (cs * 16 + ip) & 0xFFFFF
                if address in self.instructions:
                    break
                if not self.is_rom(address) or self.bank[0] <= address < self.bank[1]:
                    work.append((cs, ip))
                    break
                instruction = disassembler.decode(self.read, cs, ip, self.decrypt)
                self.instructions[address] = instruction
                starts.add(address)
                for target in instruction.targets:
                    work.append(target)
                    if instruction.flow == "call":
                        self.functions.add((target[0] * 16 + target[1]) & 0xFFFFF)
                if instruction.flow in ("jump_indirect", "call_indirect"):
                    self.indirect.append(instruction)
                if instruction.flow in ("jump", "jump_indirect", "return", "return_far", "return_interrupt",
                                        "halt", "invalid"):
                    break
                ip = instruction.next_ip
        # instructions that overlap another's bytes: data read as code, or code that jumps into an instruction
        covered = {}
        for address, instruction in self.instructions.items():
            for byte in range(address + 1, address + instruction.length):
                if byte in self.instructions:
                    self.overlaps.add(byte)

    def listing(self):
        lines = []
        previous_end = None
        for address in sorted(self.instructions):
            instruction = self.instructions[address]
            if previous_end is not None and address != previous_end:
                lines.append("")
            name = self.labels.get(address)
            if address in self.handlers:
                lines.append(f"; interrupt handler: vectors {', '.join(map(str, self.handlers[address]))}")
            if name or address in self.functions:
                lines.append(f"{name or f'sub_{address:05X}'}:")
            raw = instruction.bytes.hex(" ").upper()
            lines.append(f"  {instruction.cs:04X}:{instruction.ip:04X}  {address:05X}  {raw:<24} {instruction.text}")
            previous_end = address + instruction.length
        return "\n".join(lines) + "\n"


# the scheduler: the main loop calls each task through its block (DS0) at 0000:29B7, CALL FAR [0]: the task's
# resume point is the far pointer at DS0:0 (offset) and DS0:2 (segment)
SCHEDULER = (0x0000, 0x29B7)


def task_targets(analysis):
    """The tasks' resume points: a task sets where the scheduler calls it next with immediates, MOV WORD [0], IP
    (C7 06 00 00 ip) and, when it goes on in another segment, MOV WORD [2], CS (C7 06 02 00 cs) before it, in the
    same function's straight line. Without [2] the task stays in the segment it runs in. A task that starts
    another sets the other's the same way through DS1 (26 C7 06 00 00 ip, 26 C7 06 02 00 cs). The traces find
    only the resume points a game reaches; these are all those the code holds."""
    found = set()
    for address in sorted(analysis.instructions):
        instruction = analysis.instructions[address]
        raw = instruction.bytes
        prefix = raw[:1] if raw[:1] == b"\x26" else b""
        body = raw[len(prefix):]
        if (instruction.prefixes and not prefix) or len(body) != 6 or body[:4] != b"\xC7\x06\0\0":
            continue
        ip = body[4] | body[5] << 8
        if ip == 0:
            continue    # [0] cleared, not a resume point
        cs = instruction.cs
        # a [2] set just before or just after, in the same run of instructions: the segment
        size = len(raw)
        for other in (address - size, address + size):
            near = analysis.instructions.get(other)
            if near is not None and near.bytes[:4 + len(prefix)] == prefix + b"\xC7\x06\x02\x00" and \
                    len(near.bytes) == size:
                cs = near.bytes[-2] | near.bytes[-1] << 8
        target = (cs * 16 + ip) & 0xFFFFF
        if analysis.is_rom(target) and not (analysis.bank[0] <= target < analysis.bank[1]) and \
                plausible(analysis, cs, ip):
            found.add((cs, ip))
    # a new task's block set through a register: MOV WORD [BP+0], IP next to MOV WORD [BP+2], CS (C7 46 00 ip,
    # C7 46 02 cs; [IX], [IY], [BW] the same: 44, 45, 47), through DS1 too
    for address, instruction in analysis.instructions.items():
        raw = instruction.bytes
        prefix = raw[:1] if raw[:1] == b"\x26" else b""
        body = raw[len(prefix):]
        if len(body) != 5 or body[0] != 0xC7 or body[1] not in (0x44, 0x45, 0x46, 0x47) or body[2] != 0:
            continue
        cs = None
        for other in (address - len(raw), address + len(raw)):
            near = analysis.instructions.get(other)
            if near is not None and near.bytes[:len(prefix) + 3] == prefix + bytes([0xC7, body[1], 2]) and \
                    len(near.bytes) == len(raw):
                cs = near.bytes[-2] | near.bytes[-1] << 8
        ip = body[3] | body[4] << 8
        if cs is None or cs & 0x0FFF or cs > 0x7000 or ip in (0, 0xFFFF):
            continue
        target = (cs * 16 + ip) & 0xFFFFF
        if analysis.is_rom(target) and not (analysis.bank[0] <= target < analysis.bank[1]) and \
                plausible(analysis, cs, ip):
            found.add((cs, ip))
    return found


def far_pointers(analysis):
    """Code's far pointers that reach the tasks' resume point by a copy the analysis does not follow (a task's
    [0A2h], [0A4h], copied into [0], [2] later): MOV WORD [D], IP next to MOV WORD [D+2], CS (C7 06 d ip,
    C7 06 d+2 cs; through DS1 too) for any D, CS one of 1000h-7000h (0 is too often a plain number), and one in
    IX, IY; kept where it reads as code (plausible)."""
    found = set()
    instructions = analysis.instructions
    for address, instruction in instructions.items():
        raw = instruction.bytes
        prefix = raw[:1] if raw[:1] == b"\x26" else b""
        body = raw[len(prefix):]
        if len(body) != 6 or body[:2] != b"\xC7\x06":
            continue
        place = body[2] | body[3] << 8
        after = instructions.get(address + len(raw))
        if after is None or len(after.bytes) != len(raw) or after.bytes[:len(prefix) + 2] != prefix + b"\xC7\x06":
            continue
        if (after.bytes[-4] | after.bytes[-3] << 8) != place + 2:
            continue
        ip, cs = body[4] | body[5] << 8, after.bytes[-2] | after.bytes[-1] << 8
        if cs & 0x0FFF or not 0x1000 <= cs <= 0x7000 or ip == 0xFFFF:
            continue
        target = (cs * 16 + ip) & 0xFFFFF
        if analysis.is_rom(target) and not (analysis.bank[0] <= target < analysis.bank[1]) and \
                plausible(analysis, cs, ip):
            found.add((cs, ip))
    # a far pointer handed over in IX, IY (MOV IX, IP; MOV IY, CS: BE ip, BF cs) to code that sets tasks' resume
    # points with it (6000:5BA0), but for the scripts' starts (CALL FAR 0000:399F after it: data)
    start = b"\x9A" + bytes([SCRIPT_START[1] & 0xFF, SCRIPT_START[1] >> 8, SCRIPT_START[0] & 0xFF,
                             SCRIPT_START[0] >> 8])
    for address, instruction in instructions.items():
        segment = instructions.get(address + 3)
        if instruction.bytes[:1] != b"\xBE" or len(instruction.bytes) != 3 or segment is None or \
                segment.bytes[:1] != b"\xBF" or len(segment.bytes) != 3:
            continue
        after = instructions.get(address + 6)
        if after is not None and after.bytes == start:
            continue
        ip, cs = instruction.bytes[1] | instruction.bytes[2] << 8, segment.bytes[1] | segment.bytes[2] << 8
        if cs & 0x0FFF or not 0x1000 <= cs <= 0x7000:
            continue
        target = (cs * 16 + ip) & 0xFFFFF
        if analysis.is_rom(target) and not (analysis.bank[0] <= target < analysis.bank[1]) and \
                plausible(analysis, cs, ip):
            found.add((cs, ip))
    return found


def far_tables(analysis, window=0x20, limit=16):
    """New tasks' resume points from far pointers in a table in the code's segment: ADD BW, TABLE (81 C3 table)
    a little before MOV AW, PS:[BW]; MOV [BP+0], AW; MOV AW, PS:[BW+2]; MOV [BP+2], AW (2E 8B 07, 89 46 00,
    2E 8B 47 02, 89 46 02): the words IP, CS from TABLE on, while CS is one of 1000h-7000h and IP reads as
    code (plausible), at most 'limit'."""
    found = set()
    instructions = analysis.instructions
    copy = (b"\x2E\x8B\x07", b"\x89\x46\x00", b"\x2E\x8B\x47\x02", b"\x89\x46\x02")
    for address, instruction in instructions.items():
        if instruction.bytes != copy[0]:
            continue
        at, matched = address, True
        for part in copy:
            here = instructions.get(at)
            if here is None or here.bytes != part:
                matched = False
                break
            at += len(part)
        if not matched:
            continue
        cs, table = instruction.cs, None
        for before in range(address - window, address):
            other = instructions.get(before)
            if other is not None and other.bytes[:2] == b"\x81\xC3" and len(other.bytes) == 4 and other.cs == cs:
                table = other.bytes[2] | other.bytes[3] << 8
        if table is None:
            continue
        for index in range(limit):
            ip, segment = word_at(analysis, cs, table + 4 * index), word_at(analysis, cs, table + 4 * index + 2)
            target = (segment * 16 + ip) & 0xFFFFF
            if segment & 0x0FFF or not 0x1000 <= segment <= 0x7000 or not analysis.is_rom(target) or \
                    analysis.bank[0] <= target < analysis.bank[1] or not plausible(analysis, segment, ip):
                break
            found.add((segment, ip))
    return found


def register_resumes(analysis, body=48, back=6):
    """Resume points handed to a near routine in registers: a routine that stores a register into another task's
    [0] (MOV ES:[0], AW: 26 A3 00 00; MOV ES:[0], reg: 26 89 (reg << 3 | 6) 00 00; a MOV reg, reg before it adds
    the source register) before its RET, and each CALL to it after MOV reg, IMM (B8+reg) for those registers: the
    immediates, in the caller's segment (4000:8EEB, which gives the stage 3 boss's parts their resume points)."""
    setters = {}
    for address, instruction in analysis.instructions.items():
        raw = instruction.bytes
        if raw[:1] != b"\xE8" or len(raw) != 3:
            continue
        target = (instruction.cs * 16 + ((instruction.ip + 3 + (raw[1] | raw[2] << 8)) & 0xFFFF)) & 0xFFFFF
        if target not in setters:
            stored, moves, at = set(), [], target
            for _ in range(body):
                other = analysis.instructions.get(at)
                if other is None or other.bytes in (b"\xC3", b"\xCB"):
                    break
                code = other.bytes
                if code == b"\x26\xA3\x00\x00":
                    stored.add(0)
                elif len(code) == 5 and code[:2] == b"\x26\x89" and code[2] & 0xC7 == 6 and code[3:] == b"\0\0":
                    stored.add(code[2] >> 3 & 7)
                elif len(code) == 2 and code[0] == 0x8B and code[1] >> 6 == 3:
                    moves.append((code[1] >> 3 & 7, code[1] & 7))
                at += other.length
            for destination, source in moves:
                if destination in stored:
                    stored.add(source)
            setters[target] = stored
        if not setters[target]:
            continue
        at = address
        for _ in range(back):
            previous = next((analysis.instructions[at - size] for size in range(1, 8)
                             if at - size in analysis.instructions and
                             analysis.instructions[at - size].length == size), None)
            if previous is None:
                break
            at -= previous.length
            code = previous.bytes
            if len(code) == 3 and 0xB8 <= code[0] <= 0xBF and code[0] - 0xB8 in setters[target]:
                yield instruction.cs, code[1] | code[2] << 8


def task_tables(analysis, limit=16):
    """The tasks' resume points in tables in their code's segment: MOV AW, PS:[IX] after LDEA IX, [IX+TABLE]
    (8D B4 table, 2E 8B 04), MOV AW, PS:[BW+TABLE] (2E 8B 87 table) or MOV AW, PS:[BW] after ADD BW, TABLE (81
    C3 table, 2E 8B 07), then CMP AW, -1; BE; MOV [0], AW (A3 00 00, or 26 A3 00 00 for another task's): an entry of -1 leaves the resume point as it is. The tables' lengths are not in the code: a table runs
    to the next table of its segment (they lie side by side), at most 'limit' words, and stops before its first
    word that is neither -1 nor a resume point that reads as code (plausible). Where MOV AW, PS:[IX+2] (or
    PS:[BW+2]); MOV [2], AW follow, the entries are far pointers, 4 bytes each."""
    tables = set()
    for address in sorted(analysis.instructions):
        instruction = analysis.instructions[address]
        raw = instruction.bytes
        if raw == b"\x2E\x8B\x04":
            before = analysis.instructions.get(address - 4)
            if before is None or before.bytes[:2] != b"\x8D\xB4" or len(before.bytes) != 4:
                continue
            table = before.bytes[2] | before.bytes[3] << 8
        elif raw[:3] == b"\x2E\x8B\x87" and len(raw) == 5:
            table = raw[3] | raw[4] << 8
        elif raw == b"\x2E\x8B\x07":
            before = analysis.instructions.get(address - 4)
            if before is None or before.bytes[:2] != b"\x81\xC3" or len(before.bytes) != 4:
                continue
            table = before.bytes[2] | before.bytes[3] << 8
        else:
            continue
        # CMP AW, -1 (3D FF FF or 83 F8 FF); BE; MOV [0], AW
        compare = analysis.instructions.get(address + len(raw))
        if compare is None or compare.bytes not in (b"\x3D\xFF\xFF", b"\x83\xF8\xFF"):
            continue
        skip = analysis.instructions.get(address + len(raw) + len(compare.bytes))
        store = analysis.instructions.get(address + len(raw) + len(compare.bytes) + 2)
        if skip is None or skip.bytes[0] != 0x74 or store is None or store.bytes not in (b"\xA3\x00\x00", b"\x26\xA3\x00\x00"):
            continue
        # a far table: MOV AW, PS:[IX+2]; MOV [2], AW after it (2E 8B 44 02, A3 02 00), 4-byte entries
        segment = analysis.instructions.get(address + len(raw) + len(compare.bytes) + 2 + len(store.bytes))
        far = segment is not None and segment.bytes in (b"\x2E\x8B\x44\x02", b"\x2E\x8B\x47\x02", b"\x2E\x8B\x87" + bytes(
            [(table + 2) & 0xFF, (table + 2) >> 8]))
        tables.add((instruction.cs, table, far))
    found = set()
    for cs, table, far in tables:
        following = [other for other_cs, other, _ in tables if other_cs == cs and other > table]
        size = 4 if far else 2
        end = min(following + [table + size * limit])
        for offset in range(table, end - 1, size):
            entry = (cs * 16 + offset) & 0xFFFFF
            if entry in analysis.instructions:
                break    # (code after the table)
            ip = analysis.read(entry) | analysis.read(entry + 1) << 8
            if ip == 0xFFFF:
                continue
            segment = word_at(analysis, cs, offset + 2) if far else cs
            if segment & 0x0FFF or segment > 0x7000:
                break
            target = (segment * 16 + ip) & 0xFFFFF
            if not analysis.is_rom(target) or analysis.bank[0] <= target < analysis.bank[1] or \
                    not plausible(analysis, segment, ip):
                break
            found.add((segment, ip))
    return found


# the scripts' interpreter: 0000:399F starts the script at IY:IX (the task's [1Ah], [1Ch]); its op 8, a far call
# through the script (CALL FAR DS1:[IY+1] at 0000:3A85), calls code
SCRIPT_START = (0x0000, 0x399F)
SCRIPT_CALL = (0x0000, 0x3A85)


def script_records(analysis, segment, offset, limit=4096, record=True, walked=None):
    """The far calls of the script at SEGMENT:OFFSET and the scripts it goes on to, as the interpreter (0000:39E5)
    reads them: the op is the low 4 bits of a record's first byte; 0 is 2 bytes and 2 more for each of bits 4
    and 5 clear, 1 is 4 bytes and 4 more for bit 3 of its second byte clear, 2 is 3, 3 goes to the word after it,
    4 is 4 and goes to its word at +2 as well (a loop), 5 is 4, 6 is 5, 7 is 7, 8 is 5 (a far call of its far
    pointer at +1), 9 to 11 are 5, 12 ends it; 13 to 15 stop the game (BRK 3). Ops 6 and 7 write the task's
    word (6: the word at +1 to the place at +3) and far pointer (7: +1, +3 to the place at +5): to its place 0,
    its resume point (op 6's in the script's segment, taken for the task's). (targets, resumes, valid): valid is
    False where a walk meets an op 13-15 or runs past 'limit' records. With 'record' False the walk leaves
    SCRIPT_SEEN and TASK_VARIABLES as they are; the records' offsets go into 'walked' if one is given."""
    targets, resumes, seen, work, valid = set(), set(), set(), [offset], True
    lengths = {2: 3, 5: 4, 6: 5, 7: 7, 8: 5, 9: 5, 10: 5, 11: 5}
    word = lambda at: analysis.read((segment * 16 + (at & 0xFFFF)) & 0xFFFFF) | \
        analysis.read((segment * 16 + ((at + 1) & 0xFFFF)) & 0xFFFFF) << 8
    while work and len(seen) < limit:
        at = work.pop()
        while at not in seen and len(seen) < limit:
            seen.add(at)
            first = analysis.read((segment * 16 + at) & 0xFFFFF)
            op = first & 15
            if op == 12:
                break
            if op >= 13:
                valid = False
                break
            if op == 3:
                at = word(at + 1)
                continue
            if op == 4:
                work.append(word(at + 2))
                at += 4
            elif op == 0:
                at += 2 + (0 if first & 0x10 else 2) + (0 if first & 0x20 else 2)
            elif op == 1:
                at += 4 if analysis.read((segment * 16 + at + 1) & 0xFFFFF) & 8 else 8
            else:
                if op == 8:
                    targets.add((word(at + 3), word(at + 1)))
                elif op == 6 and word(at + 3) == 0:
                    resumes.add((segment, word(at + 1)))
                elif op == 6 and word(at + 3) < 0x100 and record:
                    # a word for one of the task's variables: a near pointer its code may call through
                    TASK_VARIABLES.setdefault((segment, word(at + 3)), set()).add(word(at + 1))
                elif op == 7 and word(at + 5) == 0:
                    resumes.add((word(at + 3), word(at + 1)))
                at += lengths[op]
            at &= 0xFFFF
    if len(seen) >= limit:
        valid = False
    if walked is not None:
        walked.update(seen)
    if valid and record:
        SCRIPT_SEEN.setdefault(segment, set()).update(seen)
    return targets, resumes, valid


# the records of the scripts the analysis walked, by segment: {segment: {offsets}}
SCRIPT_SEEN = {}


def script_targets(analysis, limit=32, window=0x200):
    """The far calls of the scripts the code starts: CALL FAR 0000:399F after MOV IX, offset and MOV IY, segment;
    or the script a table in the code's segment gives: LDEA IX, [IX+TABLE]; MOV IX, PS:[IX]; CMP IX, -1; BE;
    MOV IY, PS (near pointers), or LDEA IX, [IX+TABLE]; MOV IY, PS:[IX]; CMP IY, -1; BE; MOV IX, PS:[IX+2];
    XCH IX, IY (far pointers, offset first). A table runs to its first entry that is not -1 nor a script that
    reads as one, at most 'limit' entries. (far calls, resume points the scripts write)."""
    found = set()
    call = b"\x9A" + bytes([SCRIPT_START[1] & 0xFF, SCRIPT_START[1] >> 8, SCRIPT_START[0] & 0xFF,
                            SCRIPT_START[0] >> 8])
    starts = set()
    for address, instruction in analysis.instructions.items():
        if instruction.bytes != call:
            continue
        get = analysis.instructions.get
        one, two = get(address - 3), get(address - 6)
        if one is not None and two is not None and {one.bytes[:1], two.bytes[:1]} == {b"\xBE", b"\xBF"} and \
                len(one.bytes) == len(two.bytes) == 3:
            values = {x.bytes[0]: x.bytes[1] | x.bytes[2] << 8 for x in (one, two)}
            starts.add((values[0xBF], values[0xBE]))
            continue
        cs = instruction.cs
        # near pointers: 8D B4 table; 2E 8B 34; (83 FE FF | 81 FE FF FF); 74 xx; 8C CF
        segment_ps = get(address - 2)
        if segment_ps is not None and segment_ps.bytes == b"\x8C\xCF":
            skip = get(address - 4)
            compare = None if skip is None else get(address - 4 - 3) or get(address - 4 - 4)
            for size in (3, 4):
                compare = get(address - 4 - size)
                if compare is not None and compare.bytes in (b"\x83\xFE\xFF", b"\x81\xFE\xFF\xFF"):
                    load, lea = get(address - 4 - size - 3), get(address - 4 - size - 7)
                    if load is not None and load.bytes == b"\x2E\x8B\x34" and lea is not None and \
                            lea.bytes[:2] == b"\x8D\xB4" and len(lea.bytes) == 4:
                        table = lea.bytes[2] | lea.bytes[3] << 8
                        for index in range(limit):
                            offset = word_at(analysis, cs, table + 2 * index)
                            if offset == 0xFFFF:
                                continue
                            if not script_records(analysis, cs, offset)[2]:
                                break
                            starts.add((cs, offset))
                    # a table a variable holds: MOV BW, [D]; SHL IX, 1; MOV IX, PS:[BW+IX] (8B 1E D, D1 E6,
                    # 2E 8B 30), the tables every MOV WORD [D], IMM in the segment writes (C7 06 D imm)
                    variable = get(address - 4 - size - 3 - 2 - 4)
                    if load is not None and load.bytes == b"\x2E\x8B\x30" and \
                            get(address - 4 - size - 3 - 2) is not None and \
                            get(address - 4 - size - 3 - 2).bytes == b"\xD1\xE6" and variable is not None and \
                            variable.bytes[:2] == b"\x8B\x1E" and len(variable.bytes) == 4:
                        store = b"\xC7\x06" + variable.bytes[2:4]
                        for other in analysis.instructions.values():
                            if other.cs != cs or other.bytes[:4] != store or len(other.bytes) != 6:
                                continue
                            table = other.bytes[4] | other.bytes[5] << 8
                            for index in range(limit):
                                offset = word_at(analysis, cs, table + 2 * index)
                                if offset == 0xFFFF:
                                    continue
                                if not script_records(analysis, cs, offset)[2]:
                                    break
                                starts.add((cs, offset))
            continue
        # far pointers: 8D B4 table; 2E 8B 3C; (83 FF FF | 81 FF FF FF); 74 xx; 2E 8B 74 02; 87 F7 (or 87 FE)
        swap = get(address - 2)
        if swap is not None and swap.bytes in (b"\x87\xF7", b"\x87\xFE"):
            high = get(address - 6)
            if high is None or high.bytes != b"\x2E\x8B\x74\x02":
                continue
            for size in (3, 4):
                compare = get(address - 6 - 2 - size)
                if compare is not None and compare.bytes in (b"\x83\xFF\xFF", b"\x81\xFF\xFF\xFF"):
                    load, lea = get(address - 8 - size - 3), get(address - 8 - size - 7)
                    if load is not None and load.bytes == b"\x2E\x8B\x3C" and lea is not None and \
                            lea.bytes[:2] == b"\x8D\xB4" and len(lea.bytes) == 4:
                        table = lea.bytes[2] | lea.bytes[3] << 8
                        for index in range(limit):
                            offset = word_at(analysis, cs, table + 4 * index)
                            if offset == 0xFFFF:
                                continue
                            segment = word_at(analysis, cs, table + 4 * index + 2)
                            if segment & 0x0FFF or not script_records(analysis, segment, offset)[2]:
                                break
                            starts.add((segment, offset))
    resumed = set()
    for segment, offset in starts:
        script_records(analysis, segment, offset)
    # parts of scripts that only a jump inside them reaches (a task's script pointer set from a record): each far
    # call op (08, a far pointer to code) near the scripts walked from the code, where a walk from it is a
    # valid script that joins one of those, writes no resume point, and calls only what those scripts call or
    # code in its own segment that reads as code
    called = set()
    for segment, offset in starts:
        called |= script_records(analysis, segment, offset, record=False)[0]
    scanned = set()
    for segment, seen in list(SCRIPT_SEEN.items()):
        low, high = max(min(seen) - window, 0), min(max(seen) + window, 0xFFFF)
        for offset in range(low, high - 4):
            base = segment * 16
            if analysis.read((base + offset) & 0xFFFFF) != 8 or offset in seen:
                continue
            cs, ip = word_at(analysis, segment, offset + 3), word_at(analysis, segment, offset + 1)
            if cs & 0x0FFF or not 0x1000 <= cs <= 0x7000 and cs != 0:
                continue
            walk = set()
            targets, resumes, valid = script_records(analysis, segment, offset, limit=256, record=False,
                                                     walked=walk)
            if valid and not resumes and walk & seen and all(
                    (c, i) in called or c == segment and plausible(analysis, c, i) for c, i in targets):
                scanned.add((segment, offset))
    for segment, offset in starts | scanned:
        targets, resumes, _ = script_records(analysis, segment, offset, record=(segment, offset) in starts)
        for into, pointers in ((found, targets), (resumed, resumes)):
            for cs, ip in pointers:
                target = (cs * 16 + ip) & 0xFFFFF
                if analysis.is_rom(target) and not (analysis.bank[0] <= target < analysis.bank[1]) and \
                        plausible(analysis, cs, ip):
                    into.add((cs, ip))
    return found, resumed


# the spawner: a task at 0000:A06F reads a list at its [90h] (offset) and [92h] (segment), op by op through its
# table at 0000:A081; its op 6 starts a task at a far pointer of the list, its op 8 calls far through it
# (0000:A182)
SPAWNER_TASK = 0xA06F
SPAWNER_CALL = (0x0000, 0xA182)
# the two interpreters' jumps to their ops' code, and their tables' sizes (the ops they have: a script's are its
# first byte's low 4 bits, below 13 (BRK 3 above); the spawner's its first byte, 0-9)
OP_TABLES = {(0x0000, 0x39F5): (0x39FA, 13), (0x0000, 0xA07E): (0xA081, 10), (0x0000, 0x705D): (0x7062, 7),
             (0x0000, 0x5A61): (0x5A66, 6)}


def spawner_records(analysis, segment, offset, limit=4096):
    """The far pointers of the spawner's list at SEGMENT:OFFSET as its interpreter (0000:A073) reads it: the op is
    the first byte; 0 is 5 bytes, 1 is 2, 2 is 1, 3 is 5, 4 is 2, 5 is 3, 6 is 13 (a new task at the far
    pointer at +1), 7 is 1, 8 is 13 (a far call of the pointer at +1), 9 ends it; 10 and above are not in its
    table. (tasks, calls, valid)."""
    lengths = {0: 5, 1: 2, 2: 1, 3: 5, 4: 2, 5: 3, 6: 13, 7: 1, 8: 13}
    tasks, calls, at, count = set(), set(), offset, 0
    while count < limit:
        count += 1
        op = analysis.read((segment * 16 + at) & 0xFFFFF)
        if op == 9:
            return tasks, calls, True
        if op not in lengths:
            return tasks, calls, False
        if op in (6, 8):
            pointer = (word_at(analysis, segment, at + 3), word_at(analysis, segment, at + 1))
            (tasks if op == 6 else calls).add(pointer)
            if op == 6:
                for place in range(4):
                    TASK_VARIABLES.setdefault((pointer[0], 0x90 + 2 * place), set()).add(
                        word_at(analysis, segment, at + 5 + 2 * place))
        at = (at + lengths[op]) & 0xFFFF
    return tasks, calls, False


def spawner_targets(analysis, window=0x40, limit=64):
    """The spawner's lists: where the code sets a new spawner's [90h], [92h] with immediates (MOV WORD DS1:[90h],
    offset; MOV WORD DS1:[92h], segment), or from a table of 5-byte entries (ADD BW, TABLE a little before MOV
    AW, PS:[BW]; MOV DS1:[90h], AW), offset -1 ending it. (tasks' resume points, far calls), each where it reads
    as code."""
    instructions = analysis.instructions
    starts = set()
    for address, instruction in instructions.items():
        raw = instruction.bytes
        prefix = raw[:1] if raw[:1] == b"\x26" else b""
        body = raw[len(prefix):]
        if len(body) == 6 and body[:4] == b"\xC7\x06\x90\x00":
            after = instructions.get(address + len(raw))
            if after is not None and after.bytes[:len(prefix) + 4] == prefix + b"\xC7\x06\x92\x00":
                starts.add((after.bytes[-2] | after.bytes[-1] << 8, body[4] | body[5] << 8))
        elif raw == b"\x26\xA3\x90\x00":
            table = None
            for before in range(address - window, address):
                other = instructions.get(before)
                if other is not None and other.bytes[:2] == b"\x81\xC3" and len(other.bytes) == 4:
                    table = other.bytes[2] | other.bytes[3] << 8
            if table is None:
                continue
            for index in range(limit):
                offset = word_at(analysis, instruction.cs, table + 5 * index)
                if offset == 0xFFFF:
                    break
                starts.add((word_at(analysis, instruction.cs, table + 5 * index + 2), offset))
    tasks, calls = set(), set()
    for segment, offset in starts:
        if segment & 0x0FFF or segment > 0x7000:
            continue
        found_tasks, found_calls, valid = spawner_records(analysis, segment, offset)
        if not valid:
            continue
        for into, pointers in ((tasks, found_tasks), (calls, found_calls)):
            for cs, ip in pointers:
                target = (cs * 16 + ip) & 0xFFFFF
                if analysis.is_rom(target) and not (analysis.bank[0] <= target < analysis.bank[1]) and \
                        plausible(analysis, cs, ip):
                    into.add((cs, ip))
    return tasks, calls


# the display lists: 0000:704D reads a list at SS:[2586h] (a far pointer), op by op (a word) through its table at
# 0000:7062; its op 2 calls far through the pointer at +2 (0000:70A4) and goes on at the IX that returns (-1 ends
# it), its op 4 calls far through the pointer at +2 (0000:7113)
LIST_CALL = (0x0000, 0x70A4)
LIST_FAR_CALL = (0x0000, 0x7113)


def list_returns(analysis, cs, ip, limit=32):
    """Where a display list's op 2 code at CS:IP says the list goes on: each MOV IX, IMM (BE) before its RETF
    but -1."""
    found, at = set(), ip
    for _ in range(limit):
        instruction = analysis.instructions.get((cs * 16 + at) & 0xFFFFF)
        if instruction is None:
            break
        raw = instruction.bytes
        if raw[:1] == b"\xBE" and len(raw) == 3 and raw[1:] != b"\xFF\xFF":
            found.add(raw[1] | raw[2] << 8)
        if raw == b"\xCB":
            break
        at = (at + len(raw)) & 0xFFFF
    return found


def list_targets(analysis, limit=256):
    """The display lists' far calls: (op 2's, op 4's). A list's op 2 is 6 bytes, 2 then a far pointer; where the
    pointer names the byte right after it, its code is in line, and the lists are found from there: op 0 is 24
    bytes, op 1 16, op 3 30, op 4 6, op 5 goes to the offset at +2, 6 ends it, op 2 goes on where its code says."""
    read = analysis.read
    word = lambda address: read(address) | read((address + 1) & 0xFFFFF) << 8
    lengths = {0: 0x18, 1: 0x10, 3: 0x1E, 4: 6}
    calls, far_calls, lists, seen = set(), set(), [], set()
    for address in range(0, 0x100000 - 6):
        if not analysis.is_rom(address) or word(address) != 2:
            continue
        ip, cs = word(address + 2), word(address + 4)
        if cs & 0x0FFF or cs > 0x7000 or (cs * 16 + ip) & 0xFFFFF != address + 6:
            continue
        lists.append((cs, (ip - 6) & 0xFFFF))
    while lists:
        cs, at = lists.pop()
        for _ in range(limit):
            if (cs, at) in seen:
                break
            seen.add((cs, at))
            op = word_at(analysis, cs, at)
            if op in lengths:
                if op == 4:
                    far_calls.add((word_at(analysis, cs, at + 4), word_at(analysis, cs, at + 2)))
                at = (at + lengths[op]) & 0xFFFF
            elif op == 5:
                at = word_at(analysis, cs, at + 2)
            elif op == 2:
                target = (word_at(analysis, cs, at + 4), word_at(analysis, cs, at + 2))
                calls.add(target)
                lists.extend((cs, offset) for offset in list_returns(analysis, *target))
                break
            else:
                break
    keep = lambda pointers: {(cs, ip) for cs, ip in pointers if not cs & 0x0FFF and cs <= 0x7000 and
                             analysis.is_rom((cs * 16 + ip) & 0xFFFFF) and plausible(analysis, cs, ip)}
    return keep(calls), keep(far_calls)


# the action lists: a task at 0000:9521 reads a list at its [90h] (offset) and [92h] (segment), op by op (a
# byte) through its table at 0000:953F; its op 4 calls far through the pointer at +1 (0000:959D) and goes on at
# the IX that returns
ACTION_TASK = 0x9521
ACTION_CALL = (0x0000, 0x959D)


def action_targets(analysis, window=0x20, limit=256):
    """The action lists' far calls. A list starts where the code sets a task's resume point to 0000:9521 (MOV
    [0], 9521h; or BR 0000:9521 for the task itself), at the MOV [90h] (or [BP+90h]) and [92h] near it; op 0 is
    7 bytes, 1 is 9, 2 is 2, 3 is 1, 4 calls the far pointer at +1 and goes on where its code says (as a
    display list's op 2), 5 goes to the word at +1, 6 ends it."""
    lengths = {0: 7, 1: 9, 2: 2, 3: 1}
    store = (b"\xC7\x06\x00\x00" + bytes([ACTION_TASK & 0xFF, ACTION_TASK >> 8]))
    jump = b"\xEA" + bytes([ACTION_TASK & 0xFF, ACTION_TASK >> 8]) + b"\x00\x00"
    lists, calls, seen = [], set(), set()
    for address, instruction in analysis.instructions.items():
        raw = instruction.bytes.lstrip(b"\x26\x2E\x36\x3E")
        if raw != store and raw != jump:
            continue
        low, high = (address - window, address) if raw == jump else (address, address + window)
        offsets, segments = set(), set()
        for near in range(low, high):
            other = analysis.instructions.get(near)
            if other is None:
                continue
            body = other.bytes.lstrip(b"\x26\x2E\x36\x3E")
            for prefix, into in ((b"\xC7\x06\x90\x00", offsets), (b"\xC7\x86\x90\x00", offsets),
                                 (b"\xC7\x06\x92\x00", segments), (b"\xC7\x86\x92\x00", segments)):
                if body[:4] == prefix and len(body) == 6:
                    into.add(body[4] | body[5] << 8)
        segment = segments.pop() if len(segments) == 1 else 0
        if segment & 0x0FFF or segment > 0x7000:
            continue
        lists.extend((segment, offset) for offset in offsets)
    while lists:
        cs, at = lists.pop()
        for _ in range(limit):
            if (cs, at) in seen:
                break
            seen.add((cs, at))
            op = analysis.read((cs * 16 + at) & 0xFFFFF)
            if op in lengths:
                at = (at + lengths[op]) & 0xFFFF
            elif op == 5:
                at = word_at(analysis, cs, at + 1)
            elif op == 4:
                target = (word_at(analysis, cs, at + 3), word_at(analysis, cs, at + 1))
                calls.add(target)
                lists.extend((cs, offset) for offset in list_returns(analysis, *target))
                break
            else:
                break
    return {(cs, ip) for cs, ip in calls if not cs & 0x0FFF and cs <= 0x7000 and
            analysis.is_rom((cs * 16 + ip) & 0xFFFFF) and plausible(analysis, cs, ip)}


# the stage lists: 0000:5A50 reads a list at its [0A0h] (offset) and [0A2h] (segment), op by op (a byte) through
# its table at 0000:5A66; the stage table at 0000:5F48 (14-byte entries) has each part of a stage's list, a far
# pointer at +8. Its op 0 calls far through the pointer at +1 (0000:5A77); its ops 3 and 4 make a record (at +1
# and +3: its first byte is its length) that 0000:5B31 starts a task from, at the far pointer at the record's +4
STAGE_TABLE = (0x0000, 0x5F48)
# the words a record gives a new task: a stage record's bytes from +0Eh to its end go to the task's [90h] on
# (0000:5C31), the spawner's op 6 gives [90h]-[96h] (+5 on); {(the task's segment, place): {words}}
TASK_VARIABLES = {}
# 0000:E761: a task whose [90h] points to a list of 12-byte records in its segment (from +2, -1 ending it): a far
# pointer to a new task's start, then a near call of the word at +4 (0000:E7FB); its code sets [90h] just before
RECORD_TASKS = (0x0000, 0xE7FB)


def record_tasks(analysis, window=0x80, limit=64):
    """(new tasks, near calls) of 0000:E761's records: the lists its task's code sets [90h] to (MOV WORD [90h],
    LIST: C7 06 90 00 list) in the 'window' bytes before it."""
    cs, site = RECORD_TASKS
    loop = 0xE761
    tasks, calls = set(), set()
    starts = set()
    for before in range(loop - window, loop):
        instruction = analysis.instructions.get((cs * 16 + before) & 0xFFFFF)
        if instruction is not None and instruction.bytes[:4] == b"\xC7\x06\x90\x00" and len(instruction.bytes) == 6:
            starts.add(instruction.bytes[4] | instruction.bytes[5] << 8)
    for start in starts:
        at = start + 2
        for _ in range(limit):
            ip = word_at(analysis, cs, at)
            if ip == 0xFFFF:
                break
            tasks.add((word_at(analysis, cs, at + 2), ip))
            calls.add((cs, word_at(analysis, cs, at + 4)))
            at += 12
    keep = lambda pointers: {(c, ip) for c, ip in pointers if not c & 0x0FFF and c <= 0x7000 and
                             analysis.is_rom((c * 16 + ip) & 0xFFFFF) and plausible(analysis, c, ip)}
    return keep(tasks), keep(calls)


def far_jump_tables(analysis, window=0x20, limit=8):
    """BR FAR PS:[BW+IX] (2E FF 28): the far pointers of the tables MOV BW, TABLE names in the straight line
    before it, each table's entries while they read as code (at most 'limit')."""
    found = {}
    for address, instruction in analysis.instructions.items():
        if instruction.bytes != b"\x2E\xFF\x28":
            continue
        cs, targets = instruction.cs, set()
        for before in range(address - window, address):
            other = analysis.instructions.get(before)
            if other is None or other.bytes[:1] != b"\xBB" or len(other.bytes) != 3:
                continue
            table = other.bytes[1] | other.bytes[2] << 8
            for index in range(limit):
                segment, ip = word_at(analysis, cs, table + 4 * index + 2), word_at(analysis, cs, table + 4 * index)
                if segment & 0x0FFF or segment > 0x7000 or not analysis.is_rom((segment * 16 + ip) & 0xFFFFF) or \
                        not plausible(analysis, segment, ip):
                    break
                targets.add((segment, ip))
        if targets:
            found[(cs, instruction.ip)] = targets
    return found
STAGE_CALL = (0x0000, 0x5A77)


def stage_targets(analysis, limit=4096):
    """The stage lists' far calls and tasks: (calls, tasks). Op 0 is 13 bytes, 1 is 2, 2 is 3, 3 and 4 run to the
    end of their record, 5 ends the list; 6 and above are not in its table."""
    cs, table = STAGE_TABLE
    starts = []
    for index in range(64):
        entry = table + 14 * index
        segment, offset = word_at(analysis, cs, entry + 10), word_at(analysis, cs, entry + 8)
        if segment & 0x0FFF or not 0x1000 <= segment <= 0x7000:
            break
        starts.append((segment, offset))
    calls, tasks, seen = set(), set(), set()
    for segment, at in starts:
        for _ in range(limit):
            if (segment, at) in seen:
                break
            seen.add((segment, at))
            op = analysis.read((segment * 16 + at) & 0xFFFFF)
            if op == 0:
                calls.add((word_at(analysis, segment, at + 3), word_at(analysis, segment, at + 1)))
                at += 13
            elif op in (1, 2):
                at += op + 1
            elif op in (3, 4):
                record = at + (1 if op == 3 else 3)
                task = (word_at(analysis, segment, record + 6), word_at(analysis, segment, record + 4))
                tasks.add(task)
                length = analysis.read((segment * 16 + (record & 0xFFFF)) & 0xFFFFF)
                for offset in range(0x0E, min(length, 0x1E) - 1, 2):
                    TASK_VARIABLES.setdefault((task[0], 0x90 + offset - 0x0E), set()).add(
                        word_at(analysis, segment, record + offset))
                if not length:
                    break
                at = record + length
            else:
                break
            at &= 0xFFFF
    keep = lambda pointers: {(cs, ip) for cs, ip in pointers if not cs & 0x0FFF and cs <= 0x7000 and
                             analysis.is_rom((cs * 16 + ip) & 0xFFFFF) and plausible(analysis, cs, ip)}
    return keep(calls), keep(tasks)


def nested_far_tables(analysis, window=0x20, limit=8):
    """A new task's start from a table that a table of tables picks: ADD BW, PS:[IX+TABLES] (2E 03 9C tables),
    then MOV AW, PS:[BW]; MOV [BP+0], AW (2E 8B 07, 89 46 00) in the straight line after it. The tables of
    tables has as many entries as the CMP IX, N in the 'window' bytes before limits IX to; each table's records
    are as far apart as the MUL BW, BW, SIZE before it, and run while they hold a far pointer that reads as
    code."""
    found = set()
    for address, instruction in analysis.instructions.items():
        raw = instruction.bytes
        if raw[:3] != b"\x2E\x03\x9C" or len(raw) != 5:
            continue
        after = [analysis.instructions.get(address + offset) for offset in range(len(raw), len(raw) + 12)]
        codes = [other.bytes for other in after if other is not None]
        if b"\x2E\x8B\x07" not in codes or b"\x89\x46\x00" not in codes:
            continue
        count, size = None, None
        for before in range(address - window, address):
            other = analysis.instructions.get(before)
            if other is None:
                continue
            if other.bytes[:2] == b"\x83\xFE" and len(other.bytes) == 3:
                count = other.bytes[2]
            elif other.bytes[:2] == b"\x6B\xDB" and len(other.bytes) == 3:
                size = other.bytes[2]
        if count is None or not size or count > 16:
            continue
        cs, tables = instruction.cs, raw[3] | raw[4] << 8
        for index in range(count):
            table = word_at(analysis, cs, tables + 2 * index)
            for entry in range(limit):
                at = table + size * entry
                segment, ip = word_at(analysis, cs, at + 2), word_at(analysis, cs, at)
                if segment & 0x0FFF or segment > 0x7000 or not analysis.is_rom((segment * 16 + ip) & 0xFFFFF) or \
                        not plausible(analysis, segment, ip):
                    break
                found.add((segment, ip))
    return found


def indexed_tables(analysis, known, limit=32, near=0x400):
    """A near call or jump through a table in the code's segment, CALL / BR WORD PS:[R+TABLE] (2E FF, a 16-bit
    displacement) or ADD BW, TABLE before CALL / BR WORD PS:[BW], that has targets already ('known': a trace's or a rule's): the table's entries up to the next
    table the segment's code reads that way (at most 'limit'), while they read as code within 'near' bytes of
    the targets known. {(cs, ip) of the call: {(cs, ip) targets}}."""
    sites, bases = [], {}
    for address, instruction in analysis.instructions.items():
        raw = instruction.bytes
        if len(raw) != 5 or raw[:2] != b"\x2E\xFF" or raw[2] >> 6 != 2 or (raw[2] >> 3) & 7 not in (2, 4):
            continue
        table = raw[3] | raw[4] << 8
        sites.append((instruction.cs, instruction.ip, table))
        bases.setdefault(instruction.cs, set()).add(table)
    for address, instruction in analysis.instructions.items():
        # ADD BW, TABLE (81 C3 table) just before CALL / BR WORD PS:[BW] (2E FF 17, 2E FF 27)
        if instruction.bytes not in (b"\x2E\xFF\x17", b"\x2E\xFF\x27"):
            continue
        for back in (4, 6, 8):
            other = analysis.instructions.get(address - back)
            if other is not None and other.bytes[:2] == b"\x81\xC3" and len(other.bytes) == 4 and \
                    other.cs == instruction.cs and address - back + 4 <= address:
                sites.append((instruction.cs, instruction.ip, other.bytes[2] | other.bytes[3] << 8))
                bases.setdefault(instruction.cs, set())
                break
    found = {}
    for cs, ip, table in sites:
        have = [target for segment, target in known.get((cs, ip), ()) if segment == cs]
        if not have:
            continue
        low, high = min(have) - near, max(have) + near
        following = [base for base in bases[cs] if base > table]
        end = min(following) if following else table + 2 * limit
        targets = set()
        for at in range(table, min(end, table + 2 * limit), 2):
            target = word_at(analysis, cs, at)
            if not low <= target <= high or not analysis.is_rom((cs * 16 + target) & 0xFFFFF) or \
                    not plausible(analysis, cs, target):
                break
            targets.add((cs, target))
        if targets:
            found[(cs, ip)] = targets
    return found


def word_at(analysis, cs, offset):
    address = (cs * 16 + (offset & 0xFFFF)) & 0xFFFFF
    return analysis.read(address) | analysis.read((address + 1) & 0xFFFFF) << 8


def task_jumps(analysis, window=0x40):
    """A task that goes on at once where it just set its resume point: BR WORD [0] (FF 26 00 00), a near jump to
    the IP it wrote to [0] with MOV WORD [0], IP in the straight line before it (a write of [2] there names the
    segment it stays in). {(cs, ip) of the jump: {(cs, ip) targets}}."""
    found = {}
    for address in sorted(analysis.instructions):
        instruction = analysis.instructions[address]
        if instruction.prefixes or instruction.bytes != b"\xFF\x26\x00\x00":
            continue
        cs, targets = instruction.cs, set()
        for before in range(address - window, address):
            other = analysis.instructions.get(before)
            if other is None or other.prefixes or other.cs != cs or len(other.bytes) != 6 or \
                    other.bytes[:4] != b"\xC7\x06\x00\x00":
                continue
            ip = other.bytes[4] | other.bytes[5] << 8
            if ip and plausible(analysis, cs, ip):
                targets.add((cs, ip))
        if targets:
            found[(cs, instruction.ip)] = targets
    return found


def table_variables(analysis, back=10):
    """A task variable loaded from a table of near pointers: MOV AW, PS:[BW+TABLE] (or [IX+TABLE]) then MOV
    [D], AW (2E 8B 87/84 table, A3 d, d below 100h; or a new task's, MOV ES:[D], AW: 26 A3 d 00), the index
    masked a few instructions before it (AND AW, N: 25 n 00, 83 E0 n; AND BW or IX, N: 81 E3/E6 n 00, 83 E3/E6
    n; n + 1 a power of two) or bounded (CMP AW, BW or IX, N; BC: 83 F8/FB/FE n, 72), which gives the table's
    length. Its entries go to TASK_VARIABLES, in the code's
    segment, for the calls through the variable (2000:CC54's into its own [94h]; 4000:8577's into a new task's
    [92h], the stage 3 boss's), and a variable that indexes its own tables (below)."""
    for address, instruction in analysis.instructions.items():
        raw = instruction.bytes
        if len(raw) != 5 or raw[:3] not in (b"\x2E\x8B\x87", b"\x2E\x8B\x84"):
            continue
        store = analysis.instructions.get(address + 5)
        if store is None:
            continue
        code = store.bytes[1:] if store.bytes[:1] == b"\x26" else store.bytes
        if len(code) != 3 or code[0] != 0xA3 or code[2] != 0:
            continue
        mask, bound, at = None, None, address
        for _ in range(back):
            previous = next((analysis.instructions[at - size] for size in range(1, 7)
                             if at - size in analysis.instructions and
                             analysis.instructions[at - size].length == size), None)
            if previous is None:
                break
            at -= previous.length
            code_ = previous.bytes
            if code_[:1] == b"\x25" and len(code_) == 3 and code_[2] == 0:
                mask = code_[1]
            elif code_[:2] in (b"\x83\xE0", b"\x83\xE3", b"\x83\xE6") and len(code_) == 3:
                mask = code_[2]
            elif code_[:2] in (b"\x81\xE3", b"\x81\xE6") and len(code_) == 4 and code_[3] == 0:
                mask = code_[2]
            elif code_[:2] in (b"\x83\xF8", b"\x83\xFB", b"\x83\xFE") and len(code_) == 3 and \
                    0 < code_[2] <= 0x40 and analysis.instructions.get(at + 3) is not None and \
                    analysis.instructions[at + 3].bytes[:1] == b"\x72":
                # a bound instead: CMP BW, N; BC (else BRK 3, or the index held at N - 1): N entries (4000:9208)
                mask = (1 << (code_[2] - 1).bit_length()) - 1
                bound = code_[2]
            if mask is not None:
                break
        if mask is None or mask & (mask + 1) or mask > 0x3F:
            continue
        count, bound = (bound, None) if bound is not None else (mask + 1, None)
        table, cs = raw[3] | raw[4] << 8, instruction.cs
        TASK_VARIABLES.setdefault((cs, code[1]), set()).update(
            word_at(analysis, cs, table + 2 * index) for index in range(count))
    # the variable as its own table's index: MOV IX, TABLE (BE t, one or more, a few instructions before), ADD IX,
    # [D]; MOV AW, PS:[IX] (within three instructions); MOV [D], AW (03 36 d 00, 2E 8B 04, A3 d 00): the words from the first table to the
    # last's second (4000:C5B9's [92h], which 4000:A2B6 calls through in stage 4)
    for address, instruction in analysis.instructions.items():
        raw = instruction.bytes
        if len(raw) != 4 or raw[:2] != b"\x03\x36" or raw[3] != 0:
            continue
        load = analysis.instructions.get(address + 4)
        for _ in range(3):
            if load is None or load.bytes == b"\x2E\x8B\x04" or load.bytes[:1] in (b"\xE8", b"\xE9", b"\xEB", b"\xC3"):
                break
            load = analysis.instructions.get(load.address + load.length)
        if load is None or load.bytes != b"\x2E\x8B\x04":
            continue
        store = analysis.instructions.get(load.address + 3)
        if store is None or store.bytes != bytes((0xA3, raw[2], 0)):
            continue
        tables, at = [], address
        for _ in range(back + 6):
            previous = next((analysis.instructions[at - size] for size in range(1, 7)
                             if at - size in analysis.instructions and
                             analysis.instructions[at - size].length == size), None)
            if previous is None:
                break
            at -= previous.length
            if len(previous.bytes) == 3 and previous.bytes[0] == 0xBE:
                tables.append(previous.bytes[1] | previous.bytes[2] << 8)
        if not tables or max(tables) - min(tables) > 0x40:
            continue
        cs = instruction.cs
        TASK_VARIABLES.setdefault((cs, raw[2]), set()).update(
            word_at(analysis, cs, table) for table in range(min(tables), max(tables) + 4, 2))


def variable_calls(analysis, near=0x100):
    """A near call or jump through a task's variable, CALL / BR WORD [D] (FF 16 d, FF 26 d), or a global's
    (SS:[D]): the IPs the code of its segment writes there with immediates (MOV WORD [D], IP: C7 06 d ip, through
    DS1 too, or SS) or a record hands the task, and a script's op 6 that writes it within 'near' bytes of those,
    where they read as code. {(cs, ip) of the call: {(cs, ip) targets}}."""
    writes = {}
    for address, instruction in analysis.instructions.items():
        raw = instruction.bytes
        space = "ss" if raw[:1] == b"\x36" else "task"
        body = raw[1:] if raw[:1] in (b"\x26", b"\x36") else raw
        if len(body) == 6 and body[:2] == b"\xC7\x06":
            writes.setdefault((instruction.cs, space, body[2] | body[3] << 8), set()).add(body[4] | body[5] << 8)
    for (segment, place), values in TASK_VARIABLES.items():
        writes.setdefault((segment, "task", place), set()).update(values)
    found = {}
    for address, instruction in analysis.instructions.items():
        raw = instruction.bytes
        space = "ss" if raw[:1] == b"\x36" else "task"
        if space == "ss":
            raw = raw[1:]
        if len(raw) != 4 or raw[0] != 0xFF or raw[1] not in (0x16, 0x26):
            continue
        cs, place = instruction.cs, (space, raw[2] | raw[3] << 8)
        known = set(writes.get((cs, *place), ()))
        if place[0] == "task" and 0x90 <= place[1] <= 0x9E and known:
            # a script's op 6 writes the variable too (06 ip place), from a part of a script that only a jump
            # inside it may reach: each one in the segment, near the targets known already (for the variables
            # records hand a task, [90h]-[9Eh])
            low, high = min(known) - near, max(known) + near
            base = cs * 16
            for at in range(base, min(base + 0x10000, 0xFFFFB)):
                if analysis.read(at) == 6 and analysis.read(at + 3) == place[1] & 0xFF and \
                        analysis.read(at + 4) == place[1] >> 8:
                    ip = analysis.read(at + 1) | analysis.read(at + 2) << 8
                    if low <= ip <= high:
                        known.add(ip)
        targets = {(cs, ip) for ip in known if ip not in (0, 0xFFFF) and
                   analysis.is_rom((cs * 16 + ip) & 0xFFFFF) and plausible(analysis, cs, ip)}
        if targets:
            found[(cs, instruction.ip)] = targets
    return found


def masked_tables(analysis):
    """A jump through a table in the code's segment whose index is masked just before: AND BW, N (N = 2^k - 1); SHL BW, 1;
    BR WORD PS:[BW+TABLE] (83 E3 n, 81 E3 n or AND BL, N: 80 E3 n; D1 E3; 2E FF A7 table): N + 1 entries, each a near target.
    {(cs, ip) of the jump: {(cs, ip) targets}}."""
    found = {}
    for address in sorted(analysis.instructions):
        instruction = analysis.instructions[address]
        raw = instruction.bytes
        if raw[:3] != b"\x2E\xFF\xA7" or len(raw) != 5:
            continue
        shift = analysis.instructions.get(address - 2)
        if shift is None or shift.bytes != b"\xD1\xE3":
            continue
        short, word = analysis.instructions.get(address - 5), analysis.instructions.get(address - 6)
        if short is not None and short.bytes[:2] in (b"\x83\xE3", b"\x80\xE3") and len(short.bytes) == 3 and \
                not short.bytes[2] & 0x80:
            limit = short.bytes[2]
        elif word is not None and word.bytes[:2] == b"\x81\xE3" and len(word.bytes) == 4:
            limit = word.bytes[2] | word.bytes[3] << 8
        else:
            continue
        if limit > 0xFF or limit & (limit + 1):
            continue    # a mask of the low bits only, a short table
        cs, table = instruction.cs, raw[3] | raw[4] << 8
        targets = set()
        for index in range(limit + 1):
            entry = (cs * 16 + table + 2 * index) & 0xFFFFF
            ip = analysis.read(entry) | analysis.read(entry + 1) << 8
            if plausible(analysis, cs, ip):
                targets.add((cs, ip))
        if targets:
            found[(cs, instruction.ip)] = targets
    return found


# first bytes the game's code never has (none in the 33374 instructions the reference's plays ran) and data
# decoded as code often does: the BCD adjusts, the FPU escapes, string I/O, INTO, SALC / XLAT, LOOPNE / LOOPE,
# LOCK, HALT (not BRK 3: the game's assertion); and 00 00 (ADD [BW+IX], AL), the zeros of padding and tables
IMPLAUSIBLE = {0x27, 0x2F, 0x37, 0x3F, 0x6C, 0x6D, 0x6E, 0x6F, 0xCE, 0xD6, 0xD7, 0xE0, 0xE1, 0xF0, 0xF1,
               0xF4, *range(0xD8, 0xE0)}


def plausible(analysis, cs, ip, limit=64):
    """whether code at CS:IP reads as code: up to its first return or indirect jump (a direct jump followed to
    its target), no invalid opcode, none the game never runs (IMPLAUSIBLE, a LOCK prefix, a far call or jump
    through a register, FF /3 or /5 with mod 3, which has no far pointer to take), and no instruction
    that starts inside one already found (the boot program writes [0] for other things than tasks); never in
    the interrupt vectors (below 0x400)"""
    starts = analysis.instructions
    if (cs * 16 + ip) & 0xFFFFF < 0x400:
        return False
    for _ in range(limit):
        address = (cs * 16 + ip) & 0xFFFFF
        if address in starts:
            return True
        instruction = disassembler.decode(analysis.read, cs, ip)
        if instruction.flow == "invalid" or instruction.unknown:
            return False
        first = instruction.bytes[len(instruction.prefixes)] if len(instruction.bytes) > len(instruction.prefixes) \
            else instruction.bytes[0]
        if first in IMPLAUSIBLE or instruction.bytes[:2] == b"\0\0" or instruction.bytes[0] == 0xF0:
            return False
        body = instruction.bytes[len(instruction.prefixes):]
        if body[:1] == b"\xFF" and len(body) > 1 and body[1] >> 6 == 3 and (body[1] >> 3) & 7 in (3, 5):
            return False
        for byte in range(address, address + instruction.length):
            for back in range(1, 8):
                other = starts.get(byte - back)
                if other is not None and byte - back + other.length > byte and byte - back != address:
                    return False
        if instruction.flow == "jump" and instruction.targets:
            cs, ip = instruction.targets[0]
            continue
        if instruction.flow in ("jump", "jump_indirect", "return", "return_far", "return_interrupt", "halt"):
            return True
        ip = instruction.next_ip
    return True


def analyze(source):
    """The analysis of the main program of the ROM set at 'source', run from every root, and the indirect sites
    symbols.txt gives targets for: (Analysis, {(cs, ip): targets}). The rules below each keep a target only where
    it reads as code next to what is known when they run; two found in the same round can still cut into each
    other, so a target that starts inside another instruction is dropped and the analysis run again without it."""
    rejected = set()
    while True:
        analysis, sites = analyze_once(source, rejected)
        instructions = analysis.instructions
        inside = {address for address in instructions
                  if any(address - back in instructions and address - back + instructions[address - back].length > address
                         for back in range(1, 7))}
        bad = {target for targets in sites.values() for target in targets
               if (target[0] * 16 + target[1]) & 0xFFFFF in inside} - rejected
        if not bad:
            return analysis, sites
        rejected |= bad


def analyze_once(source, rejected):
    TASK_VARIABLES.clear()
    SCRIPT_SEEN.clear()
    image = rom.build_program(rom.load_set(source))
    analysis = Analysis(image)

    roots = []
    reset = disassembler.decode(analysis.read, 0xFFFF, 0x0000)
    if reset.flow != "jump" or not reset.targets:
        raise SystemExit(f"the reset vector holds no far jump: {reset.text}")
    roots.append((0xFFFF, 0x0000))
    analysis.labels[0xFFFF0] = "reset_vector"
    roots.append(reset.targets[0])
    analysis.labels[(reset.targets[0][0] * 16 + reset.targets[0][1]) & 0xFFFFF] = "reset"
    vectors = defaultdict(list)
    for number in range(256):
        offset = image[number * 4] | image[number * 4 + 1] << 8
        segment = image[number * 4 + 2] | image[number * 4 + 3] << 8
        vectors[(segment, offset)].append(number)
    common = max(vectors, key=lambda key: len(vectors[key]))
    for (segment, offset), numbers in vectors.items():
        address = (segment * 16 + offset) & 0xFFFFF
        roots.append((segment, offset))
        analysis.handlers[address] = numbers if (segment, offset) != common else ["(all others)"]
        named = [VECTOR_NAMES[n] for n in numbers if n in VECTOR_NAMES]
        if (segment, offset) == common:
            analysis.labels[address] = "irq_unused"
        elif named:
            analysis.labels[address] = named[0]
        else:
            analysis.labels[address] = f"vector_{numbers[0]}"
    sites = {}
    for cs, ip, name in read_symbols(image, sites):
        roots.append((cs, ip))
        if name:
            analysis.labels[(cs * 16 + ip) & 0xFFFFF] = name
    analysis.run(roots)
    # the tasks' resume points, until no new code brings more; BR FAR [0] (FF 2E 00 00), a task that goes on at
    # once where its resume point is, has them all as the scheduler's call does
    while True:
        new = set()
        calls, resumes = script_targets(analysis)
        spawned, spawner_calls = spawner_targets(analysis)
        list_calls, list_far_calls = list_targets(analysis)
        stage_calls, staged = stage_targets(analysis)
        recorded, record_calls = record_tasks(analysis)
        table_variables(analysis)
        action_calls = action_targets(analysis)
        handed = {(cs, ip) for cs, ip in register_resumes(analysis) if plausible(analysis, cs, ip)}
        for site, targets in [(SCHEDULER, task_targets(analysis) | task_tables(analysis) | far_pointers(analysis) |
                               handed |
                               far_tables(analysis) | resumes | spawned | staged | recorded |
                               nested_far_tables(analysis)), *task_jumps(analysis).items(),
                              *masked_tables(analysis).items(), *variable_calls(analysis).items(),
                              *indexed_tables(analysis, sites).items(),
                              (SCRIPT_CALL, calls),
                              (SPAWNER_CALL, spawner_calls), (LIST_CALL, list_calls),
                              (LIST_FAR_CALL, list_far_calls), (STAGE_CALL, stage_calls), (RECORD_TASKS, record_calls),
                              (ACTION_CALL, action_calls),
                              *far_jump_tables(analysis).items()]:
            more = targets - sites.get(site, set()) - rejected
            sites.setdefault(site, set()).update(more)
            new |= more
        for (cs, ip), (table, count) in OP_TABLES.items():
            ops = {(cs, word_at(analysis, cs, table + 2 * index)) for index in range(count)}
            more = ops - sites.get((cs, ip), set())
            sites.setdefault((cs, ip), set()).update(more)
            new |= more
        for address, instruction in analysis.instructions.items():
            if instruction.bytes == b"\xFF\x2E\x00\x00":
                site = (instruction.cs, instruction.ip)
                sites.setdefault(site, set()).update(sites[SCHEDULER])
            elif instruction.bytes == b"\xFF\x26\x00\x00":
                # BR WORD [0]: the task goes on at its resume point now, in its own segment (4000:A252)
                site = (instruction.cs, instruction.ip)
                sites.setdefault(site, set()).update(target for target in sites[SCHEDULER]
                                                     if target[0] == instruction.cs)
        if not new:
            break
        analysis.run(sorted(new))
    # a far call through data (CALL FAR [mem], not the scheduler's) can reach any code that returns with RETF:
    # each takes every far call's target, direct (CALL FAR imm) or found above, so a list the rules above do not
    # read (the game has several interpreters of its own) still calls code the C has
    far_sites, pool = [], set()
    for address, instruction in analysis.instructions.items():
        raw = instruction.bytes[len(instruction.prefixes):] if instruction.prefixes else instruction.bytes
        while raw[:1] in (b"\x26", b"\x2E", b"\x36", b"\x3E"):
            raw = raw[1:]
        if raw[:1] == b"\x9A" and len(raw) == 5:
            pool.add((raw[3] | raw[4] << 8, raw[1] | raw[2] << 8))
        elif raw[:1] == b"\xFF" and len(raw) > 1 and (raw[1] >> 3) & 7 == 3 and raw[1] >> 6 != 3:
            if (instruction.cs, instruction.ip) != SCHEDULER:
                far_sites.append((instruction.cs, instruction.ip))
    for site in far_sites:
        pool |= sites.get(site, set())
    for site in far_sites:
        sites.setdefault(site, set()).update(pool)
    return analysis, sites


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("source", nargs="?", default=str(ROOT / "rom"))
    parser.add_argument("--listing", default=str(ROOT / "build" / "listing.txt"))
    parser.add_argument("--coverage", nargs="+", default=[],
                        help="m92ref's --coverage files: how much of what the game ran the analysis finds")
    args = parser.parse_args()
    analysis, sites = analyze(args.source)
    listing = Path(args.listing)
    listing.parent.mkdir(parents=True, exist_ok=True)
    listing.write_text(analysis.listing())
    size = sum(instruction.length for instruction in analysis.instructions.values())
    print(f"{len(analysis.instructions)} instructions ({size} bytes), {len(analysis.functions)} functions called, "
          f"{len(analysis.handlers)} interrupt handlers")
    by_segment = defaultdict(int)
    for instruction in analysis.instructions.values():
        by_segment[instruction.cs] += 1
    print("code segments: " + ", ".join(f"{cs:04X} ({count})" for cs, count in sorted(by_segment.items())))
    resolved = [i for i in analysis.indirect if (i.cs, i.ip) in sites]
    unresolved = [i for i in analysis.indirect if (i.cs, i.ip) not in sites]
    print(f"{len(analysis.indirect)} jumps and calls through a register or memory: {len(resolved)} with the "
          f"targets the reference saw (symbols.txt), {len(unresolved)} without (never taken in the traces):")
    for instruction in sorted(unresolved, key=lambda i: i.address)[:40]:
        print(f"  {instruction.cs:04X}:{instruction.ip:04X}  {instruction.text}")
    if len(unresolved) > 40:
        print(f"  ... and {len(unresolved) - 40} more")
    print(f"{len(analysis.bank_entries)} entries into the bank's window (0xA0000-0xBFFFF): "
          + ", ".join(f"{cs:04X}:{ip:04X}" for cs, ip in sorted(analysis.bank_entries)[:20]))
    print(f"{len(analysis.outside)} entries outside the ROM: "
          + ", ".join(f"{cs:04X}:{ip:04X}" for cs, ip in sorted(analysis.outside)[:20]))
    print(f"{len(analysis.overlaps)} bytes decoded as part of two instructions")
    if args.coverage:
        ran = set()
        for path in args.coverage:
            for line in Path(path).read_text().splitlines():
                match = re.match(r"\s*([0-9A-Fa-f]{4}):([0-9A-Fa-f]{4})", line)
                if match:
                    ran.add((int(match[1], 16), int(match[2], 16)))
        found = {(i.cs, i.ip) for i in analysis.instructions.values()}
        missing = sorted(ran - found)
        print(f"coverage: the game ran {len(ran)} instructions, the analysis finds {len(ran) - len(missing)} of them; "
              f"it finds {len(found - ran)} the traces never ran")
        if missing:
            print("  ran, not found: " + ", ".join(f"{cs:04X}:{ip:04X}" for cs, ip in missing[:20])
                  + (f" ... ({len(missing)})" if len(missing) > 20 else ""))
    print(f"listing: {listing}")


if __name__ == "__main__":
    main()
