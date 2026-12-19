"""
Name:        function.py
Description: the V33 main program split into functions, each a control-flow graph of the decompiler's IR blocks
             (tools/core/decompiler/function.py's Function and Block), with the time each block takes

The static analysis (tools/disassemble.py) finds the code; here it is split into functions: the reset, the
interrupt handlers, every target of a call, and the targets of the calls through memory the reference's traces
saw (symbols.txt's targets lines: the main loop's task calls, 0000:29B7, go to the task's code). A function's body
is the code it reaches by going on, branching and jumping, up to the start of another function, which it reaches
by a tail call. Code two functions both run into becomes a function of its own (split_shared_code).

Each instruction is lifted (tools/v33/lift.py) and its statements made what the decompiler's passes take:
- the stack: a push, a pop, a call's return address and a return reach memory at (SS << 4) + SP; here they reach
  it at SP, 16 bits, which the core's stack pass turns into the function's slots (decompiler/stack.py). The call's
  pushes and the return's pops go: a Call and a Return say them;
- SS holds 0xE000 after the boot (the work RAM's segment): where a function never sets it, its reads are that
  constant, and the work RAM's places are constant addresses ((0xE000 << 4) + 0x7A0: 0xE07A0); PS is the
  function's own segment;
- the I flag (interrupts enabled) is the runtime's, which takes the interrupts: setting it is an effect
  (v33_interrupts), reading it a helper; T (single step) the program never sets;
- the cycles: each block starts with Effect("v33_block", (its address,)): there the C's runtime charges the
  block before it and takes what the board raised (an interrupt), as the reference does in its block timing
  (m92ref_x --timing blocks, runtime/include/v33/cpu.h). The lift's "clk" effects go; an instruction whose time
  depends on what it works on (a REP instruction's count, a shift by CL) keeps Effect("v33_cycles", (time,)).

Where an instruction goes becomes the block's end: a branch, a jump in the function (or a tail call out of it),
a jump through a table of the traces' targets (a Switch on the offset), a call (a Call statement, and on to the
next block), a return. The CPU's own interrupts (BRK 3, a divide by zero) are calls of their handler. A REP
instruction is a loop of blocks of its own.
"""
import copy
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parents[1]
for path in (TOOLS, TOOLS / "v33", TOOLS / "core"):
    if str(path) not in sys.path:
        sys.path.insert(0, str(path))

from decompiler.function import Block, Function  # noqa: E402
from v60 import ir  # noqa: E402

import lift as v33  # noqa: E402

WORK_SEGMENT = 0xE000     # SS once the boot has set it (vector_255, 0000:041A)
MASK20 = 0xFFFFF
CHIP = v33.V33
PREFIX = "v33"
NAME_PREFIX = ""
BLOCK = "v33_block"
CYCLES = "v33_cycles"
INTERRUPTS = "v33_interrupts"
INTERRUPTS_ENABLED = "helper:v33_interrupts_enabled"
HALT = "v33_halt"
TASK_CAUGHT = "helper:v33_task_caught"
TASK_EXIT = "v33_task_exit"
REPEAT = "v33_repeat"
RUNTIME = "v33_runtime"
SYMBOLS = TOOLS.parent / "symbols.txt"
# the flags the C keeps no state of: their reads are these constants, their writes go (the V35's IBRK stays set
# from the reset, F0, F1 and MF clear: the sound program never changes them but through a PSW it pushed)
CONSTANT_FLAGS = {"t": 0}
BRANCH_TIMES = False


