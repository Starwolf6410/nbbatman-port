"""
Name:        disassembler.py
Description: the NEC V33's (and the V35's) decoder and disassembler: each instruction's length, operands, control
             flow and MAME's text for it

The opcodes and their operands are MAME's (tables.py, from necdasm.cpp), and the text is MAME's at every offset:
compare_with_mame.py runs this and MAME's own disassembler (reference/oracle_v33) over the whole program and the
sound program and compares them line by line. What MAME does not give, this adds: each operand as a value
(Register, Memory, Immediate, Near, Far, ...), the instruction's flow (where it goes next) and its targets.

Addresses: the V33 runs at a segment (cs, MAME's PS) and an offset (ip, MAME's PC); its code is fetched at
cs * 16 + ip, the offset wrapping within the segment. decode(memory, cs, ip) takes the segment; MAME's oracle runs
with cs 0, where the linear address and the offset are the same.

The V35's opcodes are encrypted (Irem's custom V35): with 'decrypt' (a table of 256), every opcode byte it fetches
goes through it, as MAME's V35 does; the operands, the ModRM bytes and the second byte of a two-byte opcode do not.
"""
from dataclasses import dataclass, field

try:
    from . import tables
except ImportError:          # run from tools/v33 on the path
    import tables

MAX_LENGTH = 8
REG16 = tables.NEC_REG
REG8 = tables.NEC_REG8
SREG = tables.NEC_SREG
SFREG = tables.NEC_SFREG
GROUPS = {"immb": tables.IMMB_TABLE, "immw": tables.IMMW_TABLE, "immws": tables.IMMWS_TABLE,
          "shiftbi": tables.SHIFTBI_TABLE, "shiftwi": tables.SHIFTWI_TABLE, "shiftb": tables.SHIFTB_TABLE,
          "shiftw": tables.SHIFTW_TABLE, "shiftbv": tables.SHIFTBV_TABLE, "shiftwv": tables.SHIFTWV_TABLE,
          "group1b": tables.GROUP1B_TABLE, "group1w": tables.GROUP1W_TABLE, "group2b": tables.GROUP2B_TABLE,
          "group2w": tables.GROUP2W_TABLE}
SEGMENTS = {"SEG_PS": "ps", "SEG_DS0": "ds0", "SEG_DS1": "ds1", "SEG_SS": "ss"}
# ModRM's base and index registers for each r/m (None: a 16-bit displacement alone, mod 0 r/m 6)
RM_BASES = (("bw", "ix"), ("bw", "iy"), ("bp", "ix"), ("bp", "iy"), ("ix",), ("iy",), ("bp",), ("bw",))
FIXED_REGISTERS = {"AL": ("al", 8), "CL": ("cl", 8), "DL": ("dl", 8), "BL": ("bl", 8), "AH": ("ah", 8),
                   "CH": ("ch", 8), "DH": ("dh", 8), "BH": ("bh", 8), "AW": ("aw", 16), "CW": ("cw", 16),
                   "DW": ("dw", 16), "BW": ("bw", 16), "SP": ("sp", 16), "BP": ("bp", 16), "IX": ("ix", 16),
                   "IY": ("iy", 16)}


# ---- operands ----

@dataclass(frozen=True)
class Register:
    name: str        # aw... iy, al... bh
    bits: int


@dataclass(frozen=True)
class SegmentRegister:
    name: str        # ds1, ps, ss, ds0 (MAME's names; es, cs, ss, ds in Intel's)


@dataclass(frozen=True)
class Memory:
    """A place in memory: segment (an override's, else None: the default, ss for bp, ds0 otherwise),
    base registers (a tuple, () for a plain displacement), displacement, size in bits (None: not sized, such as
    a far pointer's)."""
    segment: str
    registers: tuple
    displacement: int
    bits: int

    @property
    def default_segment(self):
        return self.segment or ("ss" if "bp" in self.registers else "ds0")


