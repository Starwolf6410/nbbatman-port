/**
 *    Name:        sound_00.c
 *    Description: the sound program's functions, part 00 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the sound program (the V35's) decompiled into C by tools/v33/decompile.py.
 */
#include "sound.h"

void sound_irq_unused(void)
{
	sound_block(0x00480);
}

void sound_sub_00491(void)
{
	uint16_t saved_sound_ds0 = 0;

	sound_block(0x00491);
	saved_sound_ds0 = sound_ds0;
	sound_write8(0xFFFFFu, 0x9Fu);
	sound_write8(0x9FFEBu, 0x4Cu);
	sound_write8(0x9FF0Au, 0x80u);
	sound_write8(0x9FF4Cu, 7u);
	sound_write8(0x9FF4Du, 7u);
	sound_write8(0x9FF4Eu, 0x47u);
	sound_write8(0x9FFE1u, 0u);
	sound_write16(0x9FFE8u, 0x5555u);
	sound_write8(0x9FFEBu, 0xCu);
	sound_ds0 = saved_sound_ds0;
}

void sound_sub_004F8(uint16_t aw)
{
	uint16_t bw = 0;

	sound_block(0x004F8);
	bw = (uint32_t)unk_A0B10 << 1;
	sound_write16((0xA0000u + (uint16_t)(bw + 0xAF0u)) & 0xFFFFFu, aw);
	sound_cycles((bw + 0xAF0u) & 1u ? 0xDu : 9u);
	unk_A0B10 = ((bw >> 1) + 1u) & 0xFu;
}

void sound_sub_00515(uint16_t *p_aw, uint32_t *p_zero)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t zero = *p_zero;
	uint8_t bw_2 = 0;
	uint16_t bw = 0;
	uint16_t t1 = 0;

	for (;;)
	{
		sound_block(0x00515);
		bw = unk_A0B11;
		zero = (uint8_t)(bw - unk_A0B10) == 0u;
		if (zero)
			break;
		sound_block(0x00521);
		bw = (uint32_t)bw << 1;
		aw = sound_read16((0xA0000u + (uint16_t)(bw + 0xAF0u)) & 0xFFFFFu);
		sound_cycles((bw + 0xAF0u) & 1u ? 0xFu : 0xBu);
		unk_A0B11 = ((bw >> 1) + 1u) & 0xFu;
		bw_2 = unk_A0C31;
		zero = ((bw_2 | ((uint32_t)bw_2 << 8)) & aw) == 0u;
		if (zero ^ 1u)
			break;
		sound_block(0x00541);
		t1 = aw & aw;
		zero = t1 == 0u;
		aw = t1;
		if (zero ^ 1u)
			continue;
		sound_block(0x00545);
		zero = unk_A0C31 == 0u;
		if (zero ^ 1u)
			continue;
		sound_block(0x0054D);
		unk_A0C34 |= 0x40u;
		unk_A0C31 = 0xFFu;
	}
	sound_block(0x0055B);
	*p_aw = aw;
	*p_zero = zero;
}

void sound_sub_00589(uint16_t bp)
{
	uint16_t bw = 0;

	sound_block(0x00589);
	bw = unk_A0B93;
	bw = (uint8_t)((uint32_t)bw << 1);
	sound_write16((0xA0000u + (uint16_t)(bw + 0xB12u)) & 0xFFFFFu, bp);
	sound_cycles((bw + 0xB12u) & 1u ? 0xDu : 9u);
	unk_A0B93 = ((bw >> 1) + 1u) & 0x3Fu;
}

void sound_sub_005A6(uint16_t *p_bw, uint32_t *p_zero)
{
	uint32_t zero = *p_zero;
	uint16_t bw = 0, dw = 0;

	sound_block(0x005A6);
	dw = 0xAA0u;
	bw = unk_A0B92;
	zero = (uint8_t)(bw - unk_A0B93) == 0u;
	if (zero == 0u)
	{
		sound_block(0x005B5);
		bw = (uint8_t)((uint32_t)bw << 1);
		dw = sound_read16((0xA0000u + (uint16_t)(bw + 0xB12u)) & 0xFFFFFu);
		sound_cycles((bw + 0xB12u) & 1u ? 0xFu : 0xBu);
		bw = ((bw >> 1) + 1u) & 0x3Fu;
		unk_A0B92 = (uint8_t)bw;
		zero = (bw | 1u) == 0u;
	}
	sound_block(0x005CD);
	bw = dw;
	*p_bw = bw;
	*p_zero = zero;
}

void sound_sub_005D0(void)
{
	uint32_t zero = 0;
	uint16_t bp = 0, cw = 0;
	uint8_t t1 = 0;

	sound_block(0x005D0);
	bp = 0xA0u;
	cw = 0x2000u;
	do
	{
		sound_block(0x005D5);
		sound_sub_00589(bp);
		sound_block(0x005D8);
		bp += 0x50u;
		t1 = (cw >> 8) - 1u;
		zero = t1 == 0u;
		cw = (uint32_t)t1 << 8;
	} while (zero ^ 1u);
	sound_block(0x005DF);
	unk_A0004 = 0u;
	sound_cycles(0u ? 0xDu : 9u);
	unk_A0003 = 0u;
	unk_A0002 = 0u;
	unk_A0000 = 2u;
	unk_A0056 = 0u;
	sound_cycles(0u ? 0xDu : 9u);
	unk_A0054 = 0x50u;
	sound_cycles(0u ? 0xDu : 9u);
	unk_A0053 = 0u;
	unk_A0052 = 0u;
	unk_A0050 = 1u;
}

uint16_t sound_sub_00609(uint16_t bp)
{
	uint32_t carry = 0;
	uint8_t aw = 0;
	uint16_t bp_2 = 0, dw = 0;
	uint16_t t1 = 0;

	sound_block(0x00609);
	aw = sound_read8((0xA0000u + (uint16_t)(bp + 3u)) & 0xFFFFFu);
	do
	{
		sound_block(0x0060C);
		dw = sound_read16((0xA0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
		sound_cycles((bp + 4u) & 1u ? 0xFu : 0xBu);
		t1 = bp;
		bp = dw;
		dw = t1;
		carry = aw < sound_read8((0xA0000u + (uint16_t)(bp + 3u)) & 0xFFFFFu);
	} while (carry);
	sound_block(0x00616);
	bp_2 = dw;
	return bp_2;
}

void sound_sub_00619(uint16_t *p_aw, uint16_t *p_bp, uint32_t *p_zero)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = *p_zero;
	uint16_t bw = 0, cw = 0, dw = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0, t2 = 0;

	sound_block(0x00619);
	sound_sub_005A6(&bw, &zero);
	sound_block(0x0061F);
	if (zero)
	{
		sound_block(0x0064C);
		*p_aw = aw;
		*p_bp = bp;
		*p_zero = zero;
		return;
	}
	sound_block(0x00621);
	cw = bp;
	t1 = aw & aw;
	aw = (aw & ~0xFFu) | t1;
	if (t1 == 0u)
	{
		sound_block(0x0062F);
		dw = sound_read16((0xA0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
		sound_cycles((bp + 4u) & 1u ? 0xFu : 0xBu);
		sound_write16((0xA0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, bw);
		sound_cycles((bp + 4u) & 1u ? 0xDu : 9u);
		bp = bw;
		aw = (aw & ~0xFFu) | (uint8_t)(aw + 1u);
		sound_write16((0xA0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, cw);
		sound_cycles((bp + 6u) & 1u ? 0xDu : 9u);
		sound_write16((0xA0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, dw);
		sound_cycles((bp + 4u) & 1u ? 0xDu : 9u);
		sound_write8((0xA0000u + (uint16_t)(bp + 3u)) & 0xFFFFFu, (uint8_t)aw);
		sound_write8((0xA0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, 0u);
		sound_write8((0xA0000u + bp) & 0xFFFFFu, 0u);
		t2 = aw | 1u;
		zero = t2 == 0u;
		aw = (aw & ~0xFFu) | t2;
		sound_block(0x0064C);
		*p_aw = aw;
		*p_bp = bp;
		*p_zero = zero;
		return;
	}
	sound_block(0x00627);
	stack = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 3u)) & 0xFFFFFu);
	bp = sound_sub_00609(bp);
	sound_block(0x0062E);
	aw = stack;
	sound_block(0x0062F);
	dw = sound_read16((0xA0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	sound_cycles((bp + 4u) & 1u ? 0xFu : 0xBu);
	sound_write16((0xA0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, bw);
	sound_cycles((bp + 4u) & 1u ? 0xDu : 9u);
	bp = bw;
	aw = (aw & ~0xFFu) | (uint8_t)(aw + 1u);
	sound_write16((0xA0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, cw);
	sound_cycles((bp + 6u) & 1u ? 0xDu : 9u);
	sound_write16((0xA0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, dw);
	sound_cycles((bp + 4u) & 1u ? 0xDu : 9u);
	sound_write8((0xA0000u + (uint16_t)(bp + 3u)) & 0xFFFFFu, (uint8_t)aw);
	sound_write8((0xA0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + bp) & 0xFFFFFu, 0u);
	t2 = aw | 1u;
	zero = t2 == 0u;
	aw = (aw & ~0xFFu) | t2;
	sound_block(0x0064C);
	*p_aw = aw;
	*p_bp = bp;
	*p_zero = zero;
}

uint16_t sound_sub_00650(uint16_t bp)
{
	uint32_t zero = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0;
	uint16_t saved_bp = 0, saved_bp_2 = 0;
	uint16_t t1 = 0;

	sound_block(0x00650);
	saved_bp = bp;
	saved_bp_2 = bp;
	t1 = bp + 6u;
	bp_2 = sound_read16((0xA0000u + t1) & 0xFFFFFu);
	sound_cycles(t1 & 1u ? 0xFu : 0xBu);
	aw = 1u;
	sound_sub_00619(&aw, &bp_2, &zero);
	sound_block(0x0065C);
	bw = saved_bp_2;
	if (zero == 0u)
	{
		sound_block(0x0065F);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 8u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bw + 8u)) & 0xFFFFFu));
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x18u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bw + 0x18u)) & 0xFFFFFu));
		aw_2 = sound_read8((0xA0000u + (uint16_t)(bw + 0x1Fu)) & 0xFFFFFu);
		sound_write8((0xA0000u + (uint16_t)(bw + 0x1Fu)) & 0xFFFFFu, 0u);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x1Fu)) & 0xFFFFFu, aw_2);
		aw_2 = sound_read8((0xA0000u + (uint16_t)(bw + 0x1Eu)) & 0xFFFFFu);
		sound_write8((0xA0000u + (uint16_t)(bw + 0x1Eu)) & 0xFFFFFu, 0u);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x1Eu)) & 0xFFFFFu, aw_2);
		aw_2 = sound_read8((0xA0000u + (uint16_t)(bw + 0x1Du)) & 0xFFFFFu);
		sound_write8((0xA0000u + (uint16_t)(bw + 0x1Du)) & 0xFFFFFu, 0u);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x1Du)) & 0xFFFFFu, aw_2);
		aw_2 = sound_read8((0xA0000u + (uint16_t)(bw + 0x1Cu)) & 0xFFFFFu);
		sound_write8((0xA0000u + (uint16_t)(bw + 0x1Cu)) & 0xFFFFFu, 0u);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x1Cu)) & 0xFFFFFu, aw_2);
		aw = sound_read16((0xA0000u + (uint16_t)(bw + 0x12u)) & 0xFFFFFu);
		sound_write16((0xA0000u + (uint16_t)(bw + 0x12u)) & 0xFFFFFu, 0u);
		sound_cycles((bw + 0x12u) & 1u ? 0x18u : 0x10u);
		sound_write16((0xA0000u + (uint16_t)(bp_2 + 0x12u)) & 0xFFFFFu, aw);
		sound_cycles((bp_2 + 0x12u) & 1u ? 0xDu : 9u);
		sound_write8((0xA0000u + bp_2) & 0xFFFFFu, 7u);
	}
	sound_block(0x0069E);
	bp_2 = saved_bp;
	return bp_2;
}

uint16_t sound_sub_006A2(uint16_t aw, uint16_t bp)
{
	uint32_t zero = 0;
	uint16_t bw = 0, dw = 0, ix = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	sound_block(0x006A2);
	ix = bp;
	do
	{
		sound_block(0x006A4);
		aw = (aw & ~0xFFu) | sound_read8((0xA0000u + bp) & 0xFFFFFu);
		aw = aw & ~0xF0u;
		sound_block(0x00482);
		bw = (uint8_t)((uint32_t)aw << 1) + 0xA51u;
		dw = SOUND_ROM16(0x400u + bw);
		sound_cycles(bw & 1u ? 0xFu : 0xBu);
		switch (dw)
		{
		case 0x2C6u:
			bp = sound_command_a51_0(bp, ix);
			break;
		case 0x2F0u:
			sound_command_a51_1();
			break;
		case 0xAA1u:
			bp = sound_command_a51_15(bp, ix);
			break;
		case 0xAA4u:
			sound_command_a51_2(&aw, &bp);
			break;
		case 0xBB9u:
			aw = sound_command_a51_3(aw, bp);
			break;
		case 0xBE9u:
			aw = sound_command_a51_8(aw, bp);
			break;
		case 0xC37u:
			aw = sound_command_a51_9(aw, bp);
			break;
		case 0xCA4u:
			sound_command_a51_10(bp);
			break;
		case 0xEA3u:
			aw = sound_command_a51_12(bp);
			break;
		case 0xECBu:
			sound_command_a51_13(&aw, &bp);
			break;
		case 0xFD1u:
			sound_command_a51_14(&aw, &bp);
			break;
		case 0x12CAu:
			sound_command_a51_4(&aw, &bp);
			break;
		case 0x12EDu:
			sound_command_a51_5(&aw, &bp);
			break;
		case 0x1344u:
			sound_command_a51_6(&aw, &bp);
			break;
		case 0x134Fu:
			aw = sound_command_a51_7(bp);
			break;
		default:
			sound_invalid_jump(0x400u + dw);
		}
		sound_block(0x006AF);
		aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
		if ((aw & 1u) != 0u)
		{
			sound_block(0x006B6);
			bp = sound_sub_00609(bp);
		}
		sound_block(0x006B9);
		ix = sound_read16((0xA0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
		sound_cycles((bp + 4u) & 1u ? 0xFu : 0xBu);
		t1 = bp;
		bp = ix;
		ix = t1;
		aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 3u)) & 0xFFFFFu);
		t2 = aw & aw;
		zero = t2 == 0u;
		aw = (aw & ~0xFFu) | t2;
	} while (zero ^ 1u);
	sound_block(0x006C5);
	return aw;
}

uint16_t sound_command_a51_0(uint16_t bp, uint16_t ix)
{
	uint32_t carry = 0;
	uint8_t aw = 0;
	uint16_t bw = 0;
	uint8_t t1 = 0;

	sound_block(0x006C6);
	aw = sound_read8((0xA0000u + (uint16_t)(bp + 3u)) & 0xFFFFFu);
	t1 = aw & aw;
	aw = t1;
	if (t1 != 0u)
	{
		sound_block(0x006CD);
		bw = sound_read16((0xA0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
		sound_cycles((bp + 4u) & 1u ? 0xFu : 0xBu);
		carry = aw < sound_read8((0xA0000u + (uint16_t)(bw + 3u)) & 0xFFFFFu);
		if (carry == 0u)
		{
			sound_block(0x006D6);
			sound_write16((0xA0000u + (uint16_t)(ix + 4u)) & 0xFFFFFu, bw);
			sound_cycles((ix + 4u) & 1u ? 0xDu : 9u);
			sound_sub_00589(bp);
			sound_block(0x006DD);
			bp = ix;
		}
	}
	sound_block(0x006DF);
	return bp;
}

uint16_t sound_sub_006E0(uint16_t aw, uint16_t bp)
{
	uint32_t zero = 0;
	uint8_t t1 = 0;

	sound_block(0x006E0);
	aw = (aw & 0xFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu) << 8);
	aw = (aw & 0xFFu) | ((uint32_t)((aw >> 8) | sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu)) << 8);
	t1 = (aw >> 8) | sound_read8((0xA0000u + (uint16_t)(bp + 0x1Du)) & 0xFFFFFu);
	zero = t1 == 0u;
	aw = (aw & 0xFFu) | ((uint32_t)t1 << 8);
	sound_cycles(zero ? 0xAu : 4u);
	sound_block(0x006EB);
	sound_write8((0xA0000u + bp) & 0xFFFFFu, 0u);
	return aw;
}

void sound_command_a51_1(void)
{
	sound_block(0x006F0);
}

void sound_sub_006F1(void)
{
	uint8_t aw = 0;
	uint16_t cw = 0, ds1 = 0, iy = 0;

	sound_block(0x006F1);
	cw = 0xC37u;
	iy = 0u;
	ds1 = 0xA000u;
	aw = 0u;
	if (cw != 0u)
	{
		do
		{
			sound_repeat(0x00704);
			sound_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += 0u ? 0xFFFFu : 1u;
			cw--;
			sound_cycles(4u);
		} while (cw != 0u);
	}
	sound_block(0x00706);
	sound_sub_005D0();
	sound_block(0x0070A);
	unk_A0B96 = 0xFFFu;
	unk_A0BA2 = 0x101u;
	unk_A0BA4 = 0x8080u;
	sound_sub_00723();
	sound_block(0x00722);
}

uint16_t sound_sub_00723(void)
{
	uint16_t aw = 0;

	sound_block(0x00723);
	aw = rom_0045C;
	return sound_sub_00727(aw);
}

uint16_t sound_sub_00727(uint16_t aw)
{
	sound_block(0x00727);
	aw = (aw & 0xFFu) | ((uint32_t)rom_0045D << 8);
	unk_A0B98 = aw;
	return aw;
}

uint32_t sound_sub_0073D(uint16_t dw, uint32_t overflow)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0;
	uint16_t stack = 0;

	sound_block(0x0073D);
	stack = 0x7000u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)sound_interrupts_enabled() << 9) | (overflow << 11) | 2u;
	sound_interrupts(0u);
	do
	{
		sound_block(0x00740);
		zero = (sound_read8(0xA8042u) & 0x80u) == 0u;
	} while (zero ^ 1u);
	sound_block(0x00748);
	sound_write8(0xA8040u, dw >> 8);
	do
	{
		sound_block(0x0074D);
		zero = (sound_read8(0xA8042u) & 0x80u) == 0u;
	} while (zero ^ 1u);
	sound_block(0x00755);
	sound_write8(0xA8042u, (uint8_t)dw);
	overflow = (stack >> 11) & 1u;
	sound_interrupts((stack >> 9) & 1u);
	return overflow;
}

