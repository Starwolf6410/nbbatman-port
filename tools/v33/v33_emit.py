"""
Name:        v33_emit.py
Description: writes the main program's functions as C, through the decompiler's writer (tools/core/decompiler/emit.py)

The core's FunctionWriter does the work; this gives it the V33's memory and effects, as tools/core/z80/emit.py does
for the Z80. MEMORY_MAP: the work RAM (0xE0000-0xEFFFF) holds the variables symbols.txt names, read and written as
lvalues over its bytes (RAM16(0xE07A0) until a name says what it is); the program ROM (0x00000-0x9FFFF and its
mirror at 0xC0000) the tables; the video RAM, the sprites, the palette and the video registers are the board's.
An address the code works out (a data segment and an offset: (ds0 << 4) + bw) goes over the board's bus,
v33_read16() and v33_write16() (runtime/include/v33/program.h). The effects of the lift and the frontend print as
calls of that header: v33_block (where a block starts: the board's time and the interrupts), v33_cycles,
v33_interrupts, the ports (port_out, port_in), the tasks' exit.

The sound program (use("sound")) the same way on the V35's runtime (runtime/include/v35/program.h, its calls sound_):
the sound RAM (0xA0000-0xA3FFF) its variables (SOUND_RAM8, SOUND_RAM16), the sound ROM (0x00000-0x1FFFF) its
tables (SOUND_ROM8, SOUND_ROM16), the GA20 and the YM2151 the board's; FINT (the end of an interrupt's service,
which the V35's own interrupt controller keeps) is sound_fint().
"""
from decompiler import cpu
from decompiler import cprint
from decompiler import emit
from decompiler import memory
from decompiler import pointers
from v60 import ir

WORK_RAM = (0xE0000, 0xF0000)
PROGRAM_ROM = (0x00000, 0xA0000)
# the board's memories as the main CPU sees them (m92ref.cpp's map): (first, end, name)
HARDWARE = [(0xA0000, 0xC0000, "bank"), (0xC0000, 0xD0000, "rom_mirror"), (0xD0000, 0xE0000, "video_ram"),
            (0xF8000, 0xF8800, "sprite_ram"), (0xF8800, 0xF9000, "palette_ram"), (0xF9000, 0xF9800, "dma"),
            (0xF9800, 0xFA000, "video_control")]
# the sound CPU's (m92ref.cpp's sound_read and sound_write)
SOUND_RAM = (0xA0000, 0xA4000)
SOUND_ROM = (0x00000, 0x20000)
SOUND_HARDWARE = [(0xA8000, 0xA8040, "ga20"), (0xA8040, 0xA8044, "ym2151"), (0xA8044, 0xA8048, "sound_latches")]
PREFIX = "v33"


def use(prefix):
    """The program written: "v33", the main program, or "sound", the sound program (the V35's: its runtime's calls
    are sound_)."""
    global PREFIX
    PREFIX = prefix


def use_memory_map(names):
    """Makes the V33's memory the one decompiler/memory.py and decompiler/pointers.py work on."""
    sound = PREFIX == "sound"
    ram, rom, hardware = (SOUND_RAM, SOUND_ROM, SOUND_HARDWARE) if sound else (WORK_RAM, PROGRAM_ROM, HARDWARE)
    memory.WORK_RAM = ram
    memory.ROM_AREAS = (rom,)
    memory.ADDRESS_MASK = 0xFFFFF
    memory.ADDRESS_DIGITS = 5
    memory.RAM_MACRO, memory.ROM_MACRO = ("SOUND_RAM", "SOUND_ROM") if sound else ("RAM", "ROM")
    memory.RAM_FUNCTION, memory.ROM_FUNCTION = ("sound_ram_at", "sound_rom_at") if sound else ("ram_at", "rom_at")
    memory.LOADED_TABLES = False
    memory.PAGED = False
    memory.PLAYER_FIELDS = None
    memory.CANONICAL = lambda address: address
    memory.ROM_NAMES_FROM = 0x00400    # the vectors are below
    memory.VARIABLES = None
    memory.HARDWARE = list(hardware)
    memory.BUS_ONLY = []
    memory.BYTE_INDEXES = True
    memory.NAMED_BASES = {}
    memory.STATE = None
    memory.STATE_MEMORY = "the sound RAM" if sound else "the work RAM"
    for name in ("STATE_WALK_HANDED", "STATE_WALK_HELD", "STATE_PAGED_WALKS", "STATE_PAGE_STEPS", "STATE_HELD_MOVES",
                 "STATE_PARAM_CYCLES", "STATE_FILLS", "STATE_PAGE_SLOTS", "STATE_HOST_LINK_OFFSETS",
                 "STATE_HOST_ROM_LINKS", "STATE_ROM_MOVES", "STATE_BYTE_WALKS", "RESULT_HANDBACKS", "INDEX_SWITCHES",
                 "STATE_ENTRY_OFFSETS", "STATE_WALK_RECORDS"):
        setattr(memory, name, False)
    memory.STATE_HOST_LINKS = frozenset()
    memory.STATE_HOST_FIELD_LINKS = {}
    memory.STATE_DATA_LINKS = {}
    memory.STATE_VALUE_ARRAYS = {}
    memory.STATE_SLOTS = frozenset()
    memory.ROM_TEMPS = frozenset()
    memory.ROM_LINK_TABLES = frozenset()
    memory.STATE_BLOCKS = ()
    memory.NOTES = {
        "variables": ["/* the sound RAM's variables (0xA0000-0xA3FFF): SOUND_RAM8/SOUND_RAM16 of their addresses, read and "
                      "written in place */"] if sound else
                     ["/* the work RAM's variables (0xE0000-0xEFFFF): RAM8/RAM16 of their addresses, read and written in place */"],
        "scoped": [f"/* {memory.STATE_MEMORY} as some functions use it */"],
        "tables": ["/* the sound ROM's tables */" if sound else "/* the program ROM's tables */"],
        "hardware": ["/* the board's registers */"],
        "board": ["/* the board's memories */"],
        "host": [],
    }
    pointers.SLOTS = frozenset()
    pointers.STRUCTS = dict(names.structs)
    pointers.PLAYERS = (0, 0, 0)
    pointers.VARIABLES = None
    pointers.CONTEXT_KINDS = {}
    pointers.OBJECT_REGISTERS = ()
    pointers.HANDLER_FIELD = None
    pointers.WORK_RAM = ram
    pointers.ADDRESS_MASK = 0xFFFFF
    pointers.POINTER_BITS = 16
    pointers.PAGE_LINKS = False
    pointers.ROM_DATA = (0x00400, rom[1])
    pointers.ARRAYS = {}
    pointers.INSTANCES = {}
    pointers.VARIABLE_BLOCKS = {}
    pointers.BASE_KINDS = {}
    pointers.PAGE_LINK_KINDS = {}
    pointers.NESTED = {}
    pointers.BELOW = {}
    pointers.OWN_REGISTERS = ()
    pointers.STRUCT_FUNCTION = memory.RAM_FUNCTION
    pointers.ROM_STRUCTS = set(names.rom_structs)
    pointers.RUNS = set(names.rom_structs)
    pointers.ELEMENTS = dict(names.arrays)
    pointers.UNALIGNED = set(names.unaligned or ())
    pointers.RECORD_TABLES = dict(names.record_tables)
    pointers.FIELD_ARRAYS = {}
    pointers.ROM_FUNCTION = memory.ROM_FUNCTION
    pointers.CONSTANTS = True
    pointers.PAGED = False
    pointers.PAGE_MOVES = False
    pointers.PAGE_STEPS = False


