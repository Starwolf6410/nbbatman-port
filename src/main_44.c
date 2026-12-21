/**
 *    Name:        main_44.c
 *    Description: the main program's functions, part 44 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_71543(uint16_t dw, uint16_t *p_bw, uint16_t *p_ix)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t zero = 0;
	uint8_t aw = 0;
	uint8_t t1 = 0;

	v33_block(0x71543);
	ds0 = 0xD000u;
	aw = ROM8(rom_70000_ADDRESS + ix);
	do
	{
		v33_block(0x7154D);
		v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, aw + unk_E000A);
		v33_cycles(bw & 1u ? 5u : 3u);
		v33_write16(((ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, dw);
		v33_cycles((bw + 2u) & 1u ? 5u : 3u);
		ix++;
		bw += unk_E0006;
		aw = ROM8(rom_70000_ADDRESS + ix);
		t1 = aw | aw;
		zero = t1 == 0u;
		aw = t1;
	} while (zero ^ 1u);
	v33_block(0x71566);
	ix++;
	*p_bw = bw;
	*p_ix = ix;
}

uint16_t sub_71568(uint16_t aw)
{
	uint16_t bw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x71568);
	bw = (unk_E0004 | ((uint32_t)unk_E0005 << 8u));
	for (;;)
	{
		v33_block(0x7156D);
		t1 = aw - 1u;
		aw = (aw & ~0xFFu) | t1;
		if ((int8_t)t1 < 0)
			break;
		v33_block(0x71571);
		bw += unk_E0006;
	}
	for (;;)
	{
		v33_block(0x71578);
		t2 = (aw >> 8) - 1u;
		aw = (uint32_t)t2 << 8;
		if ((int8_t)t2 < 0)
			break;
		v33_block(0x7157C);
		bw += (unk_E0008 | ((uint32_t)unk_E0009 << 8u));
	}
	v33_block(0x71583);
	return bw;
}

void sub_71584(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x71584);
	unk_E0020 = 0u;
	ds0 = 0xF000u;
	ds1 = 0x7000u;
	if (rom_71626 == 0u)
	{
		v33_block(0x715FB);
		return;
	}
	v33_block(0x7159E);
	ix = v33_read8(ds0 << 4) | ((uint32_t)v33_read8(((ds0 << 4) + 2u) & 0xFFFFFu) << 8);
	zero = (uint16_t)(ix - v33_read16(((uint32_t)ds1 << 4) + 0x1626u)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x715ED);
		unk_E0020 = 0xFFFFu;
		v33_block(0x715F4);
		unk_E0020 |= 1u;
		v33_block(0x715FB);
		return;
	}
	v33_block(0x715AE);
	if (v33_read8(((uint32_t)ds1 << 4) + 0x1628u) == 0u)
	{
		v33_block(0x715FB);
		return;
	}
	v33_block(0x715B6);
	dw = v33_read8(((ds0 << 4) + 4u) & 0xFFFFFu);
	zero = (uint8_t)(dw - v33_read8(((uint32_t)ds1 << 4) + 0x1628u)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x715ED);
		unk_E0020 = 0xFFFFu;
		v33_block(0x715F4);
		unk_E0020 |= 1u;
		v33_block(0x715FB);
		return;
	}
	v33_block(0x715C3);
	dw -= 2u;
	bp = 0u;
	bw = 0u;
	do
	{
		v33_block(0x715CA);
		aw = 0u;
		cw = dw;
		do
		{
			v33_block(0x715CE);
			t1 = v33_read8(((ds0 << 4) + bw) & 0xFFFFFu);
			carry = (uint8_t)(aw + t1) < (uint8_t)aw;
			aw = (aw & ~0xFFu) | (uint8_t)(aw + t1);
			aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + carry) << 8);
			bw += 2u;
			cw--;
			v33_cycles(cw != 0u ? 6u : 3u);
		} while (cw != 0u);
		v33_block(0x715D8);
		zero = (uint16_t)(aw - (v33_read8(((ds0 << 4) + bw) & 0xFFFFFu) | ((uint32_t)v33_read8(((ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu) << 8))) == 0u;
		if (zero == 0u)
		{
			v33_block(0x715E1);
			bp++;
		}
		v33_block(0x715E2);
		bw += 4u;
		t2 = ix - 1u;
		zero = t2 == 0u;
		ix = t2;
	} while (zero ^ 1u);
	v33_block(0x715E8);
	carry = bp < 3u;
	if (carry)
	{
		v33_block(0x715F4);
		unk_E0020 |= 1u;
		v33_block(0x715FB);
		return;
	}
	v33_block(0x715ED);
	unk_E0020 = 0xFFFFu;
	v33_block(0x715F4);
	unk_E0020 |= 1u;
	v33_block(0x715FB);
}

void sub_C2B9E(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t dw = 0;
	uint16_t aw = 0, dw_2 = 0;
	uint8_t t1 = 0;

	v33_block(0xC2B9E);
	aw = v33_read16(((ds0 << 4) + 0x1CECu) & 0xFFFFFu);
	dw = unk_E1CE4;
	unk_E1CE4 = (uint8_t)aw;
	unk_E1CE5 = (dw ^ aw) & aw;
	dw = unk_E1CE6;
	unk_E1CE6 = aw >> 8;
	t1 = (dw ^ (aw >> 8)) & (aw >> 8);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	dw_2 = t1;
	unk_E1CE7 = (uint8_t)dw_2;
	*p_aw = aw;
	*p_dw = (*p_dw & 0xFF00u) | dw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}