def use(chip_name):
    """The program the module works on: "v33", the main program (the default), or "v35", the sound program
    (tools/disassemble_sound.py, sound_symbols.txt: SS is the sound RAM's segment after its reset, 0040:04C1; its
    functions' names start with sound_; the effects are its runtime's, runtime/include/v35/program.h: sound_block and the rest)."""
    global WORK_SEGMENT, CHIP, PREFIX, NAME_PREFIX, BLOCK, CYCLES, INTERRUPTS, INTERRUPTS_ENABLED, HALT
    global TASK_CAUGHT, TASK_EXIT, REPEAT, RUNTIME, SYMBOLS, CONSTANT_FLAGS, BRANCH_TIMES
    # (the sound program's runtime calls are sound_: v35_ are the translated program's, runtime/include/v35/cpu.h)
    PREFIX = "sound" if chip_name == "v35" else chip_name
    # the time of a conditional branch, taken or not, the runtime's (it knows by the block that comes next): the
    # V35's (MAME's V30 counts: 10 cycles taken, 4 not); the V33's are the same either way but the loops'
    BRANCH_TIMES = chip_name == "v35"
    if chip_name == "v35":
        import nbbatman_rom
        CHIP = v33.v35_chip(nbbatman_rom.LEAGUEMAN_DECRYPTION)
        WORK_SEGMENT = 0xA000
        NAME_PREFIX = "sound_"
        SYMBOLS = TOOLS.parent / "sound_symbols.txt"
        # (and D: the reset clears it, the program's one write of it clears it, 0040:02FB)
        CONSTANT_FLAGS = {"t": 0, "ibrk": 1, "f0": 0, "f1": 0, "mf": 0, "d": 0}
    else:
        CHIP = v33.V33
        WORK_SEGMENT = 0xE000
        NAME_PREFIX = ""
        SYMBOLS = TOOLS.parent / "symbols.txt"
        CONSTANT_FLAGS = {"t": 0}
    BLOCK, CYCLES, INTERRUPTS = f"{PREFIX}_block", f"{PREFIX}_cycles", f"{PREFIX}_interrupts"
    INTERRUPTS_ENABLED = f"helper:{PREFIX}_interrupts_enabled"
    HALT, REPEAT, RUNTIME = f"{PREFIX}_halt", f"{PREFIX}_repeat", f"{PREFIX}_runtime"
    TASK_CAUGHT, TASK_EXIT = f"helper:{PREFIX}_task_caught", f"{PREFIX}_task_exit"


def linear(cs, ip):
    return (cs * 16 + ip) & MASK20


class Unsupported(Exception):
    pass


# ---- constant folding of what the rewriting leaves ----

FOLD = {
    "add": lambda a, b: a + b, "sub": lambda a, b: a - b, "and": lambda a, b: a & b, "or": lambda a, b: a | b,
    "xor": lambda a, b: a ^ b, "shl": lambda a, b: a << b, "shr": lambda a, b: a >> b,
}


def fold(node):
    if isinstance(node, ir.Op) and node.name in ("xor", "sub") and len(node.args) == 2 and node.args[0] == node.args[1]:
        return ir.const(0, node.bits)    # (xor sp, sp)
    if isinstance(node, ir.Op) and all(isinstance(arg, ir.Const) for arg in node.args):
        values = [arg.value for arg in node.args]
        if node.name in FOLD:
            return ir.const(FOLD[node.name](*values) & ir.MASKS[node.bits], node.bits)
        if node.name in ("zext", "trunc"):
            return ir.const(values[0] & ir.MASKS[node.bits], node.bits)
    return None


def folded(node):
    return ir.rebuild(node, fold)


# ---- the program ----