@dataclass(frozen=True)
class Immediate:
    value: int       # as the instruction holds it, unsigned
    bits: int
    signed: bool = False

    @property
    def signed_value(self):
        sign = 1 << (self.bits - 1)
        return (self.value ^ sign) - sign


@dataclass(frozen=True)
class Near:
    """A branch's target in the instruction's segment: its offset."""
    offset: int


@dataclass(frozen=True)
class Far:
    segment: int
    offset: int


@dataclass(frozen=True)
class SpecialRegister:
    """One of the V25/V35's special function registers (its internal peripherals), by number."""
    number: int


# ---- the instruction ----

# its flow, after it: "next" (on to the next), "jump" (to its target), "branch" (its target or the next),
# "call" (its target, then the next), "return", "return_far", "return_interrupt", "jump_indirect",
# "call_indirect", "interrupt" (a software interrupt, then the next), "halt", "invalid"
@dataclass
class Instruction:
    address: int                 # linear: cs * 16 + ip
    cs: int
    ip: int
    length: int
    mnemonic: str                # MAME's, without the operands ("mov", "br", "rep movbkw" with a prefix)
    operands: tuple
    text: str                    # MAME's, exactly
    steps: str = None            # MAME's STEP_ flags: "OVER", "OUT", "COND", joined by '|'
    prefixes: tuple = ()         # "rep", "repne", "repc", "repnc", "buslock" in order
    segment: str = None          # a segment override
    opcode: int = 0              # the first opcode byte as run (decrypted), after the prefixes
    flow: str = "next"
    targets: tuple = ()          # (cs, ip) pairs the instruction may go to besides the next
    bytes: bytes = field(default=b"", repr=False)
    unknown: bool = False        # an opcode byte with no known decryption, run as MAME does (0x90, nop)

    @property
    def next_ip(self):
        return (self.ip + self.length) & 0xFFFF


def hexstring(value, digits=0):
    text = f"{value:0{digits}X}h" if digits else f"{value:X}h"
    return "0" + text if text[0] > "9" else text


def shexstring(value, always):
    """MAME's shexstring of a value already sign-extended to 32 bits."""
    value &= 0xFFFFFFFF
    if value >= 0x80000000:
        return "-" + hexstring((-value) & 0xFFFFFFFF)
    return ("+" if always else "") + hexstring(value)


def sign(value, bits):
    mask = 1 << (bits - 1)
    return ((value & ((1 << bits) - 1)) ^ mask) - mask