void sound_sub_0075D(void)
{
	uint32_t zero = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t cw = 0, dw = 0;
	uint16_t saved_aw = 0;
	uint8_t t1 = 0, t2 = 0;

	sound_block(0x0075D);
	overflow = 0u;
	aw = 0u;
	do
	{
		sound_block(0x0075F);
		saved_aw = aw;
		dw = aw | 0x800u;
		overflow = sound_sub_0073D(dw, overflow);
		sound_block(0x00769);
		aw = (uint8_t)dw;
		overflow = (uint32_t)(int8_t)aw + (int8_t)0xE0u != (uint32_t)(int8_t)(aw - 0x20u);
		aw -= 0x20u;
		cw = rom_00400_ADDRESS;
		do
		{
			sound_block(0x0076F);
			dw = 0xFu | ((uint32_t)aw << 8);
			overflow = sound_sub_0073D(dw, overflow);
			sound_block(0x00776);
			aw = (uint8_t)((dw >> 8) + 8u);
			t1 = cw >> 8;
			t2 = t1 - 1u;
			overflow = t1 == 0x80u;
			zero = t2 == 0u;
			cw = (uint32_t)t2 << 8;
		} while (zero ^ 1u);
		sound_block(0x0077E);
		aw = (uint8_t)(saved_aw + 1u);
		overflow = (uint32_t)(int8_t)aw - (int8_t)8u != (uint32_t)(int8_t)(aw - 8u);
		zero = (uint8_t)(aw - 8u) == 0u;
	} while (zero ^ 1u);
	sound_block(0x00787);
	dw = 0x10C8u;
	overflow = sound_sub_0073D(dw, overflow);
	sound_block(0x0078D);
	dw = 0x1100u;
	overflow = sound_sub_0073D(dw, overflow);
	sound_block(0x00793);
	dw = 0x1415u;
	overflow = sound_sub_0073D(dw, overflow);
	sound_block(0x00799);
}

void sound_irq_command(void)
{
	uint32_t zero = 0;
	uint8_t cw = 0;
	uint16_t aw = 0;

	sound_block(0x007E3);
	aw = sound_read8(0xA8044u);
	zero = (unk_A0C34 & 0x40u) == 0u;
	if (zero ^ 1u)
	{
		sound_block(0x00803);
		unk_A0C35 = 0u;
	}
	else
	{
		sound_block(0x007F1);
		zero = (unk_A0C34 & 0x20u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			sound_block(0x007F9);
			aw |= (uint32_t)aw << 8;
			aw = (aw & 0xFFu) | (((aw >> 8) & ~0xFu) << 8);
			if (((aw >> 8) ^ 0xF0u) == 0u)
			{
				sound_block(0x00829);
				unk_A0C35 = (uint8_t)aw;
				unk_A0C34 |= 0x20u;
				cw = 1u;
				aw = sound_sub_00841(cw);
				sound_block(0x00838);
				sound_write8(0xA8044u, (uint8_t)aw);
				sound_fint();
				return;
			}
			sound_block(0x00803);
			unk_A0C35 = 0u;
		}
	}
	sound_block(0x00809);
	unk_A0C34 &= 0xDFu;
	aw = (aw & 0xFFu) | ((uint32_t)unk_A0C35 << 8);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero ^ 1u)
	{
		sound_block(0x00823);
		sound_sub_004F8(aw);
		sound_block(0x00826);
		sound_block(0x00838);
		sound_write8(0xA8044u, (uint8_t)aw);
		sound_fint();
		return;
	}
	sound_block(0x00819);
	cw = 2u;
	aw = sound_sub_00841(cw);
	sound_block(0x0081E);
	sound_fint();
	sound_block(0x008BD);
	sound_interrupts(0u);
	sound_ds0 = 0xA000u;
	sound_sub_008C5((uint8_t)aw);
}

uint16_t sound_sub_00841(uint8_t cw)
{
	uint16_t aw = 0;

	sound_block(0x00841);
	aw = unk_A0C36;
	aw |= (uint32_t)aw << 8;
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + 0x20u) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) & 0x60u) << 8);
	unk_A0C36 = aw >> 8;
	aw = aw | 0x80u;
	aw = aw | (uint8_t)cw;
	sound_write8(0xA8046u, (uint8_t)aw);
	return aw;
}

void sound_irq_ym2151(void)
{
	uint32_t zero = 0, overflow = 0;
	uint16_t aw = 0, dw = 0;
	uint16_t saved_sound_ds0 = 0;
	uint8_t t1 = 0, t2 = 0;

	sound_block(0x0085B);
	aw = sound_read8(0xA8042u);
	t1 = aw & 3u;
	aw = t1;
	if (t1 == 0u)
	{
		sound_block(0x0089B);
		sound_fint();
		if ((aw & aw) == 0u)
		{
			sound_block(0x008B6);
			return;
		}
		sound_block(0x008A1);
		sound_interrupts(1u);
		saved_sound_ds0 = sound_ds0;
		sound_sub_00E44(aw);
		sound_block(0x008AA);
		sound_ds0 = saved_sound_ds0;
		sound_interrupts(0u);
		unk_A0C33 = 0u;
		sound_block(0x008B6);
		return;
	}
	sound_block(0x00867);
	aw = (uint8_t)((uint32_t)aw << 1);
	aw = (uint8_t)((uint32_t)aw << 1);
	aw = (uint8_t)((uint32_t)aw << 1);
	aw = (uint8_t)((uint32_t)aw << 1);
	overflow = 0u;
	aw = aw | 5u;
	dw = aw | 0x1400u;
	overflow = sound_sub_0073D(dw, overflow);
	do
	{
		sound_block(0x00878);
		aw = sound_read8(0xA8042u);
		t2 = aw & 3u;
		zero = t2 == 0u;
		aw = t2;
	} while (zero ^ 1u);
	sound_block(0x00880);
	unk_A0C32++;
	zero = unk_A0C33 == 0u;
	if (zero ^ 1u)
	{
		sound_block(0x0089B);
		sound_fint();
		if ((aw & aw) == 0u)
		{
			sound_block(0x008B6);
			return;
		}
		sound_block(0x008A1);
		sound_interrupts(1u);
		saved_sound_ds0 = sound_ds0;
		sound_sub_00E44(aw);
		sound_block(0x008AA);
		sound_ds0 = saved_sound_ds0;
		sound_interrupts(0u);
		unk_A0C33 = 0u;
		sound_block(0x008B6);
		return;
	}
	sound_block(0x0088D);
	aw = unk_A0C32;
	unk_A0C33 = (uint8_t)aw;
	unk_A0C32 = 0u;
	sound_block(0x0089B);
	sound_fint();
	if ((aw & aw) == 0u)
	{
		sound_block(0x008B6);
		return;
	}
	sound_block(0x008A1);
	sound_interrupts(1u);
	saved_sound_ds0 = sound_ds0;
	sound_sub_00E44(aw);
	sound_block(0x008AA);
	sound_ds0 = saved_sound_ds0;
	sound_interrupts(0u);
	unk_A0C33 = 0u;
	sound_block(0x008B6);
}

void sound_reset(void)
{
	uint8_t aw = 0;

	sound_block(0x008BB);
	aw = 0u;
	sound_block(0x008BD);
	sound_interrupts(0u);
	sound_ds0 = 0xA000u;
	sound_sub_008C5(aw);
}

void sound_sub_008C5(uint8_t aw)
{
	uint8_t aw_2 = 0;
	uint16_t aw_3 = 0;
	uint16_t saved_aw = 0;
	uint8_t t1 = 0;

	sound_block(0x008C5);
	saved_aw = aw;
	sound_sub_00491();
	sound_block(0x008CC);
	sound_sub_006F1();
	sound_block(0x008CF);
	sound_sub_0075D();
	sound_block(0x008D2);
	t1 = saved_aw & saved_aw;
	aw_2 = t1;
	if (t1 != 0u)
	{
		sound_block(0x008D7);
		aw_2 = 0xFFu;
	}
	sound_block(0x008D9);
	unk_A0C31 = aw_2;
	sound_write8(0xA8044u, aw_2);
	sound_interrupts(1u);
	do
	{
		sound_block(0x008E2);
	} while ((unk_A0C34 & 0x80u) == 0u);
	sound_block(0x008EA);
	sound_interrupts(0u);
	aw_3 = unk_A0C36;
	for (;;)
	{
		sound_block(0x008EF);
		aw_3 = (aw_3 & 0xFFu) | ((uint32_t)(uint8_t)aw_3 << 8);
		aw_3 = (aw_3 & ~0xFFu) | (uint8_t)(aw_3 + 0x20u);
		aw_3 = (aw_3 & 0xFFu) | (((aw_3 >> 8) | 0x80u) << 8);
		sound_write8(0xA8046u, aw_3 >> 8);
	}
}

uint16_t sound_sub_008FD(uint16_t aw, uint16_t bw, uint16_t bp)
{
	uint32_t carry = 0;
	uint16_t cw = 0;

	sound_block(0x008FD);
	cw = (uint32_t)(uint8_t)aw << 8;
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu);
	carry = (uint8_t)aw < 4u;
	if ((carry ^ 1u) == 0u)
	{
		sound_block(0x00906);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu) + 1u);
		aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)aw << 8);
		aw = (aw & ~0xFFu) | (uint8_t)(aw * 2u);
		aw = (aw & ~0xFFu) | (uint8_t)(aw * 2u);
		aw = (uint8_t)(aw + (aw >> 8));
		bp += aw;
		sound_write8((0xA0000u + (uint16_t)(bp + 0x21u)) & 0xFFFFFu, cw >> 8);
		sound_write16((0xA0000u + (uint16_t)(bp + 0x22u)) & 0xFFFFFu, bw);
		sound_cycles((bp + 0x22u) & 1u ? 0xDu : 9u);
	}
	sound_block(0x0091D);
	return aw;
}

void sound_sub_0091E(uint16_t bp, uint16_t *p_aw, uint16_t *p_bw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, zero = 0;
	uint16_t aw_2 = 0, bp_2 = 0;
	uint16_t saved_bp = 0;
	uint8_t t1 = 0;

	sound_block(0x0091E);
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu);
	carry = (uint8_t)aw == 0u;
	aw = (aw & ~0xFFu) | (uint8_t)(aw - 1u);
	if (carry)
	{
		sound_block(0x0094A);
		*p_aw = aw;
		*p_bw = bw;
		return;
	}
	sound_block(0x00925);
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)aw << 8);
	aw = (aw & ~0xFFu) | (uint8_t)(aw * 2u);
	aw = (aw & ~0xFFu) | (uint8_t)(aw * 2u);
	aw = (uint8_t)(aw + (aw >> 8));
	saved_bp = bp;
	bp += aw;
	sound_write16((0xA0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu, bw);
	sound_cycles((bp + 0x24u) & 1u ? 0xDu : 9u);
	aw_2 = sound_read8((0xA0000u + (uint16_t)(bp + 0x21u)) & 0xFFFFFu);
	t1 = aw_2 - 1u;
	zero = t1 == 0u;
	carry = aw_2 == 0u;
	aw = t1;
	if (carry)
	{
		sound_block(0x00941);
		bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x22u)) & 0xFFFFFu);
		sound_cycles((bp + 0x22u) & 1u ? 0xFu : 0xBu);
	}
	else
	{
		sound_block(0x0093C);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x21u)) & 0xFFFFFu, (uint8_t)aw);
		if (zero == 0u)
		{
			sound_block(0x00941);
			bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x22u)) & 0xFFFFFu);
			sound_cycles((bp + 0x22u) & 1u ? 0xFu : 0xBu);
			sound_block(0x00944);
			bp_2 = saved_bp;
			if ((zero ^ 1u) == 0u)
			{
				sound_block(0x00947);
				sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x20u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x20u)) & 0xFFFFFu) - 1u);
			}
			sound_block(0x0094A);
			*p_aw = aw;
			*p_bw = bw;
			return;
		}
	}
	sound_block(0x00944);
	bp_2 = saved_bp;
	if ((zero ^ 1u) == 0u)
	{
		sound_block(0x00947);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x20u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x20u)) & 0xFFFFFu) - 1u);
	}
	sound_block(0x0094A);
	*p_aw = aw;
	*p_bw = bw;
}

void sound_sub_0094B(uint16_t bp, uint16_t *p_aw, uint16_t *p_bw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, zero = 0;
	uint16_t aw_2 = 0, bp_2 = 0;
	uint16_t saved_bp = 0;
	uint8_t t1 = 0;

	sound_block(0x0094B);
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu);
	carry = (uint8_t)aw == 0u;
	aw = (aw & ~0xFFu) | (uint8_t)(aw - 1u);
	if (carry)
	{
		sound_block(0x0096F);
		*p_aw = aw;
		*p_bw = bw;
		return;
	}
	sound_block(0x00952);
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)aw << 8);
	aw = (aw & ~0xFFu) | (uint8_t)(aw * 2u);
	aw = (aw & ~0xFFu) | (uint8_t)(aw * 2u);
	aw = (uint8_t)(aw + (aw >> 8));
	saved_bp = bp;
	bp += aw;
	aw_2 = sound_read8((0xA0000u + (uint16_t)(bp + 0x21u)) & 0xFFFFFu);
	t1 = aw_2 - 1u;
	zero = t1 == 0u;
	aw = t1;
	if ((zero ^ 1u) == 0u)
	{
		sound_block(0x00966);
		bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
		sound_cycles((bp + 0x24u) & 1u ? 0xFu : 0xBu);
	}
	sound_block(0x00969);
	bp_2 = saved_bp;
	if ((zero ^ 1u) == 0u)
	{
		sound_block(0x0096C);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x20u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x20u)) & 0xFFFFFu) - 1u);
	}
	sound_block(0x0096F);
	*p_aw = aw;
	*p_bw = bw;
}

void sound_sub_00970(uint16_t bp)
{
	uint32_t zero = 0;
	uint8_t aw = 0;
	uint16_t bw = 0, cw = 0;
	uint8_t t1 = 0, t2 = 0;

	sound_block(0x00970);
	bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x12u)) & 0xFFFFFu);
	sound_cycles((bp + 0x12u) & 1u ? 0xFu : 0xBu);
	zero = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		sound_block(0x0097B);
		t1 = ~sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Eu)) & 0xFFFFFu) & sound_read8((0xA0000u + (uint16_t)(bw + 0xB96u)) & 0xFFFFFu);
		cw = t1;
		if (t1 != 0u)
		{
			sound_block(0x00989);
			cw |= 0x100u;
			do
			{
				sound_block(0x0098B);
				aw = (uint8_t)(cw >> 8);
				cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)((uint32_t)(cw >> 8) << 1) << 8);
				t2 = aw & cw;
				aw = t2;
			} while (t2 == 0u);
			sound_block(0x00993);
			sound_write8((0xA0000u + (uint16_t)(bw + 0xB9Eu)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Eu)) & 0xFFFFFu) | aw);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu, aw);
		}
	}
	sound_block(0x0099B);
}

void sound_sub_009CB(uint16_t bw, uint16_t *p_aw, uint32_t *p_zero)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t zero = *p_zero;
	uint8_t t1 = 0, t2 = 0;

	sound_block(0x009CB);
	aw = ((uint32_t)(uint8_t)aw << 8) | sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Cu)) & 0xFFFFFu);
	aw = aw | sound_read8((0xA0000u + (uint16_t)(bw + 0xBA0u)) & 0xFFFFFu);
	aw = (aw & ~0xFFu) | (uint8_t)~aw;
	aw = aw & (sound_read8((0xA0000u + (uint16_t)(bw + 0xB96u)) & 0xFFFFFu) | 0xFF00u);
	t1 = aw & (aw >> 8);
	zero = t1 == 0u;
	aw = (aw & ~0xFFu) | t1;
	if (t1 != 0u)
	{
		sound_block(0x009E2);
		aw = ((uint32_t)(uint8_t)aw << 8) | sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Au)) & 0xFFFFFu);
		aw = (aw & ~0xFFu) | (uint8_t)~aw;
		t2 = aw & (aw >> 8);
		zero = t2 == 0u;
		aw = (aw & ~0xFFu) | t2;
		if ((zero ^ 1u) == 0u)
		{
			sound_block(0x009EF);
			aw = (aw & ~0xFFu) | (aw >> 8);
		}
	}
	sound_block(0x009F1);
	*p_aw = aw;
	*p_zero = zero;
}

void sound_sub_009F2(uint16_t bp, uint16_t *p_aw, uint32_t *p_zero)
{
	uint8_t aw = (uint8_t)*p_aw;
	uint32_t zero = *p_zero;
	uint32_t carry = 0;
	uint8_t aw_2 = 0;
	uint16_t aw_3 = 0, bw = 0, cw = 0;
	uint8_t t1 = 0, t2 = 0;

	sound_block(0x009F2);
	bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x12u)) & 0xFFFFFu);
	sound_cycles((bp + 0x12u) & 1u ? 0xFu : 0xBu);
	cw = (uint8_t)aw | 0x800u;
	do
	{
		sound_block(0x009FA);
		cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)((cw >> 8) - 1u) << 8);
		carry = (uint8_t)aw >> 7;
		aw = (uint8_t)((uint32_t)aw << 1);
	} while (carry ^ 1u);
	sound_block(0x00A00);
	if ((sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Au)) & 0xFFFFFu) & cw) != 0u)
	{
		sound_block(0x00A09);
		sound_write8((0xA0000u + (uint16_t)(bw + 0xB9Cu)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Cu)) & 0xFFFFFu) | cw);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x1Du)) & 0xFFFFFu, (uint8_t)cw);
	}
	sound_block(0x00A11);
	sound_write8((0xA0000u + (uint16_t)(bw + 0xB9Au)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Au)) & 0xFFFFFu) | cw);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu, (uint8_t)cw);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu, cw >> 8);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u)
	{
		sound_block(0x00A28);
		bw = cw >> 8;
		bw = (uint8_t)((uint32_t)bw << 1);
		bw = (uint8_t)((uint32_t)bw << 1);
		bw = (uint8_t)((uint32_t)bw << 1);
		bw = (uint8_t)((uint32_t)bw << 1) + 0xBA6u;
		sound_write16((0xA0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu, bw);
		sound_cycles((bp + 0x14u) & 1u ? 0xDu : 9u);
		sound_write8((0xA0000u + bw) & 0xFFFFFu, cw >> 8);
		aw_2 = (uint8_t)cw;
		t1 = aw_2 & aw_2;
		zero = t1 == 0u;
		aw_3 = t1;
		*p_aw = (*p_aw & 0xFF00u) | aw_3;
		*p_zero = zero;
		return;
	}
	sound_block(0x00A23);
	aw_2 = (uint8_t)cw;
	t2 = aw_2 & aw_2;
	zero = t2 == 0u;
	aw_3 = t2;
	*p_aw = (*p_aw & 0xFF00u) | aw_3;
	*p_zero = zero;
}