class Program:
    """The main program's functions: entries, bodies ({linear address: Instruction}), names, and the lifted
    instructions."""

    def __init__(self, analysis, sites, symbols=None):
        symbols = symbols or SYMBOLS
        self.analysis = analysis
        self.instructions = analysis.instructions
        self.read_directives(symbols)
        self.dispatch_tables = {address: self.table_entries(address, count)
                                for address, count in self.tables.items()} if self.dispatchers else {}
        self.sites = {linear(*site): sorted({linear(*target) for target in targets})
                      for site, targets in sites.items()}
        self._lifted = {}
        self.handlers = dict(analysis.handlers)
        entries = set(analysis.functions) | set(self.handlers)
        entries |= {address for address, name in analysis.labels.items() if name == "reset"}
        for address, targets in self.sites.items():
            instruction = self.instructions.get(address)
            if instruction is not None and instruction.flow == "call_indirect":
                entries |= set(targets)
        # the code that sets SP to a constant (the boot's, again where it starts over) starts a stack, and a function
        entries |= {address for address in self.instructions if self.sets_stack(address)}
        # the dispatchers' tables: each entry is called (Builder.dispatch)
        entries |= {target for targets in self.dispatch_tables.values() for target in targets}
        # (a dispatcher is not a function: its callers have its instructions, Builder.dispatch)
        self.entries = {entry for entry in entries if entry in self.instructions and entry not in self.dispatchers}
        self.bodies = {entry: self.walk(entry) for entry in sorted(self.entries)}
        self.split_shared_code()
        self.names = {entry: NAME_PREFIX + (analysis.labels.get(entry) or f"sub_{entry:05X}") for entry in sorted(self.entries)}
        self.leaders = self.find_leaders()

    def read_directives(self, path):
        """symbols.txt's lines on the stack as the C has it: stack_value, task_catch, task_exit, unbalanced,
        runtime (see symbols.txt)."""
        self.stack_values, self.task_catches, self.task_exits, self.unbalanced, self.runtime = {}, {}, set(), {}, {}
        self.dispatchers, self.tables = set(), {}

        def at(text):
            cs, ip = (int(part, 16) for part in text.split(":"))
            return linear(cs, ip)

        for number, line in enumerate(Path(path).read_text().splitlines(), 1):
            fields = line.split(";")[0].split()
            if not fields:
                continue
            kind = fields[0]
            if kind == "stack_value" and len(fields) == 3:
                self.stack_values[at(fields[1])] = int(fields[2], 16)
            elif kind == "task_catch" and len(fields) == 3:
                self.task_catches[at(fields[1])] = at(fields[2])
            elif kind == "task_exit" and len(fields) == 2:
                self.task_exits.add(at(fields[1]))
            elif kind == "unbalanced" and len(fields) == 3:
                self.unbalanced[at(fields[1])] = int(fields[2])
            elif kind == "runtime" and len(fields) == 3:
                self.runtime[at(fields[1])] = fields[2]
            elif kind == "dispatcher" and len(fields) == 2:
                self.dispatchers.add(at(fields[1]))
            elif kind == "table" and len(fields) >= 3:
                self.tables[at(fields[1])] = int(fields[2])
            elif kind in ("stack_value", "task_catch", "task_exit", "unbalanced", "runtime", "dispatcher"):
                raise SystemExit(f"{Path(path).name}:{number}: {line.strip()}: see the line's form above it")

    def table_entries(self, address, count):
        """The entries of a table line: COUNT words at the address, offsets in its segment (that of the
        dispatcher's code: the tables are where it reads them, PS:[BW])."""
        image = self.analysis.image
        segment = 0
        for dispatcher in self.dispatchers:
            segment = self.instructions[dispatcher].cs
        return [linear(segment, image[address + 2 * n] | image[address + 2 * n + 1] << 8) for n in range(count)]

    def dispatched(self, address):
        """For a call of a dispatcher or a jump to it: (the dispatcher, the table's address the instruction
        before it set DW to); None for any other instruction."""
        instruction = self.instructions[address]
        exit = self.lifted(address).exit
        if not self.dispatchers or exit.kind not in ("call", "jump") or not isinstance(exit.ip, ir.Const) \
                or not (exit.ps is None or isinstance(exit.ps, ir.Const)):
            return None
        cs = exit.ps.value if exit.ps is not None else instruction.cs
        target = linear(cs, exit.ip.value)
        if target not in self.dispatchers:
            return None
        before = [other for other in self.instructions.values()
                  if other.cs == instruction.cs and other.next_ip == instruction.ip]
        sets = [statement.value.value for other in before for statement in self.lifted(other.address).statements
                if isinstance(statement, ir.SetReg) and statement.index == v33.DW and isinstance(statement.value, ir.Const)]
        if len(sets) != 1:
            raise Unsupported(f"{instruction.cs:04X}:{instruction.ip:04X}: the dispatcher without a table in DW")
        table = linear(cs, sets[0])
        if table not in self.dispatch_tables:
            raise Unsupported(f"{instruction.cs:04X}:{instruction.ip:04X}: no table line at {table:05X}")
        return target, table

    def sets_stack(self, address):
        """True for an instruction that sets SP to a constant (mov sp, 4000h; xor sp, sp)."""
        if address in self.task_exits or address in self.stack_values:
            return False
        rewriter = Rewriter(self.instructions[address].cs, False)
        return any(isinstance(statement, ir.SetReg) and statement.index == v33.SP
                   and isinstance(statement.value, ir.Const)
                   for statement in rewriter.statements(self.lifted(address).statements))

    def lifted(self, address):
        if address not in self._lifted:
            self._lifted[address] = v33.lift(self.instructions[address], prefix=f"t{address:05X}_", chip=CHIP)
        return self._lifted[address]

    def vector_handler(self, vector):
        image = self.analysis.image
        offset = image[vector * 4] | image[vector * 4 + 1] << 8
        segment = image[vector * 4 + 2] | image[vector * 4 + 3] << 8
        return linear(segment, offset)

    def targets(self, address):
        """Where an instruction goes besides its next one, in its function or by a tail call: [linear]."""
        instruction = self.instructions[address]
        exit = self.lifted(address).exit
        if address in self.task_catches:
            return [self.task_catches[address]]
        if address in self.task_exits:
            return []
        if self.dispatched(address) is not None:
            return []
        if exit.kind in ("branch", "jump"):
            if isinstance(exit.ip, ir.Const) and (exit.ps is None or isinstance(exit.ps, ir.Const)):
                cs = exit.ps.value if exit.ps is not None else instruction.cs
                return [linear(cs, exit.ip.value)]
            return list(self.sites.get(address, ()))
        return []

    def goes_on(self, address):
        """True if the instruction can go on to the next one (in its function: a call comes back)."""
        if address in self.task_exits:
            return False
        lifted = self.lifted(address)
        return lifted.exit.kind in ("next", "branch", "call", "interrupt", "halt") or lifted.repeat is not None

    def successors(self, address):
        instruction = self.instructions[address]
        found = list(self.targets(address))
        if self.goes_on(address):
            found.append(linear(instruction.cs, instruction.next_ip))
        return found

    def walk(self, entry):
        if entry in self.runtime:
            return {}
        body = {}
        work = [entry]
        while work:
            address = work.pop()
            if address in body or (address != entry and address in self.entries):
                continue
            if address not in self.instructions:
                raise Unsupported(f"{entry:05X}: reaches {address:05X}, which the analysis did not decode")
            body[address] = self.instructions[address]
            work += self.successors(address)
        return body

    def split_shared_code(self):
        """Code two functions both run into becomes a function of its own, which both reach by a tail call; but
        where one of them has pushed something it pops (a value handed on the stack): each keeps its copy."""
        while True:
            owners = {}
            for entry, body in self.bodies.items():
                for address in body:
                    owners.setdefault(address, set()).add(entry)
            starts = {successor for body in self.bodies.values() for address in body
                      for successor in self.successors(address)
                      if successor in body and len(owners[successor]) > 1 and owners[successor] != owners[address]}
            starts -= self.entries
            starts = {start for start in starts
                      if all(self.depths(owner).get(start) == 0 for owner in owners[start])}
            if not starts:
                return
            self.entries |= starts
            self.bodies = {entry: self.walk(entry) for entry in sorted(self.entries)}
            self._depths = {}

    def sp_change(self, address):
        """How far the instruction moves SP, where it goes on to the next one (a call's pushes and the callee's
        return cancel out): bytes, negative for a push; None where it sets SP to something else."""
        lifted = self.lifted(address)
        if lifted.exit.kind in ("call", "interrupt"):
            return 0
        change = 0
        for statement in lifted.statements:
            if isinstance(statement, ir.SetReg) and statement.index == v33.SP:
                value = statement.value
                if isinstance(value, ir.Op) and value.name in ("add", "sub") and value.args[0] == ir.Reg(v33.SP, 16) \
                        and isinstance(value.args[1], ir.Const):
                    change += value.args[1].value if value.name == "add" else -value.args[1].value
                else:
                    return None
        return change

    def depths(self, entry):
        """{address: SP before the instruction, from where it stood at the function's entry} over its body."""
        cache = self.__dict__.setdefault("_depths", {})
        if entry not in cache:
            found = {entry: 0}
            work = [entry]
            body = self.bodies[entry]
            while work:
                address = work.pop()
                change = self.sp_change(address)
                if change is None:
                    continue
                for successor in self.successors(address):
                    if successor in body and successor not in found:
                        found[successor] = found[address] + change
                        work.append(successor)
            cache[entry] = found
        return cache[entry]

    def find_leaders(self):
        """Where blocks start, the same in every function and for the reference's block timing: the entries,
        every target, the instruction after one that does not simply go on (a branch, a call, a REP
        instruction...)."""
        found = set(self.entries) | self.dispatchers
        for address in self.instructions:
            lifted = self.lifted(address)
            found |= set(self.targets(address))
            if self.ends_block(address):
                instruction = self.instructions[address]
                found.add(linear(instruction.cs, instruction.next_ip))
        return found & set(self.instructions)

    def ends_block(self, address):
        if address in self.task_catches or address in self.task_exits:
            return True
        lifted = self.lifted(address)
        return lifted.exit.kind != "next" or lifted.repeat is not None