class _Decoder:
    def __init__(self, read, cs, ip, decrypt):
        self.read = read
        self.cs = cs
        self.base = ip
        self.pc = ip            # the offset, unwrapped: MAME's pc - pc_base is the length
        self.decrypt = decrypt
        self.unknown = False
        self.segment = None
        self.modrm = 0
        self.modrm_text = ""
        self.memory = None
        self.steps = None
        self.prefixes = []
        self.text = ""
        self.mnemonic = ""
        self.operands = []
        self.opcode = None

    def linear(self, pc):
        return (self.cs * 16 + (pc & 0xFFFF)) & 0xFFFFF

    def fetch(self):
        if (self.pc - self.base) + 1 > MAX_LENGTH:
            return 0xFF
        value = self.read(self.linear(self.pc))
        self.pc += 1
        return value

    def fetch16(self):
        if (self.pc - self.base) + 1 > MAX_LENGTH:
            return 0xFF
        value = self.read(self.linear(self.pc)) | self.read(self.linear(self.pc + 1)) << 8
        self.pc += 2
        return value

    def fetch_opcode(self):
        value = self.fetch()
        if self.decrypt is not None:
            value = self.decrypt[value]
            if value is None:
                # (a byte the table has no decryption for: MAME's table runs it as 0x90, nop)
                self.unknown = True
                value = 0x90
        return value

    def handle_modrm(self, bits):
        self.modrm_text = ""
        self.memory = None
        self.modrm = self.fetch()
        mod, rm = self.modrm >> 6, self.modrm & 7
        if self.modrm >= 0xC0:
            return
        text = (self.segment + ":") if self.segment else ""
        text += "["
        displacement = 0
        if rm == 6 and mod == 0:
            displacement = self.fetch16() & 0xFFFF
            text += hexstring(displacement)
            registers = ()
        else:
            registers = RM_BASES[rm]
            text += "+".join(registers)
        if mod == 1:
            displacement = sign(self.fetch(), 8)
            text += shexstring(displacement, True)
        elif mod == 2:
            displacement = sign(self.fetch16(), 16)
            text += shexstring(displacement, True)
        text += "]"
        self.modrm_text = text
        self.memory = Memory(self.segment, registers, displacement & 0xFFFF, bits)

    def param(self, kind):
        """MAME's handle_param: (text, operand)."""
        reg1, reg2 = (self.modrm >> 3) & 7, self.modrm & 7
        if kind == "REG8":
            return REG8[reg1], Register(REG8[reg1], 8)
        if kind == "REG16":
            return REG16[reg1], Register(REG16[reg1], 16)
        if kind == "REG2_8":
            return REG8[reg2], Register(REG8[reg2], 8)
        if kind == "REG2_16":
            return REG16[reg2], Register(REG16[reg2], 16)
        if kind in ("RM8", "RMPTR8", "RM16", "RMPTR16"):
            bits = 8 if kind.endswith("8") else 16
            names = REG8 if bits == 8 else REG16
            if self.modrm >= 0xC0:
                return names[reg2], Register(names[reg2], bits)
            prefix = ("byte ptr " if bits == 8 else "word ptr ") if "PTR" in kind else ""
            memory = Memory(self.memory.segment, self.memory.registers, self.memory.displacement, bits)
            return prefix + self.modrm_text, memory
        if kind == "I3":
            value = self.fetch()
            return str(value & 7), Immediate(value & 7, 3)
        if kind == "I4":
            value = self.fetch()
            return str(value & 0x0F), Immediate(value & 0x0F, 4)
        if kind == "I8":
            value = self.fetch()
            return shexstring(sign(value, 8), False), Immediate(value & 0xFF, 8, True)
        if kind == "I16":
            value = self.fetch16()
            return shexstring(sign(value, 16), False), Immediate(value & 0xFFFF, 16, True)
        if kind == "UI8":
            value = self.fetch()
            return shexstring(value & 0xFF, False), Immediate(value & 0xFF, 8)
        if kind == "IMM":
            value = self.fetch16()
            return hexstring(value & 0xFFFF), Immediate(value & 0xFFFF, 16)
        if kind == "ADDR":
            offset = self.fetch16()
            segment = self.fetch16()
            return hexstring(segment, 4) + ":" + hexstring(offset), Far(segment, offset)
        if kind == "REL16":
            displacement = sign(self.fetch16(), 16)
            return self.relative(displacement, True)
        if kind == "REL8":
            displacement = sign(self.fetch(), 8)
            return self.relative(displacement, False)
        if kind == "MEM_OFFS":
            prefix = (self.segment + ":") if self.segment else ""
            value = self.fetch16()
            return prefix + "[" + hexstring(value) + "]", Memory(self.segment, (), value & 0xFFFF, None)
        if kind == "SREG":
            return SREG[reg1], SegmentRegister(SREG[reg1])
        if kind == "SFREG":
            value = self.fetch()
            return SFREG[value], SpecialRegister(value)
        if kind == "1":
            return "1", Immediate(1, 8)
        if kind in FIXED_REGISTERS:
            name, bits = FIXED_REGISTERS[kind]
            return name, Register(name, bits)
        raise ValueError(f"unknown operand kind {kind}")

    def relative(self, displacement, word):
        # MAME's relative_address with a known cs: the target within the segment, printed as linear
        target = (self.pc + displacement) & 0xFFFF
        return hexstring(self.linear(target)), Near(target)

    def decode(self, row, op1):
        mnemonic, kind, p1, p2, p3, steps = row
        if kind == "TWO_BYTE":
            op2 = self.fetch()
            self.opcode = 0x0F00 | op2
            return self.decode(tables.NECV_OPCODE_TABLE2[op2], op1)
        if kind in SEGMENTS:
            self.segment = SEGMENTS[kind]
            op2 = self.fetch_opcode()
            self.opcode = op2
            return self.decode(tables.NECV_OPCODE_TABLE1[op2], op1)
        if kind == "PREFIX":
            self.text += f"{mnemonic:<8}"
            self.prefixes.append(mnemonic)
            op2 = self.fetch_opcode()
            self.opcode = op2
            return self.decode(tables.NECV_OPCODE_TABLE1[op2], op1)
        if kind == "GROUP":
            first = mnemonic[-1] if mnemonic[-1] in "bw" else mnemonic[-2]
            self.handle_modrm(8 if mnemonic in ("immb", "shiftbi", "shiftb", "shiftbv", "group1b", "group2b")
                              else 16)
            return self.decode(GROUPS[mnemonic][(self.modrm >> 3) & 7], op1)
        if kind == "FPU":
            op2 = self.fetch()
            self.fpu(op1, op2)
            return
        if kind == "MODRM":
            self.handle_modrm(16)
        self.text += f"{mnemonic:<8}"
        self.mnemonic = mnemonic.strip()
        self.steps = steps
        texts = []
        for index, param in enumerate((p1, p2, p3)):
            if param is None:
                continue
            if index:
                self.text += ","
            text, operand = self.param(param)
            self.text += text
            self.operands.append(operand)

    def fpu(self, op1, op2):
        """MAME's handle_fpu: the 8087's opcodes, which the V33 has no coprocessor for (escape)."""
        group = op1 & 7
        if op2 < 0xC0:
            self.pc -= 1
            self.handle_modrm(16)
            text = FPU_MEMORY[group][(op2 >> 3) & 7]
            self.text += text.replace("%s", self.modrm_text) if "%s" in text else text
            self.operands.append(self.memory)
        else:
            text = fpu_register_text(group, op2)
            self.text += text
        self.mnemonic = "escape"