void sound_sub_00A45(uint16_t bp)
{
	uint16_t bw = 0;

	sound_block(0x00A45);
	bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x12u)) & 0xFFFFFu);
	sound_cycles((bp + 0x12u) & 1u ? 0xFu : 0xBu);
	if ((~sound_read8((0xA0000u + (uint16_t)(bp + 0x1Du)) & 0xFFFFFu) & sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu) & sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Cu)) & 0xFFFFFu)) != 0u)
	{
		sound_block(0x00A58);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu, 0u);
	}
	sound_block(0x00A5C);
}

void sound_sub_00A5E(uint8_t aw, uint16_t bp)
{
	uint8_t aw_2 = 0;
	uint16_t bw = 0;
	uint8_t t1 = 0;

	sound_block(0x00A5E);
	bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x12u)) & 0xFFFFFu);
	sound_cycles((bp + 0x12u) & 1u ? 0xFu : 0xBu);
	t1 = aw & sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Eu)) & 0xFFFFFu);
	aw_2 = t1;
	if (t1 != 0u)
	{
		sound_block(0x00A69);
		sound_write8((0xA0000u + (uint16_t)(bw + 0xB9Eu)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Eu)) & 0xFFFFFu) & ~aw_2);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu, 0u);
	}
	sound_block(0x00A74);
	sound_write8((0xA0000u + (uint16_t)(bw + 0xB9Cu)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Cu)) & 0xFFFFFu) & ~sound_read8((0xA0000u + (uint16_t)(bp + 0x1Du)) & 0xFFFFFu));
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Du)) & 0xFFFFFu, 0u);
	aw_2 = (uint8_t)~sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu);
	sound_write8((0xA0000u + (uint16_t)(bw + 0xB9Au)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Au)) & 0xFFFFFu) & aw_2);
	sound_write8((0xA0000u + (uint16_t)(bw + 0xBA0u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bw + 0xBA0u)) & 0xFFFFFu) & aw_2);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu, 0u);
}

uint16_t sound_sub_00AC4(uint16_t aw, uint16_t bp)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_cw = 0;
	uint8_t t1 = 0;

	sound_block(0x00AC4);
	t1 = aw & aw;
	negative = t1 >> 7;
	aw = (aw & ~0xFFu) | t1;
	if ((negative ^ 1u) == 0u)
	{
		sound_block(0x00AC8);
		return sound_sub_00CE4((uint8_t)aw, bp);
	}
	sound_block(0x00ACB);
	bw = (uint8_t)(aw * 2u);
	ds1 = rom_00442;
	ix = sound_read16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu);
	sound_cycles(bw & 1u ? 0xFu : 0xBu);
	sound_write16((0xA0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu, ix);
	sound_cycles((bp + 0x16u) & 1u ? 0xDu : 9u);
	iy = sound_read16((0xA0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	sound_cycles((bp + 0x14u) & 1u ? 0xFu : 0xBu);
	cw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu) & 7u;
	sound_write8((0xA0000u + iy) & 0xFFFFFu, (uint8_t)cw);
	sound_write8((0xA0000u + (uint16_t)(iy + 1u)) & 0xFFFFFu, (uint8_t)aw);
	sound_write16((0xA0000u + (uint16_t)(iy + 2u)) & 0xFFFFFu, ix);
	sound_cycles((iy + 2u) & 1u ? 0xDu : 9u);
	iy += 4u;
	zero = sound_read8((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		sound_block(0x00B04);
		bw = 0x8C6u;
		cw |= 0x400u;
		saved_cw = cw;
		cw &= ~0xFFu;
		aw &= ~0xFFu;
		sound_sub_00B45(cw, bw, ds1, &aw, &ix, &iy);
		sound_block(0x00B11);
		cw = saved_cw;
	}
	else
	{
		sound_block(0x00AFE);
		ix += 4u;
	}
	sound_block(0x00B12);
	bw = 0x8CAu;
	dw = ((uint32_t)(uint8_t)(((uint16_t)((uint32_t)rom_00CCA << 8) >> 8) | cw) << 8) | sound_read8((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	overflow = 0u;
	dw = dw & ~0xC0u;
	overflow = sound_sub_0073D(dw, overflow);
	sound_block(0x00B25);
	bw++;
	ix++;
	cw = (cw & 0xFFu) | 0x100u;
	aw &= ~0xFFu;
	sound_sub_00B45(cw, bw, ds1, &aw, &ix, &iy);
	sound_block(0x00B2E);
	bw = 0x8CCu;
	cw = (cw & 0xFFu) | 0x1000u;
	aw = (aw & ~0xFFu) | 0xFFu;
	sound_sub_00B45(cw, bw, ds1, &aw, &ix, &iy);
	sound_block(0x00B38);
	bw = 0x8DCu;
	cw = (cw & 0xFFu) | 0x800u;
	aw = (aw & ~0xFFu) | 0xF0u;
	sound_sub_00B45(cw, bw, ds1, &aw, &ix, &iy);
	sound_block(0x00B42);
	return aw;
}

void sound_sub_00B45(uint16_t cw, uint16_t bw, uint16_t ds1, uint16_t *p_aw, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, zero = 0, overflow = 0;
	uint16_t dw = 0;
	uint16_t saved_aw = 0;
	uint8_t t1 = 0;

	do
	{
		sound_block(0x00B45);
		overflow = 0u;
		dw = ((uint32_t)(uint8_t)(((uint16_t)((uint32_t)rom_00400[bw] << 8) >> 8) | cw) << 8) | sound_read8((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
		saved_aw = aw;
		overflow = sound_sub_0073D(dw, overflow);
		sound_block(0x00B51);
		aw = saved_aw;
		carry = (int8_t)aw < 0;
		aw = (aw & ~0xFFu) | (uint8_t)(aw * 2u);
		if ((carry ^ 1u) == 0u)
		{
			sound_block(0x00B56);
			sound_write8((0xA0000u + iy) & 0xFFFFFu, (uint8_t)dw);
			iy++;
		}
		sound_block(0x00B5A);
		ix++;
		bw++;
		t1 = (cw >> 8) - 1u;
		zero = t1 == 0u;
		cw = (cw & 0xFFu) | ((uint32_t)t1 << 8);
	} while (zero ^ 1u);
	sound_block(0x00B60);
	*p_aw = aw;
	*p_ix = ix;
	*p_iy = iy;
}

void sound_sub_00B61(uint16_t cw, uint16_t bp)
{
	uint32_t carry = 0, zero = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t bw = 0, dw = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	sound_block(0x00B61);
	aw = (uint8_t)(cw >> 8);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) >= 0x80u)
	{
		sound_block(0x00B69);
		sound_block(0x00D15);
		aw -= 0x2Bu;
		carry = aw < 0x33u;
		if (carry == 0u)
		{
			sound_block(0x00D1B);
			aw = 0x1Au;
		}
		sound_block(0x00D1D);
		bw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu);
		bw = (uint8_t)((uint32_t)bw << 1);
		bw = (uint8_t)((uint32_t)bw << 1);
		bw = (uint8_t)((uint32_t)bw << 1);
		sound_write8((0xA0000u + (uint16_t)((uint8_t)((uint32_t)bw << 1) - 0x7FF8u)) & 0xFFFFFu, rom_00400[(uint16_t)(aw + 0x9B4u)]);
		return;
	}
	sound_block(0x00B6C);
	dw = (uint8_t)(aw - 1u);
	cw = (cw & 0xFFu) | 0x800u;
	do
	{
		sound_block(0x00B74);
		carry = (uint8_t)dw >> 7;
		dw = (dw & ~0xFFu) | (uint8_t)((uint32_t)dw << 1);
		t1 = dw >> 8;
		dw = (dw & 0xFFu) | ((uint32_t)(uint8_t)(((((carry << 8) | t1) << 1) | (((carry << 8) | t1) >> 8)) & 0x1FFu) << 8);
		carry = dw >> 8 < 3u;
		if (carry == 0u)
		{
			sound_block(0x00B7D);
			dw = (dw & 0xFFu) | ((uint32_t)(uint8_t)((dw >> 8) - 3u) << 8);
			dw = (dw & ~0xFFu) | (uint8_t)(dw + 1u);
		}
		sound_block(0x00B82);
		t2 = (cw >> 8) - 1u;
		zero = t2 == 0u;
		cw = (cw & 0xFFu) | ((uint32_t)t2 << 8);
	} while (zero ^ 1u);
	sound_block(0x00B86);
	dw = (dw & ~0xFFu) | (uint8_t)((uint32_t)dw << 1);
	dw = (dw & ~0xFFu) | (uint8_t)((uint32_t)dw << 1);
	t3 = dw + (dw >> 8);
	dw = t3;
	if ((int8_t)t3 < 0)
	{
		sound_block(0x00BA1);
		return;
	}
	sound_block(0x00B8E);
	cw = (cw & 0xFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu) << 8);
	dw |= 0x2800u;
	overflow = 0u;
	dw = (dw & 0xFFu) | ((uint32_t)((dw >> 8) | (cw >> 8)) << 8);
	overflow = sound_sub_0073D(dw, overflow);
	sound_block(0x00B98);
	dw = (uint8_t)cw | 0x3000u;
	overflow = 0u;
	dw = (dw & 0xFFu) | ((uint32_t)((dw >> 8) | (cw >> 8)) << 8);
	overflow = sound_sub_0073D(dw, overflow);
	sound_block(0x00BA1);
}

uint16_t sound_sub_00BA2(uint16_t cw, uint16_t bp)
{
	uint32_t carry = 0;
	uint16_t aw = 0;

	sound_block(0x00BA2);
	aw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu) << 8);
	cw += aw;
	carry = cw >> 8 < 0x80u;
	if ((carry ^ 1u) == 0u)
	{
		sound_block(0x00BAF);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, (uint8_t)cw);
		sound_write8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu, cw >> 8);
		sound_sub_00B61(cw, bp);
	}
	sound_block(0x00BB8);
	return aw;
}

uint16_t sound_sub_00BB9(uint16_t aw, uint16_t bp)
{
	uint32_t carry = 0, zero = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t aw_2 = 0, bw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_dw = 0;
	uint8_t t1 = 0, t2 = 0;

	sound_block(0x00BB9);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) >= 0x80u)
	{
		sound_block(0x00BBF);
		sound_block(0x00D3B);
		aw = (aw & ~0xFFu) | (uint8_t)(aw - 0x7Fu);
		aw = (aw & ~0xFFu) | (uint8_t)(0u - aw);
		carry = (uint8_t)aw < 0x2Fu;
		if (carry == 0u)
		{
			sound_block(0x00D43);
			aw = (aw & ~0xFFu) | 0x2Fu;
		}
		sound_block(0x00D45);
		aw_2 = (aw & ~0xFFu) | rom_00400[(uint16_t)((uint8_t)aw + 0x9E7u)];
		bw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu);
		bw = (uint8_t)((uint32_t)bw << 1);
		bw = (uint8_t)((uint32_t)bw << 1);
		bw = (uint8_t)((uint32_t)bw << 1);
		sound_write8((0xA0000u + (uint16_t)((uint8_t)((uint32_t)bw << 1) - 0x7FF6u)) & 0xFFFFFu, (uint8_t)aw_2);
		return aw_2;
	}
	sound_block(0x00BC2);
	dw = (uint8_t)(0u - (aw - 0x7Fu));
	iy = sound_read16((0xA0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	sound_cycles((bp + 0x14u) & 1u ? 0xFu : 0xBu);
	cw = sound_read8((0xA0000u + iy) & 0xFFFFFu) & 7u;
	ix = sound_read16((0xA0000u + (uint16_t)(iy + 2u)) & 0xFFFFFu);
	sound_cycles((iy + 2u) & 1u ? 0xFu : 0xBu);
	ds1 = rom_00442;
	aw_2 = (uint32_t)sound_read8((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0x1Eu)) & 0xFFFFFu) << 8;
	bw = 0x8D0u;
	do
	{
		sound_block(0x00BE3);
		aw_2 = (aw_2 & ~0xFFu) | (aw_2 >> 8);
		t1 = aw_2 & 0x11u;
		aw_2 = (aw_2 & ~0xFFu) | t1;
		if (t1 != 0u)
		{
			sound_block(0x00BE9);
			saved_dw = dw;
			dw |= (uint32_t)rom_00400[bw] << 8;
			dw = (dw & 0xFFu) | ((uint32_t)((dw >> 8) | cw) << 8);
			dw = (dw & ~0xFFu) | (uint8_t)(dw + sound_read8((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu));
			overflow = (uint32_t)(int8_t)dw - (int8_t)0x80u != (uint32_t)(int8_t)(dw + 0x80u);
			carry = (uint8_t)dw < 0x80u;
			if (carry == 0u)
			{
				sound_block(0x00BF8);
				dw = (dw & ~0xFFu) | 0x7Fu;
			}
			sound_block(0x00BFA);
			sound_write8((0xA0000u + (uint16_t)(iy + 8u)) & 0xFFFFFu, (uint8_t)dw);
			overflow = sound_sub_0073D(dw, overflow);
			sound_block(0x00C01);
			dw = saved_dw;
		}
		sound_block(0x00C02);
		iy++;
		ix++;
		bw++;
		aw_2 = (aw_2 & 0xFFu) | ((uint32_t)((aw_2 >> 8) >> 1) << 8);
		t2 = (aw_2 >> 8) & 0x77u;
		zero = t2 == 0u;
		aw_2 = (aw_2 & 0xFFu) | ((uint32_t)t2 << 8);
	} while (zero ^ 1u);
	sound_block(0x00C0C);
	return aw_2;
}

void sound_sub_00C0F(uint16_t bp)
{
	uint32_t overflow = 0;
	uint8_t aw = 0;
	uint16_t bw = 0, ds1 = 0, dw = 0;

	sound_block(0x00C0F);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) >= 0x80u)
	{
		sound_block(0x00C15);
		sound_sub_00D63(bp);
		return;
	}
	sound_block(0x00C18);
	bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu);
	sound_cycles((bp + 0x16u) & 1u ? 0xFu : 0xBu);
	aw = sound_read8((((uint32_t)rom_00442 << 4) + (uint16_t)(bw + 0x24u)) & 0xFFFFFu);
	sound_sub_00C35(aw, bp, &ds1, &overflow);
	sound_block(0x00C27);
	dw = sound_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + 0x23u)) & 0xFFFFFu) | 0x100u;
	overflow = sound_sub_0073D(dw, overflow);
	sound_block(0x00C30);
	dw &= ~0xFFu;
	overflow = sound_sub_0073D(dw, overflow);
}

void sound_sub_00C35(uint8_t aw, uint16_t bp, uint16_t *p_ds1, uint32_t *p_overflow)
{
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0, dw = 0, ix = 0, iy = 0;

	sound_block(0x00C35);
	iy = sound_read16((0xA0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	sound_cycles((bp + 0x14u) & 1u ? 0xFu : 0xBu);
	ix = sound_read16((0xA0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu);
	sound_cycles((bp + 0x16u) & 1u ? 0xFu : 0xBu);
	ds1 = rom_00442;
	overflow = 0u;
	dw = ((((uint16_t)((((uint16_t)((uint32_t)sound_read8((0xA0000u + iy) & 0xFFFFFu) << 8) >> 8) & 7u) << 8) >> 8) | 0x20u) << 8) | sound_read8((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	overflow = sound_sub_0073D(dw, overflow);
	sound_block(0x00C52);
	aw = (aw & 0x78u) | sound_read8((0xA0000u + iy) & 0xFFFFFu);
	sound_write8((0xA0000u + iy) & 0xFFFFFu, aw);
	overflow = 0u;
	dw = (aw & 0x7Fu) | 0x800u;
	overflow = sound_sub_0073D(dw, overflow);
	*p_ds1 = ds1;
	*p_overflow = overflow;
}

uint16_t sound_sub_00C65(uint16_t aw, uint16_t bp)
{
	sound_block(0x00C65);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u)
	{
		sound_block(0x00C6E);
		aw = (aw & ~0xFFu) | 0x78u;
		sound_sub_00C70((uint8_t)aw, bp);
		return aw;
	}
	sound_block(0x00C6B);
	return sound_sub_00D91(aw, bp);
}

void sound_sub_00C70(uint8_t aw, uint16_t bp)
{
	uint32_t overflow = 0;
	uint16_t bw = 0, dw = 0;

	sound_block(0x00C70);
	bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	sound_cycles((bp + 0x14u) & 1u ? 0xFu : 0xBu);
	aw = ~(aw & 0x78u) & sound_read8((0xA0000u + bw) & 0xFFFFFu);
	sound_write8((0xA0000u + bw) & 0xFFFFFu, aw);
	overflow = 0u;
	dw = (aw & 0x7Fu) | 0x800u;
	overflow = sound_sub_0073D(dw, overflow);
}

void sound_sub_00C88(uint16_t bp)
{
	uint32_t zero = 0, overflow = 0;
	uint16_t bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;
	uint8_t t1 = 0;

	sound_block(0x00C88);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) >= 0x80u)
	{
		sound_block(0x00C8E);
		sound_block(0x00DB1);
		return;
	}
	sound_block(0x00C91);
	bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	sound_cycles((bp + 0x14u) & 1u ? 0xFu : 0xBu);
	cw = sound_read8((0xA0000u + bw) & 0xFFFFFu) & 0x7Fu;
	sound_write8((0xA0000u + bw) & 0xFFFFFu, (uint8_t)cw);
	ix = sound_read16((0xA0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu);
	sound_cycles((bw + 2u) & 1u ? 0xFu : 0xBu);
	ds1 = rom_00442;
	bw = 0x8E0u;
	cw = (cw & 7u) | 0x400u;
	do
	{
		sound_block(0x00CAF);
		dw = sound_read8((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0x1Au)) & 0xFFFFFu) | 0xFu | ((uint32_t)rom_00400[bw] << 8);
		overflow = 0u;
		dw = (dw & 0xFFu) | ((uint32_t)(uint8_t)((dw >> 8) | cw) << 8);
		overflow = sound_sub_0073D(dw, overflow);
		sound_block(0x00CBE);
		ix++;
		bw++;
		t1 = (cw >> 8) - 1u;
		zero = t1 == 0u;
		cw = (cw & 0xFFu) | ((uint32_t)t1 << 8);
	} while (zero ^ 1u);
	sound_block(0x00CC4);
}

uint16_t sound_sub_00CE4(uint8_t aw, uint16_t bp)
{
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ds1 = 0;
	uint8_t t3 = 0;
	uint16_t t1 = 0, t2 = 0;

	sound_block(0x00CE4);
	cw = (uint8_t)(aw * 2u);
	ds1 = rom_00448;
	bw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu);
	bw = (uint8_t)((uint32_t)bw << 1);
	bw = (uint8_t)((uint32_t)bw << 1);
	bw = (uint8_t)((uint32_t)bw << 1);
	bw = (uint8_t)((uint32_t)bw << 1);
	aw_2 = rom_00400_ADDRESS;
	do
	{
		sound_block(0x00CFF);
		t1 = bw;
		bw = cw;
		aw_2 = (aw_2 & ~0xFFu) | sound_read8((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu);
		t2 = bw;
		bw = t1;
		sound_write8((0xA0000u + (uint16_t)(bw - 0x8000u)) & 0xFFFFFu, (uint8_t)aw_2);
		bw += 2u;
		cw = t2 + 1u;
		t3 = (aw_2 >> 8) - 1u;
		zero = t3 == 0u;
		aw_2 = (aw_2 & 0xFFu) | ((uint32_t)t3 << 8);
	} while (zero ^ 1u);
	sound_block(0x00D13);
	return aw_2;
}

void sound_sub_00D63(uint16_t bp)
{
	uint16_t bw = 0;

	sound_block(0x00D63);
	bw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu);
	bw = (uint8_t)((uint32_t)bw << 1);
	bw = (uint8_t)((uint32_t)bw << 1);
	bw = (uint8_t)((uint32_t)bw << 1);
	sound_write8((0xA0000u + (uint16_t)((uint8_t)((uint32_t)bw << 1) - 0x7FF4u)) & 0xFFFFFu, 2u);
}

void sound_sub_00D79(uint16_t bp, uint16_t *p_aw, uint32_t *p_zero)
{
	uint32_t zero = *p_zero;
	uint16_t aw = 0, bw = 0;
	uint8_t t1 = 0;

	sound_block(0x00D79);
	aw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu);
	bw = aw;
	bw = (uint8_t)((uint32_t)bw << 1);
	bw = (uint8_t)((uint32_t)bw << 1);
	bw = (uint8_t)((uint32_t)bw << 1);
	aw |= (uint32_t)sound_read8((0xA0000u + (uint16_t)((uint8_t)((uint32_t)bw << 1) - 0x7FF2u)) & 0xFFFFFu) << 8;
	t1 = (aw >> 8) & 1u;
	zero = t1 == 0u;
	aw = (aw & 0xFFu) | ((uint32_t)t1 << 8);
	*p_aw = aw;
	*p_zero = zero;
}