class V33Names(emit.Names):
    def memory(self, load):
        found = super().memory(load)
        if found is not None:
            return found
        # a computed address: over the board's bus
        return f"{PREFIX}_read{load.bits}({self.writer.exact(load.address)})", False


class V33Printer(emit.Printer):
    def __init__(self, writer):
        super().__init__(writer)
        self.names = V33Names(writer)

    def helper(self, name, args, bits):
        """The lift's helpers as the runtime's functions (runtime/include/v33/program.h): the ports, the
        divisions and the shifts by a count as MAME's V33 does them, the interrupts' flag, the tasks' exit."""
        values = [self.exact(arg).text for arg in args]
        if name == f"{PREFIX}_task_caught":
            return cprint.Value(f"{PREFIX.upper()}_TASK_CAUGHT()", cprint.PRIMARY, True, "int")
        if name == f"{PREFIX}_interrupts_enabled":
            return cprint.Value(f"{PREFIX}_interrupts_enabled()", cprint.PRIMARY, True, "int")
        if name == "port_in":
            return cprint.Value(f"port_in{bits}({values[0]})", cprint.PRIMARY, True, "int")
        return cprint.Value(f"v33_{name}({', '.join(values)})", cprint.PRIMARY, True, "u32")


class V33Writer(emit.FunctionWriter):
    def __init__(self, *args, **kwargs):
        super().__init__(*args, **kwargs)
        self.printer = V33Printer(self)
        # a parameter the function never reads (it only overwrites the register) has the core's default width,
        # 32: the register's own, 16, so that the C variable that has its name takes a call's pointer to it
        widths = self.emitter.param_widths.get(self.function.entry, {})
        for register, width in widths.items():
            widths[register] = min(width, cpu.current.register_bits.get(register, 32))

    def statement(self, statement):
        if isinstance(statement, ir.Store):
            target = self.memory(statement.address, statement.bits, id(statement))
            if target is not None and target[2]:
                return [self.assignment(target[0], statement, target[1])]
            if target is not None:
                raise emit.EmitError(f"{self.function.name}: writes the program ROM")
            return [f"{PREFIX}_write{statement.bits}({self.exact(statement.address)}, "
                    f"{self.stored(statement.value, statement.bits)});"]
        return super().statement(statement)

    def effect(self, statement):
        name, args = statement.name, statement.args
        if name.startswith(PREFIX + "_"):
            what = name[len(PREFIX) + 1:]
            if what in ("block", "repeat", "task_exit"):
                return [f"{name}(0x{args[0].value:05X});"]
            if what in ("cycles", "interrupts"):
                return [f"{name}({self.exact(args[0])});"]
            if what == "runtime":
                return [f"{PREFIX}_runtime_function(0x{args[0].value:05X});"]
            if what == "halt":
                return [f"{name}();"]
        if name == "fint" and PREFIX == "sound":
            return ["sound_fint();"]
        if name == "port_out":
            port, value = args
            return [f"port_out{value.bits}({self.exact(port)}, {self.exact(value)});"]
        raise emit.EmitError(f"{self.function.name}: effect {name}")


class V33Emitter(emit.Emitter):
    """emit.Emitter with nothing of the V60 program's: the V33's context registers and no structures yet."""

    def __init__(self, functions, signatures, names, memory_, always, layouts, context=()):
        super().__init__(functions, signatures, names, context, set(), memory_, always, lambda address: 0)
        self.layouts = layouts
        self.ports = {}
        self.saved_locals = True
        self.reroll = True
        self.flow = None

    def restores_current(self, entry):
        return None, None
