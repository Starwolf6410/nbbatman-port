/**
 *    Name:        main_01.c
 *    Description: the main program's functions, part 01 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_02A9B(void)
{
	v33_block(0x02A9B);
	unk_E07B0 |= 0x100u;
	unk_E1CEE = 0xFFFFu;
	unk_E1CEA = 0u;
	unk_E1CEC = 0u;
}

void sub_02AB8(uint16_t bw, uint32_t direction)
{
	uint32_t carry = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, iy = 0;

	v33_block(0x02AB8);
	carry = bw < 8u;
	if (carry == 0u)
	{
		v33_block(0x02ABD);
		unk_E07B0 &= ~0x100u;
		return;
	}
	v33_block(0x02AC5);
	unk_E07B0 |= 0x100u;
	bw = (uint32_t)bw << 1;
	aw = v33_read16((uint16_t)(bw + 0x2A8Bu));
	v33_cycles((bw + 0x2A8Bu) & 1u ? 7u : 5u);
	unk_E1CEE = aw;
	unk_E1CF0 = 0u;
	unk_E1CF2 = 0u;
	unk_E1CEA = 0u;
	unk_E1CEC = 0u;
	unk_E1CF4 = 0u;
	if (rom_02B64 == 0u)
	{
		v33_block(0x02B07);
		return;
	}
	v33_block(0x02AF6);
	ds1 = 0x5E00u;
	iy = unk_E1CEE;
	aw_2 = 0xFFu;
	cw = 0x400u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x02B05);
			v33_write8(((uint32_t)ds1 << 4) + iy, aw_2);
			iy += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(3u);
		} while (cw != 0u);
	}
	v33_block(0x02B07);
}

void sub_02B08(uint8_t cw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint8_t dw = 0;
	uint16_t aw = 0, bw_2 = 0;

	v33_block(0x02B08);
	zero = (unk_E07B0 & 0x100u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x02B65);
		if (rom_02B64 == 0u)
		{
			v33_block(0x02B73);
			sub_02C3E(cw, &bw_2, &bp);
			v33_block(0x02B76);
			aw = unk_E1CEA;
			dw = unk_E1CE0;
			unk_E1CE0 = (uint8_t)aw;
			unk_E1CE1 = (dw ^ aw) & aw;
			dw = unk_E1CE2;
			unk_E1CE2 = aw >> 8;
			unk_E1CE3 = (dw ^ (aw >> 8)) & (aw >> 8);
			aw = unk_E1CEC;
			dw = unk_E1CE4;
			unk_E1CE4 = (uint8_t)aw;
			unk_E1CE5 = (dw ^ aw) & aw;
			dw = unk_E1CE6;
			unk_E1CE6 = aw >> 8;
			unk_E1CE7 = (dw ^ (aw >> 8)) & (aw >> 8);
			*p_bw = bw_2;
			*p_bp = bp;
			return;
		}
		v33_block(0x02B6D);
		bw_2 = sub_02BC9();
		v33_block(0x02B70);
		v33_block(0x02B76);
		aw = unk_E1CEA;
		dw = unk_E1CE0;
		unk_E1CE0 = (uint8_t)aw;
		unk_E1CE1 = (dw ^ aw) & aw;
		dw = unk_E1CE2;
		unk_E1CE2 = aw >> 8;
		unk_E1CE3 = (dw ^ (aw >> 8)) & (aw >> 8);
		aw = unk_E1CEC;
		dw = unk_E1CE4;
		unk_E1CE4 = (uint8_t)aw;
		unk_E1CE5 = (dw ^ aw) & aw;
		dw = unk_E1CE6;
		unk_E1CE6 = aw >> 8;
		unk_E1CE7 = (dw ^ (aw >> 8)) & (aw >> 8);
		*p_bw = bw_2;
		*p_bp = bp;
		return;
	}
	v33_block(0x02B11);
	aw = unk_E07A4;
	dw = unk_E1CE0;
	unk_E1CE0 = (uint8_t)aw;
	unk_E1CE1 = (dw ^ aw) & aw;
	dw = unk_E1CE2;
	unk_E1CE2 = aw >> 8;
	unk_E1CE3 = (dw ^ (aw >> 8)) & (aw >> 8);
	aw = unk_E07A6;
	dw = unk_E1CE4;
	unk_E1CE4 = (uint8_t)aw;
	unk_E1CE5 = (dw ^ aw) & aw;
	dw = unk_E1CE6;
	unk_E1CE6 = aw >> 8;
	unk_E1CE7 = (dw ^ (aw >> 8)) & (aw >> 8);
}

uint16_t sub_02BC9(void)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw_2 = 0, cw = 0;
	uint16_t aw = 0, bw = 0, cw_2 = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t saved_cw = 0, saved_ix = 0;
	uint32_t t1 = 0;

	v33_block(0x02BC9);
	ds1 = 0x5E00u;
	bw = unk_E1CEE;
	cw = 7u;
	zero = (uint16_t)(unk_E1CF0 - unk_E1CF2) == 0u;
	if (zero == 0u)
	{
		v33_block(0x02BE1);
		cw = 0xFFu;
	}
	v33_block(0x02BE3);
	carry = unk_E1CF4 < cw;
	if (carry == 0u)
	{
		v33_block(0x02BEA);
		sub_02C6D(bw, ds1);
	}
	v33_block(0x02BED);
	ix = unk_E07A4;
	aw = unk_E1CEA;
	unk_E1CEA = ix;
	ix ^= aw;
	iy = unk_E07A6;
	aw = unk_E1CEC;
	unk_E1CEC = iy;
	iy ^= aw;
	cw_2 = 0x20u;
	do
	{
		v33_block(0x02C10);
		saved_cw = cw_2;
		carry = ix >> 15;
		ix = (uint32_t)ix << 1;
		t1 = ((((carry << 16) | iy) << 1) | (((carry << 16) | iy) >> 16)) & 0x1FFFFu;
		carry = t1 >> 16;
		iy = (uint16_t)t1;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x02C17);
			aw_2 = (uint8_t)(cw_2 - 1u);
			saved_ix = ix;
			sub_02C8D(aw_2, bw, ds1);
			v33_block(0x02C1F);
			ix = saved_ix;
		}
		v33_block(0x02C20);
		cw_2 = saved_cw - 1u;
		v33_cycles(cw_2 != 0u ? 6u : 3u);
	} while (cw_2 != 0u);
	v33_block(0x02C23);
	unk_E1CF4++;
	carry = unk_E1CF0 < 0x400u;
	if (carry == 0u)
	{
		v33_block(0x02C33);
		unk_E1CEA = 0u;
		unk_E1CEC = 0u;
	}
	v33_block(0x02C3D);
	return bw;
}

void sub_02C3E(uint16_t cw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t bw = 0, ds1 = 0;

	v33_block(0x02C3E);
	ds1 = 0x5E00u;
	bw = unk_E1CEE;
	zero = (uint16_t)(bw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02C4D);
		*p_bw = bw;
		return;
	}
	for (;;)
	{
		v33_block(0x02C4E);
		sub_02CB4(bw, ds1, &cw, &carry);
		v33_block(0x02C51);
		if (carry ^ 1u)
			break;
		v33_block(0x02C53);
		bp = 0x1CEAu;
		if ((cw & 0x10u) != 0u)
		{
			v33_block(0x02C5B);
			bp += 2u;
		}
		v33_block(0x02C5E);
		cw = cw & 0xFu;
		v33_write16((0xE0000u + bp) & 0xFFFFFu, v33_read16((0xE0000u + bp) & 0xFFFFFu) ^ shl32(1u, (int)(cw)));
	}
	v33_block(0x02C67);
	unk_E1CF4++;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_02C6D(uint16_t bw, uint16_t ds1)
{
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x02C6D);
	ix = unk_E1CF2;
	carry = ix < 0x400u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x02C78);
		v33_write8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu, unk_E1CF4);
		unk_E1CF4 = 0u;
		unk_E1CF2 = ix + 1u;
	}
	v33_block(0x02C8C);
}

void sub_02C8D(uint8_t aw, uint16_t bw, uint16_t ds1)
{
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x02C8D);
	sub_02C6D(bw, ds1);
	v33_block(0x02C90);
	ix = unk_E1CF0;
	carry = ix < 0x400u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x02C9B);
		v33_write8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu, ((uint32_t)aw << 3) | (v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu) & 7u));
		unk_E1CF0 = unk_E1CF2;
	}
	v33_block(0x02CB3);
}

void sub_02CB4(uint16_t bw, uint16_t ds1, uint16_t *p_cw, uint32_t *p_carry)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, cw_2 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x02CB4);
	ix = unk_E1CF2;
	carry = ix < 0x400u;
	if (carry ^ 1u)
	{
		v33_block(0x02CFA);
		unk_E1CF2 = ix;
		carry = 0u;
		*p_carry = carry;
		return;
	}
	v33_block(0x02CBF);
	aw = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu) | 0xFF00u;
	zero = (uint16_t)(ix - unk_E1CF0) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02CCB);
		aw = (aw & 0xFFu) | 0x700u;
		aw = aw & ((aw >> 8) | 0xFF00u);
	}
	v33_block(0x02CCF);
	zero = (uint8_t)(aw - unk_E1CF4) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x02CFA);
		unk_E1CF2 = ix;
		carry = 0u;
		*p_carry = carry;
		return;
	}
	v33_block(0x02CD6);
	unk_E1CF4 = 0u;
	ix++;
	zero = (uint8_t)(aw - (aw >> 8)) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02CE1);
		zero = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x02CFA);
			unk_E1CF2 = ix;
			carry = 0u;
			*p_carry = carry;
			return;
		}
		v33_block(0x02CE7);
		ix++;
	}
	v33_block(0x02CE8);
	unk_E1CF2 = ix;
	t1 = ix;
	ix = unk_E1CF0;
	unk_E1CF0 = t1;
	cw_2 = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu) >> 3;
	carry = 1u;
	*p_cw = (*p_cw & 0xFF00u) | cw_2;
	*p_carry = carry;
}

void sub_02D01(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x02D01);
	sub_02861(direction, &ignored16, &ignored16_2, &ds1);
	v33_block(0x02D06);
	bp = 0x4780u;
	sub_0287D(direction, &bp, &ds1);
	v33_block(0x02D0E);
	bp = 0x4840u;
	sub_0287D(direction, &bp, &ds1);
	v33_block(0x02D16);
	saved_ds0 = ds0;
	bp = 0xE400u;
	ds0 = 0xE400u;
	sub_02861(direction, &ignored16, &bp, &ds1);
	v33_block(0x02D28);
	ds0 = saved_ds0;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_02D2A(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp = 0;

	v33_block(0x02D2A);
	unk_E4160 = 0u;
	bp = 0x4480u;
	sub_0287D(direction, &bp, &ds1);
	v33_block(0x02D39);
	bp = 0x4540u;
	sub_0287D(direction, &bp, &ds1);
	v33_block(0x02D41);
	bp = 0x4600u;
	sub_0287D(direction, &bp, &ds1);
	v33_block(0x02D49);
	bp = 0x46C0u;
	sub_0287D(direction, &bp, &ds1);
	v33_block(0x02D51);
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint32_t sub_02D52(void)
{
	uint32_t carry = 0, zero = 0;

	v33_block(0x02D52);
	zero = (uint16_t)(unk_E40C0 - 0x3265u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x02D66);
		zero = (uint16_t)(unk_E40C0 - 0x33A5u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x02D6F);
			zero = unk_E40C2 == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x02D78);
				carry = 1u;
				return carry;
			}
		}
		v33_block(0x02D7A);
		carry = 0u;
		return carry;
	}
	v33_block(0x02D5B);
	zero = unk_E40C2 == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02D64);
		carry = 1u;
		return carry;
	}
	v33_block(0x02D66);
	zero = (uint16_t)(unk_E40C0 - 0x33A5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02D6F);
		zero = unk_E40C2 == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x02D78);
			carry = 1u;
			return carry;
		}
	}
	v33_block(0x02D7A);
	carry = 0u;
	return carry;
}

void sub_02DB4(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, ds1 = 0, dw = 0;

	v33_block(0x02DB4);
	bp = 0x20u;
	aw = 3u;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp);
	v33_block(0x02DC2);
	bp = 0x21u;
	aw = 0x3Eu;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp);
	v33_block(0x02DD0);
	bp = 0x22u;
	aw = 0x3Fu;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp);
	v33_block(0x02DDE);
	bp = 0x23u;
	aw = 0x8Fu;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp);
	v33_block(0x02DEC);
	bp = 0x24u;
	aw = 0x90u;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp);
	v33_block(0x02DFA);
	bp = 0x25u;
	aw = 1u;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp);
	v33_block(0x02E08);
	bp = 0x26u;
	aw = 0xF1u;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp);
	v33_block(0x02E16);
	bp = 0x27u;
	aw = 1u;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp);
	v33_block(0x02E24);
	bp = 0x28u;
	aw = 0xF1u;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp);
	v33_block(0x02E32);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	unk_E1D3A = 0u;
	ds1 = sub_0FBDF(direction);
	v33_block(0x02E44);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
	v33_block(0x02E57);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0x2D84u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) & ~1u);
	sub_02A9B();
	v33_block(0x02E69);
	v33_write16(ds0 << 4, 0x2E76u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_02E76(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t bp_2 = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t t1 = 0;
	uint32_t jump_target = 0;

	v33_block(0x02E76);
	ix = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16(ix) + 1u) == 0u;
	v33_cycles(ix & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02E80);
		t1 = ix + 2u;
		ix = v33_read16(t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, ix);
	}
	v33_block(0x02E88);
	jump_target = v33_read16(ix);
	switch (jump_target)
	{
	case 0x002EC7u:
		sub_02EC7(&bp, &ds1);
		break;
	case 0x002EF1u:
		sub_02EF1(direction, &bp, &ds1);
		break;
	case 0x002F04u:
		sub_02F04(direction, &bw, &bp, &ds1);
		break;
	case 0x002F15u:
		sub_02F15(direction, &bw, &bp, &ds1);
		break;
	case 0x002F1Fu:
		sub_02F1F(direction, &bw, &bp, &ds1);
		break;
	case 0x002F29u:
		sub_02F29(direction, &bw, &bp, &ds1);
		break;
	case 0x002F33u:
		sub_02F33(direction, &bw, &bp, &ds1);
		break;
	case 0x002F66u:
		sub_02F66(direction, &bp, &ds1);
		break;
	case 0x002F79u:
		sub_02F79(&bp, &ds1);
		break;
	case 0x002F9Eu:
		sub_02F9E(direction, &bp, &ds1);
		break;
	case 0x002FACu:
		sub_02FAC(&bp, &ds1);
		break;
	case 0x002FD6u:
		sub_02FD6(direction, &bp, &ds1);
		break;
	}
	v33_block(0x02E8B);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u);
	sub_01BC0(&bw, &carry);
	v33_block(0x02E94);
	if (carry ^ 1u)
	{
		v33_block(0x02EA6);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_0300D(direction, p_bw, p_bp, p_ds1);
		return;
	}
	v33_block(0x02E96);
	sub_02D01(direction, &ignored16, &ignored16_2);
	v33_block(0x02E99);
	sub_02D2A(direction, &ignored16, &ignored16_2);
	v33_block(0x02E9C);
	sub_02192();
	v33_block(0x02EA1);
	v33_block(0x02FE4);
	unk_E1D3A = 0u;
	cw = 0u;
	sub_02774(cw, &ignored16_3, &bp_2, &ds1_2, &carry);
	v33_block(0x02FF3);
	v33_write16((uint32_t)ds1_2 << 4, 0x769Au);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x300Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_0300D(direction, p_bw, p_bp, p_ds1);
}

void sub_02EA9(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x02EA9);
	aw = 0x20u;
	sub_0163D(aw);
	v33_block(0x02EB1);
	ix = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + 2u;
	zero = (uint16_t)(v33_read16(ix) + 1u) == 0u;
	v33_cycles(ix & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02EBE);
		t1 = ix + 2u;
		ix = v33_read16(t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
	}
	v33_block(0x02EC2);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, ix);
}

void sub_02EC7(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x02EC7);
	unk_E1D3A = 0u;
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xF0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x02EE1);
	v33_write16((uint32_t)ds1 << 4, 0x749Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_02EA9();
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_02EF1(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t bp_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x02EF1);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x02EF8);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x02EFE);
			sub_02D01(direction, &bp_2, &ds1);
			v33_block(0x02F01);
			sub_02EA9();
			*p_bp = bp_2;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x02F03);
}

void sub_02F04(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x02F04);
	aw = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	unk_E1D40 = aw;
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, (aw + 1u) & 3u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_02F3D(direction, p_bw, p_bp, p_ds1);
}

void sub_02F15(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x02F15);
	unk_E1D40 = 4u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_02F3D(direction, p_bw, p_bp, p_ds1);
}

void sub_02F1F(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x02F1F);
	unk_E1D40 = 5u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_02F3D(direction, p_bw, p_bp, p_ds1);
}

void sub_02F29(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x02F29);
	unk_E1D40 = 6u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_02F3D(direction, p_bw, p_bp, p_ds1);
}

void sub_02F33(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x02F33);
	unk_E1D40 = 7u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_02F3D(direction, p_bw, p_bp, p_ds1);
}

void sub_02F3D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x02F3D);
	sub_02D01(direction, &ignored16, &ignored16_2);
	v33_block(0x02F40);
	sub_02D2A(direction, &ignored16, &ignored16_2);
	v33_block(0x02F43);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16_3, &ignored16_4);
	v33_block(0x02F4B);
	sub_00E11();
	v33_block(0x02F50);
	unk_E1D3A = 0u;
	unk_E1CF6 = 0u;
	sub_055B4(direction, &bw, &bp, &ds1);
	v33_block(0x02F63);
	sub_02EA9();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_02F66(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp_2 = 0, ignored16 = 0;

	v33_block(0x02F66);
	if (unk_E1CF6 == 0u)
	{
		v33_block(0x02F78);
		return;
	}
	v33_block(0x02F6F);
	sub_02D01(direction, &ignored16, &ds1);
	v33_block(0x02F72);
	sub_02D2A(direction, &bp_2, &ds1);
	v33_block(0x02F75);
	sub_02EA9();
	*p_bp = bp_2;
	*p_ds1 = ds1;
}

void sub_02F79(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x02F79);
	unk_E1D3A = 0u;
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x02F8D);
	v33_write16((uint32_t)ds1 << 4, 0xC479u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	sub_02EA9();
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_02F9E(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp_2 = 0;

	v33_block(0x02F9E);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x02FAB);
		return;
	}
	v33_block(0x02FA5);
	sub_02D01(direction, &bp_2, &ds1);
	v33_block(0x02FA8);
	sub_02EA9();
	*p_bp = bp_2;
	*p_ds1 = ds1;
}

void sub_02FAC(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x02FAC);
	sub_00E11();
	v33_block(0x02FB1);
	unk_E1D3A = 0u;
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x02FC5);
	v33_write16((uint32_t)ds1 << 4, 0x7C95u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_02EA9();
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_02FD6(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp_2 = 0;

	v33_block(0x02FD6);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x02FE3);
		return;
	}
	v33_block(0x02FDD);
	sub_02D01(direction, &bp_2, &ds1);
	v33_block(0x02FE0);
	sub_02EA9();
	*p_bp = bp_2;
	*p_ds1 = ds1;
}

void sub_0300D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0300D);
	carry = sub_04EFF();
	v33_block(0x03012);
	if (carry ^ 1u)
	{
		v33_block(0x0301D);
		return;
	}
	v33_block(0x03014);
	sub_02D01(direction, &ignored16, &ignored16_2);
	v33_block(0x03017);
	sub_02D2A(direction, &ignored16, &ignored16_2);
	v33_block(0x0301A);
	v33_block(0x0301E);
	bw_2 = 0xFFFFu;
	sub_02AB8(bw_2, direction);
	v33_block(0x03026);
	unk_E1D3A = 0u;
	sub_00511();
	v33_block(0x03032);
	sub_07F31(direction, &bw_2, &bp_2, &ds1_2);
	v33_block(0x03037);
	aw = 0xFF03u;
	sub_01653(aw);
	v33_block(0x0303F);
	sub_00526();
	v33_block(0x03044);
	sub_00E11();
	v33_block(0x03049);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0x305Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
}

void sub_0305C(void)
{
	uint32_t carry = 0;

	v33_block(0x0305C);
	carry = sub_04EFF();
	v33_block(0x03061);
	if (carry == 0u)
	{
		v33_block(0x03063);
		v33_write16(ds0 << 4, 0x3070u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0306F);
}

void sub_03070(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x03070);
	aw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	sub_04271(aw);
	v33_block(0x03078);
	unk_E2546 = 0u;
	unk_E1D3A = 0u;
	sub_04D9D();
	v33_block(0x0308B);
	sub_04E9A(direction, &ignored16, &ds1);
	v33_block(0x03090);
	aw = 0xFF24u;
	sub_01653(aw);
	v33_block(0x03098);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_2, &bp, &ds1_2, &carry);
	v33_block(0x030A5);
	v33_write16((uint32_t)ds1_2 << 4, 0x9DB6u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x30BFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_030BF(direction, p_bw, p_bp, p_ds1);
}

void sub_030BF(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp_2 = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x030BF);
	sub_0052D();
	v33_block(0x030C4);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x030CB);
		return;
	}
	v33_block(0x030CC);
	v33_write16(ds0 << 4, 0x30D8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_02D01(direction, &ignored16, &ignored16_2);
	v33_block(0x030DB);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	aw = 0xFF28u;
	sub_01653(aw);
	v33_block(0x030E8);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &bp_2, &ds1_2, &carry);
	v33_block(0x030F0);
	v33_write16((uint32_t)ds1_2 << 4, 0x97C6u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x310Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_0310A(direction, p_bw, p_bp, p_ds1);
}

void sub_0310A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t bp_2 = 0, bw_2 = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x0310A);
	sub_0052D();
	v33_block(0x0310F);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x03116);
		return;
	}
	v33_block(0x03117);
	v33_write16(ds0 << 4, 0x3123u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_02D01(direction, &ignored16, &ignored16_2);
	v33_block(0x03126);
	sub_0671C(direction);
	v33_block(0x0312B);
	sub_06951(direction, &bw_2, &ignored16, &ignored16_2);
	v33_block(0x03130);
	sub_00526();
	v33_block(0x03135);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &bp_2, &ds1_2, &carry);
	v33_block(0x03142);
	v33_write16((uint32_t)ds1_2 << 4, 0x9E4Bu);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x315Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_0315C(p_bp, p_ds1);
	*p_bw = bw_2;
}

void sub_0315C(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp_2 = 0, cw = 0, ds1_2 = 0, ignored16 = 0;

	v33_block(0x0315C);
	sub_0052D();
	v33_block(0x03161);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x03168);
		return;
	}
	v33_block(0x03169);
	v33_write16(ds0 << 4, 0x3175u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	aw = 0xFF9Du;
	sub_01653(aw);
	v33_block(0x0317D);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp_2, &ds1_2, &carry);
	v33_block(0x0318A);
	v33_write16((uint32_t)ds1_2 << 4, 0x99FFu);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x31A4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_031A4(p_bp, p_ds1);
}

void sub_031A4(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t bp_2 = 0, cw = 0, ds1_2 = 0, ignored16 = 0;

	v33_block(0x031A4);
	sub_0052D();
	v33_block(0x031A9);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x031B0);
		return;
	}
	v33_block(0x031B1);
	v33_write16(ds0 << 4, 0x31BDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_5A101();
	v33_block(0x031C2);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp_2, &ds1_2, &carry);
	v33_block(0x031D0);
	v33_write16((uint32_t)ds1_2 << 4, 0x8FF1u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x31EBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
}

void sub_031EB(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x031EB);
	unk_E2580 = 1u;
	sub_06951(direction, &bw, &bp, &ds1);
	v33_block(0x031F7);
	sub_0052D();
	v33_block(0x031FC);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x03203);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x03204);
	v33_write16(ds0 << 4, 0x3210u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	unk_E07BE = 0u;
	unk_E07C0 = 0xFFFEu;
	v33_write16(ds0 << 4, 0x322Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0322B(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x0322B);
	sub_04DDA(&ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x03230);
	unk_E1CF6 = 0u;
	unk_E1D3A = 1u;
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_2, &ds1, &carry);
	v33_block(0x03246);
	v33_write16((uint32_t)ds1 << 4, 0x1538u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_5A2B9();
	v33_block(0x03259);
	v33_write16(ds0 << 4, 0x3265u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_03265(direction, p_bw, p_bp, p_ds1);
}

void sub_03265(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x03265);
	sub_5A30B();
	v33_block(0x0326A);
	sub_706A0();
	v33_block(0x0326F);
	sub_06951(direction, &bw, &ignored16, &ds1);
	v33_block(0x03274);
	sub_04FA6(&bp, &carry);
	v33_block(0x03279);
	if (carry ^ 1u)
	{
		v33_block(0x03292);
		if (unk_E1CF6 != 0u)
		{
			v33_block(0x0329B);
			if ((uint8_t)unk_E07B8 != 0u)
			{
				v33_block(0x032A3);
				v33_block(0x0335B);
				sub_02192();
				v33_block(0x03360);
				unk_E1D3C = 1u;
				aw = 0x20u;
				sub_0163D(aw);
				v33_block(0x0336F);
				aw = 0xAu;
				sub_0163D(aw);
				v33_block(0x03377);
				sub_65C35();
				v33_block(0x0337C);
				cw = 0u;
				sub_02774(cw, &ignored16_3, &bp, &ds1, &carry);
				v33_block(0x03384);
				v33_write16((uint32_t)ds1 << 4, 0x9BBDu);
				v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
				v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xF0u);
				v33_write16(ds0 << 4, 0x33A5u);
				v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
				*p_bw = bw;
				*p_bp = bp;
				*p_ds1 = ds1;
				return;
			}
		}
		v33_block(0x032A6);
		if ((unk_E07B0 & 1u) == 0u)
		{
			v33_block(0x032D5);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x032AF);
		zero = (uint16_t)((unk_E07A4 & 0x60u) - 0x60u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x032D5);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x032BB);
		if ((unk_E07A0 & 1u) == 0u)
		{
			v33_block(0x032C7);
			if ((unk_E07A0 & 2u) == 0u)
			{
				v33_block(0x032D5);
				*p_bw = bw;
				*p_bp = bp;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x032D0);
			sub_20C11(&bp, &ds1);
			v33_block(0x032D5);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x032C4);
		v33_block(0x03585);
		sub_02D01(direction, &ignored16, &ignored16_2);
		v33_block(0x03588);
		sub_00E11();
		v33_block(0x0358D);
		sub_02192();
		v33_block(0x03592);
		bp = 0x7BAu;
		unk_E07BE = 0u;
		unk_E07C0 = 0u;
		sub_0162A(bp, &ignored16_4, &ignored16_5);
		v33_block(0x035A4);
		bp = 0x7F6u;
		sub_0162A(bp, &ignored16_4, &ignored16_5);
		v33_block(0x035AC);
		bp = 0x832u;
		sub_0162A(bp, &dw, &ignored16_5);
		v33_block(0x035B4);
		bp = 0x7BAu;
		aw = 0x80u;
		cw = 0x100u;
		sub_0151A(aw, cw, bp, &bw, &ds1);
		v33_block(0x035C2);
		saved_ds0 = ds0;
		ds0 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0x3563u;
		sub_011B1(ix, ds1, direction, &dw, &bw);
		v33_block(0x035CF);
		ds0 = saved_ds0;
		bp = 0x7BAu;
		aw = 0x80u;
		cw = 0xE0u;
		sub_0151A(aw, cw, bp, &bw, &ds1);
		v33_block(0x035DE);
		saved_ds0 = ds0;
		ds0 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0x3574u;
		sub_011B1(ix, ds1, direction, &dw, &bw);
		v33_block(0x035EB);
		ds0 = saved_ds0;
		sub_04D9D();
		v33_block(0x035F1);
		sub_04E9A(direction, &bp, &ds1);
		v33_block(0x035F6);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xFFFFu);
		v33_write16(ds0 << 4, 0x3609u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0327B);
	aw = 0x12u;
	sub_0163D(aw);
	v33_block(0x03283);
	v33_write16(ds0 << 4, 0x32D6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_block(0x032D6);
	sub_02A9B();
	v33_block(0x032DB);
	sub_04D9D();
	v33_block(0x032E0);
	bp = 0x4180u;
	cw = 4u;
	do
	{
		v33_block(0x032E6);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x032ED);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x032F2);
		if (zero == 0u)
		{
			v33_block(0x032F4);
			v33_write16((0xE0000u + (uint16_t)(bp + 0xACu)) & 0xFFFFFu, 1u);
		}
		v33_block(0x032FA);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x03300);
	sub_02D2A(direction, &ignored16, &ignored16_2);
	v33_block(0x03303);
	sub_02D01(direction, &ignored16, &ignored16_2);
	v33_block(0x03306);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &bp, &ds1, &carry);
	v33_block(0x03313);
	v33_write16((uint32_t)ds1 << 4, 0x54AAu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x332Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x03334);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x03335);
	v33_write16(ds0 << 4, 0x3341u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	aw = 0x20u;
	sub_0163D(aw);
	v33_block(0x03349);
	sub_04DDA(&bw, &bp, &ds1);
	v33_block(0x0334E);
	v33_write16(ds0 << 4, 0x2E4Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint32_t sub_036EA(uint8_t cw)
{
	uint32_t carry = 0, zero = 0;

	v33_block(0x036EA);
	carry = (uint8_t)cw < 4u;
	if (carry == 0u)
	{
		v33_block(0x036EF);
		error_screen();
	}
	v33_block(0x036F0);
	zero = (unk_E4160 & shl32(1u, (int)((uint8_t)cw & 0xFu))) == 0u;
	return zero;
}

void sub_036F7(uint8_t cw)
{
	uint32_t carry = 0, zero = 0;

	v33_block(0x036F7);
	carry = (uint8_t)cw < 4u;
	if (carry == 0u)
	{
		v33_block(0x036FC);
		error_screen();
	}
	v33_block(0x036FD);
	zero = (unk_E4160 & shl32(1u, (int)((uint8_t)cw & 0xFu))) == 0u;
	if (zero == 0u)
	{
		v33_block(0x03705);
		error_screen();
	}
	v33_block(0x03706);
	unk_E4160 |= shl32(1u, (int)((uint8_t)cw & 0xFu));
}

void sub_0370D(uint8_t cw)
{
	uint32_t carry = 0;

	v33_block(0x0370D);
	carry = (uint8_t)cw < 4u;
	if (carry == 0u)
	{
		v33_block(0x03712);
		error_screen();
	}
	v33_block(0x03713);
	unk_E4160 &= ~shl32(1u, (int)((uint8_t)cw & 0xFu));
}

void sub_0371A(uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t bw = 0, cw = 0;
	uint8_t t2 = 0;
	uint32_t t1 = 0;

	v33_block(0x0371A);
	cw = 4u;
	bw = (uint8_t)unk_E4160 | 0x400u;
	do
	{
		v33_block(0x03724);
		t1 = ((((carry << 8) | (uint8_t)bw) << 8) | (((carry << 8) | (uint8_t)bw) >> 1)) & 0x1FFu;
		carry = t1 >> 8;
		bw = (bw & ~0xFFu) | (uint8_t)t1;
		t2 = (bw >> 8) - carry;
		carry = v33_carry_sub8(bw >> 8, 0u, carry);
		bw = (bw & 0xFFu) | ((uint32_t)t2 << 8);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0372B);
	carry = bw >> 8 < 2u;
	carry = carry ^ 1u;
	*p_cw = cw;
	*p_bw = bw;
	*p_carry = carry;
}

uint16_t sub_03730(uint8_t aw, uint16_t cw)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t dw = 0;
	uint8_t t1 = 0;

	v33_block(0x03730);
	cw = (cw & 0xFFu) | 0x100u;
	if ((uint8_t)(aw & aw) != 0u)
	{
		v33_block(0x03736);
		cw = (cw & 0xFFu) | 0xFF00u;
	}
	v33_block(0x03738);
	dw = 0x400u;
	do
	{
		v33_block(0x0373A);
		cw = (cw & ~0xFFu) | (uint8_t)(cw + (cw >> 8));
		overflow = (uint32_t)(int8_t)cw - (int8_t)0u != (uint32_t)(int8_t)cw;
		negative = (uint8_t)cw >> 7;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x03741);
			cw = (cw & ~0xFFu) | 3u;
		}
		v33_block(0x03743);
		overflow = (uint32_t)(int8_t)cw - (int8_t)4u != (uint32_t)(int8_t)(cw - 4u);
		negative = (uint8_t)(cw - 4u) >> 7;
		if (negative == overflow)
		{
			v33_block(0x03748);
			cw &= ~0xFFu;
		}
		v33_block(0x0374A);
		zero = (unk_E4160 & shl32(1u, (int)((uint8_t)cw & 0xFu))) == 0u;
		if (zero)
		{
			v33_block(0x03757);
			return cw;
		}
		v33_block(0x03752);
		t1 = (dw >> 8) - 1u;
		zero = t1 == 0u;
		dw = (uint32_t)t1 << 8;
	} while (zero ^ 1u);
	v33_block(0x03756);
	error_screen();
	v33_block(0x03757);
	return cw;
}

uint16_t sub_03758(uint16_t aw, uint16_t cw)
{
	uint32_t carry = 0;
	uint16_t aw_2 = 0, dw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x03758);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + dw + carry);
	aw_2 = cw;
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw_2 >> 8);
	t2 = v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu);
	carry = (uint8_t)(t2 + aw_2) < t2;
	v33_write8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu, t2 + aw_2);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + dw + carry);
	return aw_2;
}

void sub_03771(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, negative = 0;
	uint16_t aw_2 = 0, cw = 0, ds1 = 0, dw = 0;
	uint8_t t2 = 0, t4 = 0;
	uint32_t t1 = 0, t3 = 0;

	v33_block(0x03771);
	ds1 = 0u;
	bw = (bw & 0xFFu) << 1;
	cw = aw;
	t1 = (uint32_t)(int16_t)aw * (int16_t)v33_read16((uint16_t)(bw + 0x3D79u));
	aw_2 = (uint16_t)t1;
	dw = (uint16_t)(t1 >> 16);
	negative = (aw_2 & aw_2) >> 15;
	if (negative ^ 1u)
	{
		v33_block(0x0378C);
		carry = (uint16_t)(aw_2 + 0x80u) < aw_2;
		aw_2 += 0x80u;
	}
	else
	{
		v33_block(0x03786);
		carry = (uint16_t)(aw_2 + 0x7Fu) < aw_2;
		aw_2 += 0x7Fu;
	}
	v33_block(0x0378F);
	dw += carry;
	t2 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t2 + (aw_2 >> 8)) < t2;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t2 + (aw_2 >> 8));
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + dw + carry);
	t3 = (uint32_t)(int16_t)cw * (int16_t)v33_read16(((uint32_t)ds1 << 4) + (uint16_t)(bw + 0x3CF9u));
	aw_2 = (uint16_t)t3;
	dw = (uint16_t)(t3 >> 16);
	negative = (aw_2 & aw_2) >> 15;
	if (negative ^ 1u)
	{
		v33_block(0x037AB);
		carry = (uint16_t)(aw_2 + 0x80u) < aw_2;
		aw_2 += 0x80u;
	}
	else
	{
		v33_block(0x037A5);
		carry = (uint16_t)(aw_2 + 0x7Fu) < aw_2;
		aw_2 += 0x7Fu;
	}
	v33_block(0x037AE);
	dw += carry;
	t4 = v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu);
	carry = (uint8_t)(t4 + (aw_2 >> 8)) < t4;
	v33_write8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu, t4 + (aw_2 >> 8));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + dw + carry);
	*p_aw = aw_2;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_037BB(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;
	uint32_t jump_target = 0;

	v33_block(0x037BB);
	ix = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	iy = v33_read16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x40u) & 0xFFFFFu);
	for (;;)
	{
		v33_block(0x037C3);
		bw = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
		carry = bw < 9u;
		if (carry == 0u)
		{
			v33_block(0x037CB);
			error_screen();
		}
		v33_block(0x037CC);
		bw = bw * 2u;
		jump_target = v33_read16((uint16_t)(bw + 0x37D5u));
		switch (jump_target)
		{
		case 0x0037E7u:
			v33_block(0x037E7);
			aw_2 = ix;
			bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
			sub_03771(&aw_2, &ignored16, &bw);
			v33_block(0x037F2);
			carry = 1u;
			*p_aw = aw_2;
			*p_bw = bw;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		case 0x00382Bu:
			v33_block(0x0382B);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			v33_cycles((iy + 2u) & 1u ? 7u : 5u);
			bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu);
			v33_cycles((iy + 4u) & 1u ? 7u : 5u);
			carry = bw < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03839);
				error_screen();
			}
			v33_block(0x0383A);
			v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, aw);
			v33_cycles(bw & 1u ? 5u : 3u);
			iy += 6u;
			v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
			continue;
		case 0x003846u:
			v33_block(0x03846);
			v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (uint32_t)v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu) << 8);
			iy += 2u;
			v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
			continue;
		case 0x00385Au:
			break;
		case 0x0038AEu:
			v33_block(0x038AE);
			if ((ix & ix) == 0u)
			{
				v33_block(0x038AC);
				carry = 0u;
				*p_aw = aw;
				*p_bw = bw;
				*p_ds1 = ds1;
				*p_carry = carry;
				return;
			}
			v33_block(0x038B2);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu);
			v33_cycles((iy + 4u) & 1u ? 7u : 5u);
			t1 = v33_read8(((ds0 << 4) + 0x44u) & 0xFFFFFu);
			carry = (uint8_t)aw < t1;
			aw = (uint8_t)(aw - t1) | ((uint32_t)(uint8_t)((aw >> 8) - v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) - carry) << 8);
			carry = aw < ix;
			if (carry ^ 1u)
			{
				v33_block(0x03896);
				aw = ix;
				dw = aw >> 15 ? 0xFFFFu : 0u;
				dw = (dw & ~0xFFu) | (aw >> 8);
				t2 = v33_read8(((ds0 << 4) + 0x44u) & 0xFFFFFu);
				carry = (uint8_t)(t2 + aw) < t2;
				v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, t2 + aw);
				v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) + dw + carry);
				bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
				sub_03771(&aw, &ignored16, &bw);
				v33_block(0x038AC);
				carry = 0u;
				*p_aw = aw;
				*p_bw = bw;
				*p_ds1 = ds1;
				*p_carry = carry;
				return;
			}
			v33_block(0x038C7);
			ix -= aw;
			v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
			v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
			bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
			sub_03771(&aw, &ignored16, &bw);
			v33_block(0x038DD);
			bw = ((uint32_t)v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu) << 8) + v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, bw);
			zero = (uint8_t)((bw >> 8) - v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu)) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x038F1);
				iy += 6u;
				v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
			}
			v33_block(0x038F8);
			continue;
		case 0x0038FBu:
			v33_block(0x038FB);
			cw = v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) + 1u;
			v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, cw);
			carry = cw < v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			v33_cycles((iy + 2u) & 1u ? 8u : 6u);
			if (carry == 0u)
			{
				v33_block(0x0390A);
				v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
				v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy + 4u);
			}
			v33_block(0x03917);
			carry = 0u;
			*p_aw = aw;
			*p_bw = bw;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x0385A);
		if ((ix & ix) == 0u)
		{
			v33_block(0x038AC);
			carry = 0u;
			*p_aw = aw;
			*p_bw = bw;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x0385E);
		dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
		v33_cycles((iy + 2u) & 1u ? 7u : 5u);
		t3 = v33_read8(((ds0 << 4) + 0x44u) & 0xFFFFFu);
		carry = t3 > 0u;
		aw = (uint8_t)(0u - t3);
		dw = dw - v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) - carry;
		zero = ((dw >> 8) & (dw >> 8)) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x03896);
			aw = ix;
			dw = aw >> 15 ? 0xFFFFu : 0u;
			dw = (dw & ~0xFFu) | (aw >> 8);
			t2 = v33_read8(((ds0 << 4) + 0x44u) & 0xFFFFFu);
			carry = (uint8_t)(t2 + aw) < t2;
			v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, t2 + aw);
			v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) + dw + carry);
			bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
			sub_03771(&aw, &ignored16, &bw);
			v33_block(0x038AC);
			carry = 0u;
			*p_aw = aw;
			*p_bw = bw;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x03870);
		aw |= (uint32_t)(uint8_t)dw << 8;
		carry = aw < ix;
		if (carry ^ 1u)
		{
			v33_block(0x03896);
			aw = ix;
			dw = aw >> 15 ? 0xFFFFu : 0u;
			dw = (dw & ~0xFFu) | (aw >> 8);
			t2 = v33_read8(((ds0 << 4) + 0x44u) & 0xFFFFFu);
			carry = (uint8_t)(t2 + aw) < t2;
			v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, t2 + aw);
			v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) + dw + carry);
			bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
			sub_03771(&aw, &ignored16, &bw);
			v33_block(0x038AC);
			carry = 0u;
			*p_aw = aw;
			*p_bw = bw;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x03876);
		ix -= aw;
		v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
		bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
		sub_03771(&aw, &ignored16, &bw);
		v33_block(0x0388C);
		iy += 4u;
		v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
	}
}

void sub_03919(uint16_t ix, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;

	v33_block(0x03919);
	bw = v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu);
	carry = bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x03922);
		error_screen();
	}
	v33_block(0x03923);
	bw = (uint32_t)bw << 1;
	dw = v33_read16(((ds0 << 4) + (uint16_t)(bw + 0x10u)) & 0xFFFFFu);
	v33_cycles((bw + 0x10u) & 1u ? 7u : 5u);
	bw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xEu) & 0xFFFFFu, bw);
	dw = (dw & 0x7Fu) | (bw & 0x780u);
	bw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x4000u) == 0u)
	{
		v33_block(0x03954);
		*p_bw = bw;
		*p_bp = bp;
		sub_023A3(cw, dw, ix, &aw, p_bw, p_bp);
		return;
	}
	v33_block(0x03953);
	*p_bw = bw;
}

void sub_0395E(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;
	uint16_t bw = 0, dw = 0;

	v33_block(0x0395E);
	bw = v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu);
	carry = bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x03967);
		error_screen();
	}
	v33_block(0x03968);
	bw = (uint32_t)bw << 1;
	dw = v33_read16(((ds0 << 4) + (uint16_t)(bw + 0x10u)) & 0xFFFFFu);
	v33_cycles((bw + 0x10u) & 1u ? 7u : 5u);
	bw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xEu) & 0xFFFFFu, bw);
	dw = (dw & 0x7Fu) | (bw & 0x780u);
	bw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu);
	aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = cw + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x4000u) == 0u)
	{
		v33_block(0x0399A);
		*p_bw = bw;
		*p_bp = bp;
		sub_023A3(cw, dw, ix, &aw, p_bw, p_bp);
		return;
	}
	v33_block(0x03999);
	*p_bw = bw;
}

void sub_0399F(uint16_t ix, uint16_t iy)
{
	v33_block(0x0399F);
	v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, ix);
	v33_write16(((ds0 << 4) + 0x22u) & 0xFFFFFu, ix);
	v33_write16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu, iy);
	v33_write8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x20u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 0x100u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x7FFFu);
}

void sub_039C3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	bool L_003B5C = false;
	uint8_t bw = 0, cw = 0, dw = 0;
	uint16_t bp = 0, bw_2 = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ix = 0, iy = 0;
	uint16_t saved_ds1 = 0, saved_iy = 0;
	uint8_t t1 = 0, t3 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0, t9 = 0;
	uint16_t t2 = 0, t4 = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	v33_block(0x039C3);
	if ((unk_E07B0 & 1u) != 0u)
	{
		v33_block(0x039CC);
		aw = sub_65816(aw);
	}
	v33_block(0x039D1);
	iy = v33_read16(((ds0 << 4) + 0x1Au) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	zero = (uint16_t)(iy - v33_read16(((ds0 << 4) + 0x22u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x039DB);
		aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu);
		t1 = aw + 1u;
		aw = (aw & ~0xFFu) | t1;
		if (t1 != 0u)
		{
			v33_block(0x039E2);
			v33_write8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu, (uint8_t)aw);
		}
	}
	for (;;)
	{
		v33_block(0x039E5);
		bw = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu) & 0xFu;
		carry = bw < 0xDu;
		if (carry == 0u)
		{
			v33_block(0x039F0);
			error_screen();
		}
		v33_block(0x039F1);
		jump_target = v33_read16((uint16_t)(bw * 2u + 0x39FAu));
		switch (jump_target)
		{
		case 0x003A14u:
			break;
		case 0x003A1Bu:
			v33_block(0x03A1B);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			sub_0163D(aw);
			v33_block(0x03A24);
			iy += 3u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003A2Du:
			v33_block(0x03A2D);
			aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			bw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			v33_cycles((iy + 2u) & 1u ? 7u : 5u);
			carry = bw_2 < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03A3B);
				error_screen();
			}
			v33_block(0x03A3C);
			v33_write8(((ds0 << 4) + bw_2) & 0xFFFFFu, (uint8_t)aw);
			iy += 4u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003A47u:
			v33_block(0x03A47);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			bw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
			v33_cycles((iy + 3u) & 1u ? 7u : 5u);
			carry = bw_2 < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03A55);
				error_screen();
			}
			v33_block(0x03A56);
			v33_write16(((ds0 << 4) + bw_2) & 0xFFFFFu, aw);
			v33_cycles(bw_2 & 1u ? 5u : 3u);
			iy += 5u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003A83u:
			v33_block(0x03A83);
			saved_ds1 = ds1;
			saved_iy = iy;
			jump_target_2 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu)) & 0xFFFFFu;
			switch (jump_target_2)
			{
			case 0x00684Fu:
				sub_0684F();
				break;
			case 0x006865u:
				sub_06865();
				break;
			case 0x013658u:
				aw = sub_13658(dw);
				break;
			case 0x013686u:
				aw = sub_13686(aw, dw);
				break;
			case 0x01373Du:
				aw = sub_1373D();
				break;
			case 0x013746u:
				aw = sub_13746();
				break;
			case 0x013755u:
				aw = sub_13755();
				break;
			case 0x01375Eu:
				aw = sub_1375E();
				break;
			case 0x01378Fu:
				aw = sub_1378F();
				break;
			case 0x017675u:
				aw = sub_17675();
				break;
			case 0x017694u:
				aw = sub_17694();
				break;
			case 0x0176A9u:
				aw = sub_176A9();
				break;
			case 0x0176BEu:
				aw = sub_176BE();
				break;
			case 0x0176E9u:
				aw = sub_176E9();
				break;
			case 0x017739u:
				aw = sub_17739();
				break;
			case 0x017747u:
				sub_17747();
				break;
			case 0x017786u:
				aw = sub_17786();
				break;
			case 0x01778Fu:
				aw = sub_1778F();
				break;
			case 0x01791Eu:
				aw = sub_1791E();
				break;
			case 0x017927u:
				aw = sub_17927();
				break;
			case 0x01800Au:
				aw = sub_1800A();
				break;
			case 0x018023u:
				aw = sub_18023();
				break;
			case 0x01B673u:
				aw = sub_1B673(dw);
				break;
			case 0x01B68Bu:
				aw = sub_1B68B(aw, dw);
				break;
			case 0x01B6E3u:
				aw = sub_1B6E3();
				break;
			case 0x01B71Bu:
				aw = sub_1B71B();
				break;
			case 0x01B743u:
				sub_1B743();
				break;
			case 0x01B754u:
				sub_1B754();
				break;
			case 0x01ED70u:
				aw = sub_1ED70();
				break;
			case 0x01ED83u:
				aw = sub_1ED83();
				break;
			case 0x01ED92u:
				aw = sub_1ED92();
				break;
			case 0x01F5DFu:
				aw = sub_1F5DF();
				break;
			case 0x01F9AAu:
				aw = sub_1F9AA();
				break;
			case 0x01FA16u:
				aw = sub_1FA16();
				break;
			case 0x01FA53u:
				aw = sub_1FA53();
				break;
			case 0x0269DBu:
				sub_269DB();
				break;
			case 0x02E329u:
				aw = sub_2E329();
				break;
			case 0x037BF6u:
				aw = sub_37BF6();
				break;
			case 0x0581CEu:
				aw = sub_581CE();
				break;
			case 0x062B7Du:
				aw = sub_62B7D();
				break;
			case 0x0653C0u:
				aw = sub_653C0();
				break;
			}
			v33_block(0x03A89);
			ds1 = saved_ds1;
			iy = saved_iy + 5u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003A95u:
			v33_block(0x03A95);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			bw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
			v33_cycles((iy + 3u) & 1u ? 7u : 5u);
			carry = bw_2 < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03AA3);
				error_screen();
			}
			v33_block(0x03AA4);
			v33_write16(((ds0 << 4) + bw_2) & 0xFFFFFu, v33_read16(((ds0 << 4) + bw_2) & 0xFFFFFu) & aw);
			v33_cycles(bw_2 & 1u ? 0xBu : 7u);
			iy += 5u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003AB0u:
			v33_block(0x03AB0);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			bw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
			v33_cycles((iy + 3u) & 1u ? 7u : 5u);
			carry = bw_2 < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03ABE);
				error_screen();
			}
			v33_block(0x03ABF);
			v33_write16(((ds0 << 4) + bw_2) & 0xFFFFFu, v33_read16(((ds0 << 4) + bw_2) & 0xFFFFFu) | aw);
			v33_cycles(bw_2 & 1u ? 0xBu : 7u);
			iy += 5u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003ACBu:
			v33_block(0x03ACB);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			bw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
			v33_cycles((iy + 3u) & 1u ? 7u : 5u);
			carry = bw_2 < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03AD9);
				error_screen();
			}
			v33_block(0x03ADA);
			v33_write16(((ds0 << 4) + bw_2) & 0xFFFFFu, v33_read16(((ds0 << 4) + bw_2) & 0xFFFFFu) ^ aw);
			v33_cycles(bw_2 & 1u ? 0xBu : 7u);
			iy += 5u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003AE6u:
			v33_block(0x03AE6);
			t2 = iy + 1u;
			iy = v33_read16((((uint32_t)ds1 << 4) + t2) & 0xFFFFFu);
			v33_cycles(t2 & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003AF1u:
			v33_block(0x03AF1);
			zero = v33_read8(((ds0 << 4) + 0x20u) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x03AF8);
				aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
				v33_write8(((ds0 << 4) + 0x20u) & 0xFFFFFu, (uint8_t)aw);
			}
			v33_block(0x03AFF);
			t3 = v33_read8(((ds0 << 4) + 0x20u) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0x20u) & 0xFFFFFu, t3 - 1u);
			if (t3 == 1u)
			{
				v33_block(0x03B0C);
				iy += 4u;
				v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
				continue;
			}
			v33_block(0x03B05);
			t4 = iy + 2u;
			iy = v33_read16((((uint32_t)ds1 << 4) + t4) & 0xFFFFFu);
			v33_cycles(t4 & 1u ? 7u : 5u);
			continue;
		case 0x003B16u:
			v33_block(0x03B16);
			aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			cw = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu);
			zero = (cw & cw) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x03B22);
				v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, (uint8_t)aw);
			}
			v33_block(0x03B25);
			v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
			v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xFFFFu);
			ix = iy + 2u;
			dw = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
			zero = (dw & 0x10u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x03B3C);
				aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
				v33_cycles(ix & 1u ? 7u : 5u);
				ix += 2u;
				v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, aw);
			}
			v33_block(0x03B45);
			zero = (dw & 0x20u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x03B4A);
				aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
				v33_cycles(ix & 1u ? 7u : 5u);
				ix += 2u;
				v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, aw);
			}
			v33_block(0x03B53);
			iy = ix;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003B5Cu:
			L_003B5C = true;
			break;
		}
		if (L_003B5C)
			break;
		break;
	}
	if (!L_003B5C)
	{
		v33_block(0x03A14);
		iy = v33_read16(((ds0 << 4) + 0x22u) & 0xFFFFFu);
	}
	v33_block(0x03B5C);
	v33_write16(((ds0 << 4) + 0x22u) & 0xFFFFFu, iy);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x404u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x03B68);
		unk_E1AF6 = 0xFFFFu;
	}
	for (;;)
	{
		v33_block(0x03B6F);
		if (v33_read8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu) == 0u)
		{
			v33_block(0x03BA1);
			bw_2 = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			bw_2 = (uint8_t)(((uint32_t)bw_2 << 2) | (bw_2 >> 6)) & 3u;
			zero = (bw_2 & bw_2) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x03BB0);
				bw_2 = v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) & 3u;
			}
			v33_block(0x03BB8);
			bw_2 = (uint32_t)bw_2 << 1;
			dw_2 = v33_read16(((ds0 << 4) + (uint16_t)(bw_2 + 0x10u)) & 0xFFFFFu);
			v33_cycles((bw_2 + 0x10u) & 1u ? 7u : 5u);
			dw_2 &= 0x7Fu;
		}
		else
		{
			v33_block(0x03B76);
			zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu) - 1u) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x03B8F);
				dw_2 = 0x23u;
				zero = (unk_E07AA & 1u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x03B9B);
					dw_2 = 0x24u;
				}
			}
			else
			{
				v33_block(0x03B7D);
				dw_2 = 0x21u;
				if ((unk_E07AA & 2u) != 0u)
				{
					v33_block(0x03B89);
					dw_2 = 0x22u;
				}
			}
		}
		v33_block(0x03BC1);
		bw_2 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xEu) & 0xFFFFFu, bw_2);
		bw_2 &= 0x780u;
		aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
		bp = aw;
		dw_2 |= (bw_2 & 0xFFu) | (((bw_2 >> 8) ^ (aw & 3u)) << 8);
		bw_2 = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu);
		if ((bp & 8u) == 0u)
		{
			v33_block(0x03BED);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu);
			v33_cycles((iy + 4u) & 1u ? 7u : 5u);
			if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
			{
				v33_block(0x03BF9);
				aw = 0u - aw;
			}
			v33_block(0x03BFB);
			aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 6u)) & 0xFFFFFu);
			v33_cycles((iy + 6u) & 1u ? 7u : 5u);
			if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x200u) != 0u)
			{
				v33_block(0x03C0B);
				cw_2 = 0u - cw_2;
			}
			v33_block(0x03C0D);
			cw_2 += v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		}
		else
		{
			v33_block(0x03BE3);
			aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		}
		v33_block(0x03C11);
		cw_2 += v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x4000u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x03C1D);
			if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x10u) == 0u)
			{
				v33_block(0x03C2B);
				if ((unk_E07B0 & 1u) == 0u)
				{
					v33_block(0x03C4D);
					zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
					if ((zero ^ 1u) == 0u)
					{
						v33_block(0x03C55);
						ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
						v33_cycles((iy + 2u) & 1u ? 7u : 5u);
						sub_023A3(cw_2, dw_2, ix, &aw, &bw_2, &bp);
					}
				}
				else
				{
					v33_block(0x03C34);
					if ((unk_E07A0 & 0x8000u) == 0u)
					{
						v33_block(0x03C4D);
						zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
						if ((zero ^ 1u) == 0u)
						{
							v33_block(0x03C55);
							ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
							v33_cycles((iy + 2u) & 1u ? 7u : 5u);
							sub_023A3(cw_2, dw_2, ix, &aw, &bw_2, &bp);
						}
					}
					else
					{
						v33_block(0x03C3D);
						if (v33_read8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu) == 0u)
						{
							v33_block(0x03C4D);
							zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
							if ((zero ^ 1u) == 0u)
							{
								v33_block(0x03C55);
								ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
								v33_cycles((iy + 2u) & 1u ? 7u : 5u);
								sub_023A3(cw_2, dw_2, ix, &aw, &bw_2, &bp);
							}
						}
						else
						{
							v33_block(0x03C44);
							if ((unk_E07AA & 1u) != 0u)
							{
								v33_block(0x03C4D);
								zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
								if ((zero ^ 1u) == 0u)
								{
									v33_block(0x03C55);
									ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
									v33_cycles((iy + 2u) & 1u ? 7u : 5u);
									sub_023A3(cw_2, dw_2, ix, &aw, &bw_2, &bp);
								}
							}
						}
					}
				}
			}
			else
			{
				v33_block(0x03C25);
				zero = (bp & 4u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x03C2B);
					if ((unk_E07B0 & 1u) == 0u)
					{
						v33_block(0x03C4D);
						zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
						if ((zero ^ 1u) == 0u)
						{
							v33_block(0x03C55);
							ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
							v33_cycles((iy + 2u) & 1u ? 7u : 5u);
							sub_023A3(cw_2, dw_2, ix, &aw, &bw_2, &bp);
						}
					}
					else
					{
						v33_block(0x03C34);
						if ((unk_E07A0 & 0x8000u) == 0u)
						{
							v33_block(0x03C4D);
							zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
							if ((zero ^ 1u) == 0u)
							{
								v33_block(0x03C55);
								ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
								v33_cycles((iy + 2u) & 1u ? 7u : 5u);
								sub_023A3(cw_2, dw_2, ix, &aw, &bw_2, &bp);
							}
						}
						else
						{
							v33_block(0x03C3D);
							if (v33_read8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu) == 0u)
							{
								v33_block(0x03C4D);
								zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
								if ((zero ^ 1u) == 0u)
								{
									v33_block(0x03C55);
									ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
									v33_cycles((iy + 2u) & 1u ? 7u : 5u);
									sub_023A3(cw_2, dw_2, ix, &aw, &bw_2, &bp);
								}
							}
							else
							{
								v33_block(0x03C44);
								if ((unk_E07AA & 1u) != 0u)
								{
									v33_block(0x03C4D);
									zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
									if ((zero ^ 1u) == 0u)
									{
										v33_block(0x03C55);
										ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
										v33_cycles((iy + 2u) & 1u ? 7u : 5u);
										sub_023A3(cw_2, dw_2, ix, &aw, &bw_2, &bp);
									}
								}
							}
						}
					}
				}
			}
		}
		v33_block(0x03C5E);
		aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
		iy += 4u;
		zero = (aw & 8u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x03C69);
			iy += 4u;
		}
		v33_block(0x03C6C);
		zero = (uint8_t)(v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu) - 1u) == 0u;
		if (zero ^ 1u)
			break;
		v33_block(0x03C72);
	}
	v33_block(0x03C75);
	cw_2 = (cw_2 & ~0xFFu) | v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu);
	t5 = cw_2 & cw_2;
	overflow = 0u;
	aux_carry = 0u;
	negative = t5 >> 7;
	zero = t5 == 0u;
	parity = parity8(t5);
	if (t5 == 0u)
	{
		v33_block(0x03C98);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x03C7D);
	t6 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = t6 >> 7;
	zero = t6 == 0u;
	parity = parity8(t6);
	if (zero ^ 1u)
	{
		v33_block(0x03C96);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x03C84);
	t7 = cw_2 - 1u;
	overflow = (uint8_t)cw_2 == 0x80u;
	aux_carry = ((uint8_t)(t7 ^ cw_2) >> 4) & 1u;
	negative = t7 >> 7;
	zero = t7 == 0u;
	parity = parity8(t7);
	cw_2 = (cw_2 & ~0xFFu) | t7;
	v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, (uint8_t)cw_2);
	if (zero ^ 1u)
	{
		v33_block(0x03C96);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x03C8C);
	t8 = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
	t9 = t8 - 0xCu;
	overflow = (uint32_t)(int8_t)t8 - (int8_t)0xCu != (uint32_t)(int8_t)(t8 - 0xCu);
	aux_carry = ((t8 ^ 0xCu ^ t9) >> 4) & 1u;
	negative = t9 >> 7;
	zero = t9 == 0u;
	parity = parity8(t9);
	if (t8 == 0xCu)
	{
		v33_block(0x03C98);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x03C92);
	v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
	v33_block(0x03C96);
	carry = 0u;
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_03C9A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x03C9A);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03C9F);
	stack = 0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11);
	ix = v33_read16(((ds0 << 4) + 0x84u) & 0xFFFFFu);
	if ((ix & ix) != 0u)
	{
		v33_block(0x03CA8);
		bw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xEu) & 0xFFFFFu, bw);
		dw = 0x20u | (bw & 0x780u);
		bw = 0xFFF0u;
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		sub_023A3(cw, dw, ix, &aw, &bw, &bp);
	}
	v33_block(0x03CC8);
	carry = stack & 1u;
	parity = (stack >> 2) & 1u;
	aux_carry = (stack >> 4) & 1u;
	zero = (stack >> 6) & 1u;
	negative = (stack >> 7) & 1u;
	overflow = (stack >> 11) & 1u;
	direction = (stack >> 10) & 1u;
	v33_interrupts((stack >> 9) & 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
	*p_direction = direction;
}

uint16_t sub_03CCA(uint16_t aw)
{
	uint32_t zero = 0;
	uint16_t ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x03CCA);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = v33_read8((((uint32_t)ds1 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x03CD6);
		aw &= ~0xFFu;
		t1 = (uint8_t)aw;
		aw |= v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
		v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, t1);
		v33_write8((((uint32_t)ds1 << 4) + 0x6Au) & 0xFFFFFu, (uint8_t)aw);
	}
	v33_block(0x03CE0);
	zero = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x03CE7);
		aw = v33_read16((((uint32_t)ds1 << 4) + 0x1Au) & 0xFFFFFu);
		zero = (uint16_t)(aw - v33_read16((((uint32_t)ds1 << 4) + 0x22u) & 0xFFFFFu)) == 0u;
		if (zero == 0u)
		{
			v33_block(0x03CF2);
			v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, 1u);
		}
	}
	v33_block(0x03CF7);
	return aw;
}

uint16_t sub_0417B(uint16_t aw, uint16_t cw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw_2 = 0, bw = 0, cw_2 = 0, dw = 0, ix = 0;
	uint8_t t3 = 0;
	uint16_t t1 = 0, t2 = 0;
	uint32_t t4 = 0, t5 = 0;

	v33_block(0x0417B);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	bw = dw & ~0x7Fu;
	t1 = cw;
	cw_2 = (aw ^ dw) - dw;
	aw_2 = t1;
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	aw_2 = (aw_2 ^ dw) - dw;
	bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) ^ dw) << 8);
	ix = 0x3F79u;
	zero = (uint16_t)(aw_2 - cw_2) == 0u;
	carry = aw_2 < cw_2;
	if ((carry | zero) == 0u)
	{
		v33_block(0x04194);
		t2 = cw_2;
		cw_2 = aw_2;
		aw_2 = t2;
		ix = 0x407Au;
	}
	v33_block(0x04198);
	v33_cycles(cw_2 == 0u ? 6u : 3u);
	if (cw_2 == 0u)
	{
		v33_block(0x041AD);
		return bw;
	}
	v33_block(0x0419A);
	dw = aw_2 >> 8;
	aw_2 &= 0xFFu;
	t3 = aw_2 >> 8;
	aw_2 = ((uint32_t)aw_2 << 8) | t3;
	t4 = cw_2 == 0u;
	t5 = ((uint32_t)dw << 16) | aw_2;
	aw_2 = t4 ? aw_2 : (uint16_t)v33_divu16(t5, cw_2);
	if (t4 | ((t4 ^ 1u) & v33_divu16_overflow(t5, cw_2)))
		error_screen();
	v33_block(0x041A2);
	bw = (bw & ~0xFFu) | (uint8_t)(bw + ((v33_read8((uint16_t)(ix + aw_2)) ^ (bw >> 8)) - (bw >> 8)));
	v33_block(0x041AD);
	return bw;
}

void sub_041AF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw_2 = 0, cw = 0, dw = 0;
	uint16_t t2 = 0;
	uint32_t t1 = 0, t3 = 0;

	v33_block(0x041AF);
	bw = (bw & 0xFFu) * 2u;
	t1 = (uint32_t)(int16_t)aw * (int16_t)v33_read16((uint16_t)(bw + 0x3CF9u));
	t2 = aw;
	cw = ((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)(t1 >> 16) << 8);
	t3 = (uint32_t)(int16_t)t2 * (int16_t)v33_read16((uint16_t)(bw + 0x3D79u));
	dw = (uint16_t)(t3 >> 16);
	aw_2 = ((uint16_t)t3 >> 8) | ((uint32_t)(uint8_t)dw << 8);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

uint16_t sub_041C9(uint16_t aw, uint16_t cw)
{
	uint32_t carry = 0;
	uint16_t aw_2 = 0, cw_2 = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0;
	uint32_t t3 = 0;

	v33_block(0x041C9);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	t1 = cw;
	cw_2 = (aw ^ dw) - dw;
	aw_2 = t1;
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	aw_2 = (aw_2 ^ dw) - dw;
	carry = aw_2 < cw_2;
	if (carry == 0u)
	{
		v33_block(0x041D8);
		t2 = cw_2;
		cw_2 = aw_2;
		aw_2 = t2;
	}
	v33_block(0x041D9);
	t3 = aw_2 * 0x56u;
	aw_2 = (uint16_t)t3;
	carry = (uint8_t)(cw_2 + (aw_2 >> 8)) < (uint8_t)cw_2;
	cw_2 = (cw_2 & ~0xFFu) | (uint8_t)(cw_2 + (aw_2 >> 8));
	cw_2 = (cw_2 & 0xFFu) | ((uint32_t)(uint8_t)((cw_2 >> 8) + (t3 >> 16) + carry) << 8);
	return cw_2;
}

void sub_04271(uint16_t aw)
{
	uint16_t bp = 0, cw = 0, ix = 0;
	uint32_t t1 = 0;

	v33_block(0x04271);
	bp = 0x1CF8u;
	cw = 0x20u;
	ix = 0x763Du;
	do
	{
		v33_block(0x0427A);
		v33_write16((0xE0000u + bp) & 0xFFFFFu, aw);
		v33_cycles(bp & 1u ? 5u : 3u);
		bp += 2u;
		t1 = (uint32_t)aw * ix;
		aw = (((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)(t1 >> 16) << 8)) + 0x25u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0428B);
	unk_E1D38 = 0u;
}

uint16_t sub_04292(void)
{
	uint16_t aw = 0, bp = 0;

	v33_block(0x04292);
	bp = (unk_E1D38 - 0x16u) & 0x3Eu;
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x1CF8u)) & 0xFFFFFu);
	v33_cycles((bp + 0x1CF8u) & 1u ? 7u : 5u);
	bp = (bp + 0x16u) & 0x3Eu;
	aw -= v33_read16((0xE0000u + (uint16_t)(bp + 0x1CF8u)) & 0xFFFFFu);
	v33_cycles((bp + 0x1CF8u) & 1u ? 8u : 6u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1CF8u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x1CF8u) & 1u ? 5u : 3u);
	unk_E1D38 = (bp + 2u) & 0x3Eu;
	return aw;
}

uint16_t sub_042C0(uint16_t cw)
{
	uint16_t aw = 0, dw = 0;

	v33_block(0x042C0);
	aw = sub_04292();
	v33_block(0x042C5);
	dw = (uint16_t)(((uint32_t)aw * cw) >> 16);
	return dw;
}

void sub_04576(uint8_t aw, uint16_t bp)
{
	v33_block(0x04576);
	sub_0457F(aw, bp);
	v33_block(0x04579);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu, 0x64u);
}

void sub_0457F(uint8_t aw, uint16_t bp)
{
	uint32_t carry = 0;
	uint16_t aw_2 = 0, bw = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x0457F);
	carry = (uint8_t)aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x04583);
		return;
	}
	v33_block(0x04584);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x54u)) & 0xFFFFFu, bp);
	v33_cycles((bp + 0x54u) & 1u ? 5u : 3u);
	bw = (uint8_t)aw;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, bw);
	v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
	bw = bw * 0xAu;
	ix = unk_E254A;
	carry = ix < 3u;
	if (carry == 0u)
	{
		v33_block(0x0459C);
		ix = 0u;
	}
	v33_block(0x0459E);
	ix = (uint32_t)ix << 1;
	bw += v33_read16((uint16_t)(ix + 0x4570u));
	v33_cycles((ix + 0x4570u) & 1u ? 8u : 6u);
	aw_2 = v33_read16(bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	v33_write16((0xE0000u + bp) & 0xFFFFFu, aw_2);
	v33_cycles(bp & 1u ? 5u : 3u);
	aw_2 = v33_read16((uint16_t)(bw + 2u));
	v33_cycles((bw + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 2u) & 1u ? 5u : 3u);
	v33_cycles((bp + 8u) & 1u ? 7u : 5u);
	aw_2 = v33_read16((uint16_t)(bw + 4u));
	v33_cycles((bw + 4u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	carry = aw_2 < 0x100u;
	if (carry == 0u)
	{
		v33_block(0x045C1);
		t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) | 0x100u;
		v33_cycles((bp + 0xCu) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, t1);
	}
	v33_block(0x045C6);
	aw_2 = v33_read16((uint16_t)(bw + 6u));
	v33_cycles((bw + 6u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	aw_2 = v33_read16((uint16_t)(bw + 8u));
	v33_cycles((bw + 8u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x32u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x32u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x2Cu) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x64u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x64u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x2Eu)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x2Eu) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x66u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x66u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu, 0xDu);
}

void sub_045F9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;
	uint16_t bp_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_ds1 = 0;

	v33_block(0x045F9);
	bw = bp;
	cw = 0u;
	ds1 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
	v33_cycles((bp + 8u) & 1u ? 7u : 5u);
	saved_ds1 = ds1;
	sub_02763(cw, &ignored16, &bw, &bp_2, &ignored16_2, &carry);
	v33_block(0x04606);
	ds1 = saved_ds1;
	v33_write16((0xE0000u + bp_2) & 0xFFFFFu, 0x4624u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x90u)) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu));
	v33_cycles((bp_2 + 0x90u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x92u)) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu));
	v33_cycles((bp_2 + 0x92u) & 1u ? 5u : 3u);
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ds1 = ds1;
}

void sub_04624(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0;

	v33_block(0x04624);
	bw = (uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 1;
	aw = v33_read16((uint16_t)(bw + 0x45F1u));
	v33_cycles((bw + 0x45F1u) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x0463A);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xF0u);
	v33_write16(ds0 << 4, 0x464Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_0464D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, ds1_2 = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x0464D);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = aw < 0x78u;
	if (carry ^ 1u)
	{
		v33_block(0x0465A);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + 0x68u);
		bw_2 = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
		ix = v33_read16((uint16_t)(bw_2 + 0x45E9u));
		v33_cycles((bw_2 + 0x45E9u) & 1u ? 7u : 5u);
		sub_03919(ix, &bw, &bp);
	}
	else
	{
		v33_block(0x04655);
		if ((aw & 8u) != 0u)
		{
			v33_block(0x0465A);
			ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu));
			v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
			v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
			v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + 0x68u);
			bw_2 = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
			ix = v33_read16((uint16_t)(bw_2 + 0x45E9u));
			v33_cycles((bw_2 + 0x45E9u) & 1u ? 7u : 5u);
			sub_03919(ix, &bw, &bp);
			v33_block(0x0468D);
			t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
			zero = t1 == 0u;
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
			if (zero ^ 1u)
			{
				v33_block(0x04698);
				*p_bw = bw;
				*p_bp = bp;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x04693);
			*p_bp = bp_2;
			*p_ds1 = ds1_2;
			sub_027CE(direction, &ignored16, p_bp, p_ds1);
			*p_bw = bw;
			return;
		}
	}
	v33_block(0x0468D);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x04698);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04693);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_04699(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x04699);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	zero = (unk_E079A & 0x200u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x046A6);
		carry = bw < 2u;
		if (carry == 0u)
		{
			v33_block(0x046AB);
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_027CE(direction, &ignored16, p_bp, p_ds1);
			*p_bw = bw;
			return;
		}
	}
	v33_block(0x046B0);
	bw = (uint32_t)bw << 2;
	aw = v33_read16((uint16_t)(bw + 0x44E8u));
	v33_cycles((bw + 0x44E8u) & 1u ? 7u : 5u);
	dw = v33_read16((uint16_t)(bw + 0x44EAu));
	v33_cycles((bw + 0x44EAu) & 1u ? 7u : 5u);
	ds1 = (aw >> 4) + dw;
	v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, ds1);
	v33_write16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu, ds0);
	bw = (bw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	bw = sub_0504A(bw);
	v33_block(0x046D6);
	bw &= 0xFFu;
	bw = (uint8_t)((uint32_t)bw << 2);
	bw = (uint8_t)(bw + 0x30u);
	bw |= (uint32_t)(uint8_t)((bw >> 8) + 0x11u) << 8;
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
	bp = 0x7BAu;
	aw = unk_E07BA;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, aw);
	sub_0154A(bw, bp, &aw, &cw);
	v33_block(0x046F6);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0u);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x04717);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(ds0 << 4, 0x477Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0477C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ix = 0;
	uint16_t saved_bw = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	v33_block(0x0477C);
	bw = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
	aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x1CE0u)) & 0xFFFFFu);
	v33_cycles((bw + 0x1CE0u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	for (;;)
	{
		v33_block(0x0478E);
		bw = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
		carry = bw < 9u;
		if (carry == 0u)
		{
			v33_block(0x04797);
			error_screen();
		}
		v33_block(0x04798);
		aw = v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, bw);
		zero = (uint16_t)(bw - aw) == 0u;
		if (zero == 0u)
		{
			v33_block(0x047A3);
			saved_bw = bw;
			jump_target = v33_read16((uint16_t)(((uint32_t)bw << 1) + 0x472Au));
			switch (jump_target)
			{
			case 0x0047D0u:
				sub_047D0(direction, &bp, &ds1);
				break;
			case 0x00481Cu:
				sub_0481C();
				break;
			case 0x004836u:
				sub_04836(&bp, &ds1);
				break;
			case 0x00489Bu:
				sub_0489B();
				break;
			case 0x0048B8u:
				sub_048B8(&bp, &ds1);
				break;
			}
			v33_block(0x047AD);
			bw = saved_bw;
		}
		v33_block(0x047AE);
		jump_target_2 = v33_read16((uint16_t)(((uint32_t)bw << 1) + 0x473Cu));
		switch (jump_target_2)
		{
		case 0x0047E8u:
			sub_047E8(direction, &bw, &bp, &ds1);
			break;
		case 0x00481Du:
			sub_0481D(direction, &bw, &bp, &ds1);
			break;
		case 0x004874u:
			bw = sub_04874(bw);
			break;
		case 0x0048A1u:
			sub_048A1();
			break;
		case 0x0048E1u:
			ds1 = sub_048E1();
			break;
		}
		v33_block(0x047B7);
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu)) == 0u;
		if (zero)
			break;
		v33_block(0x047C0);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0u);
	}
	v33_block(0x047C8);
	ix = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
	sub_04A77(ix, direction, &bw, &ds1);
	v33_block(0x047CF);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_047D0(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint8_t bw_2 = 0;
	uint16_t bw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x047D0);
	bw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_0FBF6(direction, &bw, &ds1);
	v33_block(0x047D9);
	bw_2 = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_5A11A(bw_2);
	v33_block(0x047E2);
	sub_02861(direction, &ignored16, &bp, &ds1);
	v33_block(0x047E7);
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_047E8(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw_2 = 0, ds1_2 = 0;

	v33_block(0x047E8);
	bw = (bw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_01C59(&aw, &bw, &bp);
	v33_block(0x047F1);
	zero = (uint8_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x047F5);
		*p_bw = bw;
		*p_bp = bp;
		return;
	}
	v33_block(0x047F6);
	overflow = (uint32_t)(int8_t)aw - (int8_t)0u != (uint32_t)(int8_t)aw;
	negative = (uint8_t)aw >> 7;
	zero = (uint8_t)aw == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		*p_bw = bw_2;
		*p_ds1 = ds1_2;
		sub_04801((uint8_t)aw, direction, p_bw, p_ds1);
		*p_bp = bp;
		return;
	}
	v33_block(0x047FA);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 2u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_04801(uint8_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = 0, ds1 = 0;

	v33_block(0x04801);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 3u);
	bw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_0FBF6(direction, &bw, &ds1);
	v33_block(0x0481B);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_0481C(void)
{
	v33_block(0x0481C);
}

void sub_0481D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw_2 = 0, ds1_2 = 0;
	uint8_t t1 = 0;

	v33_block(0x0481D);
	bw = (bw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_01C59(&aw, &bw, &bp);
	v33_block(0x04826);
	zero = (uint8_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0482A);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 1u);
		*p_bw = bw;
		*p_bp = bp;
		return;
	}
	v33_block(0x04831);
	t1 = aw & aw;
	overflow = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		*p_bw = bw_2;
		*p_ds1 = ds1_2;
		sub_04801((uint8_t)aw, direction, p_bw, p_ds1);
		*p_bp = bp;
		return;
	}
	v33_block(0x04835);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_04836(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x04836);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0u);
	cw = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	zero = sub_036EA((uint8_t)cw);
	v33_block(0x04845);
	if (zero == 0u)
	{
		v33_block(0x04847);
		aw = 0u;
		cw = sub_03730(aw, cw);
		v33_block(0x0484E);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, (uint8_t)cw);
	}
	v33_block(0x04852);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x04865);
	v33_write16((uint32_t)ds1 << 4, 0x8485u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_04874(uint16_t bw)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x04874);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x0489A);
		return bw;
	}
	v33_block(0x0487B);
	carry = sub_02D52();
	v33_block(0x04880);
	if (carry == 0u)
	{
		v33_block(0x04882);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if (zero ^ 1u)
		{
			v33_block(0x0489A);
			return bw;
		}
	}
	v33_block(0x04888);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = (uint8_t)v33_read16(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	bw = sub_0FC6D(aw, bw);
	v33_block(0x04894);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 4u);
	v33_block(0x0489A);
	return bw;
}

void sub_0489B(void)
{
	v33_block(0x0489B);
	sub_066E4();
	v33_block(0x048A0);
}

void sub_048A1(void)
{
	uint32_t carry = 0, zero = 0;

	v33_block(0x048A1);
	carry = sub_02D52();
	v33_block(0x048A6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x048A8);
		zero = unk_E1D3C == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x048B1);
			v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 5u);
		}
	}
	v33_block(0x048B7);
}

void sub_048B8(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x048B8);
	bp = (uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4;
	aw = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	sub_04576(aw, bp);
	v33_block(0x048C7);
	aw_2 = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x24u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0u);
	sub_045F9(&ignored16, &bp, &ds1);
	v33_block(0x048E0);
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_048E1(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t aw = 0, ds1 = 0;
	uint8_t t2 = 0, t3 = 0;
	uint16_t t1 = 0;

	v33_block(0x048E1);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu);
	t1 = aw - 0x64u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x64u != (uint32_t)(int16_t)(aw - 0x64u);
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x048EE);
		v33_write16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu, 0x64u);
	}
	v33_block(0x048F5);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04902);
		zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
	}
	v33_block(0x04909);
	if (zero == 0u)
	{
		v33_block(0x0490B);
		return ds1;
	}
	v33_block(0x0490C);
	t2 = v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	t3 = t2 - 1u;
	overflow = t2 == 0x80u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, t3);
	if (zero | (negative != overflow))
	{
		v33_block(0x0491C);
		cw = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
		sub_0370D(cw);
		v33_block(0x04925);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 6u);
	}
	else
	{
		v33_block(0x04913);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 4u);
	}
	v33_block(0x0492E);
	return ds1;
}

void sub_04A3B(uint16_t dw, uint16_t ix, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x04A3B);
	bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	aw = v33_read16(ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	bw += v33_read16((uint16_t)(ix + 2u));
	v33_cycles((ix + 2u) & 1u ? 8u : 6u);
	cw = v33_read16((uint16_t)(ix + 4u));
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	bw = sub_010E2(aw, cw, dw, bw, ds1);
	v33_block(0x04A4F);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_04A50(uint16_t ix, uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = 0, dw = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x04A50);
	bw += v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	saved_ds0 = ds0;
	ds0 = 0u;
	dw = 0u;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x04A64);
	ds0 = saved_ds0;
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_04A66(uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;

	v33_block(0x04A66);
	bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	cw = 0x509u;
	aw = 0u;
	dw = 0u;
	bw = sub_01086(aw, cw, dw, bw, ds1);
	v33_block(0x04A76);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_04A77(uint16_t ix, uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t saved_ix = 0;
	uint32_t jump_target = 0;

	v33_block(0x04A77);
	if (unk_E1D3A == 0u)
	{
		v33_block(0x04A91);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04A80);
	saved_ix = ix;
	bw = ((uint32_t)ix << 1) + 0x474Eu;
	jump_target = v33_read16(bw);
	switch (jump_target)
	{
	case 0x004A93u:
		sub_04A93(ix, direction, &bw, &ds1);
		break;
	case 0x004ACBu:
		sub_04ACB(ix, &bw, &ds1);
		break;
	case 0x004B97u:
		sub_04B97(ix, direction, &bw, &ds1);
		break;
	}
	v33_block(0x04A8C);
	v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, saved_ix);
	v33_block(0x04A91);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_04A93(uint16_t ix, uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint8_t aw = 0;
	uint16_t dw = 0, ix_2 = 0;

	v33_block(0x04A93);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x04A99);
		sub_04A66(&bw, &ds1);
	}
	v33_block(0x04A9C);
	aw = (uint8_t)unk_E07AA;
	zero = (aw & 0x3Fu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x04ACA);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04AA5);
	if ((aw & 0x40u) == 0u)
	{
		v33_block(0x04AB6);
		ix_2 = 0x43EDu;
		if ((unk_E07B0 & 2u) != 0u)
		{
			v33_block(0x04AC2);
			ix_2 = 0x4419u;
		}
		v33_block(0x04AC5);
		bw = 0u;
		sub_04A50(ix_2, direction, &bw, &ds1);
	}
	else
	{
		v33_block(0x04AAA);
		ix_2 = 0x4375u;
		dw = 0x103u;
		sub_04A3B(dw, ix_2, &bw, &ds1);
		v33_block(0x04AB3);
	}
	v33_block(0x04ACA);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_04ACB(uint16_t ix, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint8_t aw = 0;
	uint16_t dw = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0;

	v33_block(0x04ACB);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x04AD1);
		sub_04A66(&bw, &ds1);
	}
	v33_block(0x04AD4);
	aw = (uint8_t)unk_E07AA;
	zero = (aw & 0x1Fu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x04AFD);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04ADD);
	if ((aw & 0x20u) == 0u)
	{
		v33_block(0x04AF1);
		sub_04A66(&ignored16, &ignored16_2);
		v33_block(0x04AF4);
		ix_2 = 0x4375u;
		dw = 0x103u;
		sub_04A3B(dw, ix_2, &bw, &ds1);
	}
	else
	{
		v33_block(0x04AE2);
		sub_04A66(&ignored16, &ignored16_2);
		v33_block(0x04AE5);
		ix_2 = 0x437Bu;
		dw = 0x103u;
		sub_04A3B(dw, ix_2, &bw, &ds1);
		v33_block(0x04AEE);
	}
	v33_block(0x04AFD);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_04B58(void)
{
	uint16_t bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_ix = 0;

	v33_block(0x04B58);
	ix = 0x438Du + v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) * 0x18u;
	dw = 0x100u;
	saved_ix = ix;
	sub_04A3B(dw, ix, &ignored16, &ignored16_2);
	v33_block(0x04B6C);
	ix = saved_ix + 6u;
	sub_04A3B(dw, ix, &ignored16, &ignored16_2);
	v33_block(0x04B73);
	bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, (uint8_t)(v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 0x31u));
	v33_cycles(bw & 1u ? 5u : 3u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, 0x103u);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	bw += 4u;
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, 0x50u);
	v33_cycles(bw & 1u ? 5u : 3u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, 0x103u);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
}

void sub_04B97(uint16_t ix, uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw = 0, bw_2 = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint16_t t1 = 0;

	v33_block(0x04B97);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x04B9D);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
		sub_04B58();
		v33_block(0x04BA9);
		ix_2 = 0x44CBu;
		bw = 0x20Cu;
		sub_04A50(ix_2, direction, &bw, &ignored16);
	}
	v33_block(0x04BB6);
	dw = 0x103u;
	aw = (uint8_t)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 1u);
	carry = aw < 0x64u;
	if (carry == 0u)
	{
		v33_block(0x04BC2);
		aw = 0x63u;
	}
	v33_block(0x04BC4);
	bw = 0x21Cu + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	sub_011E0(aw, dw, bw, ds1);
	v33_block(0x04BD8);
	aw_2 = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x24u) & 0xFFFFFu);
	carry = aw_2 < 0x20u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x04BE5);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 4u);
	}
	v33_block(0x04BEB);
	carry = aw_2 < v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x04BF1);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	}
	v33_block(0x04BF7);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) + ((int16_t)(((uint32_t)(aw_2 - v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu)) << 4) - v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu)) >> 3));
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu));
	ix_2 = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	bw = 0x30Cu + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	dw = 0x25u;
	carry = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu) < 0x20u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x04C30);
		dw += (unk_E07AA >> 3) & 3u;
	}
	v33_block(0x04C3E);
	dw |= 0x100u;
	cw = 4u;
	iy = 0x64u;
	sub_3CC2E(cw, dw, bw, ix_2, iy, ds1);
	v33_block(0x04C4D);
	cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x04C8C);
		bw_2 = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
		sub_0FC81(bw_2, &cw, &ix_2);
		v33_block(0x04C95);
		bw = 0x10Cu + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
		dw = 0x103u;
		saved_ds0 = ds0;
		ds0 = 0xE000u;
		cw &= 0xFFu;
		bw = sub_0111A(cw, dw, bw, ix_2, ds1);
		v33_block(0x04CB3);
		ds0 = saved_ds0;
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04C53);
	aw_2 = 6u;
	t1 = cw;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x04C5D);
		zero = (unk_E07AA & 7u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x04C8C);
			bw_2 = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
			sub_0FC81(bw_2, &cw, &ix_2);
			v33_block(0x04C95);
			bw = 0x10Cu + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
			ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
			dw = 0x103u;
			saved_ds0 = ds0;
			ds0 = 0xE000u;
			cw &= 0xFFu;
			bw = sub_0111A(cw, dw, bw, ix_2, ds1);
			v33_block(0x04CB3);
			ds0 = saved_ds0;
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x04C66);
		aw_2 = 0xCu;
		if ((unk_E07AA & 8u) != 0u)
		{
			v33_block(0x04C72);
			aw_2 = 0x12u;
		}
	}
	v33_block(0x04C75);
	ix_2 = (v33_read16(((ds0 << 4) + 0xA3u) & 0xFFFFFu) & 0xFFu) * 0x18u + 0x438Du + aw_2;
	dw = 0x100u;
	sub_04A3B(dw, ix_2, &ignored16_2, &ignored16);
	v33_block(0x04C8C);
	bw_2 = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_0FC81(bw_2, &cw, &ix_2);
	v33_block(0x04C95);
	bw = 0x10Cu + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	dw = 0x103u;
	saved_ds0 = ds0;
	ds0 = 0xE000u;
	cw &= 0xFFu;
	bw = sub_0111A(cw, dw, bw, ix_2, ds1);
	v33_block(0x04CB3);
	ds0 = saved_ds0;
	*p_bw = bw;
	*p_ds1 = ds1;
}

uint32_t sub_04D87(uint16_t ds1)
{
	uint32_t carry = 0, zero = 0;

	v33_block(0x04D87);
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x4E84u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04D90);
		zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x04D99);
			carry = 1u;
			return carry;
		}
	}
	v33_block(0x04D9B);
	carry = 0u;
	return carry;
}

void sub_04D9D(void)
{
	uint16_t bp = 0;

	v33_block(0x04D9D);
	bp = 0x4180u;
	sub_04DB8(bp);
	v33_block(0x04DA5);
	bp = 0x4240u;
	sub_04DB8(bp);
	v33_block(0x04DAD);
	bp = 0x4300u;
	sub_04DB8(bp);
	v33_block(0x04DB5);
	bp = 0x43C0u;
	sub_04DB8(bp);
}

void sub_04DB8(uint16_t bp)
{
	uint32_t zero = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x04DB8);
	zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
	v33_cycles(bp & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04DBF);
		zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
		v33_cycles((bp + 2u) & 1u ? 8u : 6u);
	}
	v33_block(0x04DC4);
	if (zero == 0u)
	{
		v33_block(0x04DC6);
		t1 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
		v33_cycles(bp & 1u ? 8u : 6u);
		if (t1 != 0x4E84u)
		{
			v33_block(0x04DCD);
			aw = v33_read16((0xE0000u + bp) & 0xFFFFFu);
			v33_cycles(bp & 1u ? 7u : 5u);
			v33_write16((0xE0000u + (uint16_t)(bp + 0xA0u)) & 0xFFFFFu, aw);
			v33_cycles((bp + 0xA0u) & 1u ? 5u : 3u);
			v33_write16((0xE0000u + bp) & 0xFFFFFu, 0x4E84u);
		}
	}
	v33_block(0x04DD9);
}

void sub_04DDA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp = 0;

	v33_block(0x04DDA);
	bp = 0x4180u;
	sub_04DF5(&bw, &bp, &ds1);
	v33_block(0x04DE2);
	bp = 0x4240u;
	sub_04DF5(&bw, &bp, &ds1);
	v33_block(0x04DEA);
	bp = 0x4300u;
	sub_04DF5(&bw, &bp, &ds1);
	v33_block(0x04DF2);
	bp = 0x43C0u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_04DF5(p_bw, p_bp, p_ds1);
}

void sub_04DF5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x04DF5);
	zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
	v33_cycles(bp & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04DFC);
		zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
		v33_cycles((bp + 2u) & 1u ? 8u : 6u);
	}
	v33_block(0x04E01);
	if (zero == 0u)
	{
		v33_block(0x04E03);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x4E84u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x04E0A);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0xA0u)) & 0xFFFFFu);
			v33_cycles((bp + 0xA0u) & 1u ? 7u : 5u);
			v33_write16((0xE0000u + bp) & 0xFFFFFu, aw);
			v33_cycles(bp & 1u ? 5u : 3u);
			t1 = bp + 8u;
			bp = v33_read16((0xE0000u + t1) & 0xFFFFFu);
			v33_cycles(t1 & 1u ? 7u : 5u);
			bp = (uint32_t)bp << 4;
			zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x4E99u) == 0u;
			v33_cycles(bp & 1u ? 8u : 6u);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x04E1E);
				zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
				v33_cycles((bp + 2u) & 1u ? 8u : 6u);
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x04E25);
					aw_2 = v33_read8((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu);
					sub_0457F(aw_2, bp);
					v33_block(0x04E2C);
					sub_045F9(&bw, &bp, &ds1);
				}
			}
		}
	}
	v33_block(0x04E31);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_04E84(uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bw = 0, ignored16 = 0, ix = 0;

	v33_block(0x04E84);
	ix = 0u;
	sub_04A77(ix, direction, &ignored16, &ds1);
	v33_block(0x04E8A);
	bw = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
	aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x1CE0u)) & 0xFFFFFu);
	v33_cycles((bw + 0x1CE0u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_04E9A(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t bp = 0, cw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t saved_ds0 = 0, saved_cw = 0, saved_bp = 0;
	uint16_t t1 = 0;

	v33_block(0x04E9A);
	saved_ds0 = ds0;
	cw = 4u;
	bp = 0x4480u;
	do
	{
		v33_block(0x04EA1);
		saved_cw = cw;
		saved_bp = bp;
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x04EAA);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x04EAF);
		if (zero == 0u)
		{
			v33_block(0x04EB1);
			zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x4E99u) == 0u;
			v33_cycles(bp & 1u ? 8u : 6u);
			if (zero ^ 1u)
			{
				v33_block(0x04EBF);
				ds0 = (bp >> 4) - 0x2000u;
				ds1 = sub_0F747(ds1);
				v33_block(0x04ECE);
				sub_2190E(&ignored16, &ignored16_2, &ds1);
				v33_block(0x04ED3);
				v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, 0u);
				v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
				sub_0232A(&ignored16, &ignored16_3);
				v33_block(0x04EE4);
				sub_02861(direction, &ignored16, &ignored16_3, &ds1);
				v33_block(0x04EE9);
				v33_write16(ds0 << 4, 0x4E99u);
				v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
			}
			else
			{
				v33_block(0x04EB8);
				t1 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
				v33_cycles((bp + 2u) & 1u ? 8u : 6u);
				if (t1 != 0u)
				{
					v33_block(0x04EBF);
					ds0 = (bp >> 4) - 0x2000u;
					ds1 = sub_0F747(ds1);
					v33_block(0x04ECE);
					sub_2190E(&ignored16, &ignored16_2, &ds1);
					v33_block(0x04ED3);
					v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, 0u);
					v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
					sub_0232A(&ignored16, &ignored16_3);
					v33_block(0x04EE4);
					sub_02861(direction, &ignored16, &ignored16_3, &ds1);
					v33_block(0x04EE9);
					v33_write16(ds0 << 4, 0x4E99u);
					v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
				}
			}
		}
		v33_block(0x04EF5);
		bp = saved_bp + 0xC0u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x04EFD);
	ds0 = saved_ds0;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint32_t sub_04EFF(void)
{
	uint32_t carry = 0;

	v33_block(0x04EFF);
	if (unk_E422C != 3u)
	{
		v33_block(0x04F07);
		if (unk_E42EC != 3u)
		{
			v33_block(0x04F0F);
			if (unk_E43AC != 3u)
			{
				v33_block(0x04F17);
				if (unk_E446C != 3u)
				{
					v33_block(0x04F1F);
					carry = 0u;
					return carry;
				}
			}
		}
	}
	return sub_04F21();
}

uint32_t sub_04F21(void)
{
	uint32_t carry = 0;

	v33_block(0x04F21);
	carry = 1u;
	return carry;
}

uint32_t sub_04F23(void)
{
	uint32_t carry = 0;

	v33_block(0x04F23);
	if (unk_E422C != 5u)
	{
		v33_block(0x04F2B);
		if (unk_E42EC != 5u)
		{
			v33_block(0x04F33);
			if (unk_E43AC != 5u)
			{
				v33_block(0x04F3B);
				if (unk_E446C != 5u)
				{
					v33_block(0x04F43);
					carry = 0u;
					return carry;
				}
			}
		}
	}
	return sub_04F21();
}

void sub_04F7C(uint16_t *p_bp, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t bp = 0;

	v33_block(0x04F7C);
	bp = 0x4180u;
	carry = sub_04F9B(bp);
	v33_block(0x04F82);
	if (carry)
	{
		v33_block(0x04F9A);
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x04F84);
	bp = 0x4240u;
	carry = sub_04F9B(bp);
	v33_block(0x04F8A);
	if (carry)
	{
		v33_block(0x04F9A);
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x04F8C);
	bp = 0x4300u;
	carry = sub_04F9B(bp);
	v33_block(0x04F92);
	if (carry == 0u)
	{
		v33_block(0x04F94);
		bp = 0x43C0u;
		carry = sub_04F9B(bp);
	}
	v33_block(0x04F9A);
	*p_bp = bp;
	*p_carry = carry;
}

uint32_t sub_04F9B(uint16_t bp)
{
	uint32_t carry = 0, zero = 0;

	v33_block(0x04F9B);
	zero = (v33_read8((0xE0000u + (uint16_t)(bp + 0xA5u)) & 0xFFFFFu) & 0xC0u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x04FA4);
		carry = 1u;
		return carry;
	}
	v33_block(0x04FA2);
	carry = 0u;
	return carry;
}

void sub_04FA6(uint16_t *p_bp, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0;

	v33_block(0x04FA6);
	bp = 0x4180u;
	cw = 4u;
	dw = 0u;
	do
	{
		v33_block(0x04FAE);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x04FB7);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x04FBC);
		if (zero == 0u)
		{
			v33_block(0x04FBE);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0xACu)) & 0xFFFFFu);
			v33_cycles((bp + 0xACu) & 1u ? 7u : 5u);
			zero = (uint16_t)(aw - 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x04FC7);
				zero = (uint16_t)(aw - 2u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x04FCC);
					dw |= 1u;
				}
			}
		}
		v33_block(0x04FCE);
		dw = (uint32_t)(uint8_t)((dw >> 8) | dw) << 8;
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x04FD6);
	if (((dw >> 8) & (dw >> 8)) == 0u)
	{
		v33_block(0x04FDC);
		carry = 1u;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x04FDA);
	carry = 0u;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_04FDE(void)
{
	uint16_t bp = 0;

	v33_block(0x04FDE);
	bp = 0x4480u;
	sub_04FF9(bp);
	v33_block(0x04FE6);
	bp = 0x4540u;
	sub_04FF9(bp);
	v33_block(0x04FEE);
	bp = 0x4600u;
	sub_04FF9(bp);
	v33_block(0x04FF6);
	bp = 0x46C0u;
	sub_04FF9(bp);
}

void sub_04FF9(uint16_t bp)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x04FF9);
	zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
	v33_cycles(bp & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x05000);
		zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
		v33_cycles((bp + 2u) & 1u ? 8u : 6u);
	}
	v33_block(0x05005);
	if (zero == 0u)
	{
		v33_block(0x05007);
		t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) | 0x2000u;
		v33_cycles((bp + 0xCu) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, t1);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x56u)) & 0xFFFFFu, 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x58u)) & 0xFFFFFu, 0xE49Cu);
		v33_cycles((bp + 0x58u) & 1u ? 5u : 3u);
	}
	v33_block(0x0501D);
}

uint16_t sub_0504A(uint16_t bw)
{
	uint32_t carry = 0, zero = 0;
	uint8_t cw = 0;
	uint16_t bw_2 = 0, ix = 0;

	v33_block(0x0504A);
	cw = 4u;
	ix = 0x5044u;
	zero = (unk_E079A & 0x200u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x05058);
		cw = 2u;
		ix = 0x5048u;
	}
	v33_block(0x0505D);
	carry = (uint8_t)bw < cw;
	if (carry ^ 1u)
	{
		v33_block(0x05068);
		bw_2 = (bw & ~0xFFu) | 0xFFu;
		return bw_2;
	}
	v33_block(0x05061);
	bw &= 0xFFu;
	bw_2 = v33_read8((uint16_t)(bw + ix));
	return bw_2;
}

uint16_t sub_0506C(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, cw = 0;

	v33_block(0x0506C);
	aw = 0u;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x05074);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0507B);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x05080);
		if (zero == 0u)
		{
			v33_block(0x05082);
			aw++;
		}
		v33_block(0x05083);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x05089);
	return aw;
}

void sub_055B4(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x055B4);
	bw = 0u;
	sub_0FBF6(direction, &bw, &ignored16);
	v33_block(0x055BB);
	bw = 1u;
	sub_0FBF6(direction, &bw, &ignored16);
	v33_block(0x055C2);
	bw = 2u;
	sub_0FBF6(direction, &bw, &ignored16);
	v33_block(0x055C9);
	bw = 3u;
	sub_0FBF6(direction, &bw, &ignored16);
	v33_block(0x055D0);
	AS8(unk_E1CF6) = 0u;
	cw = 0u;
	bw = 0x4000u;
	sub_02763(cw, &ignored16_2, &bw, &ignored16_3, &ds1, &carry);
	v33_block(0x055E1);
	v33_write16((uint32_t)ds1 << 4, 0x55F5u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	bp = sub_5A2B9();
	v33_block(0x055F4);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_055F5(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;
	uint16_t saved_bp = 0, saved_bw = 0;

	v33_block(0x055F5);
	AS8(unk_E1D3A) = 0u;
	aw = 0u;
	unk_E07AA = 0u;
	sub_04271(aw);
	v33_block(0x05606);
	bw = unk_E1D40 * 9u + 0x556Cu;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, bw);
	bw = v33_read8((uint16_t)(bw + 6u));
	sub_02AB8(bw, direction);
	v33_block(0x05621);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 2u;
	bp = 0x4180u;
	cw = 4u;
	do
	{
		v33_block(0x0562E);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x05635);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x0563A);
		if (zero == 0u)
		{
			v33_block(0x0563C);
			aw_2 = v33_read8(bw);
			zero = (uint8_t)(aw_2 + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x05643);
				v33_write8((0xE0000u + (uint16_t)(bp + 0xA3u)) & 0xFFFFFu, aw_2);
			}
		}
		v33_block(0x05647);
		bp += 0xC0u;
		bw++;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0564E);
	unk_E2546 = v33_read8((uint16_t)(v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 1u));
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	aw = v33_read16((uint16_t)(bw + 7u));
	v33_cycles((bw + 7u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	zero = (uint8_t)(v33_read8(bw) - 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x05670);
		zero = (uint8_t)(v33_read8(bw) - 2u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x05679);
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_0571D(direction, p_bp, p_ds1);
			*p_bw = bw;
			return;
		}
		v33_block(0x05676);
		v33_block(0x0580B);
		sub_00511();
		v33_block(0x05810);
		sub_0671C(direction);
		v33_block(0x05815);
		cw = 0u;
		sub_02774(cw, &ignored16_4, &bp, &ds1, &carry);
		v33_block(0x0581D);
		v33_write16((uint32_t)ds1 << 4, 0xE603u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, v33_read8((uint16_t)(bw + 2u)));
		v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
		cw = 0u;
		sub_02774(cw, &ignored16_4, &bp, &ds1, &carry);
		v33_block(0x05841);
		v33_write16((uint32_t)ds1 << 4, 0x58BCu);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0x585Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0566D);
	v33_block(0x0567C);
	sub_00511();
	v33_block(0x05681);
	sub_07F31(direction, &ignored16_2, &ignored16_3, &ignored16);
	v33_block(0x05686);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 2u;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x05693);
		if (v33_read8(bw) != 0xFFu)
		{
			v33_block(0x05699);
			saved_bp = bp;
			saved_bw = bw;
			sub_0287D(direction, &bp, &ignored16);
			v33_block(0x056A0);
			bw = saved_bw;
			bp = saved_bp;
			ds1 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
			v33_cycles((bp + 8u) & 1u ? 7u : 5u);
			zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x056AE);
				zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
			}
			v33_block(0x056B5);
			if (zero == 0u)
			{
				v33_block(0x056B7);
				v33_write16((0xE0000u + bp) & 0xFFFFFu, 0x8485u);
				v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, 0u);
			}
		}
		v33_block(0x056C1);
		bw++;
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x056C8);
	sub_00526();
	v33_block(0x056CD);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &bp, &ds1, &carry);
	v33_block(0x056D5);
	v33_write16((uint32_t)ds1 << 4, 0x7339u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0xE0u);
	v33_write16(ds0 << 4, 0x56F5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_056F5(void)
{
	uint32_t zero = 0;
	uint16_t bp = 0, cw = 0;

	v33_block(0x056F5);
	bp = 0x4480u;
	cw = 4u;
	for (;;)
	{
		v33_block(0x056FB);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x05702);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x05707);
		if (zero == 0u)
			break;
		v33_block(0x0570A);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
		if (cw == 0u)
		{
			v33_block(0x05710);
			v33_write16(ds0 << 4, 0x571Du);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
			return bp;
		}
	}
	v33_block(0x05709);
	return bp;
}

void sub_0571D(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x0571D);
	AS8(unk_E1D3A) = 1u;
	sub_02861(direction, &ignored16, &bp, &ignored16_2);
	v33_block(0x05728);
	saved_ds0 = ds0;
	ds0 = 0xE40Cu;
	sub_02861(direction, &ignored16, &bp, &ignored16_2);
	v33_block(0x05739);
	ds0 = saved_ds0;
	ds1 = sub_00511();
	v33_block(0x0573F);
	sub_00500();
	v33_block(0x05744);
	v33_write16(ds0 << 4, 0x5751u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_05751(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;
	uint16_t saved_bp = 0, saved_cw = 0, saved_bw = 0;

	v33_block(0x05751);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 2u;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x0575E);
		if (v33_read8(bw) != 0xFFu)
		{
			v33_block(0x05764);
			saved_bp = bp;
			saved_cw = cw;
			saved_bw = bw;
			ds1 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
			v33_cycles((bp + 8u) & 1u ? 7u : 5u);
			zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x05773);
				zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
			}
			v33_block(0x0577A);
			if (zero == 0u)
			{
				v33_block(0x0577C);
				aw = v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
				sub_04576(aw, bp);
				v33_block(0x05787);
				bw = saved_bw;
				cw = saved_cw;
				bp = saved_bp;
			}
		}
		v33_block(0x0578A);
		bp += 0xC0u;
		bw++;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x05791);
	sub_0671C(direction);
	v33_block(0x05796);
	sub_06951(direction, &ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x0579B);
	sub_706CB(ignored16);
	v33_block(0x057A0);
	bp = 0x86Eu;
	sub_0162A(bp, &ignored16_4, &ignored16);
	v33_block(0x057A8);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &bp, &ds1, &carry);
	v33_block(0x057B0);
	v33_write16((uint32_t)ds1 << 4, 0x594Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, 0x170u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0x98u);
	bw = sub_08E73();
	v33_block(0x057CD);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &bp, &ds1, &carry);
	v33_block(0x057D5);
	v33_write16((uint32_t)ds1 << 4, 0x7339u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0x100u);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &bp, &ds1, &carry);
	v33_block(0x057F0);
	v33_write16((uint32_t)ds1 << 4, 0x58BCu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x585Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0585C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x0585C);
	sub_5A30B();
	v33_block(0x05861);
	sub_06951(direction, &bw, &bp, &ds1);
	v33_block(0x05866);
	bw = sub_706CB(bw);
	v33_block(0x0586B);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x05871);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x05872);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x0587F);
	v33_write16((uint32_t)ds1 << 4, 0x5905u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x589Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0589A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, bw_2 = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x0589A);
	sub_706CB(bw);
	v33_block(0x0589F);
	sub_06951(direction, &bw_2, &bp, &ds1);
	v33_block(0x058A4);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x058AB);
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x058AC);
	AS8(unk_E1CF6) = 1u;
	sub_02A9B();
	v33_block(0x058B7);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw_2;
}

void sub_058BC(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint8_t dw = 0;
	uint16_t aw = 0;

	v33_block(0x058BC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1F00u);
	aw = 0x1F1Fu;
	dw = 0x1Fu;
	sub_02181(aw, dw);
	v33_block(0x058CB);
	sub_00526();
	v33_block(0x058D0);
	v33_write16(ds0 << 4, 0x58DCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_058DC(direction, p_bp, p_ds1);
}

void sub_058DC(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint8_t dw = 0;
	uint16_t aw = 0, bp_2 = 0, ds1_2 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x058DC);
	aw = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
	aw |= (uint32_t)aw << 8;
	dw = (uint8_t)aw;
	sub_02181(aw, dw);
	v33_block(0x058E8);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = t1 < 0x200u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 0x200u);
	if (carry ^ 1u)
	{
		v33_block(0x05904);
		return;
	}
	v33_block(0x058F0);
	sub_02192();
	v33_block(0x058F5);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

void sub_05905(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;

	v33_block(0x05905);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x5917u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_05917(direction, p_bp, p_ds1);
}

void sub_05917(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint8_t dw = 0;
	uint16_t aw = 0, bp_2 = 0, ds1_2 = 0, ignored16 = 0;

	v33_block(0x05917);
	aw = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
	aw |= (uint32_t)aw << 8;
	dw = (uint8_t)aw;
	sub_02181(aw, dw);
	v33_block(0x05923);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 0x200u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	carry = aw < 0x2000u;
	if (carry)
	{
		v33_block(0x0594A);
		return;
	}
	v33_block(0x05931);
	sub_00511();
	v33_block(0x05936);
	sub_02192();
	v33_block(0x0593B);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

void sub_0594B(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0;

	v33_block(0x0594B);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0x93u;
	dw = 0x9C1Cu;
	ix = 0u;
	bp = sub_02300(aw, dw, ix);
	v33_block(0x0595F);
	v33_write16(ds0 << 4, 0x596Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	sub_0596B(p_bw, p_bp);
}

void sub_0596B(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t aw = 0, bw = 0, cw = 0, ix = 0;

	v33_block(0x0596B);
	ix = 0x9C11u;
	aw = 0xFFE8u;
	cw = 0u;
	sub_0395E(aw, cw, ix, &bw, &bp);
	v33_block(0x05979);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_0597A(uint16_t aw, uint16_t dw)
{
	uint32_t zero = 0;

	v33_block(0x0597A);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x0597F);
		unk_E4780 = 0x5A4Du;
		unk_E4782 = 0u;
		unk_E4820 = aw;
		v33_cycles(0u ? 5u : 3u);
		unk_E4822 = dw;
		v33_cycles(0u ? 5u : 3u);
		unk_E4826 = 0u;
		unk_E4828 = 1u;
		sub_05C57();
	}
	v33_block(0x059A3);
}

void sub_059F2(void)
{
	uint16_t aw = 0, dw = 0;
	uint32_t jump_target = 0;

	v33_block(0x059F2);
	jump_target = v33_read16((uint16_t)(((uint32_t)v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) << 1) + 0x59FDu));
	switch (jump_target)
	{
	case 0x005A05u:
		v33_block(0x05A05);
		aw = unk_E2554;
		v33_block(0x05A33);
		dw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, aw);
		if (v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) == 0u)
		{
			sub_05A48(dw);
			return;
		}
		v33_block(0x05A41);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
		dw = aw;
		sub_05A48(dw);
		return;
	case 0x005A13u:
		break;
	case 0x005A26u:
		sub_05A26();
		return;
	}
	v33_block(0x05A13);
	if (v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x05A1F);
		aw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu) + 1u;
		v33_block(0x05A33);
		dw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, aw);
		if (v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) == 0u)
		{
			sub_05A48(dw);
			return;
		}
		v33_block(0x05A41);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
		dw = aw;
		sub_05A48(dw);
		return;
	}
	v33_block(0x05A1A);
	aw = 0u;
	v33_block(0x05A33);
	dw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, aw);
	if (v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) == 0u)
	{
		sub_05A48(dw);
		return;
	}
	v33_block(0x05A41);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
	dw = aw;
	sub_05A48(dw);
}

void sub_05A26(void)
{
	uint16_t dw = 0;

	v33_block(0x05A26);
	v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, unk_E07B4);
	dw = 0xFFFFu;
	sub_05A48(dw);
}

void sub_05A48(uint16_t dw)
{
	v33_block(0x05A48);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, dw);
}

void sub_05A4D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	bool L_005B20 = false;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_iy = 0;
	uint16_t t1 = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	v33_block(0x05A4D);
	sub_059F2();
	for (;;)
	{
		v33_block(0x05A50);
		iy = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		ds1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
		bw = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
		carry = bw < 6u;
		if (carry == 0u)
		{
			v33_block(0x05A5C);
			error_screen();
		}
		v33_block(0x05A5D);
		bw = bw * 2u;
		jump_target = v33_read16((uint16_t)(bw + 0x5A66u));
		switch (jump_target)
		{
		case 0x005A72u:
			v33_block(0x05A72);
			ix = iy + 5u;
			saved_iy = iy;
			jump_target_2 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu)) & 0xFFFFFu;
			switch (jump_target_2)
			{
			case 0x0069A2u:
				sub_069A2(ix, ds1);
				break;
			}
			v33_block(0x05A7B);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, saved_iy + 0xDu);
			continue;
		case 0x005A86u:
			v33_block(0x05A86);
			aw = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			carry = aw < 4u;
			if (carry == 0u)
			{
				v33_block(0x05A90);
				error_screen();
			}
			v33_block(0x05A91);
			v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, aw);
			v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 1u);
			sub_059F2();
			v33_block(0x05A9C);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, iy + 2u);
			continue;
		case 0x005AA5u:
			v33_block(0x05AA5);
			aw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
			dw = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
			carry = aw < dw;
			if (carry == 0u)
			{
				v33_block(0x05AB0);
				t1 = dw;
				dw = aw;
				aw = t1;
			}
			v33_block(0x05AB1);
			cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			carry = cw < aw;
			if ((carry ^ 1u) == 0u)
				break;
			v33_block(0x05ABC);
			zero = (uint16_t)(cw - dw) == 0u;
			carry = cw < dw;
			if ((carry | zero) == 0u)
			{
				v33_block(0x05AC0);
				L_005B20 = true;
			}
			if (L_005B20)
				break;
			v33_block(0x05AC3);
			cw -= v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u);
			v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, 0u);
			zero = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x05ADA);
				v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, cw);
			}
			v33_block(0x05ADE);
			zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x05AE5);
				v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, cw);
			}
			v33_block(0x05AE9);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, iy + 3u);
			continue;
		case 0x005AF3u:
			v33_block(0x05AF3);
			iy++;
			sub_05B31(bw, iy, ds1);
			v33_block(0x05AF9);
			v33_block(0x05B08);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, iy + v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu));
			zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - 3u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x05B1A);
				sub_05A26();
			}
			v33_block(0x05B1D);
			continue;
		case 0x005AFCu:
			v33_block(0x05AFC);
			aw = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			iy += 3u;
			sub_05C78(aw, iy, ds1);
			v33_block(0x05B08);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, iy + v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu));
			zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - 3u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x05B1A);
				sub_05A26();
			}
			v33_block(0x05B1D);
			continue;
		case 0x005B20u:
			L_005B20 = true;
			break;
		}
		if (L_005B20)
			break;
		break;
	}
	if (!L_005B20)
	{
		if (!L_005B20)
			v33_block(0x05AB9);
	}
	for (;;)
	{
		v33_block(0x05B20);
		sub_05CD0(&iy, &ds1);
		v33_block(0x05B23);
		zero = (uint16_t)(iy + 1u) == 0u;
		if (zero)
			break;
		v33_block(0x05B28);
		bw = sub_05B31(bw, iy, ds1);
		v33_block(0x05B2B);
	}
	v33_block(0x05B2D);
	bp = sub_05D05();
	v33_block(0x05B30);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_05B31(uint16_t bw, uint16_t iy, uint16_t ds1)
{
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy_2 = 0;
	uint16_t saved_ds0 = 0, saved_iy = 0, saved_aw = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0, t3 = 0;

	v33_block(0x05B31);
	saved_ds0 = ds0;
	ds0 = ds1;
	aw = v33_read8(((ds0 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
	aw |= (uint32_t)aw << 8;
	aw = (aw & 0xFFu) | (((aw >> 8) & ~0xFu) << 8);
	aw = (aw & 0xFFu) | ((uint32_t)((aw >> 8) >> 4) << 8);
	aw = aw & ~0xF0u;
	zero = aw >> 8 == 0u;
	if (zero == 0u)
	{
		v33_block(0x05B4A);
		zero = (uint8_t)((aw >> 8) - 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x05B4F);
			if ((uint8_t)(aw & aw) != 0u)
			{
				v33_block(0x05B53);
				aw &= 0xFFu;
				t1 = unk_E07B4;
				zero = (uint16_t)(aw - t1) == 0u;
				carry = aw < t1;
				if (((carry | zero) ^ 1u) == 0u)
				{
					v33_block(0x05B5C);
					v33_block(0x05C4F);
					ds0 = saved_ds0;
					return bw;
				}
			}
		}
		v33_block(0x05B5F);
		aw = v33_read8(((ds0 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
		overflow = aw == 0x80u;
		negative = (uint8_t)(aw - 1u) >> 7;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x05B66);
			error_screen();
		}
		v33_block(0x05B67);
		t2 = aw - 4u;
		overflow = (uint32_t)(int8_t)aw - (int8_t)4u != (uint32_t)(int8_t)(aw - 4u);
		negative = t2 >> 7;
		zero = t2 == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x05B6B);
			error_screen();
		}
		v33_block(0x05B6C);
		zero = (uint16_t)(aw - 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x05B73);
			t3 = unk_E07B8;
			zero = (uint16_t)(aw - t3) == 0u;
			carry = aw < t3;
			if ((carry | zero) == 0u)
			{
				v33_block(0x05B7A);
				v33_block(0x05C4F);
				ds0 = saved_ds0;
				return bw;
			}
		}
	}
	v33_block(0x05B7D);
	saved_iy = iy;
	aw_2 = v33_read8(((ds0 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu) >> 4;
	zero = (uint8_t)(aw_2 - 4u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x05B88);
		saved_aw = aw_2;
		sub_5A101();
		v33_block(0x05B8E);
		unk_E2550 = 0xFFFFu;
		aw_2 = (uint8_t)saved_aw;
	}
	v33_block(0x05B96);
	bw_2 = 0x4840u;
	zero = (uint8_t)(aw_2 - 2u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x05B9D);
		bw_2 = 0x40C0u;
		zero = aw_2 == 0u;
		if (zero == 0u)
		{
			v33_block(0x05BA4);
			bw_2 = 0x4780u;
		}
	}
	v33_block(0x05BA7);
	cw = 0u;
	sub_02763(cw, &ignored16, &bw_2, &ignored16_2, &ds1_2, &carry);
	v33_block(0x05BAE);
	iy_2 = saved_iy;
	if (carry == 0u)
	{
		v33_block(0x05BB1);
		error_screen();
	}
	v33_block(0x05BB2);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(iy_2 + 4u)) & 0xFFFFFu);
	v33_cycles((iy_2 + 4u) & 1u ? 7u : 5u);
	v33_write16((uint32_t)ds1_2 << 4, aw);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(iy_2 + 6u)) & 0xFFFFFu);
	v33_cycles((iy_2 + 6u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, aw);
	v33_write8((((uint32_t)ds1_2 << 4) + 0x45u) & 0xFFFFFu, v33_read8(((ds0 << 4) + (uint16_t)(iy_2 + 3u)) & 0xFFFFFu));
	aw_2 = v33_read8(((ds0 << 4) + (uint16_t)(iy_2 + 1u)) & 0xFFFFFu) >> 4;
	zero = (uint8_t)(aw_2 - 4u) == 0u;
	if (zero)
	{
		v33_block(0x05BD5);
		v33_write16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu) | 1u);
		unk_E07B4++;
	}
	else
	{
		v33_block(0x05BD1);
		zero = (uint8_t)(aw_2 - 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x05BD5);
			v33_write16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu) | 1u);
			unk_E07B4++;
		}
	}
	v33_block(0x05BE1);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(iy_2 + 8u)) & 0xFFFFFu);
	v33_cycles((iy_2 + 8u) & 1u ? 7u : 5u);
	negative = (aw & aw) >> 15;
	if (negative ^ 1u)
	{
		v33_block(0x05BF2);
		aw = aw - unk_E2554 + 0x60u;
	}
	else
	{
		v33_block(0x05BE8);
		aw = 0u - aw + unk_E47E4;
	}
	v33_block(0x05BFA);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu, aw);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(iy_2 + 0xAu)) & 0xFFFFFu);
	v33_cycles((iy_2 + 0xAu) & 1u ? 7u : 5u);
	negative = (aw & aw) >> 15;
	if (negative ^ 1u)
	{
		v33_block(0x05C0F);
		aw = aw - unk_E2556 + 0x88u;
	}
	else
	{
		v33_block(0x05C05);
		aw = 0u - aw + unk_E47E6;
	}
	v33_block(0x05C17);
	dw = aw;
	aw_2 = (uint8_t)(unk_E2564 >> 8u);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x28u) & 0xFFFFFu, (aw_2 | ((aw_2 >> 7 ? 0xFFu : 0u) << 8)) + dw);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(iy_2 + 0xCu)) & 0xFFFFFu);
	v33_cycles((iy_2 + 0xCu) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu, aw);
	cw = v33_read8(((ds0 << 4) + iy_2) & 0xFFFFFu) + iy_2;
	ix = 0x90u;
	bw = iy_2 + 0xEu;
	for (;;)
	{
		v33_block(0x05C37);
		carry = bw < cw;
		if (carry ^ 1u)
			break;
		v33_block(0x05C3B);
		zero = (uint16_t)(ix - 0x9Eu) == 0u;
		carry = ix < 0x9Eu;
		if ((carry | zero) == 0u)
		{
			v33_block(0x05C41);
			error_screen();
		}
		v33_block(0x05C42);
		aw = v33_read16(((ds0 << 4) + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		v33_write16((((uint32_t)ds1_2 << 4) + ix) & 0xFFFFFu, aw);
		v33_cycles(ix & 1u ? 5u : 3u);
		bw += 2u;
		ix += 2u;
	}
	v33_block(0x05C4F);
	ds0 = saved_ds0;
	return bw;
}

void sub_05C57(void)
{
	uint16_t cw = 0, ix = 0, iy = 0;

	v33_block(0x05C57);
	unk_E2542 = 0xFFFFu;
	iy = 0x1D42u;
	ix = 0xFFFFu;
	cw = 0x100u;
	do
	{
		v33_block(0x05C67);
		v33_write16((0xE0000u + (uint16_t)(iy + 6u)) & 0xFFFFFu, ix);
		v33_cycles((iy + 6u) & 1u ? 5u : 3u);
		ix = iy;
		iy += 8u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x05C72);
	unk_E2544 = ix;
}