uint16_t sound_sub_00D91(uint16_t aw, uint16_t bp)
{
	uint16_t bw = 0;
	uint8_t t1 = 0;

	sound_block(0x00D91);
	bw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu);
	bw = (uint8_t)((uint32_t)bw << 1);
	bw = (uint8_t)((uint32_t)bw << 1);
	bw = (uint8_t)((uint32_t)bw << 1);
	bw = (uint8_t)((uint32_t)bw << 1);
	aw = (aw & 0xFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bw - 0x7FF2u)) & 0xFFFFFu) << 8);
	t1 = (aw >> 8) & 1u;
	aw = (aw & 0xFFu) | ((uint32_t)t1 << 8);
	if (t1 != 0u)
	{
		sound_block(0x00DA9);
		sound_write8((0xA0000u + (uint16_t)(bw - 0x7FF4u)) & 0xFFFFFu, 0u);
	}
	sound_block(0x00DAF);
	return aw;
}

void sound_sub_00E44(uint16_t aw)
{
	uint16_t bp = 0;

	sound_block(0x00E44);
	bp = 0u;
	aw = sound_sub_006A2(aw, bp);
	sound_block(0x00E4A);
	bp = 0x50u;
	sound_sub_006A2(aw, bp);
	sound_block(0x00E50);
}

uint16_t sound_command_a51_15(uint16_t bp, uint16_t ix)
{
	sound_block(0x00EA1);
	return sound_command_a51_0(bp, ix);
}

void sound_command_a51_2(uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint8_t cw = 0;
	uint16_t bw = 0, dw = 0;
	uint16_t saved_bp = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0;

	sound_block(0x00EA4);
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 9u)) & 0xFFFFFu);
	t1 = aw & aw;
	zero = t1 == 0u;
	aw = (aw & ~0xFFu) | t1;
	if (zero ^ 1u)
	{
		sound_block(0x00EC8);
		sound_write8((0xA0000u + bp) & 0xFFFFFu, sound_read8((0xA0000u + bp) & 0xFFFFFu) + 1u);
		*p_aw = aw;
		return;
	}
	sound_block(0x00EAB);
	sound_sub_00515(&aw, &zero);
	sound_block(0x00EAE);
	if (zero)
	{
		sound_block(0x00EC0);
		*p_aw = aw;
		return;
	}
	sound_block(0x00EB0);
	t2 = (aw >> 8) & (aw >> 8);
	aw = (aw & 0xFFu) | ((uint32_t)t2 << 8);
	if (t2 != 0u)
	{
		sound_block(0x00EB4);
		cw = (uint8_t)aw;
		aw = (aw & ~0xFFu) | (aw >> 8);
		aw = aw & ~0xF0u;
		sound_block(0x00482);
		bw = (uint8_t)((uint32_t)aw << 1) + 0xAF5u;
		dw = SOUND_ROM16(0x400u + bw);
		sound_cycles(bw & 1u ? 0xFu : 0xBu);
		switch (dw)
		{
		case 0xB15u:
			aw = sound_command_af5_15(cw);
			break;
		case 0xBE8u:
			sound_command_af5_14();
			break;
		default:
			sound_invalid_jump(0x400u + dw);
		}
		sound_block(0x00EC0);
		*p_aw = aw;
		return;
	}
	sound_block(0x00EC1);
	carry = (uint8_t)aw < 0x20u;
	if ((carry ^ 1u) == 0u)
	{
		sound_block(0x00EC5);
		sound_write8((0xA0000u + (uint16_t)(bp + 9u)) & 0xFFFFFu, (uint8_t)aw);
		sound_block(0x00EC8);
		sound_write8((0xA0000u + bp) & 0xFFFFFu, sound_read8((0xA0000u + bp) & 0xFFFFFu) + 1u);
		*p_aw = aw;
		return;
	}
	sound_block(0x00ECC);
	aw = (aw & ~0xFFu) | (uint8_t)(aw - 0x20u);
	cw = (uint8_t)aw;
	bw = (uint32_t)(uint8_t)aw << 1;
	sound_ds0 = rom_00444;
	dw = sound_read16(((sound_ds0 << 4) + bw) & 0xFFFFFu);
	sound_cycles(bw & 1u ? 0xFu : 0xBu);
	t3 = dw & dw;
	dw = t3;
	if (t3 == 0u)
	{
		sound_block(0x00EF4);
		*p_aw = aw;
		*p_bp = bp;
		return;
	}
	sound_block(0x00EE1);
	saved_bp = bp;
	aw = (aw & ~0xFFu) | 1u;
	sound_sub_00619(&aw, &bp, &zero);
	sound_block(0x00EE7);
	if (zero == 0u)
	{
		sound_block(0x00EE9);
		sound_write8((0xA0000u + bp) & 0xFFFFFu, 4u);
		sound_write8((0xA0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu, cw);
		sound_write16((0xA0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu, dw);
		sound_cycles((bp + 0xAu) & 1u ? 0xDu : 9u);
	}
	sound_block(0x00EF3);
	bp = saved_bp;
	sound_block(0x00EF4);
	*p_aw = aw;
	*p_bp = bp;
}

uint16_t sound_command_af5_15(uint8_t cw)
{
	uint32_t zero = 0;
	uint16_t aw = 0;

	sound_block(0x00F15);
	sound_sub_00F81(cw, &aw, &zero);
	sound_block(0x00F18);
	if (zero ^ 1u)
	{
		sound_block(0x00F41);
		unk_A0C34 |= 0x80u;
		sound_block(0x00F47);
		aw = (uint8_t)cw;
		sound_interrupts(0u);
		sound_sub_004F8(aw);
		sound_block(0x00F4F);
		sound_interrupts(1u);
		return aw;
	}
	sound_block(0x00F1A);
	zero = (uint8_t)(aw + 1u) == 0u;
	if (zero)
	{
		sound_block(0x00F47);
		aw = (uint8_t)cw;
		sound_interrupts(0u);
		sound_sub_004F8(aw);
		sound_block(0x00F4F);
		sound_interrupts(1u);
		return aw;
	}
	sound_block(0x00F1E);
	aw = (aw & 0xFFu) | ((uint32_t)unk_A0C30 << 8);
	zero = ((aw >> 8) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		sound_block(0x00F28);
		aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)aw << 8);
	}
	sound_block(0x00F2A);
	aw = (aw & 0xFFu) | (((aw >> 8) & 3u) << 8);
	zero = (uint8_t)((aw >> 8) - aw) == 0u;
	if (zero ^ 1u)
	{
		sound_block(0x00F41);
		unk_A0C34 |= 0x80u;
		sound_block(0x00F47);
		aw = (uint8_t)cw;
		sound_interrupts(0u);
		sound_sub_004F8(aw);
		sound_block(0x00F4F);
		sound_interrupts(1u);
		return aw;
	}
	sound_block(0x00F31);
	unk_A0C30 = (uint16_t)((((uint16_t)((((uint16_t)((uint32_t)(uint8_t)((aw >> 8) + 1u) << 8) >> 8) & 3u) << 8) >> 8) | 0x80u) << 8) >> 8;
	sound_block(0x00F47);
	aw = (uint8_t)cw;
	sound_interrupts(0u);
	sound_sub_004F8(aw);
	sound_block(0x00F4F);
	sound_interrupts(1u);
	return aw;
}

void sound_sub_00F81(uint8_t cw, uint16_t *p_aw, uint32_t *p_zero)
{
	uint32_t zero = *p_zero;
	uint16_t aw = 0, bw = 0;

	sound_block(0x00F81);
	aw = 0u;
	sound_ds0 = rom_00444;
	bw = unk_A0C2A;
	zero = (uint8_t)(cw - sound_read8(((sound_ds0 << 4) + bw) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		sound_block(0x00F91);
		aw = (uint8_t)(aw + 1u);
		zero = (uint8_t)(cw - sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 1u)) & 0xFFFFFu)) == 0u;
		if (zero == 0u)
		{
			sound_block(0x00F98);
			aw = (uint8_t)(aw + 1u);
			bw = unk_A0C2C;
			zero = (uint8_t)(cw - sound_read8(((sound_ds0 << 4) + bw) & 0xFFFFFu)) == 0u;
			if (zero == 0u)
			{
				sound_block(0x00FA3);
				aw = (uint8_t)(aw + 1u);
				zero = (uint8_t)(cw - sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 1u)) & 0xFFFFFu)) == 0u;
				if (zero == 0u)
				{
					sound_block(0x00FAA);
					aw = 0xFFu;
					bw = unk_A0C2E;
					zero = (uint8_t)(cw - sound_read8(((sound_ds0 << 4) + bw) & 0xFFFFFu)) == 0u;
					if (zero == 0u)
					{
						sound_block(0x00FB5);
						zero = (uint8_t)(cw - sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 1u)) & 0xFFFFFu)) == 0u;
					}
				}
			}
		}
	}
	sound_block(0x00FB8);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_zero = zero;
}

uint16_t sound_command_a51_3(uint16_t aw, uint16_t bp)
{
	uint32_t zero = 0, negative = 0;
	uint16_t saved_bp = 0;
	uint8_t t1 = 0;

	sound_block(0x00FB9);
	zero = sound_read8((0xA0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		sound_command_af5_14();
		return aw;
	}
	sound_block(0x00FBF);
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 9u)) & 0xFFFFFu);
	sound_write8((0xA0000u + (uint16_t)(bp + 9u)) & 0xFFFFFu, 0u);
	t1 = aw & aw;
	negative = t1 >> 7;
	aw = (aw & ~0xFFu) | t1;
	if (t1 == 0u)
	{
		sound_block(0x00FE5);
		sound_write8((0xA0000u + bp) & 0xFFFFFu, sound_read8((0xA0000u + bp) & 0xFFFFFu) - 1u);
		sound_command_af5_14();
		return aw;
	}
	sound_block(0x00FCA);
	if ((negative ^ 1u) == 0u)
	{
		sound_block(0x00FCC);
		return sound_sub_00723();
	}
	sound_block(0x00FCF);
	sound_write8((0xA0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu, (uint8_t)aw);
	aw = (aw & ~0xFFu) | (uint8_t)(aw - 1u);
	saved_bp = bp;
	unk_A0058 = (uint8_t)aw;
	unk_A0050 = 8u;
	unk_A0B94 = 0x50u;
	bp = saved_bp;
	sound_block(0x00FE5);
	sound_write8((0xA0000u + bp) & 0xFFFFFu, sound_read8((0xA0000u + bp) & 0xFFFFFu) - 1u);
	sound_command_af5_14();
	return aw;
}

void sound_command_af5_14(void)
{
	sound_block(0x00FE8);
}

uint16_t sound_command_a51_8(uint16_t aw, uint16_t bp)
{
	uint32_t carry = 0, zero = 0;
	uint8_t cw = 0;
	uint16_t bw = 0;
	uint16_t saved_bp = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	sound_block(0x00FE9);
	sound_ds0 = rom_00440;
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
	t1 = (uint32_t)(uint8_t)aw << 1;
	bw = sound_read16(((sound_ds0 << 4) + t1) & 0xFFFFFu);
	sound_cycles(t1 & 1u ? 0xFu : 0xBu);
	aw = (aw & ~0xFFu) | sound_read8(((sound_ds0 << 4) + bw) & 0xFFFFFu);
	sound_write8((0xA0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, (uint8_t)aw);
	aw = (aw & ~0xFFu) | sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 1u)) & 0xFFFFFu);
	sound_write8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu, (uint8_t)aw);
	cw = sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
	bw += 3u;
	do
	{
		sound_block(0x0100A);
		carry = cw >> 7;
		cw = (uint8_t)((uint32_t)cw << 1);
		if ((carry ^ 1u) == 0u)
		{
			sound_block(0x0100E);
			saved_bp = bp;
			aw = (aw & ~0xFFu) | 1u;
			sound_sub_00619(&aw, &bp, &zero);
			sound_block(0x01014);
			if (zero == 0u)
			{
				sound_block(0x01016);
				aw = sound_read16(((sound_ds0 << 4) + bw) & 0xFFFFFu);
				sound_cycles(bw & 1u ? 0xFu : 0xBu);
				sound_write16((0xA0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu, aw);
				sound_cycles((bp + 0xAu) & 1u ? 0xDu : 9u);
				sound_write8((0xA0000u + bp) & 0xFFFFFu, 0xCu);
			}
			sound_block(0x0101F);
			bp = saved_bp;
		}
		sound_block(0x01020);
		bw += 2u;
		t2 = cw & cw;
		zero = t2 == 0u;
		cw = t2;
	} while (zero ^ 1u);
	sound_block(0x01027);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x19u)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) | 1u);
	sound_write8((0xA0000u + bp) & 0xFFFFFu, sound_read8((0xA0000u + bp) & 0xFFFFFu) + 1u);
	return aw;
}

uint16_t sound_command_a51_9(uint16_t aw, uint16_t bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp_2 = 0, bw = 0, dw = 0;
	uint16_t stack = 0;
	uint8_t t2 = 0, t3 = 0, t4 = 0;
	uint16_t t1 = 0, t5 = 0;

	sound_block(0x01037);
	aw = sound_sub_010B7(aw);
	sound_block(0x0103A);
	aw = sound_sub_0113B(aw);
	sound_block(0x0103D);
	aw = sound_sub_0119B(aw);
	sound_block(0x01040);
	sound_ds0 = rom_00440;
	stack = bp;
	t1 = bp + 6u;
	bp_2 = sound_read16((0xA0000u + t1) & 0xFFFFFu);
	sound_cycles(t1 & 1u ? 0xFu : 0xBu);
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp_2 + 9u)) & 0xFFFFFu);
	bp_2 = stack;
	sound_write8((0xA0000u + (uint16_t)(bp_2 + 9u)) & 0xFFFFFu, (uint8_t)aw);
	sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x18u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x18u)) & 0xFFFFFu) + 1u);
	t2 = sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x18u)) & 0xFFFFFu) & 7u;
	zero = t2 == 0u;
	sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x18u)) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		sound_block(0x01059);
		sound_sub_01221(bp_2);
		sound_block(0x0105C);
		sound_sub_01249(bp_2);
	}
	sound_block(0x0105F);
	bw = sound_read16((0xA0000u + (uint16_t)(bp_2 + 0x16u)) & 0xFFFFFu);
	sound_cycles((bp_2 + 0x16u) & 1u ? 0xFu : 0xBu);
	dw = sound_read8((0xA0000u + (uint16_t)(bp_2 + 0xDu)) & 0xFFFFFu);
	aw = (aw & ~0xFFu) | unk_A0C33;
	do
	{
		sound_block(0x0106B);
		bw += dw;
		t3 = aw - 1u;
		zero = t3 == 0u;
		aw = (aw & ~0xFFu) | t3;
	} while (zero ^ 1u);
	sound_block(0x01071);
	dw = 0u;
	aw = (aw & ~0xFFu) | rom_00459;
	do
	{
		sound_block(0x01077);
		dw += 0x138u;
		t4 = aw - 1u;
		zero = t4 == 0u;
		aw = (aw & ~0xFFu) | t4;
	} while (zero ^ 1u);
	sound_block(0x0107F);
	carry = bw < dw;
	bw -= dw;
	if ((carry ^ 1u) == 0u)
	{
		sound_block(0x01083);
		carry = (uint16_t)(bw + dw) < bw;
		bw += dw;
	}
	sound_block(0x01085);
	sound_write16((0xA0000u + (uint16_t)(bp_2 + 0x16u)) & 0xFFFFFu, bw);
	sound_cycles((bp_2 + 0x16u) & 1u ? 0xDu : 9u);
	if (carry)
	{
		sound_block(0x0109F);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu) | 1u);
		return aw;
	}
	sound_block(0x0108A);
	stack = bp_2;
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp_2 + 3u)) & 0xFFFFFu);
	t5 = bp_2 + 4u;
	bp_2 = sound_read16((0xA0000u + t5) & 0xFFFFFu);
	sound_cycles(t5 & 1u ? 0xFu : 0xBu);
	carry = (uint8_t)aw < sound_read8((0xA0000u + (uint16_t)(bp_2 + 3u)) & 0xFFFFFu);
	bp_2 = stack;
	if ((carry ^ 1u) == 0u)
	{
		sound_block(0x01097);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu) & ~1u);
		return aw;
	}
	sound_block(0x0109C);
	sound_write8((0xA0000u + bp_2) & 0xFFFFFu, sound_read8((0xA0000u + bp_2) & 0xFFFFFu) + 1u);
	sound_block(0x0109F);
	sound_write8((0xA0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu) | 1u);
	return aw;
}

