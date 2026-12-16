-- MAME (0.264 and later) script: a hash of the V33's work RAM (0xe0000-0xeffff) at the end of each frame,
-- the same FNV-1a 64 as m92ref's second column, and the V33's PS:PC; with inputs at frames, as m92ref's options.
--   NBB_OUT=file NBB_FRAMES=n NBB_COINS="1300,1320" NBB_STARTS="1400" mame nbbatman -autoboot_script hashes.lua ...
local out = io.open(os.getenv("NBB_OUT") or "mame.hash", "w")
local frames = tonumber(os.getenv("NBB_FRAMES") or "600")
local function list(name)
	local set = {}
	for n in string.gmatch(os.getenv(name) or "", "%d+") do set[tonumber(n)] = true end
	return set
end
local coins, starts = list("NBB_COINS"), list("NBB_STARTS")
local cpu = manager.machine.devices[":maincpu"]
local space = cpu.spaces["program"]
local ports = manager.machine.ioport.ports
local function field(port, name)
	for _, f in pairs(ports[port].fields) do if f.name == name then return f end end
end
local coin = field(":COINS_DSW3", "Coin 1")
local start = field(":COINS_DSW3", "1 Player Start")
local frame = 0
local function within(set, n, length)
	for s in pairs(set) do if n >= s and n < s + length then return true end end
	return false
end
emu.register_frame_done(function()
	local h = 0xcbf29ce484222325
	for a = 0xe0000, 0xeffff, 2 do
		local w = space:read_u16(a)
		h = (h ~ (w & 0xff)) * 0x100000001b3
		h = (h ~ (w >> 8)) * 0x100000001b3
	end
	out:write(string.format("%d %016x %04X:%04X\n", frame, h, cpu.state["PS"].value, cpu.state["PC"].value))
	frame = frame + 1
	coin:set_value(within(coins, frame, 4) and 1 or 0)
	start:set_value(within(starts, frame, 6) and 1 or 0)
	if frame >= frames then out:close(); manager.machine:exit() end
end)
