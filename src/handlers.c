/**
 *    Name:        handlers.c
 *    Description: the interrupt handlers by their address, and the program's start
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */

#include "game.h"

v33_handler v33_program_handler(uint32_t address)
{
	switch (address) {
	case 0x006E4u:
		return irq_vblank;
	case 0x0083Cu:
		return irq_1;
	case 0x00880u:
		return irq_unused;
	case 0x00882u:
		return irq_raster;
	case 0x01815u:
		return irq_sound_reply;
	default:
		return NULL;
	}
}

void v33_program_main(void)
{
	reset();
}