void sound_command_a51_10(uint16_t bp)
{
	uint16_t bp_2 = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0;

	sound_block(0x010A4);
	sound_ds0 = rom_00440;
	saved_bp = bp;
	t1 = bp + 6u;
	bp_2 = sound_read16((0xA0000u + t1) & 0xFFFFFu);
	sound_cycles(t1 & 1u ? 0xFu : 0xBu);
	sound_write8((0xA0000u + (uint16_t)(bp_2 + 0xAu)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + saved_bp) & 0xFFFFFu, 1u);
}

uint16_t sound_sub_010B7(uint16_t aw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, cw = 0, dw = 0;
	uint16_t saved_dw = 0;
	uint16_t t1 = 0;

	sound_block(0x010B7);
	bp = 0x50u;
	dw = unk_A0053;
	for (;;)
	{
		sound_block(0x010BE);
		t1 = bp + 4u;
		bp = sound_read16((0xA0000u + t1) & 0xFFFFFu);
		sound_cycles(t1 & 1u ? 0xFu : 0xBu);
		carry = (uint8_t)dw < sound_read8((0xA0000u + (uint16_t)(bp + 3u)) & 0xFFFFFu);
		if (carry ^ 1u)
			break;
		sound_block(0x010C6);
		dw = (dw & 0xFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) << 8);
		if (((dw >> 8) & 1u) == 0u)
		{
			sound_block(0x01133);
			continue;
		}
		sound_block(0x010CE);
		carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u;
		if (carry ^ 1u)
		{
			sound_block(0x01133);
			continue;
		}
		sound_block(0x010D4);
		zero = ((dw >> 8) & 2u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			sound_block(0x010D9);
			aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x36u)) & 0xFFFFFu);
			carry = (uint8_t)aw < sound_read8((0xA0000u + (uint16_t)(bp + 0x37u)) & 0xFFFFFu);
			if (carry)
			{
				sound_block(0x01133);
				continue;
			}
			sound_block(0x010E1);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) | 2u);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x38u)) & 0xFFFFFu, 0u);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x3Au)) & 0xFFFFFu, 0u);
		}
		sound_block(0x010ED);
		bw = sound_read8((0xA0000u + (uint16_t)(bp + 0x38u)) & 0xFFFFFu) + 0xD37u;
		aw = sound_read16((0xA0000u + (uint16_t)(bp + 0x3Bu)) & 0xFFFFFu);
		sound_cycles((bp + 0x3Bu) & 1u ? 0xFu : 0xBu);
		if (rom_00400[bw] != 0u)
		{
			sound_block(0x010FF);
			aw = 0u - aw;
		}
		sound_block(0x01101);
		cw = (sound_read8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu) << 8)) + aw;
		sound_write8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, (uint8_t)cw);
		sound_write8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu, cw >> 8);
		sound_sub_00A45(bp);
		sound_block(0x01112);
		if (sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu) != 0u)
		{
			sound_block(0x01118);
			saved_dw = dw;
			sound_sub_00B61(cw, bp);
			sound_block(0x0111C);
			dw = saved_dw;
		}
		sound_block(0x0111D);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x3Au)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x3Au)) & 0xFFFFFu) + 1u);
		aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x39u)) & 0xFFFFFu);
		carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x3Au)) & 0xFFFFFu) < (uint8_t)aw;
		if (carry == 0u)
		{
			sound_block(0x01128);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x3Au)) & 0xFFFFFu, 0u);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x38u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x38u)) & 0xFFFFFu) + 1u);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x38u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x38u)) & 0xFFFFFu) & 3u);
		}
		sound_block(0x01133);
	}
	sound_block(0x01135);
	return aw;
}

uint16_t sound_sub_0113B(uint16_t aw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, cw = 0, dw = 0;
	uint16_t saved_dw = 0;
	uint16_t t1 = 0;

	sound_block(0x0113B);
	bp = 0x50u;
	dw = unk_A0053;
	for (;;)
	{
		sound_block(0x01142);
		t1 = bp + 4u;
		bp = sound_read16((0xA0000u + t1) & 0xFFFFFu);
		sound_cycles(t1 & 1u ? 0xFu : 0xBu);
		carry = (uint8_t)dw < sound_read8((0xA0000u + (uint16_t)(bp + 3u)) & 0xFFFFFu);
		if (carry ^ 1u)
			break;
		sound_block(0x0114A);
		dw = (dw & 0xFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) << 8);
		if (((dw >> 8) & 4u) == 0u)
		{
			sound_block(0x01197);
			continue;
		}
		sound_block(0x01152);
		carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u;
		if (carry ^ 1u)
		{
			sound_block(0x01197);
			continue;
		}
		sound_block(0x01158);
		zero = ((dw >> 8) & 8u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			sound_block(0x0115D);
			aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x36u)) & 0xFFFFFu);
			carry = (uint8_t)aw < sound_read8((0xA0000u + (uint16_t)(bp + 0x3Du)) & 0xFFFFFu);
			if (carry)
			{
				sound_block(0x01197);
				continue;
			}
			sound_block(0x01165);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) | 8u);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x3Fu)) & 0xFFFFFu, 0u);
		}
		sound_block(0x0116D);
		aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x3Eu)) & 0xFFFFFu);
		carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x3Fu)) & 0xFFFFFu) < (uint8_t)aw;
		if ((carry ^ 1u) == 0u)
		{
			sound_block(0x01175);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x3Fu)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x3Fu)) & 0xFFFFFu) + 1u);
			aw = sound_read16((0xA0000u + (uint16_t)(bp + 0x41u)) & 0xFFFFFu);
			sound_cycles((bp + 0x41u) & 1u ? 0xFu : 0xBu);
			cw = (sound_read8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu) << 8)) + aw;
			sound_write8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, (uint8_t)cw);
			sound_write8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu, cw >> 8);
			sound_sub_00A45(bp);
			sound_block(0x0118C);
			if (sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu) != 0u)
			{
				sound_block(0x01192);
				saved_dw = dw;
				sound_sub_00B61(cw, bp);
				sound_block(0x01196);
				dw = saved_dw;
			}
		}
		sound_block(0x01197);
	}
	sound_block(0x01199);
	return aw;
}

uint16_t sound_sub_0119B(uint16_t aw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, cw = 0, dw = 0;
	uint16_t saved_dw = 0;
	uint16_t t1 = 0;

	sound_block(0x0119B);
	bp = 0x50u;
	dw = unk_A0053;
	for (;;)
	{
		sound_block(0x011A2);
		t1 = bp + 4u;
		bp = sound_read16((0xA0000u + t1) & 0xFFFFFu);
		sound_cycles(t1 & 1u ? 0xFu : 0xBu);
		carry = (uint8_t)dw < sound_read8((0xA0000u + (uint16_t)(bp + 3u)) & 0xFFFFFu);
		if (carry ^ 1u)
			break;
		sound_block(0x011AA);
		dw = (dw & 0xFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) << 8);
		if (((dw >> 8) & 0x20u) == 0u)
		{
			sound_block(0x01219);
			continue;
		}
		sound_block(0x011B2);
		carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u;
		if (carry ^ 1u)
		{
			sound_block(0x01219);
			continue;
		}
		sound_block(0x011B8);
		zero = ((dw >> 8) & 0x40u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			sound_block(0x011BD);
			aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x36u)) & 0xFFFFFu);
			carry = (uint8_t)aw < sound_read8((0xA0000u + (uint16_t)(bp + 0x43u)) & 0xFFFFFu);
			if (carry)
			{
				sound_block(0x01219);
				continue;
			}
			sound_block(0x011C5);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) | 0x40u);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x44u)) & 0xFFFFFu, 0u);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x46u)) & 0xFFFFFu, 0u);
		}
		sound_block(0x011D1);
		bw = sound_read8((0xA0000u + (uint16_t)(bp + 0x44u)) & 0xFFFFFu) + 0xE1Du;
		cw = sound_read16((0xA0000u + (uint16_t)(bp + 0x47u)) & 0xFFFFFu);
		sound_cycles((bp + 0x47u) & 1u ? 0xFu : 0xBu);
		if (rom_00400[bw] != 0u)
		{
			sound_block(0x011E3);
			cw = 0u - cw;
		}
		sound_block(0x011E5);
		aw = (sound_read8((0xA0000u + (uint16_t)(bp + 0x1Bu)) & 0xFFFFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) << 8)) + cw;
		sound_write8((0xA0000u + (uint16_t)(bp + 0x1Bu)) & 0xFFFFFu, (uint8_t)aw);
		sound_write8((0xA0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, aw >> 8);
		sound_sub_00A45(bp);
		sound_block(0x011F6);
		if (sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu) != 0u)
		{
			sound_block(0x011FC);
			aw = (aw & ~0xFFu) | (aw >> 8);
			saved_dw = dw;
			aw = sound_sub_00BB9(aw, bp);
			sound_block(0x01202);
			dw = saved_dw;
		}
		sound_block(0x01203);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x46u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x46u)) & 0xFFFFFu) + 1u);
		aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x45u)) & 0xFFFFFu);
		carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x46u)) & 0xFFFFFu) < (uint8_t)aw;
		if (carry == 0u)
		{
			sound_block(0x0120E);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x46u)) & 0xFFFFFu, 0u);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x44u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x44u)) & 0xFFFFFu) + 1u);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x44u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x44u)) & 0xFFFFFu) & 3u);
		}
		sound_block(0x01219);
	}
	sound_block(0x0121B);
	return aw;
}

void sound_sub_01221(uint16_t bp)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw = 0;
	uint8_t t1 = 0, t2 = 0;

	sound_block(0x01221);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x19u)) & 0xFFFFFu) == 0u)
	{
		sound_block(0x01248);
		return;
	}
	sound_block(0x01227);
	t1 = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		sound_block(0x01248);
		return;
	}
	sound_block(0x0122C);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x19u)) & 0xFFFFFu));
	aw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Bu)) & 0xFFFFFu);
	t2 = sound_read8((0xA0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu);
	zero = (uint8_t)(aw - t2) == 0u;
	carry = aw < t2;
	if (zero)
	{
		sound_block(0x01244);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x19u)) & 0xFFFFFu, 0u);
		sound_block(0x01248);
		return;
	}
	sound_block(0x0123A);
	aw = 1u;
	if ((carry ^ 1u) == 0u)
	{
		sound_block(0x0123E);
		aw = (uint8_t)(0u - aw);
	}
	sound_block(0x01240);
	sound_write8((0xA0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) + aw);
}

void sound_sub_01249(uint16_t bp)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw = 0;
	uint8_t t1 = 0, t2 = 0;

	sound_block(0x01249);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu) == 0u)
	{
		sound_block(0x01270);
		return;
	}
	sound_block(0x0124F);
	t1 = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Du)) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Du)) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		sound_block(0x01270);
		return;
	}
	sound_block(0x01254);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Du)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu));
	aw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu);
	t2 = sound_read8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu);
	zero = (uint8_t)(aw - t2) == 0u;
	carry = aw < t2;
	if (zero)
	{
		sound_block(0x0126C);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu, 0u);
		sound_block(0x01270);
		return;
	}
	sound_block(0x01262);
	aw = 1u;
	if ((carry ^ 1u) == 0u)
	{
		sound_block(0x01266);
		aw = (uint8_t)(0u - aw);
	}
	sound_block(0x01268);
	sound_write8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu) + aw);
}

void sound_sub_01271(uint16_t bp, uint16_t *p_aw, uint32_t *p_zero)
{
	uint32_t zero = *p_zero;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	sound_block(0x01271);
	bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x12u)) & 0xFFFFFu);
	sound_cycles((bp + 0x12u) & 1u ? 0xFu : 0xBu);
	aw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu);
	t1 = aw & aw;
	zero = t1 == 0u;
	aw_2 = t1;
	if ((zero ^ 1u) == 0u)
	{
		sound_block(0x0127C);
		aw_2 = (uint8_t)~sound_read8((0xA0000u + (uint16_t)(bw + 0xB9Eu)) & 0xFFFFFu);
	}
	sound_block(0x01283);
	sound_sub_009CB(bw, &aw_2, &zero);
	sound_block(0x01286);
	t2 = aw_2 & aw_2;
	zero = t2 == 0u;
	aw_2 = (aw_2 & ~0xFFu) | t2;
	if (t2 == 0u)
	{
		sound_block(0x012A1);
		*p_aw = aw_2;
		*p_zero = zero;
		return;
	}
	sound_block(0x0128A);
	cw = (uint8_t)aw_2 | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bw + 0xBA2u)) & 0xFFFFFu) << 8);
	do
	{
		sound_block(0x01291);
		aw_2 = (aw_2 & ~0xFFu) | (cw >> 8);
		t3 = cw >> 8;
		cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)(((uint32_t)t3 << 1) | (t3 >> 7)) << 8);
		t4 = aw_2 & cw;
		aw_2 = (aw_2 & ~0xFFu) | t4;
	} while (t4 == 0u);
	sound_block(0x01299);
	sound_write8((0xA0000u + (uint16_t)(bw + 0xBA2u)) & 0xFFFFFu, cw >> 8);
	sound_sub_009F2(bp, &aw_2, &zero);
	sound_block(0x012A1);
	*p_aw = aw_2;
	*p_zero = zero;
}

uint16_t sound_command_a51_12(uint16_t bp)
{
	uint16_t aw = 0;

	sound_block(0x012A3);
	aw = 0u;
	sound_write8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Du)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu, 0u);
	sound_write16((0xA0000u + (uint16_t)(bp + 0x12u)) & 0xFFFFFu, 0u);
	sound_cycles((bp + 0x12u) & 1u ? 0xDu : 9u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0xFu)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu, 0xF0u);
	sound_write8((0xA0000u + bp) & 0xFFFFFu, sound_read8((0xA0000u + bp) & 0xFFFFFu) + 1u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x36u)) & 0xFFFFFu, 0u);
	return aw;
}

void sound_command_a51_13(uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0;

	sound_block(0x012CB);
	sound_sub_00A45(bp);
	sound_block(0x012CE);
	saved_bp = bp;
	t1 = bp + 6u;
	bp_2 = sound_read16((0xA0000u + t1) & 0xFFFFFu);
	sound_cycles(t1 & 1u ? 0xFu : 0xBu);
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp_2 + 9u)) & 0xFFFFFu);
	bp_2 = saved_bp;
	if ((uint8_t)(aw & aw) == 0u)
	{
		sound_block(0x012DD);
		bw = sound_read16((0xA0000u + (uint16_t)(bp_2 + 0xAu)) & 0xFFFFFu);
		sound_cycles((bp_2 + 0xAu) & 1u ? 0xFu : 0xBu);
		*p_aw = aw;
		*p_bp = bp_2;
		sound_sub_012E0(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x012DA);
	aw_2 = sound_sub_01576(bp_2);
	*p_aw = aw_2;
	*p_bp = bp_2;
}