# ---- the rewriting of an instruction's statements ----

def linear_parts(address):
    """(segment expression, offset expression) of a lifted linear address ((seg << 4) + off & 0xFFFFF), or None."""
    if not (isinstance(address, ir.Op) and address.name == "and" and isinstance(address.args[1], ir.Const)
            and address.args[1].value == MASK20):
        return None
    total = address.args[0]
    if not (isinstance(total, ir.Op) and total.name == "add"):
        return None
    shifted, offset = total.args
    if isinstance(shifted, ir.Const) and not shifted.value & 0xF:
        segment = ir.const(shifted.value >> 4, 16)    # (a constant segment, folded)
    elif isinstance(shifted, ir.Op) and shifted.name == "shl" and isinstance(shifted.args[1], ir.Const) \
            and shifted.args[1].value == 4:
        segment = shifted.args[0]
        segment = segment.args[0] if isinstance(segment, ir.Op) and segment.name == "zext" else segment
    else:
        return None
    if isinstance(offset, ir.Op) and offset.name == "zext":
        offset = offset.args[0]
    elif isinstance(offset, ir.Const):
        offset = ir.const(offset.value & 0xFFFF, 16)
    return segment, offset


def mentions(node, index):
    return any(isinstance(part, ir.Reg) and part.index == index for part in ir.walk(node))


