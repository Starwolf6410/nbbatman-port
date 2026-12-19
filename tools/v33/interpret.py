"""
Name:        interpret.py
Description: runs the V33's lifted IR (tools/v33/lift.py) on a machine state, as MAME's V33 core runs the
             instruction: what check_lift.py compares with the core itself, and the meaning of every operator and
             helper the lift uses (which the C runtime's helpers have to match)

A State is the registers (the IR's 0-11), the flags, IP, and the buses: memory read and written a byte at a time
at linear addresses (a word is its low byte first, at the address and the next, as MAME's read_word_unaligned
reads it from the 16-bit bus of the board's handlers), the ports likewise. run() takes one instruction: a REP
instruction whole, an interrupt's entry (BRK, BRKV, the divide error) to its handler's first instruction.
"""
try:
    from . import lift as v33
except ImportError:
    import lift as v33
from v60 import ir

MASKS = ir.MASKS


def signed(value, bits):
    value &= MASKS[bits]
    return value - (1 << bits) if value >> (bits - 1) else value


def parity8(value):
    return 1 if bin(value & 0xFF).count("1") % 2 == 0 else 0


def c_divide(a, b):
    """C's division of integers: the quotient towards 0, the remainder with the dividend's sign."""
    quotient = abs(a) // abs(b)
    if (a < 0) != (b < 0):
        quotient = -quotient
    return quotient, a - quotient * b


def shift_loop(operation, bits, value, count, carry):
    """MAME's shift_rotate for count steps (count 0: nothing): (value, carry)."""
    sign, mask = 1 << (bits - 1), MASKS[bits]
    for _ in range(count):
        if operation == "rol":
            carry = 1 if value & sign else 0
            value = (value << 1) | carry
        elif operation == "ror":
            carry = value & 1
            value = (value >> 1) | (sign if carry else 0)
        elif operation == "rolc":
            old = carry
            carry = 1 if value & sign else 0
            value = (value << 1) | old
        elif operation == "rorc":
            old = carry
            carry = value & 1
            value = (value >> 1) | (sign if old else 0)
        elif operation == "shl":
            carry = 1 if value & sign else 0
            value <<= 1
        elif operation == "shr":
            carry = value & 1
            value >>= 1
        elif operation == "shra":
            carry = value & 1
            value = (value >> 1) | (value & sign)
        value &= mask
    return value, carry


def helper(name, args, bits):
    if name == "port_in":
        raise AssertionError("port_in is the state's")
    for operation in ("rolc", "rorc", "rol", "ror", "shra", "shl", "shr"):
        if name.startswith(operation) and name[len(operation):].isdigit():
            width = int(name[len(operation):])
            value, carry = shift_loop(operation, width, args[0], args[1], args[2])
            return value | carry << width
    if name in ("divu8", "divu8_overflow"):
        dividend, divisor = args
        if divisor == 0:
            return 0
        quotient, remainder = dividend // divisor, dividend % divisor
        if name.endswith("overflow"):
            return int(quotient > 0xFF)
        return (remainder & 0xFF) << 8 | quotient & 0xFF
    if name in ("div8", "div8_overflow"):
        dividend, divisor = signed(args[0], 16), signed(args[1], 8)
        if divisor == 0:
            return 0
        quotient, remainder = c_divide(dividend, divisor)
        if name.endswith("overflow"):
            return int(quotient > 0x7F or quotient < -0x7F)
        return (remainder & 0xFF) << 8 | quotient & 0xFF
    if name in ("divu16", "divu16_overflow"):
        dividend, divisor = args
        if divisor == 0:
            return 0
        quotient, remainder = dividend // divisor, dividend % divisor
        if name.endswith("overflow"):
            return int(quotient > 0xFFFF)
        return (remainder & 0xFFFF) << 16 | quotient & 0xFFFF
    if name in ("div16", "div16_overflow"):
        dividend, divisor = signed(args[0], 32), signed(args[1], 16)
        if divisor == 0:
            return 0
        quotient, remainder = c_divide(dividend, divisor)
        quotient = signed(quotient, 32)        # int64 to MAME's int32_t result
        if name.endswith("overflow"):
            return int(quotient > 0x7FFF or quotient < -0x7FFF)
        return (remainder & 0xFFFF) << 16 | quotient & 0xFFFF
    raise ValueError(f"unknown helper {name}")


