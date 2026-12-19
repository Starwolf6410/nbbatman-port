"""
Name:        lift.py
Description: translates decoded V33 instructions into the decompiler's IR (tools/core/v60/ir.py): statements
             that do what MAME's V33 core does (reference/mame/nec), and where the instruction goes next

Registers: the eight general registers AW CW DW BW SP BP IX IY are the IR's registers 0-7 (16 bits; AL is the
low byte of AW, AH its high byte, as the Z80's lift has its pairs), and the segment registers DS1 PS SS DS0 are
8-11. The flags are every bit of the PSW the program can push: cy, p, ac, z, s, ov (the arithmetic), d (the
direction of the string instructions), i (interrupts enabled) and t (single step): an interrupt pushes the PSW
into RAM, so all of them are kept as MAME computes them, even those the program never tests. The PSW's other
bits are fixed on the V33 (bits 1 and 12-15 set, 3 and 5 clear: MAME's CompressFlags, its mode flag always 1).

Memory is read and written at the linear address (segment * 16 + offset) & 0xFFFFF, in the order MAME's core
reads and writes it; a word is its low byte first, at the address and the next (which is not wrapped in the
segment: MAME's read_word_unaligned). The ports are read by a temporary bound to helper:port_in and written by
the effect port_out (8 or 16 bits: a word at an odd port is two byte accesses on the bus, which the runtime does
as MAME's io_read_word and io_write_word do). Ports 0xFF00-0xFFFF are the V33's own registers, not the bus's
(MAME's v33_internal_port_map: the page table of its extended addressing, which this board never turns on);
only IN and OUT by DW can reach them, which this game never runs (its ports are all immediate).

Where an instruction goes is its Exit: on to the next instruction, a jump, a branch (taken when its condition
holds), a call (its target, then back to the next), a return (to the address popped), an interrupt (the CPU's
own: BRK n, BRKV, a divide error; the entry pushes the PSW, PS and the next IP and takes the vector's handler,
which returns to the next instruction), or a halt. A REP instruction is a loop of the instruction's statements:
its Repeat says while what it goes on, as MAME's do_rep* loops (CW counted down, and the flags for CMPBK and
CMPM). Each one runs whole here; MAME breaks a long one off where its time slice ends and goes on with it after
(the translation scaffold's timing, not the lift's).

The sound CPU, a V35, runs the same instructions (MAME's v25 core shares necinstr.hxx): lift() takes its Chip
(v35_chip()), which has its cycle counts (the macros' V30 column), its PSW (IBRK, F0, F1, MF and the register bank
besides), its prefetch (2 cycles a byte), its divide (MAME's quirk), Irem's opcode table, and FINT (0F 92), the
effect "fint" its interrupt controller takes. tools/v33/check_lift.py --chip v35 checks it against MAME's V35.

What MAME's V33 does that the program never asks for is refused (Unsupported): the BCD instructions but ADD4S
and CVTBD/CVTDB, the bit fields, the 8080 mode, I/O string instructions, the floating point escape, CHKIND and PREPARE (ENTER).
"""
from dataclasses import dataclass, field
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parents[1]
if str(TOOLS / "core") not in sys.path:
    sys.path.insert(0, str(TOOLS / "core"))
from v60 import ir  # noqa: E402

AW, CW, DW, BW, SP, BP, IX, IY, DS1, PS, SS, DS0 = range(12)
REGISTER_NAMES = ("aw", "cw", "dw", "bw", "sp", "bp", "ix", "iy", "ds1", "ps", "ss", "ds0")
WORD_CODES = (AW, CW, DW, BW, SP, BP, IX, IY)                     # ModRM's reg and r/m, words
BYTE_CODES = ((AW, 0), (CW, 0), (DW, 0), (BW, 0), (AW, 1), (CW, 1), (DW, 1), (BW, 1))  # AL CL DL BL AH CH DH BH
SEGMENT_CODES = (DS1, PS, SS, DS0)
SEGMENTS = {"ds1": DS1, "ps": PS, "ss": SS, "ds0": DS0}
FLAGS = ("cy", "p", "ac", "z", "s", "ov", "d", "i", "t")
PSW_BITS = {"cy": 0, "p": 2, "ac": 4, "z": 6, "s": 7, "t": 8, "i": 9, "d": 10, "ov": 11}
PSW_FIXED = 0xF002
PREFIXES = {0x26: "ds1", 0x2E: "ps", 0x36: "ss", 0x3E: "ds0", 0xF2: "repne", 0xF3: "rep", 0x64: "repnc",
            0x65: "repc", 0xF0: "buslock"}
DIVIDE_VECTOR, BRKV_VECTOR = 0, 4
# the opcodes after which MAME's queue is empty (CHANGE_PC, the conditional branches' EMPTY_PREfetch); FF's calls
# and jumps too
EMPTIES = set(range(0x70, 0x80)) | {0x9A, 0xC2, 0xC3, 0xCA, 0xCB, 0xCF, 0xE8, 0xE9, 0xEA}


@dataclass(frozen=True)
class Chip:
    """What differs between the CPUs MAME's NEC cores run here (both through necinstr.hxx): the V33 (the main
    CPU) and the V35 (the sound CPU, MAME's v25 core as V30_TYPE).

    column        which count of MAME's CLKS/CLKM/CLKW/CLKR macros: 0 the V30's (the V35 runs those), 1 the V33's
    flags         the PSW's bits the program can push and pop (MAME's CompressFlags and ExpandFlags)
    psw_fixed     the PSW's other bits: the V33's fixed ones; the V35's register bank (RB, bits 12-14: 7, as its
                  reset leaves it, which only BRKCS, RETRBI and TSKSW change, never this program)
    prefetch      the queue's cycles a byte (MAME's prefetch_cycles; 6 bytes on both)
    pushf         i_pushf's cycles: an interrupt's entry pushes the PSW with it
    decrypt       the V35's opcode table (Irem's): the prefixes and the opcode are fetched through it (fetchop),
                  the rest (ModRM, the immediates, 0F's second byte) as they are (fetch); None: no table
    divide_quirk  MAME's m_has_div_quirk and V30_TYPE: a divide sets CY and V when it succeeds, clears them and
                  keeps AW and DW when it overflows (the V33 keeps its flags and stores the quotient regardless)
    """
    name: str
    column: int
    flags: tuple
    psw_bits: dict
    psw_fixed: int
    prefetch: int
    pushf: int
    decrypt: tuple = None
    divide_quirk: bool = False


V33 = Chip("v33", 1, FLAGS, PSW_BITS, PSW_FIXED, 1, 3)


def v35_chip(decrypt):
    """The V35 with its opcode table ('decrypt': 256 entries, None for the bytes it does not know, which MAME
    runs as 0x90)."""
    bits = dict(PSW_BITS, ibrk=1, f0=3, f1=5, mf=15)
    return Chip("v35", 0, FLAGS + ("ibrk", "f0", "f1", "mf"), bits, 0x7000, 2, 8,
                tuple(0x90 if b is None else b for b in decrypt), True)


class Unsupported(Exception):
    """An instruction the lift does not translate."""


@dataclass
class Exit:
    """Where the instruction goes after its statements.

    kind       next, jump, branch, call, return, interrupt, halt
    condition  branch and interrupt: a 1-bit value, taken when 1 (None: always)
    ps, ip     the target's segment and offset (16-bit values; ps None: the instruction's own segment); the
               statements have set PS already where it changes, as MAME does before it goes on
    vector     interrupt: its number (an int)
    far        call: the call pushed PS too; return: it popped PS (RETF), or the PSW too (RETI: "interrupt")
    """
    kind: str = "next"
    condition: object = None
    ps: object = None
    ip: object = None
    vector: int = None
    far: str = None