def stack_address(address):
    """The 16-bit SP-relative address of a lifted stack access, or None for any other access."""
    parts = linear_parts(address)
    if parts is None or not mentions(parts[1], v33.SP):
        return None
    return parts[1]


class Rewriter:
    """An instruction's statements for the decompiler (see the module's description)."""

    def __init__(self, cs, constant_ss, sp_value=None):
        self.cs = cs
        self.constant_ss = constant_ss
        self.sp_value = sp_value

    def expression(self, node):
        def change(part):
            if isinstance(part, ir.Load):
                stack = stack_address(part.address)
                if stack is not None:
                    return ir.Load(stack, part.bits)
            if isinstance(part, ir.Reg) and part.index == v33.PS:
                return ir.const(self.cs, 16)
            if isinstance(part, ir.Reg) and part.index == v33.SP and self.sp_value is not None:
                return ir.const(self.sp_value, 16)
            if isinstance(part, ir.Reg) and part.index == v33.SS and self.constant_ss:
                return ir.const(WORK_SEGMENT, 16)
            if isinstance(part, ir.Flag) and part.name == "i":
                return ir.op(INTERRUPTS_ENABLED, (), 1)
            if isinstance(part, ir.Flag) and part.name in CONSTANT_FLAGS:
                return ir.const(CONSTANT_FLAGS[part.name], 1)
            if isinstance(part, ir.Temp) and part.name in getattr(self, "constants", {}):
                return self.constants[part.name]
            return fold(part)
        return ir.rebuild(node, change)

    def statements(self, statements, all_cycles=False, branch=None):
        """'all_cycles': a REP instruction's pass, whose time the C counts each time round (v33_cycles), as the
        runtime has no other way to know how many passes ran."""
        out = []
        self.constants = {}    # the instruction's temporaries that hold a constant (xor sp, sp): put in their readers
        for statement in copy.deepcopy(statements):
            if isinstance(statement, ir.SetTemp):
                value = self.expression(statement.value)
                if isinstance(value, ir.Const):
                    self.constants[statement.temp.name] = value
            if isinstance(statement, ir.Effect) and statement.name == "clk":
                if branch is not None and branch_time(statement.args[0], branch):
                    continue    # (the runtime's: BRANCH_TIMES)
                if all_cycles or (not isinstance(statement.args[0], ir.Const)
                                  and not self.parity_only(statement.args[0])):
                    out.append(ir.Effect(CYCLES, (self.expression(statement.args[0]),)))
                continue
            if isinstance(statement, ir.SetFlag) and (statement.name == "i" or statement.name in CONSTANT_FLAGS):
                if statement.name == "i":
                    out.append(ir.Effect(INTERRUPTS, (self.expression(statement.value),)))
                continue
            if isinstance(statement, ir.SetReg) and statement.index == v33.PS:
                continue
            if isinstance(statement, ir.Store):
                stack = stack_address(statement.address)
                address = stack if stack is not None else self.expression(statement.address)
                out.append(ir.Store(address, self.expression(statement.value), statement.bits))
                continue
            if isinstance(statement, (ir.SetTemp, ir.SetReg, ir.SetFlag)):
                statement.value = self.expression(statement.value)
            elif isinstance(statement, ir.Effect):
                statement.args = tuple(self.expression(arg) for arg in statement.args)
            out.append(statement)
        return out

    @staticmethod
    def parity_only(value):
        """True for a time that depends only on whether a word on the stack is at an odd address (MAME's CLKW
        on SP): the stacks are even and the C keeps no SP, so the block's time takes the even one. Other words
        can be odd (an object at 31C5): their times stay in the C."""
        return isinstance(value, ir.Op) and value.name == "select" and isinstance(value.args[1], ir.Const) \
            and isinstance(value.args[2], ir.Const) and isinstance(value.args[0], ir.Op) \
            and value.args[0].name == "trunc" and value.args[0].bits == 1 and mentions(value.args[0], v33.SP)


