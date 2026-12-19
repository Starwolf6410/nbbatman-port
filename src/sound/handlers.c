/**
 *    Name:        handlers.c
 *    Description: the interrupt handlers by their address, and the program's start
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the sound program (the V35's) decompiled into C by tools/v33/decompile.py.
 */

#include "sound.h"

sound_handler sound_program_handler(uint32_t address)
{
	switch (address) {
	case 0x00480u:
		return sound_irq_unused;
	case 0x007E3u:
		return sound_irq_command;
	case 0x0085Bu:
		return sound_irq_ym2151;
	default:
		return NULL;
	}
}

void sound_program_main(void)
{
	sound_reset();
}