@dataclass
class Repeat:
    """A REP prefix's loop: the statements run while CW is not 0 when the instruction starts (MAME's do_rep*:
    once at least then), each time CW counted down, and again while 'again' holds after them (a 1-bit value:
    CW not 0 and, for CMPBK and CMPM, the flag the prefix names; REPC and REPNC test CY for every one)."""
    again: object
    # MAME's cycles when the instruction starts (its segment prefixes', do_rep*'s CLK(2)) and when it goes on after
    # an interrupted time slice (cont_rep: do_rep*'s alone)
    entry: int = 2
    resumed: int = 2


@dataclass
class Lifted:
    instruction: object
    statements: list
    exit: Exit
    repeat: Repeat = None
    # MAME takes no interrupt between this instruction and the next (MOV and POP to a segment register: m_no_interrupt)
    holds_interrupts: bool = False
    # MAME empties its prefetch queue (CHANGE_PC, EMPTY_PREfetch): the jumps, calls and returns but BR SHORT and the
    # counted loops (an interrupt's entry empties it too, the runtime's)
    empties_queue: bool = False


# ---- small builders ----

def reg(index):
    return ir.Reg(index, 16)


def c(value, bits):
    return ir.const(value, bits)


def flag(name):
    return ir.Flag(name)


def lnot(value):
    return ir.op("xor", (value, c(1, 1)), 1)


def land(*values):
    result = values[0]
    for value in values[1:]:
        result = ir.op("and", (result, value), 1)
    return result


def lor(*values):
    result = values[0]
    for value in values[1:]:
        result = ir.op("or", (result, value), 1)
    return result


def eq(a, b):
    return ir.op("eq", (a, b), 1)


def ne(a, b):
    return ir.op("ne", (a, b), 1)


def add(a, b, bits=None):
    return ir.op("add", (a, b), bits or a.bits)


def sub(a, b, bits=None):
    return ir.op("sub", (a, b), bits or a.bits)


def shl(a, n):
    return ir.op("shl", (a, c(n, 8)), a.bits) if n else a


def shr(a, n):
    return ir.op("shr", (a, c(n, 8)), a.bits) if n else a


def band(a, b):
    return ir.op("and", (a, b), a.bits)


def bor(a, b):
    return ir.op("or", (a, b), a.bits)


def sign_bit(value):
    return ir.bit(value, value.bits - 1)


def linear(segment, offset):
    """(segment * 16 + offset) & 0xFFFFF, 32 bits: segment and offset are 16-bit values."""
    return band(add(shl(ir.zext(segment, 32), 4), ir.zext(offset, 32)), c(0xFFFFF, 32))


def select(condition, yes, no):
    return ir.op("select", (condition, yes, no), yes.bits)


def psw(chip=V33):
    """The PSW as PUSH PSW and the interrupts push it (MAME's CompressFlags)."""
    value = c(chip.psw_fixed, 16)
    for name, number in chip.psw_bits.items():
        value = bor(value, shl(ir.zext(flag(name), 16), number))
    return value


def psw_statements(value, names=None, chip=V33):
    """The flags 'names' (all the chip's) from the PSW 'value' (MAME's ExpandFlags)."""
    return [ir.SetFlag(name, ir.bit(value, chip.psw_bits[name])) for name in (names or chip.flags)]


# ---- the lift ----

@dataclass
class _Operand:
    """A ModRM's r/m: a register (code) or memory (its linear address, and the parts of it GetnextRMWord needs)."""
    register: int = None
    address: object = None
    base: object = None          # the segment's base, 32 bits
    offset: object = None        # the 16-bit offset (m_EO)