class State:
    """The V33 as the lift sees it. 'read8'/'write8' are the memory's, 'in8'/'out8' the ports'."""

    def __init__(self, registers, flags, ip, read8, write8, in8, out8, chip=v33.V33):
        self.chip = chip
        self.registers = list(registers)
        self.flags = dict(flags)
        self.ip = ip
        self.read8, self.write8, self.in8, self.out8 = read8, write8, in8, out8
        # MAME's time: the cycles the instruction took (m_cur_cycles, the CLK macros') and its prefetch queue
        self.cycles = 0
        self.icount_used = 0
        self.prefetch_count = 0
        self.prefetch_reset = 0

    # ---- buses ----

    def load(self, address, bits):
        if bits == 8:
            return self.read8(address)
        return self.read8(address) | self.read8(address + 1) << 8

    def store(self, address, value, bits):
        self.write8(address, value & 0xFF)
        if bits == 16:
            self.write8(address + 1, value >> 8 & 0xFF)

    def port_in(self, port, bits):
        if bits == 8:
            return self.in8(port)
        return self.in8(port) | self.in8((port + 1) & 0xFFFF) << 8

    def port_out(self, port, value, bits):
        self.out8(port, value & 0xFF)
        if bits == 16:
            self.out8((port + 1) & 0xFFFF, value >> 8 & 0xFF)

    def add4s(self, count, source_base, source, destination_base, destination, name="add4s"):
        """MAME's ADD4S, SUB4S and CMP4S macros: Z (bit 0, every byte of the result 0) and CY (bit 1)."""
        nonzero = carry = 0
        for _ in range(count):
            a = self.read8((source_base + source) & 0xFFFFF)
            b = self.read8((destination_base + destination) & 0xFFFFF)
            s, d = (a >> 4) * 10 + (a & 15), (b >> 4) * 10 + (b & 15)
            if name == "add4s":
                total = s + d + carry
                carry = 1 if total > 99 else 0
                total %= 100
            else:
                total = d - (s + carry)
                carry = 1 if total < 0 else 0
                total += 100 * carry
            digits = (total // 10) << 4 | total % 10
            if name != "cmp4s":
                self.write8((destination_base + destination) & 0xFFFFF, digits)
            nonzero |= digits
            source += 1
            destination += 1
        return (0 if nonzero else 1) | carry << 1

    # ---- the IR ----

    def evaluate(self, node, temps):
        if isinstance(node, ir.Const):
            return node.value
        if isinstance(node, ir.Reg):
            return self.registers[node.index] & MASKS[node.bits]
        if isinstance(node, ir.Flag):
            return self.flags[node.name]
        if isinstance(node, ir.Temp):
            return temps[node.name]
        if isinstance(node, ir.Op):
            if node.name == "helper:port_in":
                return self.port_in(self.evaluate(node.args[0], temps), node.bits)
            if node.name in ("helper:add4s", "helper:sub4s", "helper:cmp4s"):
                return self.add4s(*(self.evaluate(arg, temps) for arg in node.args), name=node.name[7:])
            args = [self.evaluate(arg, temps) for arg in node.args]
            return self.operate(node, args)
        raise ValueError(f"cannot evaluate {node!r}")

    def operate(self, node, args):
        name, bits = node.name, node.bits
        mask = MASKS[bits]
        width = node.args[0].bits
        if name in ("add", "sub", "mul", "and", "or", "xor"):
            a, b = args
            value = {"add": a + b, "sub": a - b, "mul": a * b, "and": a & b, "or": a | b, "xor": a ^ b}[name]
            return value & mask
        if name == "not":
            return ~args[0] & mask
        if name == "neg":
            return -args[0] & mask
        if name in ("shl", "shr", "sar"):
            count = args[1] & (63 if width == 64 else 31)
            if name == "shl":
                return args[0] << count & mask
            if name == "shr":
                return args[0] >> count & mask
            return signed(args[0], width) >> count & mask
        if name in ("eq", "ne", "ult", "ule"):
            a, b = args
            return int({"eq": a == b, "ne": a != b, "ult": a < b, "ule": a <= b}[name])
        if name in ("lt", "le"):
            a, b = signed(args[0], width), signed(args[1], width)
            return int(a < b if name == "lt" else a <= b)
        if name == "zext":
            return args[0]
        if name == "trunc":
            return args[0] & mask
        if name == "sext":
            return signed(args[0], args[1]) & mask
        if name == "select":
            return args[1] if args[0] else args[2]
        if name in ("carry_add", "overflow_add", "carry_sub", "overflow_sub"):
            a, b, carry = args
            top = 1 << (width - 1)
            if name.endswith("add"):
                whole = a + b + carry
                result = whole & MASKS[width]
                return (whole >> width) & 1 if name == "carry_add" else int(bool((a ^ result) & (b ^ result) & top))
            whole = a - b - carry
            result = whole & MASKS[width]
            return int(whole < 0) if name == "carry_sub" else int(bool((a ^ b) & (a ^ result) & top))
        if name == "parity":
            return parity8(args[0])
        if name in ("udiv", "urem"):
            return (args[0] // args[1] if name == "udiv" else args[0] % args[1]) & mask
        if name.startswith("helper:"):
            return helper(name[7:], args, bits) & mask
        raise ValueError(f"unknown operator {name}")

    def execute(self, statements):
        temps = {}
        for statement in statements:
            if isinstance(statement, ir.SetTemp):
                value = statement.value
                if isinstance(value, ir.Load):
                    temps[statement.temp.name] = self.load(self.evaluate(value.address, temps), value.bits)
                else:
                    temps[statement.temp.name] = self.evaluate(value, temps)
            elif isinstance(statement, ir.SetReg):
                self.registers[statement.index] = self.evaluate(statement.value, temps) & 0xFFFF
            elif isinstance(statement, ir.SetFlag):
                self.flags[statement.name] = self.evaluate(statement.value, temps) & 1
            elif isinstance(statement, ir.Store):
                self.store(self.evaluate(statement.address, temps), self.evaluate(statement.value, temps),
                           statement.bits)
            elif isinstance(statement, ir.Effect) and statement.name == "clk":
                self.cycles += self.evaluate(statement.args[0], temps)
            elif isinstance(statement, ir.Effect) and statement.name == "fint":
                self.finished_interrupt = True  # (the V35's FINT: its interrupt controller's, not the CPU's)
            elif isinstance(statement, ir.Effect) and statement.name == "port_out":
                port, value = statement.args
                self.port_out(self.evaluate(port, temps), self.evaluate(value, temps), value.bits)
            else:
                raise ValueError(f"cannot execute {statement!r}")
        return temps

    # ---- the machine's own steps ----

    def psw(self):
        value = self.chip.psw_fixed
        for name, number in self.chip.psw_bits.items():
            value |= self.flags[name] << number
        return value

    def push(self, value):
        self.registers[v33.SP] = (self.registers[v33.SP] - 2) & 0xFFFF
        self.store(((self.registers[v33.SS] << 4) + self.registers[v33.SP]) & 0xFFFFF, value, 16)

    def enter_interrupt(self, vector, return_ip):
        """MAME's nec_interrupt: the PSW pushed, T and I cleared, the vector read, PS and IP pushed."""
        self.push(self.psw())
        self.cycles += self.chip.pushf          # i_pushf's CLK
        self.flags["t"] = self.flags["i"] = 0
        if "mf" in self.flags:
            self.flags["mf"] = 0                # (the V35's: its mode as reset left it, the table's)
        offset = self.load(vector * 4, 16)
        segment = self.load(vector * 4 + 2, 16)
        self.push(self.registers[v33.PS])
        self.push(return_ip)
        self.registers[v33.PS] = segment
        self.ip = offset
        self.prefetch_reset = 1

    def fetched(self, count):
        """MAME's prefetch(): a byte of the instruction taken from the queue."""
        self.prefetch_count -= count

    def do_prefetch(self):
        """MAME's do_prefetch() after an instruction (a queue of 6 bytes, the chip's cycles each): the cycles it
        costs beyond the instruction's own, added to icount_used."""
        cycles, each = self.cycles, self.chip.prefetch
        while self.prefetch_count < 0:
            self.prefetch_count += 1
            if cycles > each:
                cycles -= each
            else:
                self.icount_used += each
        if self.prefetch_reset:
            self.prefetch_count = 0
            self.prefetch_reset = 0
            return
        while cycles >= each and self.prefetch_count < 6:
            cycles -= each
            self.prefetch_count += 1

    def run(self, lifted):
        """One instruction (lift.Lifted) from this state, as MAME's core runs it, with its time: 'cycles' and
        'icount_used' (with the queue's) afterwards."""
        self.cycles = 0
        self.fetched(lifted.instruction.length)
        self.step(lifted)
        if lifted.empties_queue:
            self.prefetch_reset = 1
        self.icount_used = self.cycles
        self.do_prefetch()

    def step(self, lifted):
        instruction, exit = lifted.instruction, lifted.exit
        next_ip = instruction.next_ip
        if lifted.repeat is not None:
            self.cycles += lifted.repeat.entry
            if self.registers[v33.CW]:
                while True:
                    temps = self.execute(lifted.statements)
                    if not self.evaluate(lifted.repeat.again, temps):
                        break
            self.ip = next_ip
            return
        temps = self.execute(lifted.statements)
        kind = exit.kind
        if kind in ("next", "halt"):
            self.ip = next_ip
        elif kind in ("jump", "call", "return"):
            self.ip = self.evaluate(exit.ip, temps)
        elif kind == "branch":
            self.ip = self.evaluate(exit.ip, temps) if self.evaluate(exit.condition, temps) else next_ip
        elif kind == "interrupt":
            if exit.condition is None or self.evaluate(exit.condition, temps):
                self.enter_interrupt(exit.vector, next_ip)
            else:
                self.ip = next_ip
        else:
            raise ValueError(f"unknown exit {kind}")