void sound_sub_012E0(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0, negative = 0;
	uint16_t bp_2 = 0, bw_2 = 0, cw = 0, dw = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0, t3 = 0, t4 = 0;
	uint16_t t2 = 0;

	sound_block(0x012E0);
	aw = (aw & ~0xFFu) | sound_read8(((sound_ds0 << 4) + bw) & 0xFFFFFu);
	t1 = aw & aw;
	negative = t1 >> 7;
	aw = (aw & ~0xFFu) | t1;
	if (negative ^ 1u)
	{
		sound_block(0x01352);
		aw = sound_sub_012FB(aw, bp);
		sound_block(0x01355);
		cw = (uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0xFu)) & 0xFFFFFu) << 8;
		aw = (aw & ~0xFFu) | sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 1u)) & 0xFFFFFu);
		sound_write8((0xA0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu, (uint8_t)aw);
		cw |= sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		sound_write8((0xA0000u + (uint16_t)(bp + 0xFu)) & 0xFFFFFu, (uint8_t)cw);
		aw = (aw & ~0xFFu) | sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 3u)) & 0xFFFFFu);
		sound_write16((0xA0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu, bw + 4u);
		sound_cycles((bp + 0xAu) & 1u ? 0xDu : 9u);
		stack = bp;
		t2 = bp + 6u;
		bp_2 = sound_read16((0xA0000u + t2) & 0xFFFFFu);
		sound_cycles(t2 & 1u ? 0xFu : 0xBu);
		aw = (aw & ~0xFFu) | (uint8_t)(aw + sound_read8((0xA0000u + (uint16_t)(bp_2 + 0xCu)) & 0xFFFFFu));
		bp_2 = stack;
		aw = (aw & ~0xFFu) | (uint8_t)(aw - 0x7Fu);
		t3 = aw & aw;
		negative = t3 >> 7;
		aw = (aw & ~0xFFu) | t3;
		if ((negative ^ 1u) == 0u)
		{
			sound_block(0x0137B);
			aw &= ~0xFFu;
		}
		sound_block(0x0137D);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0xCu)) & 0xFFFFFu, (uint8_t)aw);
		aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x1Eu)) & 0xFFFFFu);
		if (((cw >> 8) & (cw >> 8)) == 0u)
		{
			sound_block(0x0138E);
			sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x35u)) & 0xFFFFFu) & 0xB5u);
			sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x36u)) & 0xFFFFFu, 0u);
			if ((uint8_t)(cw & cw) == 0u)
			{
				sound_block(0x013CD);
				sound_write8((0xA0000u + bp_2) & 0xFFFFFu, sound_read8((0xA0000u + bp_2) & 0xFFFFFu) + 1u);
				*p_aw = aw;
				*p_bp = bp_2;
				return;
			}
			sound_block(0x0139A);
			zero = (uint8_t)(aw & aw) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				sound_block(0x0139E);
				sound_sub_01271(bp_2, &aw, &zero);
				sound_block(0x013A1);
				if (zero)
				{
					sound_block(0x013CD);
					sound_write8((0xA0000u + bp_2) & 0xFFFFFu, sound_read8((0xA0000u + bp_2) & 0xFFFFFu) + 1u);
					*p_aw = aw;
					*p_bp = bp_2;
					return;
				}
			}
			sound_block(0x013A3);
			sound_sub_01812(bp_2);
			sound_block(0x013A6);
			sound_sub_00C88(bp_2);
			sound_block(0x013A9);
			aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x18u)) & 0xFFFFFu);
			aw = sound_sub_00AC4(aw, bp_2);
		}
		else
		{
			sound_block(0x01387);
			t4 = aw & aw;
			aw = (aw & ~0xFFu) | t4;
			if (t4 == 0u)
			{
				sound_block(0x013CD);
				sound_write8((0xA0000u + bp_2) & 0xFFFFFu, sound_read8((0xA0000u + bp_2) & 0xFFFFFu) + 1u);
				*p_aw = aw;
				*p_bp = bp_2;
				return;
			}
			sound_block(0x0138B);
		}
		sound_block(0x013AF);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x44u)) & 0xFFFFFu, 0u);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x46u)) & 0xFFFFFu, 0u);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x1Bu)) & 0xFFFFFu, 0u);
		aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp_2 + 0xCu)) & 0xFFFFFu);
		aw = sound_sub_00BB9(aw, bp_2);
		sound_block(0x013C1);
		cw = ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp_2 + 0xDu)) & 0xFFFFFu) << 8) | sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x1Au)) & 0xFFFFFu);
		sound_sub_00B61(cw, bp_2);
		sound_block(0x013CA);
		sound_sub_00C0F(bp_2);
		sound_block(0x013CD);
		sound_write8((0xA0000u + bp_2) & 0xFFFFFu, sound_read8((0xA0000u + bp_2) & 0xFFFFFu) + 1u);
		*p_aw = aw;
		*p_bp = bp_2;
		return;
	}
	sound_block(0x012E6);
	cw = (uint8_t)aw | ((uint32_t)sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 1u)) & 0xFFFFFu) << 8);
	aw = (aw & ~0xFFu) | ((uint8_t)aw >> 1);
	aw = (aw & ~0xFFu) | ((uint8_t)aw >> 1);
	aw = (aw & ~0xFFu) | ((uint8_t)aw >> 1);
	aw = (aw & ~0xFFu) | ((uint8_t)aw >> 1);
	aw = aw & ~0xF8u;
	sound_block(0x00482);
	stack = bw;
	bw_2 = (uint8_t)((uint32_t)aw << 1) + 0x100Fu;
	dw = SOUND_ROM16(0x400u + bw_2);
	sound_cycles(bw_2 & 1u ? 0xFu : 0xBu);
	bw_2 = stack;
	switch (dw)
	{
	case 0x104Fu:
		sound_case_100f_6(bw_2, &aw, &bp);
		break;
	case 0x1055u:
		sound_case_100f_0(bw_2, &aw, &bp);
		break;
	case 0x105Au:
		sound_case_100f_2(cw, bw_2, &aw, &bp);
		break;
	case 0x106Bu:
		sound_case_100f_3((uint8_t)cw, bw_2, &aw, &bp);
		break;
	case 0x107Bu:
		sound_case_100f_4(cw, bw_2, &aw, &bp);
		break;
	case 0x1111u:
		sound_case_100f_5(cw, bw_2, &aw, &bp);
		break;
	case 0x116Eu:
		sound_case_100f_7((uint8_t)cw, bw_2, &aw, &bp);
		break;
	default:
		sound_invalid_jump(0x400u + dw);
	}
	*p_aw = aw;
	*p_bp = bp;
}

uint16_t sound_sub_012FB(uint16_t aw, uint16_t bp)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, cw = 0, dw = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0, t4 = 0;
	uint16_t t2 = 0, t3 = 0;
	uint32_t t5 = 0, t6 = 0;

	sound_block(0x012FB);
	cw = (uint8_t)aw;
	if ((sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) & 4u) == 0u)
	{
		sound_block(0x0134A);
		sound_write8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu, (uint8_t)cw);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, 0u);
		return aw;
	}
	sound_block(0x01303);
	dw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu) << 8);
	aw = (uint32_t)(uint8_t)aw << 8;
	cw |= (uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0x40u)) & 0xFFFFFu) << 8;
	t1 = (cw >> 8) & (cw >> 8);
	cw = (cw & 0xFFu) | ((uint32_t)t1 << 8);
	if (t1 != 0u)
	{
		sound_block(0x01314);
		dw = (uint32_t)(uint8_t)(((uint16_t)((uint32_t)(cw >> 8) << 8) >> 8) + (aw >> 8)) << 8;
		if ((sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) & 0x10u) != 0u)
			sound_block(0x01320);
		sound_block(0x01321);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, (uint8_t)dw);
		sound_write8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu, dw >> 8);
	}
	sound_block(0x01327);
	t2 = dw & dw;
	dw = t2;
	if (t2 == 0u)
	{
		sound_block(0x0134A);
		sound_write8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu, (uint8_t)cw);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, 0u);
		return aw;
	}
	sound_block(0x0132B);
	t3 = aw - dw;
	overflow = (uint32_t)(int16_t)aw - (int16_t)dw != (uint32_t)(int16_t)(aw - dw);
	aux_carry = ((aw ^ dw ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	carry = aw < dw;
	aw_2 = t3;
	stack = 0x7000u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)sound_interrupts_enabled() << 9) | (overflow << 11) | 2u;
	if ((carry ^ 1u) == 0u)
	{
		sound_block(0x01330);
		aw_2 = 0u - aw_2;
	}
	sound_block(0x01332);
	cw = sound_read8((0xA0000u + (uint16_t)(bp + 0x3Eu)) & 0xFFFFFu);
	t4 = cw & cw;
	zero = t4 == 0u;
	cw = t4;
	if ((zero ^ 1u) == 0u)
	{
		sound_block(0x0133B);
		cw = (uint8_t)(cw + 1u);
	}
	sound_block(0x0133D);
	t5 = cw == 0u;
	t6 = (t5 ^ 1u) & v33_divu16_overflow(aw_2, cw);
	aw_2 = (t5 | t6) ^ 1u ^ 1u ? aw_2 : (uint16_t)v33_divu16(aw_2, cw);
	if (t5 | t6)
		sound_irq_unused();
	sound_block(0x01341);
	carry = stack & 1u;
	sound_interrupts((stack >> 9) & 1u);
	if ((carry ^ 1u) == 0u)
	{
		sound_block(0x01344);
		aw_2 = 0u - aw_2;
	}
	sound_block(0x01346);
	sound_write16((0xA0000u + (uint16_t)(bp + 0x41u)) & 0xFFFFFu, aw_2);
	sound_cycles((bp + 0x41u) & 1u ? 0xDu : 9u);
	return aw_2;
}

void sound_command_a51_14(uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0;
	uint16_t saved_bp = 0;
	uint8_t t2 = 0, t3 = 0;
	uint16_t t1 = 0;

	sound_block(0x013D1);
	sound_sub_00A45(bp);
	sound_block(0x013D4);
	saved_bp = bp;
	t1 = bp + 6u;
	bp_2 = sound_read16((0xA0000u + t1) & 0xFFFFFu);
	sound_cycles(t1 & 1u ? 0xFu : 0xBu);
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp_2 + 9u)) & 0xFFFFFu);
	bp_2 = saved_bp;
	if ((uint8_t)(aw & aw) != 0u)
	{
		sound_block(0x013E0);
		aw_2 = sound_sub_01576(bp_2);
		*p_aw = aw_2;
		*p_bp = bp_2;
		return;
	}
	sound_block(0x013E3);
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp_2 + 0xFu)) & 0xFFFFFu);
	t2 = aw - 1u;
	zero = t2 == 0u;
	carry = (uint8_t)aw == 0u;
	aw = (aw & ~0xFFu) | t2;
	if (carry == 0u)
	{
		sound_block(0x013EA);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0xFu)) & 0xFFFFFu, (uint8_t)aw);
		if (zero ^ 1u)
		{
			sound_block(0x013FD);
			sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x36u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x36u)) & 0xFFFFFu) + 1u);
			t3 = sound_read8((0xA0000u + (uint16_t)(bp_2 + 0xEu)) & 0xFFFFFu) - 1u;
			zero = t3 == 0u;
			sound_write8((0xA0000u + (uint16_t)(bp_2 + 0xEu)) & 0xFFFFFu, t3);
			if (zero ^ 1u)
			{
				sound_block(0x0140E);
				*p_aw = aw;
				*p_bp = bp_2;
				return;
			}
			sound_block(0x01405);
			sound_write8((0xA0000u + bp_2) & 0xFFFFFu, sound_read8((0xA0000u + bp_2) & 0xFFFFFu) - 1u);
			bw = sound_read16((0xA0000u + (uint16_t)(bp_2 + 0xAu)) & 0xFFFFFu);
			sound_cycles((bp_2 + 0xAu) & 1u ? 0xFu : 0xBu);
			*p_aw = aw;
			*p_bp = bp_2;
			sound_sub_012E0(bw, p_aw, p_bp);
			return;
		}
		sound_block(0x013EF);
		if (sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x1Eu)) & 0xFFFFFu) != 0u)
		{
			sound_block(0x013F5);
			aw = sound_sub_00C65(aw, bp_2);
		}
		sound_block(0x013F8);
		aw &= ~0xFFu;
		sound_sub_00A5E((uint8_t)aw, bp_2);
	}
	sound_block(0x013FD);
	sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x36u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x36u)) & 0xFFFFFu) + 1u);
	t3 = sound_read8((0xA0000u + (uint16_t)(bp_2 + 0xEu)) & 0xFFFFFu) - 1u;
	zero = t3 == 0u;
	sound_write8((0xA0000u + (uint16_t)(bp_2 + 0xEu)) & 0xFFFFFu, t3);
	if (zero ^ 1u)
	{
		sound_block(0x0140E);
		*p_aw = aw;
		*p_bp = bp_2;
		return;
	}
	sound_block(0x01405);
	sound_write8((0xA0000u + bp_2) & 0xFFFFFu, sound_read8((0xA0000u + bp_2) & 0xFFFFFu) - 1u);
	bw = sound_read16((0xA0000u + (uint16_t)(bp_2 + 0xAu)) & 0xFFFFFu);
	sound_cycles((bp_2 + 0xAu) & 1u ? 0xFu : 0xBu);
	*p_aw = aw;
	*p_bp = bp_2;
	sound_sub_012E0(bw, p_aw, p_bp);
}

void sound_case_100f_6(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;

	sound_block(0x0144F);
	bw += 4u;
	*p_aw = aw;
	*p_bp = bp;
	sound_sub_012E0(bw, p_aw, p_bp);
}

void sound_case_100f_0(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;

	sound_block(0x01455);
	sound_sub_0094B(bp, &aw, &bw);
	sound_block(0x01458);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_100f_6(bw, p_aw, p_bp);
}

void sound_case_100f_2(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;

	sound_block(0x0145A);
	zero = (uint8_t)(cw + 0x58u) == 0u;
	if (zero)
	{
		sound_block(0x01466);
		sound_sub_0091E(bp, &aw, &bw);
		sound_block(0x01469);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_100f_6(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x0145F);
	aw = (aw & ~0xFFu) | (cw >> 8);
	aw = sound_sub_008FD(aw, bw, bp);
	sound_block(0x01464);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_100f_6(bw, p_aw, p_bp);
}

void sound_case_100f_3(uint8_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;

	sound_block(0x0146B);
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu);
	sound_sub_00A5E((uint8_t)aw, bp);
	sound_block(0x01471);
	zero = (uint8_t)(cw + 0x48u) == 0u;
	if (zero == 0u)
	{
		sound_block(0x01476);
		sound_sub_00970(bp);
	}
	sound_block(0x01479);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_100f_6(bw, p_aw, p_bp);
}

void sound_case_100f_4(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0, negative = 0;
	uint8_t cw_2 = 0;
	uint16_t dw = 0;
	uint8_t t1 = 0;

	sound_block(0x0147B);
	zero = (uint8_t)(cw + 0x40u) == 0u;
	if (zero)
	{
		sound_block(0x01491);
		cw = (cw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu);
		aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
		negative = (uint8_t)(aw ^ (cw >> 8)) >> 7;
		if ((negative ^ 1u) == 0u)
		{
			sound_block(0x0149B);
			aw = (aw & ~0xFFu) | (uint8_t)cw;
			sound_sub_00A5E((uint8_t)aw, bp);
		}
		sound_block(0x014A0);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu, cw >> 8);
		dw = 0u;
		negative = ((cw >> 8) & (cw >> 8)) >> 7;
		if ((negative ^ 1u) == 0u)
		{
			sound_block(0x014A9);
			dw++;
		}
		sound_block(0x014AA);
		sound_write16((0xA0000u + (uint16_t)(bp + 0x12u)) & 0xFFFFFu, dw);
		sound_cycles((bp + 0x12u) & 1u ? 0xDu : 9u);
		if ((uint8_t)(cw & cw) != 0u)
		{
			sound_block(0x014B1);
			sound_sub_00970(bp);
		}
		sound_block(0x014B4);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_100f_6(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x01480);
	zero = (uint8_t)(cw + 0x3Fu) == 0u;
	if (zero)
	{
		sound_block(0x014B6);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) & 0xEFu);
		zero = (uint8_t)(cw + 0x3Eu) == 0u;
		if (zero == 0u)
		{
			sound_block(0x014BF);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) | 0x10u);
		}
		sound_block(0x014C3);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x3Du)) & 0xFFFFFu, cw >> 8);
		cw_2 = sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		t1 = cw_2 & cw_2;
		zero = t1 == 0u;
		cw_2 = t1;
		if ((zero ^ 1u) == 0u)
		{
			sound_block(0x014CD);
			cw_2++;
		}
		sound_block(0x014CF);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x3Eu)) & 0xFFFFFu, cw_2);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x40u)) & 0xFFFFFu, sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 3u)) & 0xFFFFFu));
		*p_aw = aw;
		*p_bp = bp;
		sound_case_100f_6(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x01485);
	zero = (uint8_t)(cw + 0x3Eu) == 0u;
	if (zero)
	{
		sound_block(0x014B6);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) & 0xEFu);
		zero = (uint8_t)(cw + 0x3Eu) == 0u;
		if (zero == 0u)
		{
			sound_block(0x014BF);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) | 0x10u);
		}
		sound_block(0x014C3);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x3Du)) & 0xFFFFFu, cw >> 8);
		cw_2 = sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		t1 = cw_2 & cw_2;
		zero = t1 == 0u;
		cw_2 = t1;
		if ((zero ^ 1u) == 0u)
		{
			sound_block(0x014CD);
			cw_2++;
		}
		sound_block(0x014CF);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x3Eu)) & 0xFFFFFu, cw_2);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x40u)) & 0xFFFFFu, sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 3u)) & 0xFFFFFu));
		*p_aw = aw;
		*p_bp = bp;
		sound_case_100f_6(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x0148A);
	zero = (uint8_t)(cw + 0x3Du) == 0u;
	if (zero == 0u)
	{
		sound_block(0x0148F);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_100f_6(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x014FF);
	if (((cw >> 8) & (cw >> 8)) == 0u)
	{
		sound_block(0x0150A);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) & ~0xCu);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_100f_6(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x01503);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) | 4u);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_100f_6(bw, p_aw, p_bp);
}

void sound_case_100f_5(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, cw_2 = 0;
	uint8_t t1 = 0, t4 = 0;
	uint32_t t2 = 0, t3 = 0, t5 = 0, t6 = 0;

	sound_block(0x01511);
	zero = (uint8_t)(cw + 0x24u) == 0u;
	if (zero)
	{
		sound_block(0x01528);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x37u)) & 0xFFFFFu, cw >> 8);
		cw_2 = sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		t1 = cw_2 & cw_2;
		zero = t1 == 0u;
		cw_2 = t1;
		if ((zero ^ 1u) == 0u)
		{
			sound_block(0x01534);
			cw_2 = (uint8_t)(cw_2 + 1u);
		}
		sound_block(0x01536);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x39u)) & 0xFFFFFu, (uint8_t)cw_2);
		aw_2 = (((uint32_t)sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 3u)) & 0xFFFFFu) << 1) << 1) << 1;
		t2 = cw_2 == 0u;
		t3 = (t2 ^ 1u) & v33_divu16_overflow(aw_2, cw_2);
		aw_2 = (t2 | t3) ^ 1u ^ 1u ? aw_2 : (uint16_t)v33_divu16(aw_2, cw_2);
		if (t2 | t3)
			sound_irq_unused();
		sound_block(0x01548);
		sound_write16((0xA0000u + (uint16_t)(bp + 0x3Bu)) & 0xFFFFFu, aw_2);
		sound_cycles((bp + 0x3Bu) & 1u ? 0xDu : 9u);
		*p_aw = aw_2;
		*p_bp = bp;
		sound_case_100f_6(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x01516);
	zero = (uint8_t)(cw + 0x23u) == 0u;
	if (zero)
	{
		sound_block(0x014DB);
		if (((cw >> 8) & (cw >> 8)) == 0u)
		{
			sound_block(0x014E6);
			sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) & ~3u);
			*p_aw = aw;
			*p_bp = bp;
			sound_case_100f_6(bw, p_aw, p_bp);
			return;
		}
		sound_block(0x014DF);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) | 1u);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_100f_6(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x0151B);
	zero = (uint8_t)(cw + 0x22u) == 0u;
	if (zero)
	{
		sound_block(0x0154E);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x43u)) & 0xFFFFFu, cw >> 8);
		cw_2 = sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		t4 = cw_2 & cw_2;
		zero = t4 == 0u;
		cw_2 = t4;
		if ((zero ^ 1u) == 0u)
		{
			sound_block(0x0155A);
			cw_2 = (uint8_t)(cw_2 + 1u);
		}
		sound_block(0x0155C);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x45u)) & 0xFFFFFu, (uint8_t)cw_2);
		aw_2 = (uint32_t)sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 3u)) & 0xFFFFFu) << 8;
		t5 = cw_2 == 0u;
		t6 = (t5 ^ 1u) & v33_divu16_overflow(aw_2, cw_2);
		aw_2 = (t5 | t6) ^ 1u ^ 1u ? aw_2 : (uint16_t)v33_divu16(aw_2, cw_2);
		if (t5 | t6)
			sound_irq_unused();
		sound_block(0x01568);
		sound_write16((0xA0000u + (uint16_t)(bp + 0x47u)) & 0xFFFFFu, aw_2);
		sound_cycles((bp + 0x47u) & 1u ? 0xDu : 9u);
		*p_aw = aw_2;
		*p_bp = bp;
		sound_case_100f_6(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x01520);
	zero = (uint8_t)(cw + 0x21u) == 0u;
	if (zero == 0u)
	{
		sound_block(0x01525);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_100f_6(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x014ED);
	if (((cw >> 8) & (cw >> 8)) == 0u)
	{
		sound_block(0x014F8);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) & 0x9Fu);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_100f_6(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x014F1);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu, sound_read8((0xA0000u + (uint16_t)(bp + 0x35u)) & 0xFFFFFu) | 0x20u);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_100f_6(bw, p_aw, p_bp);
}