class Lifter:
    def __init__(self, instruction, prefix="t", chip=V33):
        self.instruction = instruction
        self.chip = chip
        self.statements = []
        self.prefix = prefix
        self.count = 0
        self.exit = Exit()
        self.repeat = None
        self.holds = False
        raw = instruction.bytes
        if chip.decrypt is not None:
            # (the prefixes and the opcode as the V35 runs them: fetchop's bytes go through its table)
            raw = bytearray(raw)
            for n, byte in enumerate(raw):
                raw[n] = chip.decrypt[byte]
                if raw[n] not in PREFIXES:
                    break
            raw = bytes(raw)
        position = 0
        self.override = None
        self.rep = None
        while position < len(raw) and raw[position] in PREFIXES:
            name = PREFIXES[raw[position]]
            if name in SEGMENTS:
                self.override = name
            elif name == "buslock":
                raise Unsupported("buslock")
            else:
                self.rep = name
            position += 1
        self.raw = raw
        self.position = position
        self.next_ip = instruction.next_ip
        self.segment_prefixes = sum(1 for b in raw[:position] if PREFIXES[b] in SEGMENTS)
        self.modrm_byte = None
        self.operand = None
        self.shift = None           # (operation, count: an int or the CL temporary, count_one)
        self.add4s_count = None
        self.bcd_string = None

    # ---- emitting ----

    def emit(self, statement):
        self.statements.append(statement)

    def temp(self, value, hint="value"):
        if isinstance(value, (ir.Const, ir.Temp)):
            return value
        self.count += 1
        temp = ir.Temp(f"{self.prefix}{self.count}_{hint}", value.bits)
        self.emit(ir.SetTemp(temp, value))
        return temp

    def load(self, address, bits, hint="value"):
        self.count += 1
        temp = ir.Temp(f"{self.prefix}{self.count}_{hint}", bits)
        self.emit(ir.SetTemp(temp, ir.Load(address, bits)))
        return temp

    def store(self, address, value):
        self.emit(ir.Store(address, value, value.bits))

    def set_flag(self, name, value):
        self.emit(ir.SetFlag(name, value))

    # ---- bytes of the instruction ----

    def byte(self):
        value = self.raw[self.position]
        self.position += 1
        return value

    def word(self):
        return self.byte() | self.byte() << 8

    # ---- registers ----

    def read16(self, code):
        return reg(WORD_CODES[code])

    def write16(self, code, value):
        self.emit(ir.SetReg(WORD_CODES[code], value))

    def read8(self, code):
        index, part = BYTE_CODES[code]
        return ir.trunc(shr(reg(index), 8 * part), 8)

    def write8(self, code, value):
        index, part = BYTE_CODES[code]
        wide = ir.zext(value, 16)
        if part == 0:
            self.emit(ir.SetReg(index, bor(band(reg(index), c(0xFF00, 16)), wide)))
        else:
            self.emit(ir.SetReg(index, bor(band(reg(index), c(0x00FF, 16)), shl(wide, 8))))

    def read_reg(self, code, bits):
        return self.read16(code) if bits == 16 else self.read8(code)

    def write_reg(self, code, value):
        (self.write16 if value.bits == 16 else self.write8)(code, value)

    # ---- memory ----

    def segment_base(self, default):
        """DefaultBase: an override replaces DS0 and SS, never DS1 (the string instructions' destination)."""
        segment = SEGMENTS[self.override] if self.override and default in (DS0, SS) else default
        return shl(ir.zext(reg(segment), 32), 4)

    def address(self, default, offset):
        return band(add(self.segment_base(default), ir.zext(offset, 32)), c(0xFFFFF, 32))

    def modrm(self, modrm):
        """The r/m of a ModRM byte (its displacement read from the instruction)."""
        self.modrm_byte = modrm
        mod, rm = modrm >> 6, modrm & 7
        if mod == 3:
            self.operand = _Operand(register=rm)
            return self.operand
        bases = ((BW, IX), (BW, IY), (BP, IX), (BP, IY), (IX,), (IY,), (BP,), (BW,))[rm]
        if mod == 0 and rm == 6:
            bases = ()
        displacement = None
        if mod == 1:
            value = self.byte()
            displacement = c((value ^ 0x80) - 0x80, 16)
        elif mod == 2 or (mod == 0 and rm == 6):
            displacement = c(self.word(), 16)
        parts = [reg(b) for b in bases] + ([displacement] if displacement is not None else [])
        offset = parts[0]
        for part in parts[1:]:
            offset = add(offset, part)
        # MAME computes the offset once (m_EO): what the instruction writes to its registers afterwards does not
        # move it (LDS IX,[IX]; XCH BW,[BW])
        offset = self.temp(offset, "offset")
        default = SS if BP in bases else DS0
        base = self.segment_base(default)
        address = band(add(base, ir.zext(offset, 32)), c(0xFFFFF, 32))
        self.operand = _Operand(address=address, base=base, offset=offset)
        return self.operand

    def get_rm(self, operand, bits, hint="value"):
        if operand.register is not None:
            return self.read_reg(operand.register, bits)
        return self.load(operand.address, bits, hint)

    def put_rm(self, operand, value):
        if operand.register is not None:
            self.write_reg(operand.register, value)
        else:
            self.store(operand.address, value)

    def next_word(self, operand, hint="segment"):
        """GetnextRMWord: the word after the operand's, its offset wrapped in the segment."""
        offset = add(operand.offset, c(2, 16))
        return self.load(band(add(operand.base, ir.zext(offset, 32)), c(0xFFFFF, 32)), 16, hint)

    # ---- the stack ----

    def push(self, value):
        """MAME's PUSH: SP down by 2 first (a value that reads SP reads it so), then the word at SS:SP."""
        self.emit(ir.SetReg(SP, sub(reg(SP), c(2, 16))))
        self.store(linear(reg(SS), reg(SP)), value)

    def pop(self, hint="popped"):
        self.emit(ir.SetReg(SP, add(reg(SP), c(2, 16))))
        return self.load(linear(reg(SS), sub(reg(SP), c(2, 16))), 16, hint)

    # ---- flags ----

    def szp(self, result):
        """SetSZPF: sign, zero and parity of the result at its width (parity of its low byte)."""
        self.set_flag("s", sign_bit(result))
        self.set_flag("z", eq(result, c(0, result.bits)))
        self.set_flag("p", ir.op("parity", (ir.trunc(result, 8),), 1))

    def arithmetic(self, name, dst, src):
        """MAME's ADDB/W, ADDCB/W (adc), SUBB/W (sub, cmp), SUBCB/W (sbb), ORB, ANDB, XORB: the result (not
        stored) with the flags set. The flags read the operands as they were, so they are set before the
        caller writes the result anywhere, CY last (ADC and SBB read it)."""
        bits = dst.bits
        if name in ("and", "or", "xor"):
            result = self.temp(ir.op(name, (dst, src), bits), "result")
            for f in ("cy", "ov", "ac"):
                self.set_flag(f, c(0, 1))
            self.szp(result)
            return result
        carry = flag("cy") if name in ("adc", "sbb") else c(0, 1)
        if name in ("add", "adc"):
            whole = add(dst, src)
            if name == "adc":
                whole = add(whole, ir.zext(carry, bits))
            result = self.temp(whole, "sum")
            ov, cy = ir.op("overflow_add", (dst, src, carry), 1), ir.op("carry_add", (dst, src, carry), 1)
        else:
            whole = sub(dst, src)
            if name == "sbb":
                whole = sub(whole, ir.zext(carry, bits))
            result = self.temp(whole, "difference")
            ov, cy = ir.op("overflow_sub", (dst, src, carry), 1), ir.op("carry_sub", (dst, src, carry), 1)
        self.set_flag("ov", ov)
        self.set_flag("ac", ir.bit(ir.op("xor", (ir.op("xor", (dst, src), bits), result), bits), 4))
        self.szp(result)
        self.set_flag("cy", cy)
        return result

    def increment(self, value, step):
        """IncWordReg, DecByteReg...: CY kept."""
        bits = value.bits
        value = self.temp(value, "old")
        result = self.temp(add(value, c(1, bits)) if step > 0 else sub(value, c(1, bits)), "result")
        edge = (0x7F if step > 0 else 0x80) if bits == 8 else (0x7FFF if step > 0 else 0x8000)
        self.set_flag("ov", eq(value, c(edge, bits)))
        self.set_flag("ac", ir.bit(ir.op("xor", (result, value), bits), 4))
        self.szp(result)
        return result

    # ---- control ----

    def near(self, offset):
        return c(offset & 0xFFFF, 16)

    def relative(self, displacement):
        return self.near(self.next_ip + displacement)

    def branch(self, condition, target):
        self.exit = Exit("branch", condition=condition, ip=self.near(target))

    def interrupt(self, vector, condition=None):
        self.exit = Exit("interrupt", condition=condition, vector=vector, ip=self.near(self.next_ip))

    # ---- instructions ----

    def lift(self):
        # (a segment prefix's CLK(2) is charged before the instruction runs, as MAME's i_ds1 and the others do: what
        # the instruction writes, it writes at that time; a REP instruction's are in its entry)
        if self.rep is None and self.segment_prefixes:
            self.emit(ir.Effect("clk", (c(2 * self.segment_prefixes, 16),)))
        op = self.byte()
        self.first = op
        handler = getattr(self, f"op_{op:02x}", None)
        if op < 0x40 and (op & 7) < 6:
            self.alu_group(op)
        elif handler is not None:
            handler()
        elif 0x40 <= op < 0x60:
            code = op & 7
            if op < 0x48:
                self.write16(code, self.increment(self.read16(code), 1))
            elif op < 0x50:
                self.write16(code, self.increment(self.read16(code), -1))
            elif op < 0x58:
                self.push(self.read16(code))
            else:
                self.write16(code, self.pop())
        elif 0x70 <= op < 0x80:
            self.conditional(op)
        elif 0x91 <= op < 0x98:
            code = op & 7
            other = self.temp(self.read16(code), "other")
            self.write16(code, reg(AW))
            self.write16(0, other)
        elif 0xB0 <= op < 0xB8:
            self.write8(op & 7, c(self.byte(), 8))
        elif 0xB8 <= op < 0xC0:
            self.write16(op & 7, c(self.word(), 16))
        else:
            raise Unsupported(f"opcode {op:02X}")
        # a REP prefix before anything but a string instruction: MAME runs the instruction once (do_rep*'s default)
        self.op = op
        cycles = self.cycles(op)
        if cycles is not None:
            effect = ir.Effect("clk", (cycles if not isinstance(cycles, int) else c(cycles, 16),))
            stores = [n for n, statement in enumerate(self.statements) if isinstance(statement, ir.Store)]
            if stores and self.clk_before_writeback(op):
                # (MAME's handler charges its CLK before it writes the result back: the write's time is after it)
                self.statements.insert(stores[-1], effect)
            else:
                self.emit(effect)
        empties = op in EMPTIES or (op == 0xFF and (self.modrm_byte >> 3) & 7 in (2, 3, 4, 5))
        return Lifted(self.instruction, self.statements, self.exit, self.repeat, self.holds, empties)

    def clk_before_writeback(self, op):
        """The handlers that charge their cycles before they write the operand back: the immediate groups (80-83),
        the shifts and rotates (C0, C1, D0-D3: shift_rotate's own CLKs too) and the bit operations that write
        (0F 12-17, 1A-1F). The others write first."""
        if op in (0x80, 0x81, 0x82, 0x83, 0xC0, 0xC1, 0xD0, 0xD1, 0xD2, 0xD3):
            return True
        if op == 0x0F and self.add4s_count is None:
            sub_op = self.raw[self.position_0f]
            return 0x12 <= sub_op <= 0x17 or 0x1A <= sub_op <= 0x1F
        return False

    ALU = ("add", "or", "adc", "sbb", "and", "sub", "xor", "cmp")

    def alu_group(self, op):
        name, form = self.ALU[op >> 3], op & 7
        operation = "sub" if name == "cmp" else name
        bits = 8 if form in (0, 2, 4) else 16
        if form in (4, 5):
            dst = reg(AW) if bits == 16 else self.read8(0)
            src = c(self.byte() if bits == 8 else self.word(), bits)
            result = self.arithmetic(operation, dst, src)
            if name != "cmp":
                self.write_reg(0, result)
            return
        modrm = self.byte()
        operand = self.modrm(modrm)
        register = (modrm >> 3) & 7
        if form in (0, 1):      # DEF_br8: src = the register, dst = the r/m, back into the r/m
            src = self.read_reg(register, bits)
            dst = self.get_rm(operand, bits, "dst")
            result = self.arithmetic(operation, dst, src)
            if name != "cmp":
                self.put_rm(operand, result)
        else:                   # DEF_r8b: dst = the register, src = the r/m, into the register
            dst = self.read_reg(register, bits)
            src = self.get_rm(operand, bits, "src")
            result = self.arithmetic(operation, dst, src)
            if name != "cmp":
                self.write_reg(register, result)

    def conditional(self, op):
        cy, z, s, ov, p = (flag(n) for n in ("cy", "z", "s", "ov", "p"))
        conditions = {0: ov, 2: cy, 4: z, 6: lor(cy, z), 8: s, 0xA: p, 0xC: ne(s, ov), 0xE: lor(z, ne(s, ov))}
        base = conditions[op & 0xE]
        condition = lnot(base) if op & 1 else base
        displacement = self.byte()
        self.branch(condition, self.next_ip + ((displacement ^ 0x80) - 0x80))

    # segment pushes and pops
    def push_segment(self, segment):
        self.push(reg(segment))

    def pop_segment(self, segment):
        self.emit(ir.SetReg(segment, self.pop()))

    def op_06(self): self.push_segment(DS1)
    def op_07(self): self.pop_segment(DS1)
    def op_0e(self): self.push_segment(PS)
    def op_16(self): self.push_segment(SS)

    def op_17(self):
        self.pop_segment(SS)
        self.holds = True

    def op_1e(self): self.push_segment(DS0)
    def op_1f(self): self.pop_segment(DS0)

    def op_0f(self):
        self.position_0f = self.position
        sub_op = self.byte()
        if sub_op == 0x92 and self.chip.name == "v35":
            # FINT: the V35's interrupt controller ends the interrupt it serves (the runtime's: its ISPR), and
            # takes none before the next instruction
            self.emit(ir.Effect("fint", ()))
            self.holds = True
            return
        if sub_op in self.BCD_STRINGS:
            self.add4s(self.BCD_STRINGS[sub_op])
            return
        if not 0x10 <= sub_op <= 0x1F:
            raise Unsupported(f"0F {sub_op:02X}")
        bits = 16 if sub_op & 1 else 8
        modrm = self.byte()
        operand = self.modrm(modrm)
        value = self.get_rm(operand, bits, "bits")
        if sub_op < 0x18:
            number = band(ir.zext(self.read8(1), bits), c(bits - 1, bits))
        else:
            number = c(self.byte() & (bits - 1), bits)
        mask = ir.op("shl", (c(1, bits), number), bits)
        kind = (sub_op >> 1) & 3
        if kind == 0:           # TEST1: Z when the bit is clear, CY and V cleared
            self.set_flag("z", eq(band(value, mask), c(0, bits)))
            self.set_flag("cy", c(0, 1))
            self.set_flag("ov", c(0, 1))
            return
        if kind == 1:
            result = band(value, ir.op("not", (mask,), bits))
        elif kind == 2:
            result = bor(value, mask)
        else:
            result = ir.op("xor", (value, mask), bits)
        self.put_rm(operand, result)

    # the packed-BCD string operations: 0F 20 ADD4S, 0F 22 SUB4S, 0F 26 CMP4S
    BCD_STRINGS = {0x20: "add4s", 0x22: "sub4s", 0x26: "cmp4s"}

    def add4s(self, name="add4s"):
        """ADD4S, SUB4S and CMP4S (MAME's macros, the V33's: no V30 quirks): (CL + 1) / 2 bytes of packed BCD at
        DS0:IX added to (subtracted from, compared with) those at DS1:IY, the lowest first, the offsets counted on
        past 0xFFFF unwrapped; the result written at DS1:IY but for CMP4S; Z set when every byte of the result is
        0, CY the last carry (borrow). The helper reads and writes memory (bound to a temporary where it stands,
        as the ports' reads are): its value is Z (bit 0) and CY (bit 1)."""
        count = self.temp(ir.trunc(ir.op("udiv", (add(ir.zext(self.read8(1), 16), c(1, 16)), c(2, 16)), 16), 8), "bytes")
        self.add4s_count = count
        self.bcd_string = name
        result = self.temp(ir.op(f"helper:{name}", (count, self.segment_base(DS0), ir.zext(reg(IX), 32),
                                                    shl(ir.zext(reg(DS1), 32), 4), ir.zext(reg(IY), 32)), 8), "bcd")
        self.set_flag("z", ir.bit(result, 0))
        self.set_flag("cy", ir.bit(result, 1))

    def op_60(self):
        old = self.temp(reg(SP), "sp")
        for value in (reg(AW), reg(CW), reg(DW), reg(BW), old, reg(BP), reg(IX), reg(IY)):
            self.push(value)

    def op_61(self):
        for index in (IY, IX, BP, None, BW, DW, CW, AW):
            value = self.pop()
            if index is not None:
                self.emit(ir.SetReg(index, value))

    def op_68(self): self.push(c(self.word(), 16))

    def op_6a(self):
        value = self.byte()
        self.push(c((value ^ 0x80) - 0x80, 16))

    def multiply_immediate(self, immediate_bytes):
        modrm = self.byte()
        operand = self.modrm(modrm)
        src = self.get_rm(operand, 16, "factor")
        if immediate_bytes == 2:
            factor = self.word()
        else:
            value = self.byte()
            factor = ((value ^ 0x80) - 0x80) & 0xFFFF
        product = self.temp(ir.op("mul", (ir.sext(src, 32), ir.sext(c(factor, 16), 32)), 32), "product")
        self.signed_overflow(product, 16)
        self.write16((modrm >> 3) & 7, ir.trunc(product, 16))

    def signed_overflow(self, product, bits):
        """CY and V: the signed product does not fit in its low half."""
        fits = eq(product, ir.sext(ir.trunc(product, bits), product.bits))
        self.set_flag("cy", lnot(fits))
        self.set_flag("ov", lnot(fits))

    def op_69(self): self.multiply_immediate(2)
    def op_6b(self): self.multiply_immediate(1)

    def immediate_group(self, op):
        bits = 8 if op in (0x80, 0x82) else 16
        modrm = self.byte()
        operand = self.modrm(modrm)
        dst = self.get_rm(operand, bits, "dst")
        if op == 0x81:
            src = self.word()
        else:
            src = self.byte()
            if op == 0x83:
                src = ((src ^ 0x80) - 0x80) & 0xFFFF
        name = self.ALU[(modrm >> 3) & 7]
        result = self.arithmetic("sub" if name == "cmp" else name, dst, c(src, bits))
        if name != "cmp":
            self.put_rm(operand, result)

    def op_80(self): self.immediate_group(0x80)
    def op_81(self): self.immediate_group(0x81)
    def op_82(self): self.immediate_group(0x82)
    def op_83(self): self.immediate_group(0x83)

    def test_rm(self, bits):
        modrm = self.byte()
        operand = self.modrm(modrm)
        src = self.read_reg((modrm >> 3) & 7, bits)
        dst = self.get_rm(operand, bits, "dst")
        self.arithmetic("and", dst, src)

    def op_84(self): self.test_rm(8)
    def op_85(self): self.test_rm(16)

    def exchange(self, bits):
        modrm = self.byte()
        operand = self.modrm(modrm)
        register = (modrm >> 3) & 7
        src = self.temp(self.read_reg(register, bits), "register")
        dst = self.temp(self.get_rm(operand, bits, "dst"), "other")
        self.write_reg(register, dst)
        self.put_rm(operand, src)

    def op_86(self): self.exchange(8)
    def op_87(self): self.exchange(16)

    def move(self, bits, to_rm):
        modrm = self.byte()
        operand = self.modrm(modrm)
        register = (modrm >> 3) & 7
        if to_rm:
            self.put_rm(operand, self.read_reg(register, bits))
        else:
            self.write_reg(register, self.get_rm(operand, bits))

    def op_88(self): self.move(8, True)
    def op_89(self): self.move(16, True)
    def op_8a(self): self.move(8, False)
    def op_8b(self): self.move(16, False)

    def op_8c(self):
        modrm = self.byte()
        operand = self.modrm(modrm)
        code = (modrm >> 3) & 7
        if code > 3:
            raise Unsupported("MOV from segment register 4-7")
        self.put_rm(operand, reg(SEGMENT_CODES[code]))

    def op_8d(self):
        modrm = self.byte()
        if modrm >= 0xC0:
            raise Unsupported("LDEA of a register")
        operand = self.modrm(modrm)
        self.write16((modrm >> 3) & 7, operand.offset)

    def op_8e(self):
        modrm = self.byte()
        operand = self.modrm(modrm)
        code = (modrm >> 3) & 7
        value = self.get_rm(operand, 16, "segment")
        if code > 3:
            raise Unsupported("MOV to segment register 4-7")
        self.emit(ir.SetReg(SEGMENT_CODES[code], value))
        self.holds = True

    def op_8f(self):
        modrm = self.byte()
        value = self.pop()
        operand = self.modrm(modrm)
        self.put_rm(operand, value)

    def op_90(self):
        pass

    def op_98(self):
        self.write8(4, select(sign_bit(self.read8(0)), c(0xFF, 8), c(0, 8)))

    def op_99(self):
        self.write16(2, select(sign_bit(reg(AW)), c(0xFFFF, 16), c(0, 16)))

    def op_9a(self):
        ip, ps = self.word(), self.word()
        self.push(reg(PS))
        self.push(self.near(self.next_ip))
        self.emit(ir.SetReg(PS, c(ps, 16)))
        self.exit = Exit("call", ps=c(ps, 16), ip=c(ip, 16), far="ps")

    def op_9c(self):
        self.push(psw(self.chip))

    def op_9d(self):
        value = self.pop("psw")
        for statement in psw_statements(value, chip=self.chip):
            self.emit(statement)

    def op_9e(self):
        for statement in psw_statements(self.read8(4), ("cy", "p", "ac", "z", "s"), self.chip):
            self.emit(statement)
        # (the V35's ExpandFlags reads IBRK, F0 and F1 too, from AH & 0xD5: cleared)
        for name in ("ibrk", "f0", "f1"):
            if name in self.chip.psw_bits:
                self.set_flag(name, c(0, 1))

    def op_9f(self):
        self.write8(4, ir.trunc(psw(self.chip), 8))

    def op_a0(self): self.write8(0, self.load(self.address(DS0, c(self.word(), 16)), 8))
    def op_a1(self): self.write16(0, self.load(self.address(DS0, c(self.word(), 16)), 16))
    def op_a2(self): self.store(self.address(DS0, c(self.word(), 16)), self.read8(0))
    def op_a3(self): self.store(self.address(DS0, c(self.word(), 16)), reg(AW))

    def op_a8(self): self.arithmetic("and", self.read8(0), c(self.byte(), 8))
    def op_a9(self): self.arithmetic("and", reg(AW), c(self.word(), 16))

    # ---- string instructions ----

    def step(self, index, bits):
        """IX or IY on by the element's size, back when the direction flag is set."""
        size = bits // 8
        delta = select(flag("d"), c(-size & 0xFFFF, 16), c(size, 16))
        self.emit(ir.SetReg(index, add(reg(index), delta)))

    def string(self, op):
        bits = 8 if op % 2 == 0 else 16
        kind = op & 0xFE
        if kind == 0xA4:        # MOVBK
            value = self.load(self.address(DS0, reg(IX)), bits, "moved")
            self.store(self.address_ds1(), value)
            self.step(IY, bits)
            self.step(IX, bits)
        elif kind == 0xA6:      # CMPBK: [DS1:IY] read first, then [DS0:IX] - it
            src = self.load(self.address_ds1(), bits, "src")
            dst = self.load(self.address(DS0, reg(IX)), bits, "dst")
            self.arithmetic("sub", dst, src)
            self.step(IY, bits)
            self.step(IX, bits)
        elif kind == 0xAA:      # STM
            self.store(self.address_ds1(), self.read_reg(0, bits))
            self.step(IY, bits)
        elif kind == 0xAC:      # LDM
            self.write_reg(0, self.load(self.address(DS0, reg(IX)), bits, "loaded"))
            self.step(IX, bits)
        else:                   # CMPM: AW - [DS1:IY]
            src = self.load(self.address_ds1(), bits, "src")
            self.arithmetic("sub", self.read_reg(0, bits), src)
            self.step(IY, bits)
        if self.rep is not None:
            self.emit(ir.SetReg(CW, sub(reg(CW), c(1, 16))))
            more = ne(reg(CW), c(0, 16))
            if self.rep == "repc":
                more = land(more, flag("cy"))
            elif self.rep == "repnc":
                more = land(more, lnot(flag("cy")))
            elif kind in (0xA6, 0xAE):
                more = land(more, flag("z") if self.rep == "rep" else lnot(flag("z")))
            self.repeat = Repeat(again=more, entry=2 + 2 * self.segment_prefixes)

    def address_ds1(self):
        return linear(reg(DS1), reg(IY))

    def op_a4(self): self.string(0xA4)
    def op_a5(self): self.string(0xA5)
    def op_a6(self): self.string(0xA6)
    def op_a7(self): self.string(0xA7)
    def op_aa(self): self.string(0xAA)
    def op_ab(self): self.string(0xAB)
    def op_ac(self): self.string(0xAC)
    def op_ad(self): self.string(0xAD)
    def op_ae(self): self.string(0xAE)
    def op_af(self): self.string(0xAF)

    # ---- shifts and rotates ----

    SHIFTS = ("rol", "ror", "rolc", "rorc", "shl", "shr", None, "shra")

    def shift_group(self, op):
        bits = 8 if op in (0xC0, 0xD0, 0xD2) else 16
        modrm = self.byte()
        operand = self.modrm(modrm)
        value = self.get_rm(operand, bits, "shifted")
        operation = self.SHIFTS[(modrm >> 3) & 7]
        if op in (0xC0, 0xC1):
            count = self.byte()
        elif op in (0xD0, 0xD1):
            count = 1
        else:
            count = None
        if operation is None:   # V33: an undefined shift does nothing (MAME logs it)
            return
        if count == 0:
            return
        self.shift = (operation, count, op in (0xD0, 0xD1))
        if count is None:
            self.variable_shift(operand, value, operation, bits)
        else:
            self.constant_shift(operand, value, operation, bits, count, op in (0xD0, 0xD1))

    def constant_shift(self, operand, value, operation, bits, count, count_one):
        """shift_rotate with a count known: the loop's result at once."""
        value = self.temp(value, "before")
        if operation in ("shl", "shr", "shra"):
            if operation == "shl":
                result = shl(value, count) if count < bits else c(0, bits)
                carry = ir.bit(value, bits - count) if count <= bits else c(0, 1)
            elif operation == "shr":
                result = shr(value, count) if count < bits else c(0, bits)
                carry = ir.bit(value, count - 1) if count <= bits else c(0, 1)
            else:
                result = ir.op("sar", (value, c(min(count, bits - 1), 8)), bits)
                carry = ir.bit(value, min(count, bits) - 1)
            result = self.temp(result, "result")
            self.set_flag("cy", carry)
            if count_one:
                self.set_flag("ov", c(0, 1) if operation == "shra" else sign_bit(ir.op("xor", (value, result), bits)))
            self.szp(result)
        elif operation in ("rol", "ror"):
            turn = count % bits
            if operation == "ror":
                turn = (bits - turn) % bits
            result = bor(shl(value, turn), shr(value, bits - turn)) if turn else value
            result = self.temp(result, "result")
            self.set_flag("cy", ir.bit(result, 0) if operation == "rol" else sign_bit(result))
            if count_one:
                self.set_flag("ov", sign_bit(ir.op("xor", (value, result), bits)))
        else:                   # through CY: a rotation of bits + 1
            width = bits + 1
            whole = bor(shl(ir.zext(flag("cy"), 32), bits), ir.zext(value, 32))
            turn = count % width
            if operation == "rorc":
                turn = (width - turn) % width
            if turn:
                whole = band(bor(shl(whole, turn), shr(whole, width - turn)), c((1 << width) - 1, 32))
            whole = self.temp(whole, "rotated")
            result = self.temp(ir.trunc(whole, bits), "result")
            if count_one:
                self.set_flag("ov", sign_bit(ir.op("xor", (value, result), bits)))
            self.set_flag("cy", ir.bit(whole, bits))
        self.put_rm(operand, result)

    def variable_shift(self, operand, value, operation, bits):
        """By CL (MAME: no shift at all when it is 0, else the loop of shift_rotate, up to 255 steps): the
        helper's result is the value (low 'bits') with CY above it, as the loop leaves them."""
        count = self.temp(self.read8(1), "count")
        self.shift = (operation, count, False)
        value = self.temp(value, "before")
        packed = self.temp(ir.op(f"helper:{operation}{bits}", (value, count, flag("cy")), 32), "shifted")
        result = self.temp(ir.trunc(packed, bits), "result")
        none = eq(count, c(0, 8))
        if operation in ("shl", "shr", "shra"):
            self.set_flag("s", select(none, flag("s"), sign_bit(result)))
            self.set_flag("z", select(none, flag("z"), eq(result, c(0, bits))))
            self.set_flag("p", select(none, flag("p"), ir.op("parity", (ir.trunc(result, 8),), 1)))
        self.set_flag("cy", ir.bit(packed, bits))
        self.put_rm(operand, result)

    def op_c0(self): self.shift_group(0xC0)
    def op_c1(self): self.shift_group(0xC1)
    def op_d0(self): self.shift_group(0xD0)
    def op_d1(self): self.shift_group(0xD1)
    def op_d2(self): self.shift_group(0xD2)
    def op_d3(self): self.shift_group(0xD3)

    # ---- returns, far pointers ----

    def op_c2(self):
        extra = self.word()
        ip = self.pop("return_ip")
        self.emit(ir.SetReg(SP, add(reg(SP), c(extra, 16))))
        self.exit = Exit("return", ip=ip)

    def op_c3(self):
        self.exit = Exit("return", ip=self.pop("return_ip"))

    def load_pointer(self, segment):
        modrm = self.byte()
        if modrm >= 0xC0:
            raise Unsupported("LDS/LES of a register")
        operand = self.modrm(modrm)
        offset = self.get_rm(operand, 16, "offset")
        self.write16((modrm >> 3) & 7, offset)
        self.emit(ir.SetReg(segment, self.next_word(operand)))

    def op_c4(self): self.load_pointer(DS1)
    def op_c5(self): self.load_pointer(DS0)

    def op_c6(self):
        modrm = self.byte()
        operand = self.modrm(modrm)
        self.put_rm(operand, c(self.byte(), 8))

    def op_c7(self):
        modrm = self.byte()
        operand = self.modrm(modrm)
        self.put_rm(operand, c(self.word(), 16))

    def op_c9(self):
        self.emit(ir.SetReg(SP, reg(BP)))
        self.emit(ir.SetReg(BP, self.pop()))

    def far_return(self, extra):
        ip = self.pop("return_ip")
        ps = self.pop("return_ps")
        if extra:
            self.emit(ir.SetReg(SP, add(reg(SP), c(extra, 16))))
        self.emit(ir.SetReg(PS, ps))
        self.exit = Exit("return", ps=ps, ip=ip, far="ps")

    def op_ca(self): self.far_return(self.word())
    def op_cb(self): self.far_return(0)

    def op_cc(self): self.interrupt(3)
    def op_cd(self): self.interrupt(self.byte())
    def op_ce(self): self.interrupt(BRKV_VECTOR, flag("ov"))

    def op_cf(self):
        ip = self.pop("return_ip")
        ps = self.pop("return_ps")
        self.emit(ir.SetReg(PS, ps))
        value = self.pop("psw")
        for statement in psw_statements(value, chip=self.chip):
            self.emit(statement)
        self.exit = Exit("return", ps=ps, ip=ip, far="interrupt")

    def op_d4(self):
        """CVTBD (AAM): the V33 divides by 10 whatever the immediate; S, Z of the word, P of AL."""
        self.byte()
        al = self.temp(self.read8(0), "al")
        quotient = ir.op("udiv", (al, c(10, 8)), 8)
        remainder = ir.op("urem", (al, c(10, 8)), 8)
        self.write16(0, bor(shl(ir.zext(quotient, 16), 8), ir.zext(remainder, 16)))
        self.szp(reg(AW))

    def op_d5(self):
        """CVTDB (AAD): AL + AH * 10, AH cleared; S, Z, P of AL."""
        self.byte()
        al = self.temp(add(self.read8(0), ir.op("mul", (self.read8(4), c(10, 8)), 8)), "al")
        self.write16(0, ir.zext(al, 16))
        self.szp(al)

    def op_d6(self):
        self.write8(0, select(flag("cy"), c(0xFF, 8), c(0, 8)))

    def op_d7(self):
        offset = add(reg(BW), ir.zext(self.read8(0), 16))
        self.write8(0, self.load(self.address(DS0, offset), 8, "translated"))

    # ---- loops, ports, jumps ----

    def counted(self, op):
        displacement = self.byte()
        target = self.next_ip + ((displacement ^ 0x80) - 0x80)
        if op == 0xE3:
            self.branch(eq(reg(CW), c(0, 16)), target)
            return
        self.emit(ir.SetReg(CW, sub(reg(CW), c(1, 16))))
        more = ne(reg(CW), c(0, 16))
        if op == 0xE0:
            more = land(lnot(flag("z")), more)
        elif op == 0xE1:
            more = land(flag("z"), more)
        self.branch(more, target)

    def op_e0(self): self.counted(0xE0)
    def op_e1(self): self.counted(0xE1)
    def op_e2(self): self.counted(0xE2)
    def op_e3(self): self.counted(0xE3)

    def port_in(self, port, bits):
        value = self.temp(ir.op("helper:port_in", (port,), bits), "port")
        self.write_reg(0, value)

    def port_out(self, port, bits):
        self.emit(ir.Effect("port_out", (port, self.read_reg(0, bits))))

    def op_e4(self): self.port_in(c(self.byte(), 16), 8)
    def op_e5(self): self.port_in(c(self.byte(), 16), 16)
    def op_e6(self): self.port_out(c(self.byte(), 16), 8)
    def op_e7(self): self.port_out(c(self.byte(), 16), 16)
    def op_ec(self): self.port_in(reg(DW), 8)
    def op_ed(self): self.port_in(reg(DW), 16)
    def op_ee(self): self.port_out(reg(DW), 8)
    def op_ef(self): self.port_out(reg(DW), 16)

    def op_e8(self):
        displacement = self.word()
        self.push(self.near(self.next_ip))
        self.exit = Exit("call", ip=self.relative(displacement))

    def op_e9(self):
        self.exit = Exit("jump", ip=self.relative(self.word()))

    def op_ea(self):
        ip, ps = self.word(), self.word()
        self.emit(ir.SetReg(PS, c(ps, 16)))
        self.exit = Exit("jump", ps=c(ps, 16), ip=c(ip, 16), far="ps")

    def op_eb(self):
        displacement = self.byte()
        self.exit = Exit("jump", ip=self.relative((displacement ^ 0x80) - 0x80))

    def op_f4(self):
        self.exit = Exit("halt")

    def op_f5(self): self.set_flag("cy", lnot(flag("cy")))
    def op_f8(self): self.set_flag("cy", c(0, 1))
    def op_f9(self): self.set_flag("cy", c(1, 1))
    def op_fa(self): self.set_flag("i", c(0, 1))
    def op_fb(self): self.set_flag("i", c(1, 1))
    def op_fc(self): self.set_flag("d", c(0, 1))
    def op_fd(self): self.set_flag("d", c(1, 1))

    def unary_group(self, bits):
        modrm = self.byte()
        operand = self.modrm(modrm)
        value = self.get_rm(operand, bits, "operand")
        kind = (modrm >> 3) & 7
        if kind == 0:           # TEST
            immediate = self.byte() if bits == 8 else self.word()
            self.arithmetic("and", value, c(immediate, bits))
        elif kind == 1:
            raise Unsupported("F6/F7 /1")
        elif kind == 2:         # NOT
            self.put_rm(operand, ir.op("not", (value,), bits))
        elif kind == 3:         # NEG: 0 - value
            self.put_rm(operand, self.arithmetic("sub", c(0, bits), value))
        elif kind in (4, 5):
            self.multiply(value, bits, kind == 5)
        else:
            self.divide(value, bits, kind == 7)

    def multiply(self, value, bits, signed):
        wide = 2 * bits
        extend = ir.sext if signed else ir.zext
        multiplicand = self.read8(0) if bits == 8 else reg(AW)
        product = self.temp(ir.op("mul", (extend(multiplicand, 32), extend(value, 32)), 32), "product")
        if bits == 8:
            self.write16(0, ir.trunc(product, 16))
        else:
            self.write16(0, ir.trunc(product, 16))
            self.write16(2, ir.trunc(shr(product, 16), 16))
        if signed:
            fits = eq(ir.trunc(product, wide), ir.sext(ir.trunc(product, bits), wide))
            overflow = lnot(fits)
        else:
            overflow = ne(ir.trunc(shr(product, bits), bits), c(0, bits))
        self.set_flag("cy", overflow)
        self.set_flag("ov", overflow)

    def divide(self, divisor, bits, signed):
        """DIVU and DIV (MAME's DIVUB, DIVB, DIVUW, DIVW): a divisor of 0 clears CY and V and takes the divide
        error's interrupt, the registers kept; a quotient too big takes it too, the V33 storing the truncated
        quotient and the remainder all the same, the flags kept."""
        divisor = self.temp(divisor, "divisor")
        zero = self.temp(eq(divisor, c(0, bits)), "by_zero")
        name = ("div" if signed else "divu") + str(bits)
        if bits == 8:
            dividend = reg(AW)
        else:
            dividend = self.temp(bor(shl(ir.zext(reg(DW), 32), 16), ir.zext(reg(AW), 32)), "dividend")
        packed = self.temp(ir.op(f"helper:{name}", (dividend, divisor), 2 * bits), "quotient")
        too_big = self.temp(land(lnot(zero), ir.op(f"helper:{name}_overflow", (dividend, divisor), 1)), "overflow")
        if self.chip.divide_quirk:
            # CY and V set when it succeeds; AW (and DW) kept unless it does
            done = self.temp(lnot(lor(zero, too_big)), "divided")
            self.set_flag("cy", done)
            self.set_flag("ov", done)
            keep = lnot(done)
        else:
            self.set_flag("cy", select(zero, c(0, 1), flag("cy")))
            self.set_flag("ov", select(zero, c(0, 1), flag("ov")))
            keep = zero
        if bits == 8:
            self.write16(0, select(keep, reg(AW), packed))
        else:
            self.write16(0, select(keep, reg(AW), ir.trunc(packed, 16)))
            self.write16(2, select(keep, reg(DW), ir.trunc(shr(packed, 16), 16)))
        self.interrupt(DIVIDE_VECTOR, lor(zero, too_big))

    def op_f6(self): self.unary_group(8)
    def op_f7(self): self.unary_group(16)

    def op_fe(self):
        modrm = self.byte()
        operand = self.modrm(modrm)
        value = self.get_rm(operand, 8, "operand")
        kind = (modrm >> 3) & 7
        if kind > 1:
            raise Unsupported(f"FE /{kind}")
        self.put_rm(operand, self.increment(value, 1 if kind == 0 else -1))

    def op_ff(self):
        modrm = self.byte()
        operand = self.modrm(modrm)
        kind = (modrm >> 3) & 7
        if kind in (3, 5) and operand.register is not None:
            raise Unsupported("far call or jump through a register")
        value = self.get_rm(operand, 16, "target" if kind in (2, 3, 4, 5) else "operand")
        if kind in (0, 1):
            self.put_rm(operand, self.increment(value, 1 if kind == 0 else -1))
        elif kind == 2:
            self.push(self.near(self.next_ip))
            self.exit = Exit("call", ip=value)
        elif kind == 3:
            ps = self.next_word(operand)
            old = self.temp(reg(PS), "caller_ps")
            self.emit(ir.SetReg(PS, ps))
            self.push(old)
            self.push(self.near(self.next_ip))
            self.exit = Exit("call", ps=ps, ip=value, far="ps")
        elif kind == 4:
            self.exit = Exit("jump", ip=value)
        elif kind == 5:
            ps = self.next_word(operand)
            self.emit(ir.SetReg(PS, ps))
            self.exit = Exit("jump", ps=ps, ip=value, far="ps")
        elif kind == 6:
            self.push(reg(SP) if operand.register == 4 else value)
        else:
            raise Unsupported("FF /7")