FPU_MEMORY = (
    ("fadd    dword ptr %s", "fmul    dword ptr %s", "fcom    dword ptr %s", "fcomp   dword ptr %s",
     "fsub    dword ptr %s", "fsubr   dword ptr %s", "fdiv    dword ptr %s", "fdivr   dword ptr %s"),
    ("fld     dword ptr %s", "??? (FPU)", "fst     dword ptr %s", "fstp    dword ptr %s",
     "fldenv  word ptr %s", "fldcw   word ptr %s", "fstenv  word ptr %s", "fstcw   word ptr %s"),
    ("fiadd   dword ptr %s", "fimul   dword ptr %s", "ficom   dword ptr %s", "ficomp  dword ptr %s",
     "fisub   dword ptr %s", "fisubr  dword ptr %s", "fidiv   dword ptr %s", "fidivr  dword ptr %s"),
    ("fild    dword ptr %s", "??? (FPU)", "fist    dword ptr %s", "fistp   dword ptr %s",
     "??? (FPU)", "fld     tword ptr %s", "??? (FPU)", "fstp    tword ptr %s"),
    ("fadd    qword ptr %s", "fmul    qword ptr %s", "fcom    qword ptr %s", "fcomp   qword ptr %s",
     "fsub    qword ptr %s", "fsubr   qword ptr %s", "fdiv    qword ptr %s", "fdivr   qword ptr %s"),
    ("fld     qword ptr %s", "??? (FPU)", "fst     qword ptr %s", "fstp    qword ptr %s",
     "frstor  %s", "??? (FPU)", "fsave   %s", "fstsw   word ptr %s"),
    ("fiadd   word ptr %s", "fimul   word ptr %s", "ficom   word ptr %s", "ficomp  word ptr %s",
     "fisub   word ptr %s", "fisubr  word ptr %s", "fidiv   word ptr %s", "fidivr  word ptr %s"),
    ("fild    word ptr %s", "??? (FPU)", "fist    word ptr %s", "fistp   word ptr %s",
     "fbld    %s", "fild    qword ptr %s", "fbstp   %s", "fistp   qword ptr %s"),
)