void sound_case_100f_7(uint8_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t aw_2 = 0;

	sound_block(0x0156E);
	zero = (uint8_t)(cw + 1u) == 0u;
	if (zero)
	{
		aw_2 = sound_sub_01576(bp);
		*p_aw = aw_2;
		*p_bp = bp;
		return;
	}
	sound_block(0x01573);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_100f_6(bw, p_aw, p_bp);
}

uint16_t sound_sub_01576(uint16_t bp)
{
	uint8_t aw = 0;
	uint16_t aw_2 = 0;

	sound_block(0x01576);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu) != 0u)
	{
		sound_block(0x0157C);
		sound_sub_00C65(0u, bp);
		sound_block(0x0157F);
		sound_sub_00C88(bp);
	}
	sound_block(0x01582);
	aw = sound_read8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu);
	sound_sub_00A5E(aw, bp);
	sound_block(0x01588);
	aw_2 = 0x29u;
	return sound_sub_006E0(aw_2, bp);
}

void sound_sub_015BD(uint16_t dw, uint16_t bp, uint16_t *p_aw, uint32_t *p_zero)
{
	uint32_t zero = *p_zero;
	uint32_t carry = 0;
	uint16_t aw = 0, bp_2 = 0, cw = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t2 = 0, t3 = 0, t4 = 0;
	uint16_t t1 = 0;

	sound_block(0x015BD);
	cw = sound_read8((0xA0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu) | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) << 8);
	iy = bp;
	bp_2 = 0u;
	aw = (uint32_t)unk_A0003 << 8;
	for (;;)
	{
		sound_block(0x015CF);
		t1 = bp_2 + 4u;
		bp_2 = sound_read16((0xA0000u + t1) & 0xFFFFFu);
		sound_cycles(t1 & 1u ? 0xFu : 0xBu);
		carry = aw >> 8 < sound_read8((0xA0000u + (uint16_t)(bp_2 + 3u)) & 0xFFFFFu);
		if (carry ^ 1u)
			break;
		sound_block(0x015D7);
		zero = (uint16_t)(iy - bp_2) == 0u;
		if (zero)
			continue;
		sound_block(0x015DB);
		if (sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x1Eu)) & 0xFFFFFu) == 0u)
			continue;
		sound_block(0x015E1);
		stack = cw;
		t2 = (cw >> 8) ^ sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x18u)) & 0xFFFFFu);
		cw = stack;
		if ((int8_t)t2 < 0)
			continue;
		sound_block(0x015E8);
		carry = sound_read8((0xA0000u + (uint16_t)(bp_2 + 8u)) & 0xFFFFFu) < (uint8_t)cw;
		if (carry)
			continue;
		sound_block(0x015ED);
		aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp_2 + 0x1Eu)) & 0xFFFFFu);
		cw = (cw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp_2 + 8u)) & 0xFFFFFu);
		dw = bp_2;
	}
	sound_block(0x015F7);
	t3 = aw & aw;
	zero = t3 == 0u;
	aw = (aw & ~0xFFu) | t3;
	if (t3 == 0u)
	{
		sound_block(0x01606);
		*p_aw = aw;
		*p_zero = zero;
		return;
	}
	sound_block(0x015FB);
	bp_2 = dw;
	stack = aw;
	sound_sub_01993(bp_2);
	sound_block(0x01602);
	aw = stack;
	t4 = aw & aw;
	zero = t4 == 0u;
	aw = (aw & ~0xFFu) | t4;
	sound_block(0x01606);
	*p_aw = aw;
	*p_zero = zero;
}

void sound_sub_01609(uint16_t dw, uint16_t bp, uint16_t *p_aw, uint32_t *p_zero)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t zero = *p_zero;
	uint16_t bw = 0, cw = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	sound_block(0x01609);
	bw = sound_read16((0xA0000u + (uint16_t)(bp + 0x12u)) & 0xFFFFFu);
	sound_cycles((bp + 0x12u) & 1u ? 0xFu : 0xBu);
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu);
	t1 = aw & aw;
	zero = t1 == 0u;
	aw = (aw & ~0xFFu) | t1;
	if (zero ^ 1u)
	{
		sound_block(0x0164F);
		*p_aw = aw;
		*p_zero = zero;
		return;
	}
	sound_block(0x01614);
	aw = (uint8_t)~sound_read8((0xA0000u + (uint16_t)(bw + 0xB98u)) & 0xFFFFFu);
	sound_sub_009CB(bw, &aw, &zero);
	sound_block(0x0161E);
	t2 = aw & aw;
	zero = t2 == 0u;
	aw = (aw & ~0xFFu) | t2;
	if ((zero ^ 1u) == 0u)
	{
		sound_block(0x01622);
		sound_sub_015BD(dw, bp, &aw, &zero);
		sound_block(0x01625);
		if (zero)
		{
			sound_block(0x0164F);
			*p_aw = aw;
			*p_zero = zero;
			return;
		}
		sound_block(0x01627);
		aw = (uint8_t)~sound_read8((0xA0000u + (uint16_t)(bw + 0xB98u)) & 0xFFFFFu);
		sound_sub_009CB(bw, &aw, &zero);
		sound_block(0x01631);
		if (zero)
		{
			sound_block(0x0164F);
			*p_aw = aw;
			*p_zero = zero;
			return;
		}
	}
	sound_block(0x01633);
	cw = (uint8_t)aw | ((uint32_t)sound_read8((0xA0000u + (uint16_t)(bw + 0xBA4u)) & 0xFFFFFu) << 8);
	do
	{
		sound_block(0x0163A);
		aw = (aw & ~0xFFu) | (cw >> 8);
		t3 = cw >> 8;
		cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)(((uint32_t)t3 << 7) | (t3 >> 1)) << 8);
		t4 = aw & cw;
		aw = (aw & ~0xFFu) | t4;
	} while (t4 == 0u);
	sound_block(0x01642);
	sound_write8((0xA0000u + (uint16_t)(bw + 0xBA4u)) & 0xFFFFFu, cw >> 8);
	sound_sub_009F2(bp, &aw, &zero);
	sound_block(0x0164A);
	t5 = sound_read8((0xA0000u + (uint16_t)(bw + 0xBA0u)) & 0xFFFFFu) | aw;
	zero = t5 == 0u;
	sound_write8((0xA0000u + (uint16_t)(bw + 0xBA0u)) & 0xFFFFFu, t5);
	sound_block(0x0164F);
	*p_aw = aw;
	*p_zero = zero;
}

uint16_t sound_sub_01681(uint16_t cw, uint16_t dw, uint16_t bw, uint16_t bp)
{
	uint32_t carry = 0, zero = 0, overflow = 0;
	uint16_t aw = 0, iy = 0;
	uint16_t saved_dw = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	sound_block(0x01681);
	iy = sound_read16((0xA0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	sound_cycles((bp + 0x14u) & 1u ? 0xFu : 0xBu);
	sound_write8((0xA0000u + iy) & 0xFFFFFu, sound_read8((0xA0000u + iy) & 0xFFFFFu) & 0x7Fu);
	aw = (uint8_t)dw;
	iy += aw;
	dw = (dw & ~0xFFu) | 4u;
	do
	{
		sound_block(0x01691);
		carry = cw & 1u;
		cw = (cw & ~0xFFu) | ((uint8_t)cw >> 1);
		if ((carry ^ 1u) == 0u)
		{
			sound_block(0x01695);
			aw = sound_read8((0xA0000u + iy) & 0xFFFFFu);
			aw = aw & (dw >> 8);
			t1 = (cw >> 8) & (cw >> 8);
			cw = (cw & 0xFFu) | ((uint32_t)t1 << 8);
			if ((int8_t)t1 < 0)
			{
				sound_block(0x016A5);
				t2 = aw & aw;
				aw = t2;
				if (t2 != 0u)
				{
					sound_block(0x016A9);
					saved_dw = dw;
					aw = (uint8_t)(aw + (cw >> 8));
					dw = (dw & ~0xFFu) | aw;
					dw = (dw & 0xFFu) | ((uint32_t)(uint8_t)~(dw >> 8) << 8);
					dw = (dw & 0xFFu) | ((uint32_t)((dw >> 8) & sound_read8((0xA0000u + iy) & 0xFFFFFu)) << 8);
					dw = (uint8_t)(dw | (dw >> 8));
					sound_write8((0xA0000u + iy) & 0xFFFFFu, (uint8_t)dw);
					dw |= (uint32_t)rom_00400[bw] << 8;
					overflow = 0u;
					dw = (dw & 0xFFu) | ((uint32_t)((dw >> 8) | sound_read8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu)) << 8);
					overflow = sound_sub_0073D(dw, overflow);
					sound_block(0x016C1);
					dw = saved_dw;
				}
			}
			else
			{
				sound_block(0x0169E);
				carry = aw < dw >> 8;
				if ((carry ^ 1u) == 0u)
				{
					sound_block(0x016A2);
					sound_block(0x016A9);
					saved_dw = dw;
					aw = (uint8_t)(aw + (cw >> 8));
					dw = (dw & ~0xFFu) | aw;
					dw = (dw & 0xFFu) | ((uint32_t)(uint8_t)~(dw >> 8) << 8);
					dw = (dw & 0xFFu) | ((uint32_t)((dw >> 8) & sound_read8((0xA0000u + iy) & 0xFFFFFu)) << 8);
					dw = (uint8_t)(dw | (dw >> 8));
					sound_write8((0xA0000u + iy) & 0xFFFFFu, (uint8_t)dw);
					dw |= (uint32_t)rom_00400[bw] << 8;
					overflow = 0u;
					dw = (dw & 0xFFu) | ((uint32_t)((dw >> 8) | sound_read8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu)) << 8);
					overflow = sound_sub_0073D(dw, overflow);
					sound_block(0x016C1);
					dw = saved_dw;
				}
			}
		}
		sound_block(0x016C2);
		bw++;
		iy++;
		t3 = dw - 1u;
		zero = t3 == 0u;
		dw = (dw & ~0xFFu) | t3;
	} while (zero ^ 1u);
	sound_block(0x016C8);
	return aw;
}

void sound_command_a51_4(uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t aw = 0;

	sound_block(0x016CA);
	aw = 0u;
	sound_write8((0xA0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Du)) & 0xFFFFFu, 0u);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu, 0u);
	sound_write16((0xA0000u + (uint16_t)(bp + 0x12u)) & 0xFFFFFu, 0u);
	sound_cycles((bp + 0x12u) & 1u ? 0xDu : 9u);
	sound_write8((0xA0000u + bp) & 0xFFFFFu, sound_read8((0xA0000u + bp) & 0xFFFFFu) + 1u);
	*p_aw = aw;
	*p_bp = bp;
	sound_command_a51_5(p_aw, p_bp);
}

void sound_case_149d_14(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;

	sound_block(0x016E7);
	bw += 3u;
	*p_aw = aw;
	*p_bp = bp;
	sound_sub_016F5(bw, p_aw, p_bp);
}