def branch_time(value, condition):
    """True for a conditional branch's time the runtime counts: (condition ? taken : not taken), constants."""
    return BRANCH_TIMES and isinstance(value, ir.Op) and value.name == "select" and value.args[0] == condition \
        and isinstance(value.args[1], ir.Const) and isinstance(value.args[2], ir.Const)


def is_stack_store(statement):
    return isinstance(statement, ir.Store) and mentions(statement.address, v33.SP) \
        and not isinstance(statement.address, ir.Const)


# ---- the functions ----

class Builder:
    """Lifts the functions of a Program to the decompiler's IR."""

    def __init__(self, program):
        self.program = program
        self.entries = program.entries
        self.leaders = program.leaders

    def sets_ss(self, body):
        """True where the function sets SS; in the sound program, to something but the sound RAM's segment (its
        reset sets it with `mov dw,0A000h; mov ss,dw`, which a command's handler runs into after the reset has
        set it: SS stays constant there; the reset reads no SS-relative memory before it)."""
        return any(isinstance(statement, ir.SetReg) and statement.index == v33.SS
                   and not (PREFIX == "sound" and self.work_segment(address, statement.value))
                   for address in body for statement in self.program.lifted(address).statements)

    def work_segment(self, address, value):
        """True for a value that is the work RAM's segment: a constant, or a register the instruction before
        sets to it."""
        if isinstance(value, ir.Const):
            return value.value == WORK_SEGMENT
        if not isinstance(value, ir.Reg) or value.bits != 16:
            return False
        instruction = self.program.instructions[address]
        before = [other for other in self.program.instructions.values()
                  if other.cs == instruction.cs and other.next_ip == instruction.ip]
        return len(before) == 1 and any(
            isinstance(statement, ir.SetReg) and statement.index == value.index
            and isinstance(statement.value, ir.Const) and statement.value.value == WORK_SEGMENT
            for statement in self.program.lifted(before[0].address).statements)

    def build(self, entry):
        program = self.program
        body = program.bodies[entry]
        function = Function(entry, program.names[entry])
        if entry in program.runtime:
            # the runtime's own: the C calls it, which does what the original does where it can
            function.name = program.runtime[entry]
            function.blocks[entry] = Block(entry, [ir.Effect(RUNTIME, (ir.const(entry, 32),))], ir.Return())
            function.runtime = True
            return function
        self.extra_blocks = []
        self.rewriter_ss = not self.sets_ss(body)
        order = sorted(body)
        current = None
        for position, address in enumerate(order):
            instruction = body[address]
            if current is not None and address in self.leaders:
                if current.end is None:
                    current.end = self.transfer(entry, address)
                current = None
            if current is None:
                current = Block(address)
                current.statements.append(ir.Effect(BLOCK, (ir.const(address, 32),)))
                current.statements[0].origin = address
                function.blocks[address] = current
            current.addresses.append(address)
            before, extra = len(current.statements), len(self.extra_blocks)
            self.lift(function, current, instruction)
            for statement in current.statements[before:]:
                statement.origin = address
            for block in self.extra_blocks[extra:]:
                for statement in block.statements:
                    statement.origin = address
            if current.end is not None and not hasattr(current.end, "origin"):
                current.end.origin = address
            following = linear(instruction.cs, instruction.next_ip)
            if current.end is None and (position + 1 >= len(order) or order[position + 1] != following
                                        or following in self.entries):
                current.end = self.transfer(entry, following)
                current.end.origin = address
            if current.end is not None:
                current = None
        for block in self.extra_blocks:
            function.blocks[block.label] = block
        self.close_transfers(function)
        function.blocks = {entry: function.blocks[entry],
                           **{label: block for label, block in function.blocks.items() if label != entry}}
        return function

    def transfer(self, entry, target):
        if target != entry and target in self.entries:
            return ir.TailCall(target)
        return ir.Goto(target)

    def close_transfers(self, function):
        """Targets in other functions get a block of their own with the tail call."""
        def resolve(target, origin):
            if target in function.blocks:
                return target
            if target in self.entries:
                label = ("tail", target)
                if label not in function.blocks:
                    function.blocks[label] = Block(label, end=ir.TailCall(target))
                    function.blocks[label].end.origin = origin
                return label
            raise Unsupported(f"function {function.entry:05X}: no code at {target:05X}")

        for block in list(function.blocks.values()):
            end = block.end
            origin = block.addresses[-1] if block.addresses else None
            if isinstance(end, ir.Goto):
                end.target = resolve(end.target, origin)
            elif isinstance(end, ir.Branch):
                end.target = resolve(end.target, origin)
                end.otherwise = resolve(end.otherwise, origin)
            elif isinstance(end, ir.Switch):
                end.cases = {case: resolve(target, origin) for case, target in end.cases.items()}

    def lift(self, function, block, instruction):
        program = self.program
        address = instruction.address
        lifted = program.lifted(address)
        rewriter = Rewriter(instruction.cs, self.rewriter_ss, program.stack_values.get(address))
        exit = lifted.exit
        following = linear(instruction.cs, instruction.next_ip)
        if address in program.task_exits:
            # SP back to the main loop's: the task is over, the main loop goes on where it caught it
            # (the jump back to the main loop is a block of its own: the runtime runs through it, v33_block)
            block.statements.append(ir.Effect(TASK_EXIT, (ir.const(following, 32),)))
            block.end = ir.Return()
            return
        branch = None
        if exit.kind == "branch" and program.targets(address) != [following]:
            branch = exit.condition    # (its time the runtime's, BRANCH_TIMES: but where it goes on either way)
        statements = rewriter.statements(lifted.statements, all_cycles=lifted.repeat is not None, branch=branch)
        # SP set to a constant (the boot's stacks): it starts its function (Program.sets_stack), whose slots are
        # counted from there; the C keeps no V33 stack, so the value goes
        statements = [statement for statement in statements if not (
            isinstance(statement, ir.SetReg) and statement.index == v33.SP and isinstance(statement.value, ir.Const))]
        if address in program.task_catches:
            block.statements += statements
            block.end = ir.Branch(ir.op(TASK_CAUGHT, (), 1), program.task_catches[address], following)
            return
        if lifted.repeat is not None:
            self.repeat(block, instruction, lifted, rewriter, statements, following)
            return
        kind = exit.kind
        if program.dispatched(address) is not None:
            self.dispatch(block, instruction, statements, following)
            return
        if kind == "next":
            block.statements += statements
            return
        if kind == "halt":
            block.statements += statements + [ir.Effect(HALT)]
            return
        if kind == "branch":
            block.statements += statements
            (target,) = program.targets(address)
            if address in program.unbalanced:
                # the original leaves what it pushed on the stack that way: the C drops it
                label = ("unbalanced", address)
                drop = ir.SetReg(v33.SP, ir.op("add", (ir.Reg(v33.SP, 16), ir.const(program.unbalanced[address], 16)),
                                                 16))
                self.extra_blocks.append(Block(label, [drop], ir.Goto(target)))
                target = label
            block.end = ir.Branch(rewriter.expression(exit.condition), target, following)
            return
        if kind == "jump":
            block.statements += statements
            if isinstance(exit.ip, ir.Const) and (exit.ps is None or isinstance(exit.ps, ir.Const)):
                (target,) = program.targets(address)
                block.end = self.transfer(function.entry, target)
                return
            cases = program.sites.get(address)
            if not cases:
                # no target known (a path no trace and no rule reaches): the C stops there, with the address
                cases = {}
            if exit.ps is not None:
                # a far jump through memory: on the linear address of the segment and offset it reads
                block.end = ir.Switch(self.far_address(rewriter, exit.ps, exit.ip), {target: target for target in cases})
                return
            offsets = {(target - instruction.cs * 16) & 0xFFFF: target for target in cases}
            block.end = ir.Switch(rewriter.expression(exit.ip), offsets)
            return
        if kind == "call":
            kept = [statement for statement in statements if not self.call_push(statement)]
            block.statements += kept
            if isinstance(exit.ip, ir.Const) and (exit.ps is None or isinstance(exit.ps, ir.Const)):
                cs = exit.ps.value if exit.ps is not None else instruction.cs
                call = ir.Call(target=linear(cs, exit.ip.value), return_address=following)
            else:
                choices = tuple(program.sites.get(address, ()))
                segment = exit.ps if exit.ps is not None else ir.const(instruction.cs, 16)
                if not choices:
                    # no target known (a path no trace and no rule reaches): the C stops there, with the address
                    block.statements += [statement for statement in statements if not self.call_push(statement)]
                    block.end = ir.Switch(self.far_address(rewriter, segment, exit.ip), {})
                    return
                call = ir.Call(address=self.far_address(rewriter, segment, exit.ip), choices=choices,
                               return_address=following)
            block.statements.append(call)
            block.end = ir.Goto(following)
            return
        if kind == "return":
            block.statements += [statement for statement in statements if not self.return_pop(statement)]
            block.end = ir.Return()
            return
        if kind == "interrupt":
            kept = [statement for statement in statements if not self.call_push(statement)]
            handler = program.vector_handler(exit.vector)
            call = ir.Call(target=handler, return_address=following)
            if exit.condition is None:
                block.statements += kept + [call]
                block.end = ir.Goto(following)
            else:
                block.statements += kept
                label = ("interrupt", address)
                self.extra_blocks.append(Block(label, [call], ir.Goto(following)))
                block.end = ir.Branch(rewriter.expression(exit.condition), label, following)
            return
        raise Unsupported(f"{instruction.cs:04X}:{instruction.ip:04X}: {instruction.text}: exit {kind}")

    def dispatch(self, block, instruction, statements, following):
        """A call of the dispatcher (or a jump to it: a call, then the return): the call's own statements but its
        push, the dispatcher's block (Effect BLOCK at its address: its time) with its instructions' statements but
        the last one's, the jump through the table, which is a call of one of the table's entries."""
        program = self.program
        dispatcher, table = program.dispatched(instruction.address)
        kind = program.lifted(instruction.address).exit.kind
        block.statements += [statement for statement in statements if not self.call_push(statement)]
        start = ir.Effect(BLOCK, (ir.const(dispatcher, 32),))
        block.statements.append(start)
        address = dispatcher
        while True:
            lifted = program.lifted(address)
            inner = program.instructions[address]
            rewriter = Rewriter(inner.cs, self.rewriter_ss)
            if lifted.exit.kind == "next":
                block.statements += rewriter.statements(lifted.statements)
                address = linear(inner.cs, inner.next_ip)
                continue
            if lifted.exit.kind != "jump" or lifted.exit.ps is not None or isinstance(lifted.exit.ip, ir.Const):
                raise Unsupported(f"the dispatcher at {dispatcher:05X} does not end with a jump through a register")
            block.statements += rewriter.statements(lifted.statements)
            choices = tuple(dict.fromkeys(program.dispatch_tables[table]))
            call = ir.Call(address=self.far_address(rewriter, ir.const(inner.cs, 16), lifted.exit.ip),
                           choices=choices, return_address=following)
            block.statements.append(call)
            break
        block.end = ir.Goto(following) if kind == "call" else ir.Return()

    @staticmethod
    def far_address(rewriter, segment, offset):
        """The linear address of a segment and an offset the code works out."""
        return ir.op("and", (ir.op("add", (ir.op("shl", (ir.zext(rewriter.expression(segment), 32), ir.const(4, 8)), 32),
                                           ir.zext(rewriter.expression(offset), 32)), 32), ir.const(MASK20, 32)), 32)

    @staticmethod
    def call_push(statement):
        """The pushes of a call or an interrupt's entry (its return address, PS, the PSW) and SP moved for them."""
        if isinstance(statement, ir.SetReg) and statement.index == v33.SP:
            return True
        if is_stack_store(statement):
            return True
        if isinstance(statement, ir.SetTemp) and statement.temp.name.endswith(("caller_ps", "_psw")):
            return True
        return False

    @staticmethod
    def return_pop(statement):
        """The pops of a return (IP, PS, the PSW) and SP moved past them: the flags RETI puts back are the
        interrupted code's, which the runtime keeps (the handler is a call in the C)."""
        if isinstance(statement, ir.SetReg) and statement.index == v33.SP:
            return True
        if isinstance(statement, ir.SetTemp) and isinstance(statement.value, ir.Load) \
                and mentions(statement.value.address, v33.SP):
            return True
        if isinstance(statement, ir.SetFlag):
            return True
        if isinstance(statement, ir.Effect) and statement.name == INTERRUPTS:
            return True
        return False

    def repeat(self, block, instruction, lifted, rewriter, statements, following):
        """A REP instruction: its own loop. 'block' goes to the test of CW, the loop's body runs the
        instruction's statements, then goes round while 'again' holds. Each pass's time is the C's (v33_cycles)."""
        address = instruction.address
        test, body = ("rep", address), ("rep_body", address)
        cw = ir.Reg(v33.CW, 16)
        block.end = ir.Goto(test)
        self.extra_blocks.append(Block(test, [], ir.Branch(ir.op("eq", (cw, ir.const(0, 16)), 1), following,
                                                           body)))
        # each pass starts with v33_repeat: where MAME breaks the instruction off at the end of a time slice (the
        # board runs, an interrupt can come) and goes on with it after
        self.extra_blocks.append(Block(body, [ir.Effect(REPEAT, (ir.const(address, 32),))] + list(statements),
                                       ir.Branch(rewriter.expression(lifted.repeat.again), body, following)))