# the register forms, by group: {op2 & 0x3F (or its row of 8, as a range's start): text with %d for op2 & 7}
_D9_SINGLE = {0x10: "fnop", 0x20: "fchs", 0x21: "fabs", 0x24: "ftst", 0x25: "fxam", 0x28: "fld1", 0x29: "fldl2t",
              0x2A: "fldl2e", 0x2B: "fldpi", 0x2C: "fldlg2", 0x2D: "fldln2", 0x2E: "fldz", 0x30: "f2xm1",
              0x31: "fyl2x", 0x32: "fptan", 0x33: "fpatan", 0x34: "fxtract", 0x35: "fprem1", 0x36: "fdecstp",
              0x37: "fincstp", 0x38: "fprem", 0x39: "fyl2xp1", 0x3A: "fsqrt", 0x3B: "fsincos", 0x3C: "frndint",
              0x3D: "fscale", 0x3E: "fsin", 0x3F: "fcos"}
_FPU_ROWS = {
    0: {0x00: "fadd    st(0),st(%d)", 0x08: "fcom    st(0),st(%d)", 0x10: "fsub    st(0),st(%d)",
        0x18: "fdiv    st(0),st(%d)", 0x20: "fmul    st(0),st(%d)", 0x28: "fcomp   st(0),st(%d)",
        0x30: "fsubr   st(0),st(%d)", 0x38: "fdivr   st(0),st(%d)"},
    1: {0x00: "fld     st(0),st(%d)", 0x08: "fxch    st(0),st(%d)"},
    2: {0x00: "fcmovb  st(0),st(%d)", 0x08: "fcmove  st(0),st(%d)", 0x10: "fcmovbe st(0),st(%d)",
        0x18: "fcmovu  st(0),st(%d)"},
    3: {0x00: "fcmovnb st(0),st(%d)", 0x08: "fcmovne st(0),st(%d)", 0x10: "fcmovnbe st(0),st(%d)",
        0x18: "fcmovnu st(0),st(%d)", 0x28: "fucomi  st(0),st(%d)", 0x30: "fcomi   st(0),st(%d)"},
    4: {0x00: "fadd    st(%d),st(0)", 0x08: "fmul    st(%d),st(0)", 0x20: "fsubr   st(%d),st(0)",
        0x28: "fsub    st(%d),st(0)", 0x30: "fdivr   st(%d),st(0)", 0x38: "fdiv    st(%d),st(0)"},
    5: {0x00: "ffree   st(%d)", 0x10: "fst     st(%d)", 0x18: "fstp    st(%d)", 0x20: "fucom   st(%d), st(0)",
        0x28: "fucomp  st(%d)"},
    6: {0x00: "faddp   st(%d)", 0x08: "fmulp   st(%d)", 0x20: "fsubrp  st(%d)", 0x28: "fsubp   st(%d)",
        0x30: "fdivrp  st(%d), st(0)", 0x38: "fdivp   st(%d)"},
    7: {0x28: "fucomip st(%d)", 0x30: "fcomip  st(%d),st(0)"},
}
_FPU_SINGLE = {1: _D9_SINGLE, 3: {0x22: "fclex", 0x23: "finit"}, 6: {0x19: "fcompp"}, 7: {0x20: "fstsw   aw"}}