void sound_command_a51_5(uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t bw = 0;

	sound_block(0x016ED);
	sound_ds0 = rom_00444;
	bw = sound_read16((0xA0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
	sound_cycles((bp + 0xAu) & 1u ? 0xFu : 0xBu);
	*p_aw = aw;
	*p_bp = bp;
	sound_sub_016F5(bw, p_aw, p_bp);
}

void sound_sub_016F5(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t negative = 0;
	uint16_t bw_2 = 0, cw = 0, dw = 0;
	uint16_t saved_bw = 0;
	uint8_t t1 = 0;

	sound_block(0x016F5);
	aw = (aw & ~0xFFu) | sound_read8(((sound_ds0 << 4) + bw) & 0xFFFFFu);
	cw = (uint32_t)sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 1u)) & 0xFFFFFu) << 8;
	t1 = aw & aw;
	negative = t1 >> 7;
	aw = (aw & ~0xFFu) | t1;
	if (negative ^ 1u)
	{
		sound_block(0x01720);
		cw = (uint32_t)(uint8_t)aw << 8;
		sound_write8((0xA0000u + (uint16_t)(bp + 0xDu)) & 0xFFFFFu, cw >> 8);
		sound_write8((0xA0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, (uint8_t)cw);
		sound_sub_00B61(cw, bp);
		sound_block(0x0172D);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_1369_15(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x016FE);
	cw |= (uint8_t)aw;
	aw = (aw & ~0xFFu) | ((uint8_t)aw >> 1);
	aw = (aw & ~0xFFu) | ((uint8_t)aw >> 1);
	aw = (aw & ~0xFFu) | ((uint8_t)aw >> 1);
	aw = (aw & ~0xFFu) | ((uint8_t)aw >> 1);
	aw = aw & ~0xF8u;
	sound_block(0x00482);
	saved_bw = bw;
	bw_2 = (uint8_t)((uint32_t)aw << 1) + 0x1310u;
	dw = SOUND_ROM16(0x400u + bw_2);
	sound_cycles(bw_2 & 1u ? 0xFu : 0xBu);
	bw_2 = saved_bw;
	switch (dw)
	{
	case 0x12E7u:
		sound_case_149d_14(bw_2, &aw, &bp);
		break;
	case 0x135Fu:
		sound_case_1310_6(cw, bw_2, &aw, &bp);
		break;
	case 0x1439u:
		sound_case_1310_0(cw, bw_2, &aw, &bp);
		break;
	case 0x144Eu:
		sound_case_1310_2(cw, bw_2, &aw, &bp);
		break;
	case 0x1463u:
		sound_case_1310_3(cw, bw_2, &aw, &bp);
		break;
	case 0x1478u:
		sound_case_1310_1(cw, bw_2, &aw, &bp);
		break;
	case 0x148Du:
		sound_case_1310_7((uint8_t)cw, bw_2, &aw, &bp);
		break;
	default:
		sound_invalid_jump(0x400u + dw);
	}
	*p_aw = aw;
	*p_bp = bp;
}

void sound_case_1369_15(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint8_t t1 = 0;

	sound_block(0x01730);
	aw = (aw & ~0xFFu) | sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
	bw += 3u;
	t1 = aw & aw;
	aw = (aw & ~0xFFu) | t1;
	if (t1 == 0u)
	{
		*p_aw = aw;
		*p_bp = bp;
		sound_sub_016F5(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x0173A);
	sound_write8((0xA0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu, (uint8_t)aw);
	sound_write16((0xA0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu, bw);
	sound_cycles((bp + 0xAu) & 1u ? 0xDu : 9u);
	sound_write8((0xA0000u + bp) & 0xFFFFFu, sound_read8((0xA0000u + bp) & 0xFFFFFu) + 1u);
	*p_aw = aw;
}

void sound_command_a51_6(uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint8_t t1 = 0;

	sound_block(0x01744);
	t1 = sound_read8((0xA0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	sound_write8((0xA0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		sound_block(0x0174E);
		return;
	}
	sound_block(0x01749);
	sound_write8((0xA0000u + bp) & 0xFFFFFu, sound_read8((0xA0000u + bp) & 0xFFFFFu) - 1u);
	*p_aw = aw;
	*p_bp = bp;
	sound_command_a51_5(p_aw, p_bp);
}

uint16_t sound_command_a51_7(uint16_t bp)
{
	uint32_t zero = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0;

	sound_block(0x0174F);
	sound_sub_00D79(bp, &aw, &zero);
	sound_block(0x01752);
	if (zero == 0u)
	{
		sound_block(0x01754);
		return aw;
	}
	sound_block(0x01755);
	aw_2 = 0u;
	sound_sub_00A5E(aw_2, bp);
	sound_block(0x0175A);
	aw = 0x7Cu;
	return sound_sub_006E0(aw, bp);
}

void sound_case_1310_6(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t bw_2 = 0, dw = 0;
	uint16_t saved_bw = 0;

	sound_block(0x0175F);
	aw = (aw & ~0xFFu) | (uint8_t)cw;
	aw = aw & ~0xF0u;
	sound_block(0x00482);
	saved_bw = bw;
	bw_2 = (uint8_t)((uint32_t)aw << 1) + 0x1369u;
	dw = SOUND_ROM16(0x400u + bw_2);
	sound_cycles(bw_2 & 1u ? 0xFu : 0xBu);
	bw_2 = saved_bw;
	switch (dw)
	{
	case 0x12E7u:
		sound_case_149d_14(bw_2, &aw, &bp);
		break;
	case 0x1330u:
		sound_case_1369_15(bw_2, &aw, &bp);
		break;
	case 0x1389u:
		sound_case_1369_4(cw, bw_2, &aw, &bp);
		break;
	case 0x13CBu:
		sound_case_1369_2(cw, bw_2, &aw, &bp);
		break;
	case 0x13E4u:
		sound_case_1369_0(cw, bw_2, &aw, &bp);
		break;
	case 0x13FEu:
		sound_case_1369_1(cw, bw_2, &aw, &bp);
		break;
	case 0x141Eu:
		sound_case_1369_7(cw, bw_2, &aw, &bp);
		break;
	case 0x142Bu:
		sound_case_1369_5(cw, bw_2, &aw, &bp);
		break;
	case 0x1433u:
		sound_case_1369_6(bw_2, &aw, &bp);
		break;
	default:
		sound_invalid_jump(0x400u + dw);
	}
	*p_aw = aw;
	*p_bp = bp;
}

void sound_case_1369_4(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0, negative = 0;
	uint16_t bw_2 = 0, dw = 0;
	uint16_t saved_bw = 0;
	uint8_t t1 = 0, t2 = 0;

	sound_block(0x01789);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu) != 0u)
	{
		sound_block(0x0178F);
		t1 = ((uint16_t)((uint32_t)sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) << 8) >> 8) ^ (cw >> 8);
		negative = t1 >> 7;
		aw = (uint32_t)t1 << 8;
		if ((negative ^ 1u) == 0u)
		{
			sound_block(0x01796);
			t2 = (cw >> 8) & (cw >> 8);
			cw = (uint32_t)t2 << 8;
			if ((int8_t)t2 < 0)
			{
				sound_block(0x017A0);
				sound_sub_00A5E((uint8_t)aw, bp);
			}
			else
			{
				sound_block(0x0179A);
				bp = sound_sub_00650(bp);
				sound_block(0x0179D);
			}
		}
	}
	sound_block(0x017A5);
	sound_write8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu, cw >> 8);
	dw = 0u;
	negative = ((cw >> 8) & (cw >> 8)) >> 7;
	if ((negative ^ 1u) == 0u)
	{
		sound_block(0x017AE);
		dw++;
	}
	sound_block(0x017AF);
	sound_write16((0xA0000u + (uint16_t)(bp + 0x12u)) & 0xFFFFFu, dw);
	sound_cycles((bp + 0x12u) & 1u ? 0xDu : 9u);
	sound_sub_01609(dw, bp, &aw, &zero);
	sound_block(0x017B5);
	if (zero)
	{
		sound_block(0x017C8);
		aw = sound_case_149d_15(aw, bp);
		*p_aw = aw;
		*p_bp = bp;
		return;
	}
	sound_block(0x017B7);
	saved_bw = bw;
	sound_sub_01812(bp);
	sound_block(0x017BB);
	sound_sub_00C88(bp);
	sound_block(0x017BE);
	aw = (aw & ~0xFFu) | sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	aw = sound_sub_00AC4(aw, bp);
	sound_block(0x017C4);
	bw_2 = saved_bw;
	*p_aw = aw;
	*p_bp = bp;
	sound_case_149d_14(bw_2, p_aw, p_bp);
}

void sound_case_1369_2(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;

	sound_block(0x017CB);
	carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u;
	if ((carry ^ 1u) == 0u)
	{
		sound_block(0x017D1);
		cw = (cw & ~0xFFu) | (cw >> 8);
		cw = (cw & ~0xFFu) | (uint8_t)(((uint32_t)cw << 7) | ((uint8_t)cw >> 1));
		cw = (cw & ~0xFFu) | (uint8_t)(((uint32_t)cw << 7) | ((uint8_t)cw >> 1));
		cw = cw & ~0x3Fu;
		carry = (int8_t)(cw >> 8) < 0;
		cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)(0u - carry) << 8);
		aw = sound_sub_00BA2(cw, bp);
	}
	sound_block(0x017E1);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_1369_15(bw, p_aw, p_bp);
}

void sound_case_1369_0(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t overflow = 0;
	uint16_t aw_2 = 0, ignored16 = 0;

	sound_block(0x017E4);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u)
	{
		sound_block(0x017F6);
		aw = (aw & ~0xFFu) | (cw >> 8);
		sound_sub_00C35((uint8_t)aw, bp, &ignored16, &overflow);
		sound_block(0x017FB);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_1369_15(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x017EA);
	aw_2 = sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	aw_2 = sound_sub_00CE4((uint8_t)aw_2, bp);
	sound_block(0x017F0);
	sound_sub_00D63(bp);
	sound_block(0x017F3);
	*p_aw = aw_2;
	*p_bp = bp;
	sound_case_1369_15(bw, p_aw, p_bp);
}

void sound_case_1369_1(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;

	sound_block(0x017FE);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u)
	{
		sound_block(0x0180A);
		aw = (aw & ~0xFFu) | (cw >> 8);
		sound_sub_00C70((uint8_t)aw, bp);
		sound_block(0x0180F);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_1369_15(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x01804);
	aw = sound_sub_00D91(aw, bp);
	sound_block(0x01807);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_1369_15(bw, p_aw, p_bp);
}

void sound_sub_01812(uint16_t bp)
{
	uint32_t carry = 0;
	uint8_t aw = 0;

	sound_block(0x01812);
	carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u;
	if ((carry ^ 1u) == 0u)
	{
		sound_block(0x01818);
		aw = 0x78u;
		sound_sub_00C70(aw, bp);
	}
	sound_block(0x0181D);
}

void sound_case_1369_7(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t bw_2 = 0;
	uint16_t saved_bw = 0;

	sound_block(0x0181E);
	aw = (aw & ~0xFFu) | (cw >> 8);
	sound_write8((0xA0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, (uint8_t)aw);
	saved_bw = bw;
	aw = sound_sub_00BB9(aw, bp);
	sound_block(0x01827);
	bw_2 = saved_bw;
	*p_aw = aw;
	*p_bp = bp;
	sound_case_149d_14(bw_2, p_aw, p_bp);
}

void sound_case_1369_5(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;

	sound_block(0x0182B);
	aw = (aw & ~0xFFu) | (cw >> 8);
	aw = sound_sub_008FD(aw, bw, bp);
	sound_block(0x01830);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_149d_14(bw, p_aw, p_bp);
}

void sound_case_1369_6(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;

	sound_block(0x01833);
	sound_sub_0091E(bp, &aw, &bw);
	sound_block(0x01836);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_149d_14(bw, p_aw, p_bp);
}

void sound_case_1310_0(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;
	uint16_t bw_2 = 0, dw = 0;
	uint16_t saved_bw = 0;

	sound_block(0x01839);
	carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u;
	if (carry ^ 1u)
	{
		sound_block(0x0184B);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_1369_15(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x0183F);
	saved_bw = bw;
	bw_2 = 0x8CCu;
	dw = 0x7004u;
	aw = sound_sub_01681(cw, dw, bw_2, bp);
	sound_block(0x0184A);
	bw = saved_bw;
	sound_block(0x0184B);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_1369_15(bw, p_aw, p_bp);
}

void sound_case_1310_2(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;
	uint16_t bw_2 = 0, dw = 0;
	uint16_t saved_bw = 0;

	sound_block(0x0184E);
	carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u;
	if (carry ^ 1u)
	{
		sound_block(0x01860);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_1369_15(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x01854);
	saved_bw = bw;
	bw_2 = 0x8CCu;
	dw = 0xF04u;
	aw = sound_sub_01681(cw, dw, bw_2, bp);
	sound_block(0x0185F);
	bw = saved_bw;
	sound_block(0x01860);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_1369_15(bw, p_aw, p_bp);
}

void sound_case_1310_3(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;
	uint16_t bw_2 = 0, dw = 0;
	uint16_t saved_bw = 0;

	sound_block(0x01863);
	carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u;
	if (carry ^ 1u)
	{
		sound_block(0x01875);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_1369_15(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x01869);
	saved_bw = bw;
	bw_2 = 0x8D0u;
	dw = 0xFF08u;
	aw = sound_sub_01681(cw, dw, bw_2, bp);
	sound_block(0x01874);
	bw = saved_bw;
	sound_block(0x01875);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_1369_15(bw, p_aw, p_bp);
}

void sound_case_1310_1(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;
	uint16_t bw_2 = 0, dw = 0;
	uint16_t saved_bw = 0;

	sound_block(0x01878);
	carry = sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < 0x80u;
	if (carry ^ 1u)
	{
		sound_block(0x0188A);
		*p_aw = aw;
		*p_bp = bp;
		sound_case_1369_15(bw, p_aw, p_bp);
		return;
	}
	sound_block(0x0187E);
	saved_bw = bw;
	bw_2 = 0x8DCu;
	dw = 0xC00Cu;
	aw = sound_sub_01681(cw, dw, bw_2, bp);
	sound_block(0x01889);
	bw = saved_bw;
	sound_block(0x0188A);
	*p_aw = aw;
	*p_bp = bp;
	sound_case_1369_15(bw, p_aw, p_bp);
}

void sound_case_1310_7(uint8_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t bw_2 = 0, cw_2 = 0, dw = 0;
	uint16_t saved_bw = 0;

	sound_block(0x0188D);
	aw = (aw & ~0xFFu) | (uint8_t)cw;
	cw_2 = ((uint32_t)sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 1u)) & 0xFFFFFu) << 8) | sound_read8(((sound_ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
	aw = aw & ~0xF0u;
	sound_block(0x00482);
	saved_bw = bw;
	bw_2 = (uint8_t)((uint32_t)aw << 1) + 0x149Du;
	dw = SOUND_ROM16(0x400u + bw_2);
	sound_cycles(bw_2 & 1u ? 0xFu : 0xBu);
	bw_2 = saved_bw;
	switch (dw)
	{
	case 0x12E7u:
		sound_case_149d_14(bw_2, &aw, &bp);
		break;
	case 0x14F4u:
		sound_case_149d_2(bw_2, &aw, &bp);
		break;
	case 0x14FEu:
		sound_case_149d_3(bw_2, &aw, &bp);
		break;
	case 0x1508u:
		sound_case_149d_4(bw_2, &aw, &bp);
		break;
	case 0x1512u:
		aw = sound_case_149d_6(cw_2, bp);
		break;
	case 0x151Au:
		aw = sound_case_149d_10(aw, bp);
		break;
	case 0x1520u:
		aw = sound_case_149d_11(aw, bp);
		break;
	case 0x1528u:
		aw = sound_case_149d_13(cw_2, bw_2, bp);
		break;
	case 0x1531u:
		sound_case_149d_7(cw_2, bw_2, bp);
		break;
	case 0x1551u:
		aw = sound_case_149d_8(aw, cw_2, bw_2, bp);
		break;
	case 0x1572u:
		aw = sound_case_149d_15(aw, bp);
		break;
	default:
		sound_invalid_jump(0x400u + dw);
	}
	*p_aw = aw;
	*p_bp = bp;
}

void sound_sub_018ED(uint16_t bw, uint16_t bp)
{
	sound_block(0x018ED);
	sound_write16((0xA0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu, bw + 3u);
	sound_cycles((bp + 0xAu) & 1u ? 0xDu : 9u);
}

void sound_case_149d_2(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;

	sound_block(0x018F4);
	bw++;
	unk_A0C2E = bw;
	bw--;
	*p_aw = aw;
	*p_bp = bp;
	sound_case_149d_14(bw, p_aw, p_bp);
}

void sound_case_149d_3(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;

	sound_block(0x018FE);
	bw++;
	unk_A0C2A = bw;
	bw--;
	*p_aw = aw;
	*p_bp = bp;
	sound_case_149d_14(bw, p_aw, p_bp);
}

void sound_case_149d_4(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;

	sound_block(0x01908);
	bw++;
	unk_A0C2C = bw;
	bw--;
	*p_aw = aw;
	*p_bp = bp;
	sound_case_149d_14(bw, p_aw, p_bp);
}

uint16_t sound_case_149d_6(uint16_t cw, uint16_t bp)
{
	uint16_t aw = 0;

	sound_block(0x01912);
	aw = cw >> 8;
	aw = sound_sub_00727(aw);
	sound_block(0x01917);
	return sound_case_149d_15(aw, bp);
}

uint16_t sound_case_149d_10(uint16_t aw, uint16_t bp)
{
	sound_block(0x0191A);
	aw = sound_sub_019FE(aw, bp);
	sound_block(0x0191D);
	return sound_case_149d_15(aw, bp);
}

uint16_t sound_case_149d_11(uint16_t aw, uint16_t bp)
{
	sound_block(0x01920);
	aw = (aw & ~0xFFu) | 0x81u;
	sound_sub_01A1F((uint8_t)aw, bp);
	sound_block(0x01925);
	return sound_case_149d_15(aw, bp);
}

uint16_t sound_case_149d_13(uint16_t cw, uint16_t bw, uint16_t bp)
{
	uint16_t aw = 0, bw_2 = 0;
	uint16_t saved_bw = 0;

	sound_block(0x01928);
	aw = cw >> 8;
	saved_bw = bw;
	aw = sound_sub_019D9(aw, bp);
	sound_block(0x0192E);
	bw_2 = saved_bw;
	sound_sub_018ED(bw_2, bp);
	return aw;
}

void sound_case_149d_7(uint16_t cw, uint16_t bw, uint16_t bp)
{
	uint32_t negative = 0;
	uint16_t bp_2 = 0;
	uint16_t saved_bp = 0;
	uint8_t t1 = 0;

	sound_block(0x01931);
	saved_bp = bp;
	bp_2 = unk_A0B94;
	t1 = (cw >> 8) & (cw >> 8);
	negative = t1 >> 7;
	cw = (cw & 0xFFu) | ((uint32_t)t1 << 8);
	if (t1 == 0u)
	{
		sound_block(0x0194B);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0xCu)) & 0xFFFFFu, (uint8_t)cw);
	}
	else
	{
		sound_block(0x0193B);
		if ((negative ^ 1u) == 0u)
		{
			sound_block(0x0193D);
			cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)(0u - (cw >> 8)) << 8);
		}
		sound_block(0x0193F);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x1Bu)) & 0xFFFFFu, (uint8_t)cw);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x19u)) & 0xFFFFFu, cw >> 8);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x1Au)) & 0xFFFFFu, cw >> 8);
	}
	sound_block(0x0194E);
	bp_2 = saved_bp;
	sound_sub_018ED(bw, bp_2);
}

uint16_t sound_case_149d_8(uint16_t aw, uint16_t cw, uint16_t bw, uint16_t bp)
{
	uint32_t negative = 0;
	uint16_t bp_2 = 0;
	uint16_t saved_bp = 0;
	uint8_t t1 = 0;

	sound_block(0x01951);
	saved_bp = bp;
	bp_2 = unk_A0B94;
	t1 = (cw >> 8) & (cw >> 8);
	negative = t1 >> 7;
	cw = (cw & 0xFFu) | ((uint32_t)t1 << 8);
	if (t1 == 0u)
	{
		sound_block(0x0196B);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0xDu)) & 0xFFFFFu, (uint8_t)cw);
	}
	else
	{
		sound_block(0x0195B);
		if ((negative ^ 1u) == 0u)
		{
			sound_block(0x0195D);
			aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)(0u - (aw >> 8)) << 8);
		}
		sound_block(0x0195F);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x1Cu)) & 0xFFFFFu, cw >> 8);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x1Du)) & 0xFFFFFu, cw >> 8);
		sound_write8((0xA0000u + (uint16_t)(bp_2 + 0x1Eu)) & 0xFFFFFu, (uint8_t)cw);
	}
	sound_block(0x0196E);
	bp_2 = saved_bp;
	sound_sub_018ED(bw, bp_2);
	return aw;
}

uint16_t sound_case_149d_15(uint16_t aw, uint16_t bp)
{
	uint8_t aw_2 = 0;
	uint16_t aw_3 = 0;

	sound_block(0x01972);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu) == 0u)
	{
		sound_block(0x01989);
		aw_2 = 0u;
		sound_sub_00A5E(aw_2, bp);
		sound_block(0x0198E);
		aw_3 = 0xBBu;
		return sound_sub_006E0(aw_3, bp);
	}
	sound_block(0x01978);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) >= 0x80u)
	{
		sound_block(0x0197E);
		sound_write8((0xA0000u + bp) & 0xFFFFFu, 7u);
		return aw;
	}
	sound_block(0x01983);
	sound_sub_01812(bp);
	sound_block(0x01986);
	sound_sub_00C88(bp);
	sound_block(0x01989);
	aw_2 = 0u;
	sound_sub_00A5E(aw_2, bp);
	sound_block(0x0198E);
	aw_3 = 0xBBu;
	return sound_sub_006E0(aw_3, bp);
}

void sound_sub_01993(uint16_t bp)
{
	uint16_t aw = 0;

	sound_block(0x01993);
	if (sound_read8((0xA0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu) != 0u)
	{
		sound_block(0x01999);
		sound_sub_00C65(0u, bp);
		sound_block(0x0199C);
		sound_sub_00C88(bp);
	}
	sound_block(0x0199F);
	aw = 0u;
	sound_sub_00A5E((uint8_t)aw, bp);
	sound_block(0x019A4);
	sound_sub_006E0(aw, bp);
}

uint16_t sound_sub_019D9(uint16_t aw, uint16_t bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp_2 = 0, dw = 0;
	uint16_t saved_aw = 0, saved_dw = 0;
	uint16_t t1 = 0;

	sound_block(0x019D9);
	dw = bp;
	bp_2 = 0u;
	aw = (aw & 0xFFu) | ((uint32_t)unk_A0003 << 8);
	for (;;)
	{
		sound_block(0x019E2);
		t1 = bp_2 + 4u;
		bp_2 = sound_read16((0xA0000u + t1) & 0xFFFFFu);
		sound_cycles(t1 & 1u ? 0xFu : 0xBu);
		carry = aw >> 8 < sound_read8((0xA0000u + (uint16_t)(bp_2 + 3u)) & 0xFFFFFu);
		if (carry ^ 1u)
			break;
		sound_block(0x019EA);
		zero = (uint16_t)(bp_2 - dw) == 0u;
		if (zero)
			continue;
		sound_block(0x019EE);
		zero = (uint8_t)(sound_read8((0xA0000u + (uint16_t)(bp_2 + 8u)) & 0xFFFFFu) - aw) == 0u;
		if (zero ^ 1u)
			continue;
		sound_block(0x019F3);
		saved_aw = aw;
		saved_dw = dw;
		sound_sub_01993(bp_2);
		sound_block(0x019F8);
		dw = saved_dw;
		aw = saved_aw;
	}
	sound_block(0x019FC);
	return aw;
}

uint16_t sound_sub_019FE(uint16_t aw, uint16_t bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp_2 = 0, dw = 0;
	uint16_t saved_bp = 0, saved_aw = 0, saved_dw = 0;
	uint16_t t1 = 0;

	sound_block(0x019FE);
	saved_bp = bp;
	dw = bp;
	bp_2 = 0u;
	aw = (aw & ~0xFFu) | unk_A0003;
	for (;;)
	{
		sound_block(0x01A07);
		t1 = bp_2 + 4u;
		bp_2 = sound_read16((0xA0000u + t1) & 0xFFFFFu);
		sound_cycles(t1 & 1u ? 0xFu : 0xBu);
		carry = (uint8_t)aw < sound_read8((0xA0000u + (uint16_t)(bp_2 + 3u)) & 0xFFFFFu);
		if (carry ^ 1u)
			break;
		sound_block(0x01A0F);
		zero = (uint16_t)(bp_2 - dw) == 0u;
		if (zero == 0u)
		{
			sound_block(0x01A13);
			saved_aw = aw;
			saved_dw = dw;
			sound_sub_01993(bp_2);
			sound_block(0x01A18);
			dw = saved_dw;
			aw = saved_aw;
		}
		sound_block(0x01A1A);
	}
	sound_block(0x01A1C);
	bp_2 = saved_bp;
	aw = (aw & ~0xFFu) | 0x83u;
	sound_sub_01A1F((uint8_t)aw, bp_2);
	return aw;
}

void sound_sub_01A1F(uint8_t aw, uint16_t bp)
{
	uint16_t bp_2 = 0;
	uint16_t t1 = 0;

	sound_block(0x01A1F);
	t1 = bp + 6u;
	bp_2 = sound_read16((0xA0000u + t1) & 0xFFFFFu);
	sound_cycles(t1 & 1u ? 0xFu : 0xBu);
	sound_write8((0xA0000u + (uint16_t)(bp_2 + 9u)) & 0xFFFFFu, aw);
}