def _parity(value, odd, even):
    """MAME's CLKW and CLKR: one count at an odd address, another at an even one."""
    if odd == even:
        return odd
    if isinstance(value, ir.Const):
        return odd if value.value & 1 else even
    return select(ir.bit(value, 0), c(odd, 16), c(even, 16))


def _cycles(self, op):
    """MAME's V33 cycles for the instruction (the CLK macros' V33 counts), as an int or a 16-bit value; for a
    REP instruction, those of one pass (Repeat.entry has the rest). The segment prefixes' CLK(2) each are in
    (for a REP instruction, in its entry), and so are the handlers' calls of others (RETI's i_popf: 19 + 5); an
    interrupt's entry adds i_pushf's 3 (the runtime's)."""
    # (the segment prefixes' are the lift's first statement, but under a REP prefix, where MAME's do_rep* has them)
    prefixes = 2 * self.segment_prefixes if self.repeat is None and self.rep is not None else 0
    value = self._base_cycles(op)
    if value is None:
        return prefixes or None
    if isinstance(value, int):
        return value + prefixes
    return add(value, c(prefixes, 16)) if prefixes else value


def _base_cycles(self, op):
    """The instruction's CLK macros' count for the chip: each pair below is MAME's (V30, V33) column."""
    operand = self.operand
    memory = operand is not None and operand.register is None
    modrm = self.modrm_byte
    kind = (modrm >> 3) & 7 if modrm is not None else None
    column = self.chip.column

    def k(pair):                                # CLKS: a count, or a (V30, V33) pair
        return pair[column] if isinstance(pair, tuple) else pair

    def m(register, in_memory):                 # CLKM
        return k(in_memory) if memory else k(register)

    def r(register, odd, even):                 # CLKR (m_EA's parity: the offset's)
        return _parity(operand.offset, k(odd), k(even)) if memory else register

    def w(value, odd, even):                    # CLKW
        return _parity(value, k(odd), k(even))

    if op < 0x40 and (op & 7) < 6:
        form, compare = op & 7, op >> 3 == 7
        return {0: m(2, (11, 6) if compare else (16, 7)),
                1: r(2, (15, 8), (11, 6)) if compare else r(2, (24, 11), (16, 7)),
                2: m(2, (11, 6)), 3: r(2, (15, 8), (11, 6)), 4: k((4, 2)), 5: k((4, 2))}[form]
    if op in (0x06, 0x0E, 0x16, 0x1E) or 0x50 <= op < 0x58:
        return k((8, 3))
    if op in (0x07, 0x17, 0x1F) or 0x58 <= op < 0x60:
        return k((8, 5))
    if 0x40 <= op < 0x50:
        return 2
    if op == 0x0F:
        if self.add4s_count is not None:
            per_byte = k((19, 14)) if self.bcd_string == "cmp4s" else k((19, 18))
            return add(ir.op("mul", (ir.zext(self.add4s_count, 16), c(per_byte, 16)), 16), c(k((7, 2)), 16))
        sub_op = self.raw[self.position_0f]
        if sub_op == 0x92:                      # the V35's FINT
            return 2
        return k({0x10: (3, 4), 0x11: (3, 4), 0x12: (5, 4), 0x13: (5, 4), 0x18: (4, 4), 0x19: (4, 4),
                  0x1A: (6, 4), 0x1B: (6, 4), 0x1C: (5, 4), 0x1D: (5, 4), 0x1E: (5, 4),
                  0x1F: (5, 4)}.get(sub_op, (4, 4)))
    table = {0x60: (35, 20), 0x61: (43, 22), 0x8D: (4, 2), 0x8F: 21, 0x90: 3, 0x98: 2, 0x99: 4, 0x9C: (8, 3),
             0x9D: (8, 5), 0x9E: (3, 2), 0x9F: (3, 2), 0xA0: (10, 5), 0xA2: (9, 3), 0xA4: (8, 6), 0xA6: 14,
             0xA8: (4, 2), 0xA9: (4, 2), 0xAA: (4, 3), 0xAC: (4, 3), 0xAE: (4, 3), 0xC2: (24, 10), 0xC3: (19, 10),
             0xC9: 8, 0xCA: (32, 16), 0xCB: (29, 16), 0xCC: (50, 24), 0xCD: (50, 24), 0xCF: (39 + 8, 19 + 5),
             0xD4: (15, 12), 0xD5: (7, 8), 0xD6: 3, 0xD7: (9, 5), 0xE4: (9, 5), 0xE6: (8, 3), 0xE8: 24, 0xE9: 15,
             0xEA: 27, 0xEB: 12, 0xEC: (8, 5), 0xEE: (8, 3), 0xF5: 2, 0xF8: 2, 0xF9: 2, 0xFA: 2, 0xFB: 2, 0xFC: 2,
             0xFD: 2}
    if op in table:
        return k(table[op])
    if 0x70 <= op < 0x80:                       # JMP's table when taken, CLKS when not
        taken, not_taken = k((10, 3)), k((4, 3))
        return taken if taken == not_taken else select(self.exit.condition, c(taken, 16), c(not_taken, 16))
    if 0x91 <= op < 0x98:
        return 3
    if 0xB0 <= op < 0xC0:
        return k((4, 2))
    if op == 0x68:
        return w(reg(SP), (12, 5), (8, 5))
    if op == 0x6A:
        return w(reg(SP), (11, 5), (7, 3))
    if op == 0x69:
        return m((42, 12), (48, 16))
    if op == 0x6B:
        return m((34, 12), (40, 16))
    if op in (0x80, 0x82):
        return m((4, 2), (13, 6) if kind == 7 else (18, 7))
    if op in (0x81, 0x83):
        if not memory:
            return k((4, 2))
        return w(operand.offset, (17, 8), (13, 6)) if kind == 7 else w(operand.offset, (26, 11), (18, 7))
    if op == 0x84:
        return m(2, (10, 6))
    if op == 0x85:
        return r(2, (14, 8), (10, 6))
    if op == 0x86:
        return m(3, (18, 8))
    if op == 0x87:
        return r(3, (24, 12), (16, 8))
    if op == 0x88:
        return m(2, (9, 3))
    if op == 0x89:
        return r(2, (13, 5), (9, 3))
    if op == 0x8A:
        return m(2, (11, 5))
    if op == 0x8B:
        return r(2, (15, 7), (11, 5))
    if op == 0x8C:
        return r(2, (14, 5), (10, 3))
    if op == 0x8E:
        return r(2, (15, 7), (11, 5))
    if op == 0x9A:
        return w(reg(SP), (29, 13), (21, 9))
    if op in (0xA1, 0xA3):
        offset = self.raw[self.position - 2] | self.raw[self.position - 1] << 8
        return w(c(offset, 16), (14, 7), (10, 5)) if op == 0xA1 else w(c(offset, 16), (13, 5), (9, 3))
    if op in (0xA5, 0xA7):
        odd = add(ir.zext(ir.bit(reg(IX), 0), 16), ir.zext(ir.bit(reg(IY), 0), 16))
        base, step = k(((8, 4), (6, 2)) if op == 0xA5 else ((14, 4), (12, 2)))
        return add(c(base, 16), shl(odd, step.bit_length() - 1))
    if op in (0xAB, 0xAF):
        return w(reg(IY), (8, 5), (4, 3))
    if op == 0xAD:
        return w(reg(IX), (8, 5), (4, 3))
    if op in (0xC0, 0xC1, 0xD0, 0xD1, 0xD2, 0xD3):
        base = m((7, 2) if op in (0xC0, 0xC1, 0xD2, 0xD3) else (6, 2),
                 (16, 7) if op in (0xD0, 0xD1) else (19, 6))
        if self.shift is None:
            return base
        operation, count, count_one = self.shift
        if operation is None:
            return base
        if isinstance(count, int):
            if count == 0:
                return base
            extra = (1 if count_one else count) if operation in ("shl", "shr", "shra") else (0 if count_one else count)
            return base + extra
        return add(c(base, 16), ir.zext(count, 16))
    if op in (0xC4, 0xC5):
        return r(None, (26, 14), (18, 10))
    if op == 0xC6:
        return m(4, 11)
    if op == 0xC7:
        return m(4, 15)
    if op == 0xCE:
        return select(flag("ov"), c(k((52, 26)), 16), c(3, 16))
    if op in (0xE0, 0xE1, 0xE2, 0xE3):
        taken = k((14, 6) if op in (0xE0, 0xE1) else (13, 6))
        return select(self.exit.condition, c(taken, 16), c(k((5, 3)), 16))
    if op in (0xE5, 0xE7):
        port = c(self.raw[self.position - 1], 16)
        return w(port, (13, 7), (9, 5)) if op == 0xE5 else w(port, (12, 5), (8, 3))
    if op in (0xED, 0xEF):
        return w(reg(DW), (12, 7), (8, 5)) if op == 0xED else w(reg(DW), (12, 5), (8, 3))
    if op in (0xF6, 0xF7):
        word = op == 0xF7
        if kind == 4:
            return m((30, 12), (36, 16)) if word else m((30, 8), (36, 12))
        if kind == 5:
            return m((47, 12), (53, 16)) if word else m((47, 8), (53, 12))
        if kind == 6:
            return m((25, 19), (31, 23)) if word else m((25, 11), (31, 15))
        if kind == 7:
            return m((43, 24), (49, 28)) if word else m((43, 17), (49, 20))
        return {0: m(4, 11), 2: m(2, 16), 3: m(2, 16)}[kind]
    if op in (0xFE, 0xFF) and kind in (0, 1):
        return m(2, (16, 7))
    if op == 0xFF:
        return {2: m(16, 20), 3: m(16, 26), 4: 13, 5: 15, 6: 4}[kind]
    if op == 0xF4:
        return None
    raise Unsupported(f"no cycles for opcode {op:02X}")


Lifter.cycles = _cycles
Lifter._base_cycles = _base_cycles


def lift(instruction, prefix="t", chip=V33):
    """The Lifted of a decoded instruction (tools/v33/disassembler.py), for the chip (V33, or v35_chip())."""
    return Lifter(instruction, prefix, chip).lift()