def fpu_register_text(group, op2):
    low = op2 & 0x3F
    if group == 0:     # D8: every row, by bits 3-5
        return _FPU_ROWS[0][low & 0x38] % (op2 & 7)
    single = _FPU_SINGLE.get(group, {})
    if low in single:
        return single[low]
    row = _FPU_ROWS[group].get(low & 0x38)
    if row is not None:
        return row % (op2 & 7)
    return "??? (FPU)"


# ---- control flow ----

CONDITIONAL = {"bv", "bnv", "bc", "bnc", "be", "bne", "bnh", "bh", "bn", "bp", "bpe", "bpo", "blt", "bge", "ble",
               "bgt", "dbnzne", "dbnze", "dbnz", "bcwz", "btclr"}


def flow_of(instruction):
    """(flow, targets) of a decoded instruction (Instruction.flow)."""
    mnemonic, operands, cs = instruction.mnemonic, instruction.operands, instruction.cs
    near = [operand for operand in operands if isinstance(operand, Near)]
    far = [operand for operand in operands if isinstance(operand, Far)]
    if mnemonic in CONDITIONAL:
        return "branch", tuple((cs, n.offset) for n in near)
    if mnemonic == "br":
        if near:
            return "jump", ((cs, near[0].offset),)
        if far:
            return "jump", ((far[0].segment, far[0].offset),)
        return "jump_indirect", ()
    if mnemonic == "br      far ptr" or mnemonic.startswith("br") and "far" in mnemonic:
        return "jump_indirect", ()
    if mnemonic.startswith("call"):
        if near:
            return "call", ((cs, near[0].offset),)
        if far:
            return "call", ((far[0].segment, far[0].offset),)
        return "call_indirect", ()
    if mnemonic == "ret":
        return "return", ()
    if mnemonic == "retf":
        return "return_far", ()
    if mnemonic in ("reti", "retrbi"):
        return "return_interrupt", ()
    if mnemonic in ("brk", "brk3", "brkv", "brkn", "brkxa", "brkem", "brkcs", "chkind"):
        return "interrupt", ()
    if mnemonic in ("retxa", "retem"):
        return "return_interrupt", ()
    if mnemonic in ("halt", "stop"):
        return "halt", ()
    if mnemonic.startswith("???"):
        return "invalid", ()
    return "next", ()


def decode(read, cs, ip, decrypt=None):
    """The instruction at cs:ip. 'read' reads a byte at a linear address; 'decrypt' maps opcode bytes (the V35's
    table) or is None."""
    decoder = _Decoder(read, cs, ip, decrypt)
    op = decoder.fetch_opcode()
    decoder.opcode = op
    decoder.decode(tables.NECV_OPCODE_TABLE1[op], op)
    length = decoder.pc - ip
    raw = bytes(read(decoder.linear(ip + n)) for n in range(length))
    if not decoder.mnemonic and decoder.text.startswith("???") or decoder.text == "":
        decoder.text = decoder.text or "???"
    prefix = " ".join(decoder.prefixes)
    instruction = Instruction(
        address=(cs * 16 + ip) & 0xFFFFF, cs=cs, ip=ip, length=length,
        mnemonic=(prefix + " " + decoder.mnemonic).strip() if prefix else decoder.mnemonic,
        operands=tuple(decoder.operands), text=decoder.text, steps=decoder.steps,
        prefixes=tuple(decoder.prefixes), segment=decoder.segment, opcode=decoder.opcode, bytes=raw,
        unknown=decoder.unknown)
    base = Instruction(**{**instruction.__dict__, "mnemonic": decoder.mnemonic})
    instruction.flow, instruction.targets = flow_of(base)
    return instruction


def disassemble_linear(image, offset, decrypt=None):
    """MAME's oracle's view: the image as one block, cs 0, the offset as ip (the image wraps at its size)."""
    mask = len(image) - 1
    cs, ip = (offset >> 4) & 0xF000, offset & 0xFFFF
    return decode(lambda address: image[address & mask], cs, ip, decrypt)
