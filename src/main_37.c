/**
 *    Name:        main_37.c
 *    Description: the main program's functions, part 37 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_54D2F(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x54D2F);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_54D34(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x54D34);
	bw = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x90u) & 0xFFFFFu);
	sub_555DE(bw, &dw, &bp, &ignored16);
	v33_block(0x54D40);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x5655u);
	ix = 0x4106u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54D51);
	sub_20389(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54D56);
	v33_write16(ds0 << 4, 0x4D64u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_54D63(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x54D63);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_54D64(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_54D64(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x54D64);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x54D73);
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x21u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~4u);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
		sub_556FF();
		v33_block(0x54D89);
		sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x54D8E);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & ~3u);
		sub_3DBE6(&ignored16, &cw, &ignored16_2, &ignored16_3, &bp, &ix, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x54D9F);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		dw = aw >> 15 ? 0xFFFFu : 0u;
		aw = (aw ^ dw) - dw;
		carry = aw < 4u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x54DB5);
			aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
		}
		v33_block(0x54DBC);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x54DC1);
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		dw = aw >> 15 ? 0xFFFFu : 0u;
		aw = ((((aw ^ dw) - dw) & 0x3FFu) ^ dw) - dw;
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
		overflow = 0u;
		if ((v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA0u) & 0xFFFFFu) & 0x20u) != 0u)
		{
			v33_block(0x54DDF);
			sub_03C9F(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		}
		v33_block(0x54DE4);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~2u);
		switch (v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu))
		{
		case 0x4ECEu:
			sub_54ECE();
			break;
		case 0x4ECFu:
			sub_54ECF(&aw, &cw, &dw, &bw, &bp, &ix, &iy);
			break;
		case 0x4EF8u:
			sub_54EF8(&aw, &cw, &dw, &bw, &bp, &ix, &iy);
			break;
		case 0x4F14u:
			sub_54F14(&aw, &cw, &dw, &bw, &bp, &ix, &iy);
			break;
		case 0x4F1Fu:
			sub_54F1F(&aw, &cw, &dw, &bw, &bp, &ix, &iy);
			break;
		case 0x4F37u:
			sub_54F37(&aw, &cw, &dw, &bw, &bp, &ix, &iy);
			break;
		default:
			v33_invalid_jump(0x50000u + v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu));
		}
		v33_block(0x54DEE);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u)
		{
			v33_block(0x54E18);
			ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
			zero = v33_read8((((uint32_t)ds1 << 4) + 0x8Fu) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x54E24);
				v33_write16(ds0 << 4, 0x4D63u);
			}
			v33_block(0x54E2A);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		}
		v33_block(0x54DFA);
		zero = (uint8_t)(v33_read8((((uint32_t)ds1 << 4) + 0x8Fu) & 0xFFFFFu) - 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x54E02);
			sub_57426(&aw, &cw, &bw, &bp, &ix, &iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
		v33_block(0x54E07);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		zero = (uint8_t)(v33_read8((((uint32_t)ds1 << 4) + 0x8Fu) & 0xFFFFFu) - 2u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x54E18);
			ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
			zero = v33_read8((((uint32_t)ds1 << 4) + 0x8Fu) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x54E24);
				v33_write16(ds0 << 4, 0x4D63u);
			}
			v33_block(0x54E2A);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		}
		v33_block(0x54E13);
		sub_57450(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x54E18);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		zero = v33_read8((((uint32_t)ds1 << 4) + 0x8Fu) & 0xFFFFFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x54E24);
			v33_write16(ds0 << 4, 0x4D63u);
		}
		v33_block(0x54E2A);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x54D70);
	v33_block(0x54E2B);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, ((uint32_t)v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 3) + 0xCu);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x800u);
	sub_3DCCE(&ignored16, &ignored16_6, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54E46);
	aw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 4);
	if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x54E55);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu));
	}
	v33_block(0x54E59);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	aw = (uint32_t)((aw ^ dw) - dw) << 2;
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, (int16_t)(0u - aw) >> 4);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	sub_21384(&ignored16, &ignored16_6, &ignored16_7, &ignored16_8, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54E76);
	ix = 0x3FE4u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54E81);
	v33_write16(ds0 << 4, 0x4E8Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_54E8D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_54E8D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x54E8D);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54E92);
	sub_2114F(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54E97);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x54E99);
		v33_write16(ds0 << 4, 0x4D2Fu);
	}
	v33_block(0x54E9F);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 1u);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x54EA9);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x54EBE);
		zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 2u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x54EC5);
			aw = 0x6Du;
			sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
	}
	v33_block(0x54ECD);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_54ECE(void)
{
	v33_block(0x54ECE);
}

void sub_54ECF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x54ECF);
	aw = 0x7Cu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54ED7);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54EDF);
	v33_write16((uint32_t)ds1 << 4, 0x4F4Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54EF2);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0x4EF8u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	sub_54EF8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
}

void sub_54EF8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x54EF8);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x425Fu);
	aw = 0x3Cu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54F05);
	t1 = aw & aw;
	aw = t1;
	if (t1 != 0u)
	{
		v33_block(0x54F09);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write8((((uint32_t)ds1 << 4) + 0x6Bu) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x6Bu) & 0xFFFFFu) + 3u);
	}
	v33_block(0x54F13);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_54F14(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x54F14);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54F19);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0x4F1Fu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	sub_54F1F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
}

void sub_54F1F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x54F1F);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x428Fu);
	aw = 0x44u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54F2C);
	t1 = aw & aw;
	aw = t1;
	if (t1 != 0u)
	{
		v33_block(0x54F30);
		v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0x4F37u);
	}
	v33_block(0x54F36);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_54F37(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x54F37);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x42A7u);
	aw = 0x44u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54F44);
	t1 = aw & aw;
	aw = t1;
	if (t1 != 0u)
	{
		v33_block(0x54F48);
		v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0x4F1Fu);
	}
	v33_block(0x54F4E);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_54F4F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x54F4F);
	bw = v33_read16((((uint32_t)v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 8u) & 0xFFFFFu) << 4) + 0x90u) & 0xFFFFFu);
	sub_555DE(bw, &dw, &ignored16, &ignored16_2);
	v33_block(0x54F60);
	cw = 0x60u;
	sub_02774(cw, &ignored16_3, &bp, &ignored16_2, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54F68);
	v33_write16((uint32_t)ds1 << 4, 0xD284u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write8((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 3u);
	v33_write8((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0x3Cu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x50u);
	v33_write8((((uint32_t)ds1 << 4) + 0x94u) & 0xFFFFFu, 0u);
	ix = 0x400Bu;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54F99);
	v33_write16(ds0 << 4, 0x4FA5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_54FA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_54FA5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x54FA5);
	sub_20389(&aw, &cw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x54FAA);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x54FB5);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 8u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x54FC0);
		v33_write16(ds0 << 4, 0x4D2Fu);
	}
	v33_block(0x54FC6);
	ds1 = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 8u) & 0xFFFFFu);
	if (v33_read16((uint32_t)ds1 << 4) != 0x47CBu)
	{
		v33_block(0x54FD8);
		if (v33_read16((uint32_t)ds1 << 4) != 0x48DDu)
		{
			v33_block(0x54FE1);
			v33_write16(ds0 << 4, 0x4D2Fu);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		}
	}
	v33_block(0x54FED);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_54FEE(uint16_t *p_aw, uint16_t *p_ds1)
{
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x54FEE);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_ds1 = ds1;
	sub_5505C(p_aw, p_ds1);
}

void sub_54FFD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0;
	uint16_t saved_aw = 0;

	v33_block(0x54FFD);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55002);
	saved_aw = aw;
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5500B);
	v33_write16((uint32_t)ds1 << 4, 0x520Cu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	dw = saved_aw;
	aw = dw >> 8;
	aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
	aw = aw & ~0xF0u;
	aw = aw ^ (aw >> 8);
	aw = (uint8_t)(aw - (aw >> 8));
	aw = (aw | ((aw >> 7 ? 0xFFu : 0u) << 8)) + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x18u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x55033);
		aw -= 0x30u;
	}
	v33_block(0x55036);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	aw = (uint8_t)dw;
	aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
	aw = aw & ~0xF8u;
	aw = aw ^ (aw >> 8);
	aw = (uint8_t)(aw - (aw >> 8));
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, (aw | ((aw >> 7 ? 0xFFu : 0u) << 8)) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x28u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 6u);
	*p_aw = aw;
	*p_ds1 = ds1;
	sub_5505C(p_aw, p_ds1);
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_5505C(uint16_t *p_aw, uint16_t *p_ds1)
{
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x5505C);
	v33_write16(ds0 << 4, 0x5068u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_ds1 = ds1;
	sub_55068(p_aw, p_ds1);
}

void sub_55068(uint16_t *p_aw, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x55068);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5506E);
		v33_write16(ds0 << 4, 0x4FFDu);
	}
	v33_block(0x55074);
	ds1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	sub_20F31(ds1, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5507D);
	ds1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	zero = v33_read16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x55089);
		aw = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) + 1u);
		v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, aw);
	}
	v33_block(0x55094);
	ds1 = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((uint32_t)ds1 << 4);
	zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x550A7);
		v33_write16(ds0 << 4, 0x4D2Fu);
	}
	v33_block(0x550AD);
	*p_aw = aw;
	*p_ds1 = ds1;
}

void sub_550CE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x550CE);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x550D3);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x550E1);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x550EF);
	ix = 0x41B9u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x550FA);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCCBu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFD71u);
	ds1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	bw = v33_read16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	bw = (bw & 7u) << 2;
	aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 0x50AEu));
	v33_cycles((bw + 0x50AEu) & 1u ? 7u : 5u);
	cw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 0x50B0u));
	v33_cycles((bw + 0x50B0u) & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x5512D);
		aw = 0u - aw;
	}
	v33_block(0x5512F);
	aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw += v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_3DE80(&aw, &cw, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5513C);
	v33_write16(ds0 << 4, 0x5148u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_55148(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_55148(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x55148);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5514D);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55152);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55157);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x55159);
		v33_write16(ds0 << 4, 0x5192u);
	}
	v33_block(0x5515F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x55164);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5516B);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x42D7u);
	}
	v33_block(0x55171);
	aw = 0x78u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55178);
	t1 = aw & aw;
	aw = t1;
	if (t1 != 0u)
	{
		v33_block(0x5517C);
		v33_write16(ds0 << 4, 0x5192u);
	}
	v33_block(0x55182);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55187);
	t2 = ix & ix;
	ix = t2;
	if (t2 != 0u)
	{
		v33_block(0x5518B);
		v33_write16(ds0 << 4, 0x5192u);
	}
	v33_block(0x55191);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_55192(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x55192);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	aw = 0x78u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x551A0);
	ix = 0x4106u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x551AB);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x551B3);
	v33_write16((uint32_t)ds1 << 4, 0xCF12u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	sub_20A64(ds1);
	v33_block(0x551C6);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu));
	v33_write16(ds0 << 4, 0x51D9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_551D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_551D9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x551D9);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x551DE);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x551E3);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x551E9);
		v33_write16(ds0 << 4, 0x4D2Fu);
	}
	v33_block(0x551EF);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_551F0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x551F0);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x551F8);
	v33_write16((uint32_t)ds1 << 4, 0x520Cu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	aw = sub_20A64(ds1);
	v33_block(0x5520B);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5520C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x5520C);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5521A);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55228);
	ix = 0x41D0u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55233);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u);
	v33_write16(ds0 << 4, 0x5243u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_55243(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_55243(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x55243);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55248);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5524D);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x55252);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x55254);
		v33_write16(ds0 << 4, 0x4D2Fu);
	}
	v33_block(0x5525A);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_5525B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x5525B);
	aw = 0x6Eu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55269);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 4u);
	ix = 0x417Eu;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55279);
	v33_write16(ds0 << 4, 0x5285u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_55285(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_55285(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x55285);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5528A);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5528F);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x55294);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x55296);
		v33_write16(ds0 << 4, 0x4D2Fu);
	}
	v33_block(0x5529C);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x552A3);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_552A9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x552A9);
	sub_552B7();
	v33_block(0x552AC);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x552B1);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x552B6);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_552B7(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, iy = 0;

	v33_block(0x552B7);
	iy = 0x52D3u;
	ds1 = 0x5000u;
	sub_3DD76(iy, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x552C4);
	unk_E256E = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	unk_E2570 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
}

void sub_552DB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x552DB);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x552E0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x552E2);
		v33_write16(ds0 << 4, 0x49E1u);
	}
	v33_block(0x552E8);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x423Fu);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x55302);
		sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x55307);
		ix = ((uint32_t)ix << 1) + 0x4203u;
		aw = ROM16(rom_50000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero)
		{
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_55318(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			return;
		}
		v33_block(0x55315);
		v33_write16(ds0 << 4, aw);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_55318(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x552FB);
	zero = v33_read8(((ds0 << 4) + 0xB6u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_55343(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x55302);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55307);
	ix = ((uint32_t)ix << 1) + 0x4203u;
	aw = ROM16(rom_50000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_55318(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x55315);
	v33_write16(ds0 << 4, aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_55318(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_55318(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x55318);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x5532C);
		sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x55331);
		ix = ((uint32_t)ix << 1) + 0x421Bu;
		aw = ROM16(rom_50000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x5533F);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x55342);
		*p_aw = aw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x55325);
	zero = v33_read8(((ds0 << 4) + 0xB6u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_55343(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x5532C);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55331);
	ix = ((uint32_t)ix << 1) + 0x421Bu;
	aw = ROM16(rom_50000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5533F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x55342);
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_55343(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;

	v33_block(0x55343);
	stack = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5534C);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | stack);
	if ((ix & ix) == 0u)
	{
		v33_block(0x5536C);
		if (v33_read8(((ds0 << 4) + 0xB7u) & 0xFFFFFu) != 0u)
		{
			v33_block(0x55373);
			v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 2u);
			v33_write8(((ds0 << 4) + 0xB7u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB7u) & 0xFFFFFu) - 1u);
		}
	}
	else
	{
		v33_block(0x5535B);
		sub_55650(&aw, &bw, &iy, &ds1);
		v33_block(0x5535E);
		v33_write8(((ds0 << 4) + 0xB7u) & 0xFFFFFu, (uint8_t)aw);
		v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, (uint8_t)aw);
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 3u);
	}
	v33_block(0x5537C);
	t1 = v33_read8(((ds0 << 4) + 0xB6u) & 0xFFFFFu);
	carry = t1 == 0u;
	v33_write8(((ds0 << 4) + 0xB6u) & 0xFFFFFu, t1 - 1u);
	v33_write8(((ds0 << 4) + 0xB6u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB6u) & 0xFFFFFu) + carry);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5538B);
	ix = ((uint32_t)ix << 1) + 0x421Bu;
	aw = ROM16(rom_50000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x55399);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x5539C);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_5539D(uint16_t *p_aw, uint16_t *p_dw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, dw = 0;
	uint8_t t2 = 0, t3 = 0;
	uint32_t t1 = 0;

	v33_block(0x5539D);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x553A2);
	t1 = (uint32_t)(int16_t)aw * (int16_t)6u;
	aw = (uint16_t)t1;
	dw = (t1 >> 16) + 1u;
	aw = (aw & ~0xFFu) | 8u;
	aw = (aw & ~0xFFu) | (uint8_t)(aw - v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	t2 = aw - dw;
	zero = t2 == 0u;
	carry = (uint8_t)aw < (uint8_t)dw;
	aw = (aw & ~0xFFu) | t2;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x553B2);
		aw = 1u;
	}
	v33_block(0x553B5);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xEFu);
	t3 = v33_read8(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
	zero = (uint8_t)(aw - t3) == 0u;
	carry = (uint8_t)aw < t3;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x553C0);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 0x10u);
	}
	v33_block(0x553C5);
	*p_aw = aw;
	*p_dw = dw;
}

void sub_553DE(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ix = 0;

	v33_block(0x553DE);
	zero = (v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0x40u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x55438);
		carry = 0u;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x553E5);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x10u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x553EC);
		zero = (v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0x20u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x55438);
			carry = 0u;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_iy = iy;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x553F3);
	sub_3ECBB(&ignored16, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x553F8);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x55438);
		carry = 0u;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x553FD);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x53C6u;
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x10u) != 0u)
	{
		v33_block(0x5540B);
		ix = 0x53CEu;
	}
	v33_block(0x5540E);
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55413);
	if (carry)
	{
		v33_block(0x55438);
		carry = 0u;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x55415);
	if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 2u) == 0u)
	{
		v33_block(0x5542D);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
		carry = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 0xFu;
		carry = carry ^ 1u;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x5541C);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x10u) == 0u)
	{
		v33_block(0x5542D);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
		carry = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 0xFu;
		carry = carry ^ 1u;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x55423);
	ix = 0x53D6u;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5542B);
	if (carry)
	{
		v33_block(0x55438);
		carry = 0u;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x5542D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	carry = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 0xFu;
	carry = carry ^ 1u;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_5543A(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t ix = 0;

	v33_block(0x5543A);
	ix = 0u;
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x10u) != 0u)
	{
		v33_block(0x55443);
		if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 2u) != 0u)
		{
			v33_block(0x5544A);
			sub_5552D(&cw, &dw, &bw, &bp, &ix, &ds1);
		}
	}
	v33_block(0x5544D);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_5544E(uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t stack = 0;

	v33_block(0x5544E);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55453);
	stack = 0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x55460);
		aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
		zero = (uint8_t)(aw - (aw >> 8)) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x55474);
			carry = stack & 1u;
			direction = (stack >> 10) & 1u;
			v33_interrupts((stack >> 9) & 1u);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x55477);
				v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
			}
			v33_block(0x5547D);
			*p_carry = carry;
			*p_direction = direction;
			return;
		}
		v33_block(0x55467);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5546F);
		sub_06865();
	}
	v33_block(0x55474);
	carry = stack & 1u;
	direction = (stack >> 10) & 1u;
	v33_interrupts((stack >> 9) & 1u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x55477);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	}
	v33_block(0x5547D);
	*p_carry = carry;
	*p_direction = direction;
}

uint32_t sub_5549E(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0;

	v33_block(0x5549E);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x554A3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x554A5);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	}
	v33_block(0x554AB);
	return carry;
}

void sub_554CE(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x554CE);
	ix = 0u;
	if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x554D7);
		sub_5552D(&cw, &dw, &bw, &bp, &ix, &ds1);
	}
	v33_block(0x554DA);
	if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x554E1);
		sub_55549(&cw, &dw, &bw, &bp, &ix, &ds1);
	}
	v33_block(0x554E4);
	if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 8u) != 0u)
	{
		v33_block(0x554EB);
		sub_55565(&cw, &dw, &bw, &bp, &ix, &ds1);
	}
	v33_block(0x554EE);
	if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x554F5);
		sub_55511(&cw, &dw, &bw, &bp, &ix, &ds1);
	}
	v33_block(0x554F8);
	if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0x10u) != 0u)
	{
		v33_block(0x554FF);
		sub_55581(&cw, &dw, &bw, &bp, &ix, &ds1);
	}
	v33_block(0x55502);
	carry = ix < 6u;
	if (carry == 0u)
	{
		v33_block(0x55507);
		error_screen();
	}
	v33_block(0x55508);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_55511(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix_2 = 0;
	uint16_t saved_ix = 0;

	v33_block(0x55511);
	saved_ix = ix;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix_2 = 0x5509u;
	sub_202E8(ix_2, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5551E);
	ix_2 = saved_ix;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x55521);
		ix_2 = 1u;
	}
	v33_block(0x55524);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_ds1 = ds1;
}

void sub_5552D(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix_2 = 0;
	uint16_t saved_ix = 0;

	v33_block(0x5552D);
	saved_ix = ix;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix_2 = 0x5525u;
	sub_202E8(ix_2, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5553A);
	ix_2 = saved_ix;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x5553D);
		ix_2 = 2u;
	}
	v33_block(0x55540);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_ds1 = ds1;
}

void sub_55549(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix_2 = 0;
	uint16_t saved_ix = 0;

	v33_block(0x55549);
	saved_ix = ix;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix_2 = 0x5541u;
	sub_202E8(ix_2, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55556);
	ix_2 = saved_ix;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x55559);
		ix_2 = 3u;
	}
	v33_block(0x5555C);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_ds1 = ds1;
}

void sub_55565(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix_2 = 0;
	uint16_t saved_ix = 0;

	v33_block(0x55565);
	saved_ix = ix;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix_2 = 0x555Du;
	sub_202E8(ix_2, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55572);
	ix_2 = saved_ix;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x55575);
		ix_2 = 4u;
	}
	v33_block(0x55578);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_ds1 = ds1;
}

void sub_55581(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ix_2 = 0;
	uint16_t saved_ix = 0;

	v33_block(0x55581);
	saved_ix = ix;
	carry = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu) < v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x5558B);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix_2 = 0x5579u;
		sub_202E8(ix_2, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x55597);
	ix_2 = saved_ix;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x5559A);
		ix_2 = 5u;
	}
	v33_block(0x5559D);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_ds1 = ds1;
}

void sub_555DE(uint16_t bw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_cw = 0, stack = 0;

	v33_block(0x555DE);
	carry = bw < 8u;
	if (carry == 0u)
	{
		v33_block(0x555E3);
		error_screen();
	}
	v33_block(0x555E4);
	bw = ((uint32_t)bw << 3) + 0x559Eu;
	cw = 4u;
	do
	{
		v33_block(0x555EE);
		saved_cw = cw;
		aw = ROM16(rom_50000_ADDRESS + bw);
		v33_cycles(bw & 1u ? 7u : 5u);
		stack = bw + 2u;
		ix = 4u - cw;
		dw = 0x9C1Cu;
		sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x55602);
		bw = stack;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x55606);
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_55607(uint16_t bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x55607);
	bw = 0u;
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	t2 = aw - t1;
	zero = t2 == 0u;
	carry = aw < t1;
	aw = t2;
	v33_cycles((bp + 0x28u) & 1u ? 8u : 6u);
	if (zero == 0u)
	{
		v33_block(0x55611);
		bw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
		if (carry == 0u)
		{
			v33_block(0x55617);
			bw = 0u - bw;
		}
	}
	v33_block(0x55619);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	carry = (uint16_t)((aw ^ dw) - dw) < 4u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x55623);
		v33_write16(ds0 << 4, 0x4464u);
	}
	v33_block(0x55629);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, bw);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) >> 1;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x5563A);
		aw = 0u - aw;
	}
	v33_block(0x5563C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
}

void sub_55650(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x55650);
	bw = (uint32_t)v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
	iy = ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 0x5640u));
	v33_cycles((bw + 0x5640u) & 1u ? 7u : 5u);
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55662);
	*p_aw = aw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_55663(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0;
	uint16_t stack = 0;

	v33_block(0x55663);
	sub_55675(&cw, &dw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x55666);
	stack = 0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
	carry = stack & 1u;
	direction = (stack >> 10) & 1u;
	v33_interrupts((stack >> 9) & 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_direction = direction;
}

void sub_55675(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t aw = 0;
	uint16_t ignored16 = 0;
	uint8_t t1 = 0;

	v33_block(0x55675);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x5567C);
		bp = sub_556CA();
		v33_block(0x5567F);
		v33_block(0x5569D);
		ix = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
		aw = ROM8(rom_50000_ADDRESS + (uint16_t)(v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + ix));
		v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, aw);
		zero = (uint8_t)(aw + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x556B1);
			v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, ROM8(rom_50000_ADDRESS + ix));
			bp = sub_556CA();
			v33_block(0x556BA);
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 1u);
		}
		v33_block(0x556BF);
		ds1 = ds0;
		sub_5576F(ds1, &ignored16, &cw, &dw, &ix);
		v33_block(0x556C6);
		sub_556E3(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x556C9);
		*p_cw = cw;
		*p_dw = dw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x55682);
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x556C6);
		sub_556E3(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x556C9);
		*p_cw = cw;
		*p_dw = dw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x55689);
	t1 = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x556C6);
		sub_556E3(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x556C9);
		*p_cw = cw;
		*p_dw = dw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x5568F);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 2u);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + 1u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu) + 8u);
	v33_block(0x5569D);
	ix = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	aw = ROM8(rom_50000_ADDRESS + (uint16_t)(v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + ix));
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, aw);
	zero = (uint8_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x556B1);
		v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, ROM8(rom_50000_ADDRESS + ix));
		bp = sub_556CA();
		v33_block(0x556BA);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 1u);
	}
	v33_block(0x556BF);
	ds1 = ds0;
	sub_5576F(ds1, &ignored16, &cw, &dw, &ix);
	v33_block(0x556C6);
	sub_556E3(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x556C9);
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint16_t sub_556CA(void)
{
	uint16_t aw = 0, bp = 0;

	v33_block(0x556CA);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	bp = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) + 0x1Cu;
	aw = ROM16(rom_50000_ADDRESS + bp);
	v33_cycles(bp & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, aw);
	return bp;
}

void sub_556E3(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x556E3);
	t1 = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu);
	t2 = t1 - 1u;
	overflow = t1 == 0x80u;
	aux_carry = ((t1 ^ 1u ^ t2) >> 4) & 1u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	carry = t1 == 0u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x556EA);
		ix = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
		t3 = ROM8(rom_50000_ADDRESS + (uint16_t)(v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + 1u + ix));
		t4 = t3 + 1u;
		overflow = (uint32_t)(int8_t)t3 - (int8_t)0xFFu != (uint32_t)(int8_t)(t3 + 1u);
		aux_carry = ((t3 ^ 0xFFu ^ t4) >> 4) & 1u;
		negative = t4 >> 7;
		zero = t4 == 0u;
		parity = parity8(t4);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x556FB);
			carry = 1u;
			*p_ix = ix;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x556FD);
	carry = 0u;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_556FF(void)
{
	uint16_t aw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;
	uint16_t t1 = 0;

	v33_block(0x556FF);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x8Fu) & 0xFFFFFu));
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x6Au) & 0xFFFFFu));
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu));
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA7u) & 0xFFFFFu));
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x55727);
		t1 = ((uint32_t)v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 1) + v33_read16((((uint32_t)ds1 << 4) + 0xACu) & 0xFFFFFu);
		aw = ROM16(rom_50000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, aw);
	}
	v33_block(0x5573A);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) & 3u) != 0u)
	{
		v33_block(0x55742);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		sub_5576F(ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	}
	v33_block(0x55749);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x2Cu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x2Eu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x32u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu));
}

void sub_5576F(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ix)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, iy = 0;

	v33_block(0x5576F);
	cw = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu);
	bw = v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | aw);
	aw = ROM16(rom_50000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x5579B);
		aw = 0u - aw;
	}
	v33_block(0x5579D);
	aw = aw + v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	sub_557E9(cw, &aw, &dw, &ix);
	v33_block(0x557A9);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, aw);
	aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 2u));
	v33_cycles((bw + 2u) & 1u ? 7u : 5u);
	aw = aw + v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_557E9(cw, &aw, &dw, &ix);
	v33_block(0x557BC);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw);
	aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 4u));
	v33_cycles((bw + 4u) & 1u ? 7u : 5u);
	aw = aw + v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	sub_557E9(cw, &aw, &dw, &ix);
	v33_block(0x557CF);
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, aw);
	aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 6u));
	v33_cycles((bw + 6u) & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		v33_block(0x557E8);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_ix = ix;
		return;
	}
	v33_block(0x557DB);
	ix = aw;
	aw = 0x5000u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x557E7);
	v33_block(0x557E8);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_ix = ix;
}

void sub_557E9(uint16_t cw, uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ix)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0;
	uint16_t aw_2 = 0;
	uint16_t t1 = 0;
	uint32_t t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x557E9);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x55808);
		*p_aw = aw;
		*p_dw = dw;
		*p_ix = ix;
		return;
	}
	v33_block(0x557EB);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	aw = (aw ^ dw) - dw;
	carry = aw < 0x7FFu;
	if (carry == 0u)
	{
		v33_block(0x557F5);
		error_screen();
	}
	v33_block(0x557F6);
	aw = (aw ^ dw) - dw;
	dw = (dw & ~0xFFu) | (aw >> 8);
	aw = (uint32_t)(uint8_t)aw << 8;
	t1 = aw | dw;
	ix = t1;
	if (t1 == 0u)
	{
		v33_block(0x55809);
		aw_2 = 0u;
		*p_aw = aw_2;
		*p_dw = dw;
		*p_ix = ix;
		return;
	}
	v33_block(0x55806);
	t2 = cw == 0u;
	t3 = ((uint32_t)dw << 16) | aw;
	t4 = v33_div16(t3, cw);
	aw = t2 ? aw : (uint16_t)t4;
	dw = t2 ? dw : t4 >> 16;
	if (t2 | ((t2 ^ 1u) & v33_div16_overflow(t3, cw)))
		error_screen();
	v33_block(0x55808);
	*p_aw = aw;
	*p_dw = dw;
	*p_ix = ix;
}

void sub_57375(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x57375);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0x29u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57389);
	ix = 0x734Au;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57394);
	v33_write16(ds0 << 4, 0x73A0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_573A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_573A0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x573A0);
	sub_20389(&aw, &cw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x573A5);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - 8u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x573B3);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((uint32_t)ds1 << 4);
	zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x573C1);
		v33_write16(ds0 << 4, 0x4D2Fu);
	}
	v33_block(0x573C7);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_573C8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0;

	v33_block(0x573C8);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x573CD);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, aw & 0xFu);
	cw = 0x60u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x573DB);
	v33_write16((uint32_t)ds1 << 4, 0x4FEEu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0x4B47u);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, ds0);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57426(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t saved_aw = 0;

	v33_block(0x57426);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5742B);
	saved_aw = aw;
	bw = aw & 6u;
	ix = ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 0x73F6u));
	v33_cycles((bw + 0x73F6u) & 1u ? 7u : 5u);
	sub_3D0AA(ix, &ignored16, &ignored16_2, &ignored16_3, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5743C);
	bw = (saved_aw >> 8) & 6u;
	ix = ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 0x73F6u));
	v33_cycles((bw + 0x73F6u) & 1u ? 7u : 5u);
	sub_3D08F(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5744F);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57450(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bw = 0, ix = 0;
	uint16_t t1 = 0;
	uint32_t jump_target = 0;

	v33_block(0x57450);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57455);
	bw = aw & 6u;
	ix = ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 0x73F6u));
	v33_cycles((bw + 0x73F6u) & 1u ? 7u : 5u);
	aw = (aw & ~0xFFu) | (aw >> 8);
	t1 = aw & 0xCu;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	bw = t1;
	jump_target = (((uint32_t)ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 0x7418u)) << 4) + ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 0x7416u))) & 0xFFFFFu;
	switch (jump_target)
	{
	case 0x000500u:
		sub_00500();
		break;
	case 0x000507u:
		sub_00507((uint8_t)aw);
		break;
	case 0x00050Cu:
		sub_0050C((uint8_t)aw);
		break;
	case 0x000511u:
		sub_00511(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x000526u:
		sub_00526();
		break;
	case 0x00052Du:
		sub_0052D(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x000E11u:
		sub_00E11();
		break;
	case 0x000E21u:
		sub_00E21();
		break;
	case 0x000E29u:
		sub_00E29();
		break;
	case 0x000E31u:
		sub_00E31();
		break;
	case 0x000E39u:
		sub_00E39();
		break;
	case 0x000E41u:
		sub_00E41();
		break;
	case 0x000E49u:
		sub_00E49();
		break;
	case 0x000E51u:
		sub_00E51(aw, cw, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x000E9Au:
		sub_00E9A(bw, ix, ds1, direction, &aw, &dw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00103Cu:
		sub_0103C(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001086u:
		sub_01086(aw, dw, ds1, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0010B7u:
		sub_010B7(aw, dw, ds1, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0010E2u:
		sub_010E2(dw, ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00110Fu:
		sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00111Au:
		sub_0111A(dw, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001156u:
		sub_01156(direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0011A8u:
		sub_011A8(direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0011B1u:
		sub_011B1(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0011E0u:
		sub_011E0(dw, ds1, &aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001204u:
		sub_01204(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001261u:
		sub_01261(dw, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001283u:
		sub_01283(dw, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00128Au:
		sub_0128A(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0012A1u:
		sub_012A1(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00131Eu:
		sub_0131E(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001326u:
		sub_01326(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001374u:
		sub_01374(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0013A0u:
		sub_013A0(&aw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0013D4u:
		sub_013D4(bp, &aw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0013F3u:
		sub_013F3(bp, ix, ds1, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001492u:
		sub_01492(bp, &aw, &cw, &carry, &parity, &zero, &negative);
		break;
	case 0x0014A5u:
		sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0014D4u:
		sub_014D4(aw, cw, bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0014E7u:
		sub_014E7(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0014FFu:
		sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00151Au:
		sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001538u:
		sub_01538(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001541u:
		sub_01541(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00154Au:
		sub_0154A(bp, &aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001575u:
		sub_01575(bp, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0015A1u:
		sub_015A1(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001616u:
		sub_01616(aw, dw, bp, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00162Au:
		sub_0162A(bp, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00163Au:
		sub_0163A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00163Du:
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001653u:
		sub_01653(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001657u:
		sub_01657(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0018BEu:
		sub_018BE(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0019FDu:
		sub_019FD(&aw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001B4Du:
		sub_01B4D(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001B74u:
		sub_01B74(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001BC0u:
		sub_01BC0(&cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001C09u:
		sub_01C09(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001C3Au:
		sub_01C3A(&aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001C59u:
		sub_01C59(&aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001CB6u:
		sub_01CB6(&aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001D23u:
		sub_01D23(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001D79u:
		sub_01D79(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001DF3u:
		sub_01DF3(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001E1Eu:
		sub_01E1E(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001E58u:
		sub_01E58(direction, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001F1Au:
		sub_01F1A(direction, &aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002111u:
		sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002158u:
		sub_02158((uint8_t)cw, dw, &aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002181u:
		sub_02181(aw, (uint8_t)dw);
		break;
	case 0x002192u:
		sub_02192(&aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0021AEu:
		sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0021C2u:
		sub_021C2((uint8_t)cw, ds1, &aw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0021E4u:
		sub_021E4(ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0022CDu:
		sub_022CD(ds1);
		break;
	case 0x0022EAu:
		sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002300u:
		sub_02300(dw, &aw, &cw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002316u:
		sub_02316(&aw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00232Au:
		sub_0232A(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002360u:
		sub_02360(direction, &aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0023A3u:
		sub_023A3(cw, dw, &aw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002418u:
		sub_02418(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00261Eu:
		sub_0261E(direction, &aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002763u:
		sub_02763(cw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002774u:
		sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0027CEu:
		sub_027CE(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002861u:
		sub_02861(direction, &aw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00287Du:
		sub_0287D(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002954u:
		sub_02954(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0029E4u:
		sub_029E4(&aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002A7Au:
		sub_02A7A((uint8_t)aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002A9Bu:
		sub_02A9B(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002AB8u:
		sub_02AB8(direction, &aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002B08u:
		sub_02B08(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002D52u:
		sub_02D52(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0036EAu:
		sub_036EA((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0036F7u:
		sub_036F7((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00370Du:
		sub_0370D((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00371Au:
		sub_0371A(&cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003730u:
		sub_03730((uint8_t)aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003758u:
		sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003771u:
		sub_03771(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0037BBu:
		sub_037BB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003919u:
		sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003959u:
		sub_03959(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00395Bu:
		sub_0395B(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00395Eu:
		sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00399Fu:
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0039C3u:
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003C9Au:
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003C9Fu:
		sub_03C9F(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003CCAu:
		sub_03CCA(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00417Bu:
		sub_0417B(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0041AFu:
		sub_041AF(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0041C9u:
		sub_041C9(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00421Au:
		sub_0421A(&aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004271u:
		sub_04271(&aw, &cw, &dw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004292u:
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0042C0u:
		sub_042C0(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0042C8u:
		sub_042C8(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00436Du:
		sub_0436D(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004576u:
		sub_04576(bp, &aw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0045F9u:
		sub_045F9(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004D87u:
		sub_04D87(ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004D9Du:
		sub_04D9D(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004DB8u:
		sub_04DB8(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004DDAu:
		sub_04DDA(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004DF5u:
		sub_04DF5(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004E32u:
		sub_04E32(bp, &aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004E9Au:
		sub_04E9A(direction, &aw, &cw, &dw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004EFFu:
		sub_04EFF(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004F23u:
		sub_04F23(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004F45u:
		sub_04F45(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004F67u:
		sub_04F67(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004F7Cu:
		sub_04F7C(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004FA6u:
		sub_04FA6(&aw, &cw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004FDEu:
		sub_04FDE(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004FF9u:
		sub_04FF9(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00504Au:
		sub_0504A(&cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00506Cu:
		sub_0506C(&aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0055B4u:
		sub_055B4(direction, &aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00597Au:
		sub_0597A(aw, dw, &cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0059A4u:
		bp = sub_059A4();
		break;
	case 0x005D1Au:
		sub_05D1A(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006068u:
		sub_06068(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0060ACu:
		sub_060AC(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0060EFu:
		sub_060EF(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00611Bu:
		sub_0611B(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006185u:
		sub_06185(&aw, &cw, &ix);
		break;
	case 0x0061F2u:
		sub_061F2(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006226u:
		sub_06226(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00625Au:
		sub_0625A(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00628Eu:
		sub_0628E(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0062A4u:
		sub_062A4(&aw, &cw, &ix);
		break;
	case 0x0062C7u:
		sub_062C7(&aw, &cw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006356u:
		sub_06356(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00637Cu:
		sub_0637C(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0063A2u:
		sub_063A2(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0063C8u:
		sub_063C8(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0064D5u:
		sub_064D5(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0064FBu:
		sub_064FB(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006521u:
		sub_06521(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006599u:
		sub_06599(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006659u:
		sub_06659(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066ADu:
		sub_066AD(&cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066C0u:
		sub_066C0(&cw, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066D1u:
		sub_066D1(&cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066E4u:
		sub_066E4(&aw, &bw);
		break;
	case 0x0066F5u:
		sub_066F5(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00671Cu:
		sub_0671C(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0067CBu:
		sub_067CB(&aw, &cw, &dw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0067D7u:
		sub_067D7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006833u:
		sub_06833(bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00684Fu:
		sub_0684F();
		break;
	case 0x006865u:
		sub_06865();
		break;
	case 0x00687Bu:
		sub_0687B();
		break;
	case 0x0068F4u:
		sub_068F4(ix, ds1, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006951u:
		sub_06951(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x00697Bu:
		sub_0697B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006993u:
		sub_06993();
		break;
	case 0x0069A2u:
		aw = sub_069A2(ix, ds1);
		break;
	case 0x0069CFu:
		aw = sub_069CF(ix, ds1);
		break;
	case 0x0069FCu:
		aw = sub_069FC(ix, ds1);
		break;
	case 0x006A2Au:
		sub_06A2A(ix, ds1, &aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006A6Cu:
		sub_06A6C(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006A94u:
		sub_06A94(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006AD8u:
		sub_06AD8(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x007027u:
		sub_07027(aw, dw);
		break;
	case 0x00704Du:
		sub_0704D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x007131u:
		sub_07131(bp, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00713Bu:
		sub_0713B(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00715Bu:
		sub_0715B(bp, ix, ds1, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x007F31u:
		sub_07F31(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008BBCu:
		sub_08BBC(ix, ds1, direction, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008BD8u:
		sub_08BD8(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008C2Au:
		sub_08C2A(aw, ix, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008E73u:
		sub_08E73(&aw, &cw, &dw, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008E7Au:
		sub_08E7A(ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008F4Du:
		sub_08F4D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0092B7u:
		sub_092B7(cw, bw, bp, ix, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009489u:
		sub_09489(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0098C5u:
		sub_098C5(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009C6Au:
		sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009CADu:
		sub_09CAD(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009EF9u:
		sub_09EF9(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009F67u:
		sub_09F67(cw, ix, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A05Au:
		sub_0A05A(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A1A9u:
		sub_0A1A9(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A1F2u:
		sub_0A1F2(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A43Bu:
		sub_0A43B(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A5A5u:
		sub_0A5A5(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00AC13u:
		sub_0AC13(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00AC2Eu:
		sub_0AC2E(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00B7E9u:
		sub_0B7E9(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00C80Au:
		sub_0C80A(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00C8C0u:
		sub_0C8C0(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00CD37u:
		sub_0CD37(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00CDFAu:
		sub_0CDFA(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00CE46u:
		sub_0CE46(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D0B4u:
		sub_0D0B4(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D51Au:
		sub_0D51A(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D54Du:
		sub_0D54D(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D580u:
		sub_0D580(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D596u:
		sub_0D596(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D611u:
		sub_0D611(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D6C8u:
		sub_0D6C8(aw, cw, bp, ix, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D71Bu:
		sub_0D71B(aw, cw, dw, bw, bp, ix, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D824u:
		sub_0D824(aw, cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00E0CAu:
		sub_0E0CA(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00EE13u:
		sub_0EE13(direction, &aw, &dw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00EF5Cu:
		sub_0EF5C(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00EFFBu:
		sub_0EFFB(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F028u:
		sub_0F028(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F415u:
		sub_0F415(&aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F56Au:
		sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F5A5u:
		sub_0F5A5(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F5CFu:
		sub_0F5CF(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F60Eu:
		sub_0F60E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F734u:
		sub_0F734(aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F747u:
		sub_0F747(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F77Au:
		sub_0F77A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F795u:
		sub_0F795(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F992u:
		sub_0F992(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F9C3u:
		sub_0F9C3(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F9E7u:
		sub_0F9E7(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FA18u:
		sub_0FA18(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FA54u:
		sub_0FA54(aw, cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FA6Eu:
		sub_0FA6E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FB28u:
		sub_0FB28(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FB7Bu:
		sub_0FB7B(&aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FBDFu:
		sub_0FBDF(direction, &aw, &cw, &ix, &iy, &ds1);
		break;
	case 0x00FBF6u:
		sub_0FBF6(direction, &aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC22u:
		sub_0FC22(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC6Du:
		sub_0FC6D((uint8_t)aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC81u:
		sub_0FC81(&cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC93u:
		sub_0FC93(&aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FCCBu:
		sub_0FCCB(&aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x00FD05u:
		sub_0FD05(aw, cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0115E1u:
		sub_115E1(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x012067u:
		sub_12067(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01271Bu:
		sub_1271B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x012792u:
		sub_12792(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x012CABu:
		sub_12CAB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x012CB0u:
		sub_12CB0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x0132D8u:
		sub_132D8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x013658u:
		sub_13658(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013686u:
		sub_13686(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01370Du:
		sub_1370D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013725u:
		sub_13725(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01373Du:
		sub_1373D(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013746u:
		sub_13746(&aw, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x013755u:
		sub_13755(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01375Eu:
		sub_1375E(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01376Du:
		sub_1376D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01378Fu:
		sub_1378F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013981u:
		sub_13981(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x0139A3u:
		sub_139A3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013CBAu:
		sub_13CBA(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x015631u:
		sub_15631(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x015DA5u:
		sub_15DA5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x016091u:
		sub_16091(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0168CCu:
		sub_168CC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x016939u:
		sub_16939(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x016E03u:
		sub_16E03(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01738Eu:
		sub_1738E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017564u:
		sub_17564(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01757Cu:
		sub_1757C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017580u:
		sub_17580(&aw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01762Cu:
		sub_1762C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017654u:
		sub_17654(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017675u:
		sub_17675(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017694u:
		sub_17694(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0176A9u:
		sub_176A9(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0176BEu:
		sub_176BE(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0176E9u:
		sub_176E9(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017703u:
		sub_17703(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017739u:
		sub_17739(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017747u:
		sub_17747(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017756u:
		sub_17756(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01776Eu:
		sub_1776E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017786u:
		sub_17786(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01778Fu:
		sub_1778F(&aw, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01779Eu:
		sub_1779E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0178C2u:
		sub_178C2(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0178E7u:
		sub_178E7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01790Cu:
		sub_1790C(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01791Eu:
		sub_1791E(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017927u:
		sub_17927(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017B38u:
		sub_17B38(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x017B5Au:
		sub_17B5A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017E01u:
		sub_17E01(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017E89u:
		sub_17E89(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01800Au:
		sub_1800A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x018023u:
		sub_18023(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01989Au:
		sub_1989A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01A390u:
		sub_1A390(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01A831u:
		sub_1A831(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01A89Eu:
		sub_1A89E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01ADABu:
		sub_1ADAB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01AE6Bu:
		sub_1AE6B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01B673u:
		sub_1B673(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B68Bu:
		sub_1B68B(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B69Bu:
		sub_1B69B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B6B3u:
		sub_1B6B3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B6CBu:
		sub_1B6CB(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B6D4u:
		sub_1B6D4(&aw, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01B6E3u:
		sub_1B6E3(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B71Bu:
		sub_1B71B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B743u:
		sub_1B743(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B754u:
		sub_1B754(&carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01B75Eu:
		sub_1B75E(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B767u:
		sub_1B767(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B953u:
		sub_1B953(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01B975u:
		sub_1B975(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01BC84u:
		sub_1BC84(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01D0DCu:
		sub_1D0DC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01DBD2u:
		sub_1DBD2(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01DFF3u:
		sub_1DFF3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01E060u:
		sub_1E060(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01E5F7u:
		sub_1E5F7(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01EC5Au:
		sub_1EC5A();
		break;
	case 0x01EC6Du:
		sub_1EC6D(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ECE1u:
		sub_1ECE1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ECE8u:
		sub_1ECE8(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED13u:
		sub_1ED13(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED1Cu:
		sub_1ED1C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED40u:
		sub_1ED40(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED58u:
		sub_1ED58(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED70u:
		sub_1ED70(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED79u:
		sub_1ED79(&aw, &carry, &parity, &zero, &negative);
		break;
	case 0x01ED83u:
		sub_1ED83(&aw, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01ED92u:
		sub_1ED92(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01EF47u:
		sub_1EF47(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01EF69u:
		sub_1EF69(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F5C6u:
		sub_1F5C6(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F5DFu:
		sub_1F5DF(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F9AAu:
		sub_1F9AA(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F9E7u:
		sub_1F9E7(ds1, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01FA16u:
		sub_1FA16(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01FA53u:
		sub_1FA53(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020000u:
		sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020030u:
		sub_20030(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020048u:
		sub_20048(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020060u:
		sub_20060(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020078u:
		sub_20078(direction, &aw, &cw, &dw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02008Du:
		sub_2008D(&aw, &cw, &dw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0200CAu:
		sub_200CA(&aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020116u:
		sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02017Fu:
		sub_2017F(&aw, &cw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020188u:
		sub_20188(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0201CCu:
		sub_201CC(&aw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020225u:
		sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020233u:
		sub_20233(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020266u:
		sub_20266(&aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020277u:
		sub_20277(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020298u:
		sub_20298(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0202A3u:
		sub_202A3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0202D6u:
		sub_202D6(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0202E8u:
		sub_202E8(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020324u:
		sub_20324(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020331u:
		sub_20331(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02034Au:
		sub_2034A(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020366u:
		sub_20366(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020389u:
		sub_20389(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0203A7u:
		sub_203A7(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02041Eu:
		sub_2041E(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0204D8u:
		sub_204D8(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020675u:
		sub_20675(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020698u:
		sub_20698(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209B0u:
		sub_209B0(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209C2u:
		sub_209C2(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209C7u:
		sub_209C7(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209CCu:
		sub_209CC(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020A64u:
		aw = sub_20A64(ds1);
		break;
	case 0x020A7Au:
		sub_20A7A(bp, ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020AB7u:
		sub_20AB7(bp, ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B17u:
		sub_20B17(bp, ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B36u:
		sub_20B36(ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B54u:
		sub_20B54(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B6Cu:
		sub_20B6C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020BACu:
		sub_20BAC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020BC9u:
		sub_20BC9(iy, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020BE2u:
		sub_20BE2(iy, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020C11u:
		sub_20C11(&aw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020C51u:
		sub_20C51(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020C73u:
		sub_20C73(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020DE8u:
		sub_20DE8(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E05u:
		sub_20E05(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E0Fu:
		sub_20E0F(&aw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E22u:
		sub_20E22(aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E89u:
		sub_20E89(bp, &aw, &cw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020EC2u:
		sub_20EC2(bp, &aw, &cw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020EFAu:
		sub_20EFA(ds1, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F05u:
		sub_20F05(ds1, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F2Au:
		sub_20F2A(ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F31u:
		sub_20F31(ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F6Fu:
		sub_20F6F(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F89u:
		sub_20F89(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F8Eu:
		sub_20F8E(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02100Au:
		sub_2100A(&aw, &cw, &dw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021069u:
		sub_21069(aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021083u:
		sub_21083(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0210AFu:
		sub_210AF(bp, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021123u:
		sub_21123(&aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02113Au:
		sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02114Fu:
		sub_2114F(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021181u:
		sub_21181(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0211A4u:
		sub_211A4(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0211C5u:
		sub_211C5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x02120Eu:
		sub_2120E(aw, cw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02125Du:
		sub_2125D(dw, bw, &aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0212CDu:
		sub_212CD(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021384u:
		sub_21384(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0213B1u:
		sub_213B1(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0213FEu:
		sub_213FE(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02140Eu:
		sub_2140E();
		break;
	case 0x021415u:
		sub_21415();
		break;
	case 0x021529u:
		sub_21529(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0216F6u:
		sub_216F6(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021715u:
		sub_21715(&aw, &cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021721u:
		sub_21721(cw, &aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021757u:
		sub_21757(&cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021783u:
		sub_21783(&aw, &cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0217B7u:
		sub_217B7(&cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0217DAu:
		sub_217DA(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0218A4u:
		sub_218A4(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0218FBu:
		sub_218FB(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02190Eu:
		sub_2190E(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021921u:
		sub_21921(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02192Du:
		sub_2192D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021941u:
		sub_21941(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021967u:
		sub_21967(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021978u:
		sub_21978(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0219F5u:
		sub_219F5(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0227F6u:
		sub_227F6(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x023A7Au:
		sub_23A7A(aw, cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x024E8Au:
		sub_24E8A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x024ECFu:
		sub_24ECF(&aw, &cw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x024FFCu:
		sub_24FFC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025148u:
		sub_25148(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025288u:
		sub_25288(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x02559Au:
		sub_2559A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025D75u:
		sub_25D75(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025F5Du:
		sub_25F5D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x026571u:
		sub_26571(&aw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02675Du:
		sub_2675D(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0267D6u:
		sub_267D6(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x026809u:
		sub_26809(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02683Cu:
		sub_2683C(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02686Du:
		sub_2686D(dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02689Cu:
		sub_2689C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02691Cu:
		sub_2691C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x026942u:
		sub_26942(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0269DBu:
		sub_269DB(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0274C1u:
		sub_274C1(&cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0274D0u:
		sub_274D0(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0279A2u:
		sub_279A2(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x028365u:
		sub_28365(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x028616u:
		sub_28616(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x028914u:
		sub_28914(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x028F10u:
		sub_28F10(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x029664u:
		sub_29664(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02968Eu:
		sub_2968E(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0296B3u:
		sub_296B3(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0297ACu:
		sub_297AC(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AA54u:
		sub_2AA54(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AAA0u:
		sub_2AAA0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AAB1u:
		sub_2AAB1(&aw, &cw, &dw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AACDu:
		sub_2AACD(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AB5Du:
		sub_2AB5D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AB99u:
		sub_2AB99(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02ABBBu:
		sub_2ABBB(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02ABD8u:
		sub_2ABD8(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02B34Du:
		sub_2B34D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x02BDE0u:
		sub_2BDE0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02C16Cu:
		sub_2C16C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02C179u:
		sub_2C179(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E280u:
		sub_2E280(&aw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E2ABu:
		sub_2E2AB(&aw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E329u:
		sub_2E329(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E398u:
		sub_2E398(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E4E3u:
		sub_2E4E3(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E53Au:
		sub_2E53A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E5E0u:
		sub_2E5E0(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03033Fu:
		sub_3033F(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0304ECu:
		sub_304EC(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0305F5u:
		sub_305F5(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030A24u:
		sub_30A24(&aw, &cw, &dw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030A93u:
		sub_30A93(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030ACFu:
		sub_30ACF(aw, cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030AE1u:
		sub_30AE1(aw, cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030BABu:
		sub_30BAB(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x031466u:
		sub_31466(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x032531u:
		sub_32531(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03254Du:
		sub_3254D(&aw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03366Eu:
		sub_3366E(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0336AFu:
		sub_336AF(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0336CDu:
		sub_336CD(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x033709u:
		sub_33709(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x033756u:
		sub_33756(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03379Du:
		sub_3379D(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0337F6u:
		sub_337F6(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x034CBEu:
		sub_34CBE(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03574Au:
		sub_3574A(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035775u:
		sub_35775(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0357A6u:
		sub_357A6(&aw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0357D9u:
		sub_357D9(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035835u:
		sub_35835(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035884u:
		sub_35884(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035890u:
		sub_35890(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035DE8u:
		sub_35DE8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x037B71u:
		sub_37B71(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x037BB7u:
		sub_37BB7(&aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x037BDBu:
		sub_37BDB(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x037BF6u:
		sub_37BF6(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038051u:
		sub_38051(&aw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038A68u:
		sub_38A68(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038B21u:
		sub_38B21(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038B7Fu:
		sub_38B7F(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038BC9u:
		sub_38BC9(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038C05u:
		sub_38C05(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038C30u:
		sub_38C30(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038C5Bu:
		sub_38C5B(&aw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0394E4u:
		sub_394E4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x03A28Fu:
		sub_3A28F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03B168u:
		sub_3B168(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x03B195u:
		sub_3B195(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x03BED5u:
		sub_3BED5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03BFEEu:
		sub_3BFEE(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03C01Bu:
		sub_3C01B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03C465u:
		sub_3C465(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CAA0u:
		sub_3CAA0(direction, &aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CC2Eu:
		sub_3CC2E(dw, ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CD31u:
		sub_3CD31(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CD58u:
		sub_3CD58(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D08Fu:
		sub_3D08F(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D0AAu:
		sub_3D0AA(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D166u:
		sub_3D166(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D181u:
		sub_3D181(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D19Cu:
		sub_3D19C(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D53Du:
		sub_3D53D(cw, dw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D601u:
		sub_3D601(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D659u:
		sub_3D659(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D721u:
		sub_3D721(ix, ds1, &aw, &cw, &dw, &bw, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D767u:
		sub_3D767(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D778u:
		sub_3D778(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D789u:
		sub_3D789(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D7C8u:
		sub_3D7C8(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D7D9u:
		sub_3D7D9(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D7EAu:
		sub_3D7EA(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D95Du:
		sub_3D95D(aw, cw, &dw, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D998u:
		sub_3D998(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DB95u:
		sub_3DB95(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DBA7u:
		sub_3DBA7(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DBB9u:
		sub_3DBB9(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DBE6u:
		sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DCCEu:
		sub_3DCCE(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DCEFu:
		sub_3DCEF(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DD00u:
		sub_3DD00(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DD4Cu:
		sub_3DD4C(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DD76u:
		sub_3DD76(iy, ds1, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DDF4u:
		sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DE08u:
		sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DE3Bu:
		sub_3DE3B(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DE80u:
		sub_3DE80(&aw, &cw, &dw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DEE5u:
		sub_3DEE5(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DFBDu:
		sub_3DFBD(direction, &aw, &cw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DFCDu:
		sub_3DFCD();
		break;
	case 0x03E006u:
		sub_3E006(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03E035u:
		sub_3E035(aw, cw);
		break;
	case 0x03E03Fu:
		sub_3E03F(ix, ds1, &aw, &cw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03E095u:
		sub_3E095(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EB55u:
		sub_3EB55(&aw, &cw, &dw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EBC6u:
		sub_3EBC6(&cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EBDAu:
		sub_3EBDA(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EC54u:
		sub_3EC54(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EC6Du:
		sub_3EC6D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EC86u:
		sub_3EC86(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ECBBu:
		sub_3ECBB(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ED04u:
		sub_3ED04(&aw, &cw, &dw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ED3Du:
		sub_3ED3D(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ED70u:
		sub_3ED70(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EDDEu:
		sub_3EDDE(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EDE6u:
		sub_3EDE6(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EE3Cu:
		sub_3EE3C(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EE66u:
		sub_3EE66(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EE9Eu:
		sub_3EE9E(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EEDBu:
		sub_3EEDB(bp, ix, ds1, &aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EF04u:
		sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EF5Bu:
		sub_3EF5B(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040E1Au:
		sub_40E1A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040E57u:
		sub_40E57(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040E85u:
		sub_40E85(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040EABu:
		sub_40EAB(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040ECAu:
		sub_40ECA(&aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040F08u:
		sub_40F08(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040F31u:
		sub_40F31(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04103Au:
		sub_4103A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x041D68u:
		sub_41D68(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x042032u:
		sub_42032(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0421FBu:
		sub_421FB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x042392u:
		sub_42392(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x042E88u:
		sub_42E88(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x042FE8u:
		sub_42FE8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0438C0u:
		sub_438C0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0438CEu:
		sub_438CE(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0438F3u:
		sub_438F3(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043918u:
		sub_43918(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043922u:
		sub_43922(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043937u:
		sub_43937(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043958u:
		sub_43958(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0439DBu:
		sub_439DB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0439FBu:
		sub_439FB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A32u:
		sub_43A32(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A5Fu:
		sub_43A5F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A76u:
		sub_43A76(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A7Fu:
		sub_43A7F(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A94u:
		sub_43A94(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x044367u:
		sub_44367(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x044546u:
		sub_44546(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0466FBu:
		sub_466FB(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x046E5Du:
		sub_46E5D(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x046EC8u:
		sub_46EC8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047BB4u:
		sub_47BB4(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047C14u:
		sub_47C14(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047D9Au:
		sub_47D9A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047DC3u:
		sub_47DC3(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047DECu:
		sub_47DEC(aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047F0Bu:
		sub_47F0B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047F83u:
		sub_47F83(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04801Du:
		sub_4801D(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x048090u:
		sub_48090(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04820Fu:
		sub_4820F(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x048801u:
		sub_48801(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x048CF0u:
		sub_48CF0(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C0D4u:
		sub_4C0D4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C27Bu:
		sub_4C27B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C361u:
		sub_4C361(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED3Cu:
		sub_4ED3C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED53u:
		sub_4ED53(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04F943u:
		sub_4F943(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05075Bu:
		sub_5075B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x051A9Au:
		sub_51A9A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051AA6u:
		sub_51AA6(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051AD2u:
		sub_51AD2(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051AE7u:
		sub_51AE7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051B5Fu:
		sub_51B5F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051D7Cu:
		sub_51D7C(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051D85u:
		sub_51D85(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051D9Au:
		sub_51D9A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051DB2u:
		sub_51DB2(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051DCAu:
		sub_51DCA(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x052B10u:
		sub_52B10(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x053551u:
		sub_53551(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x053640u:
		sub_53640(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0537FDu:
		sub_537FD(aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05386Du:
		sub_5386D(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x053AA0u:
		sub_53AA0(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x054834u:
		ds1 = sub_54834();
		break;
	case 0x054994u:
		sub_54994(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0551F0u:
		sub_551F0(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0573C8u:
		sub_573C8(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057426u:
		sub_57426(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057450u:
		sub_57450(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x05746Eu:
		sub_5746E(&aw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057634u:
		sub_57634();
		break;
	case 0x05765Bu:
		sub_5765B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057684u:
		sub_57684(&aw, &cw, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057737u:
		sub_57737(&aw, &cw, &dw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057796u:
		sub_57796(&aw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057809u:
		sub_57809(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057826u:
		sub_57826(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05782Bu:
		sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057848u:
		sub_57848(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05784Du:
		sub_5784D(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05785Eu:
		sub_5785E(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057862u:
		sub_57862(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057868u:
		sub_57868(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057892u:
		sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0578BAu:
		sub_578BA(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0578D9u:
		sub_578D9(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0578F6u:
		sub_578F6(&aw, &cw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05797Du:
		sub_5797D(&aw, &cw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057999u:
		sub_57999(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0579D5u:
		sub_579D5(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A05u:
		sub_57A05(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A1Fu:
		sub_57A1F(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A49u:
		sub_57A49(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A7Bu:
		sub_57A7B(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057AC8u:
		sub_57AC8(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057AEAu:
		sub_57AEA(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057B41u:
		sub_57B41(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057B98u:
		sub_57B98(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057BAAu:
		sub_57BAA(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057BD6u:
		sub_57BD6(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C1Bu:
		sub_57C1B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C29u:
		sub_57C29(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C64u:
		sub_57C64(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C74u:
		sub_57C74(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057CBDu:
		sub_57CBD(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057CFBu:
		sub_57CFB(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057D0Eu:
		sub_57D0E(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057D32u:
		sub_57D32(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057D94u:
		sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057DA8u:
		sub_57DA8(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057E83u:
		sub_57E83(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057F62u:
		sub_57F62(&aw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057FFEu:
		sub_57FFE();
		break;
	case 0x058009u:
		sub_58009(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058025u:
		sub_58025(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058061u:
		sub_58061(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05807Cu:
		sub_5807C(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0580C8u:
		sub_580C8(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0580F1u:
		sub_580F1(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05811Fu:
		sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05812Du:
		sub_5812D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058138u:
		sub_58138(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058145u:
		sub_58145(aw);
		break;
	case 0x05814Au:
		sub_5814A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05816Bu:
		sub_5816B(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05819Fu:
		sub_5819F();
		break;
	case 0x0581C4u:
		sub_581C4(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0581CEu:
		sub_581CE(&aw, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x0581EBu:
		sub_581EB(&aw, &cw);
		break;
	case 0x0581F9u:
		sub_581F9(aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0582C0u:
		sub_582C0(&aw, &cw, &bw, &ds1);
		break;
	case 0x0583EDu:
		sub_583ED(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058437u:
		sub_58437(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05843Au:
		sub_5843A(cw, &aw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05848Cu:
		sub_5848C(cw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0585CAu:
		sub_585CA(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058753u:
		sub_58753(&aw, &cw, &ds1);
		break;
	case 0x0592E7u:
		sub_592E7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0592FEu:
		sub_592FE(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0595FBu:
		sub_595FB(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059612u:
		sub_59612(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0596FCu:
		sub_596FC(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059913u:
		aw = sub_59913();
		break;
	case 0x059ABEu:
		sub_59ABE(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A101u:
		sub_5A101();
		break;
	case 0x05A11Au:
		sub_5A11A(&bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A129u:
		sub_5A129(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A1F1u:
		sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A1FDu:
		sub_5A1FD(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A22Du:
		sub_5A22D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A241u:
		sub_5A241(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A2B9u:
		sub_5A2B9(&aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A30Bu:
		sub_5A30B(&aw, &cw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A337u:
		sub_5A337(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05CB9Fu:
		sub_5CB9F(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05CC6Fu:
		sub_5CC6F(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05CEE5u:
		sub_5CEE5(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0605B3u:
		sub_605B3(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060600u:
		sub_60600(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060677u:
		sub_60677(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0606A8u:
		sub_606A8(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06084Du:
		sub_6084D(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0608DCu:
		sub_608DC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060BF3u:
		sub_60BF3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060C04u:
		sub_60C04(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0613D6u:
		sub_613D6(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0613EBu:
		sub_613EB();
		break;
	case 0x0615B7u:
		sub_615B7(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0620BDu:
		sub_620BD(&aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0627F7u:
		sub_627F7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x062928u:
		sub_62928(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x062B7Du:
		sub_62B7D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x063E65u:
		sub_63E65(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06407Bu:
		sub_6407B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06411Du:
		sub_6411D(&aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065386u:
		sub_65386(ds1);
		break;
	case 0x0653B8u:
		sub_653B8();
		break;
	case 0x0653C0u:
		sub_653C0(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0653E5u:
		sub_653E5(aw, cw, ix, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06541Eu:
		sub_6541E(aw, cw, ix, iy, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06543Bu:
		sub_6543B(bp, ix, iy, &aw, &cw, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0654D4u:
		sub_654D4(bp, ix, iy, &aw, &cw, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065536u:
		sub_65536(aw, bp, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0656F5u:
		sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0657D0u:
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0657F0u:
		aw = sub_657F0();
		break;
	case 0x065801u:
		sub_65801(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065816u:
		sub_65816(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C04u:
		sub_65C04(&aw, &dw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C35u:
		sub_65C35(&aw, &cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C3Fu:
		sub_65C3F(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C6Du:
		sub_65C6D(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C81u:
		sub_65C81(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C95u:
		sub_65C95(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065CA9u:
		sub_65CA9(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06632Eu:
		sub_6632E(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0706A0u:
		sub_706A0(&aw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0706CBu:
		sub_706CB(&bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0706E1u:
		sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x070711u:
		sub_70711(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0C2B9Eu:
		sub_C2B9E(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	default:
		v33_invalid_jump(jump_target);
	}
	v33_block(0x5746D);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
	*p_direction = direction;
}

void sub_5746E(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0, dw = 0;

	v33_block(0x5746E);
	sub_38051(&aw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57473);
	*p_aw = aw;
	*p_dw = dw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5749D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x5749D);
	aw = 0xE0u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x574AB);
	aw = 0xE1u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x574B9);
	aw = 0xE2u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x574C7);
	aw = 0xE3u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x574D5);
	v33_write16(ds0 << 4, 0x75BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_575B6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_574E4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x574E4);
	aw = 0xECu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x574F2);
	aw = 0xEDu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57500);
	aw = 0xEEu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5750E);
	aw = 0xEFu;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5751C);
	v33_write16(ds0 << 4, 0x75BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_575B6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5752B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x5752B);
	aw = 0xE4u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57539);
	aw = 0xE5u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57547);
	aw = 0xE6u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57555);
	aw = 0xE7u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57563);
	v33_write16(ds0 << 4, 0x75BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_575B6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_57572(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x57572);
	aw = 0xE8u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57580);
	aw = 0xE9u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5758E);
	aw = 0xEAu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5759C);
	aw = 0xEBu;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x575AA);
	v33_write16(ds0 << 4, 0x75BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_575B6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_575B6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x575B6);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_575BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_575BC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw_2 = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, iy_2 = 0;

	v33_block(0x575BC);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x20u != (uint32_t)(int16_t)(aw - 0x20u);
	negative = (uint16_t)(aw - 0x20u) >> 15;
	if ((negative != overflow) ^ 1u)
	{
		v33_block(0x575F0);
		*p_aw = aw;
		*p_bw = bw;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x575C9);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 1u);
	aw = (aw & ~0xFFu) | ROM8(rom_50000_ADDRESS + (uint16_t)(v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 0x7474u));
	zero = (uint8_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x575DB);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	}
	v33_block(0x575E1);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	aw = (aw & ~0xFFu) | ROM8(rom_50000_ADDRESS + (uint16_t)(bw + 0x7474u));
	aw = (aw & ~0xFFu) | (uint8_t)(aw - 1u);
	zero = (uint8_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x575F0);
		*p_aw = aw;
		*p_bw = bw;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x575F1);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, (uint8_t)aw);
	cw_2 = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	bw_2 = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw_2);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, bw_2);
	dw_2 = v33_read16((((uint32_t)ds1 << 4) + 0x1Cu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x22u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu, dw_2);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu) - 1u);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, aw);
	sub_039C3(&aw, &cw_2, &dw_2, &bw_2, &bp, &ix, &iy_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x57633);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy_2;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_57634(void)
{
	v33_block(0x57634);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
}

void sub_5764D(uint16_t *p_bw, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, iy = 0;

	v33_block(0x5764D);
	ds1 = 0x5000u;
	iy = 0x7645u;
	sub_3DD76(iy, ds1, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5765A);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_5765B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x5765B);
	sub_5764D(&bw, &ds1);
	v33_block(0x5765E);
	sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57663);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 8u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x57670);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 0x10u);
	}
	v33_block(0x57675);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5767A);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57684(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x57684);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = (uint8_t)v33_read16((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu);
	sub_02A7A(aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57691);
	if (zero ^ 1u)
	{
		v33_block(0x576A3);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 1u);
		aw_2 = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
		sub_041AF(&aw_2, &cw_2, &ignored16, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x576B1);
		dw_2 = (int16_t)cw_2 >> 2;
		cw_2 -= dw_2;
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, cw_2);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
		t1 = aw_2 & aw_2;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		if (t1 != 0u)
		{
			v33_block(0x576C3);
			bw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u;
			t2 = ((aw_2 >> 15 ? 0xFFFFu : 0u) & 0x100u) | bw;
			overflow = 0u;
			aux_carry = 0u;
			negative = t2 >> 15;
			zero = t2 == 0u;
			parity = parity8((uint8_t)t2);
			dw_2 = t2;
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, dw_2);
		}
		v33_block(0x576D6);
		carry = 1u;
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57693);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0u);
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw_2 = 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	carry = 0u;
	*p_aw = aw_2;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57737(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw_2 = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t saved_aw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x57737);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x5776B);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) != 0u)
		{
			v33_block(0x57777);
			sub_216F6(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x5777C);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x5777E);
				sub_2190E(&aw, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x57783);
				ix = 2u;
				ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
				t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x7Fu;
				overflow = 0u;
				aux_carry = 0u;
				negative = t1 >> 7;
				zero = t1 == 0u;
				parity = parity8(t1);
				v33_write8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu, t1);
				carry = 1u;
				*p_aw = aw;
				*p_cw = cw_2;
				*p_dw = dw;
				*p_ix = ix;
				*p_ds1 = ds1;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
		}
		v33_block(0x57792);
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		ix = 0u;
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57743);
	sub_21715(&aw, &cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57748);
	if (carry ^ 1u)
	{
		v33_block(0x57777);
		sub_216F6(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5777C);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x5777E);
			sub_2190E(&aw, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x57783);
			ix = 2u;
			ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
			t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x7Fu;
			overflow = 0u;
			aux_carry = 0u;
			negative = t1 >> 7;
			zero = t1 == 0u;
			parity = parity8(t1);
			v33_write8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu, t1);
			carry = 1u;
			*p_aw = aw;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_ix = ix;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x57792);
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		ix = 0u;
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x5774A);
	zero = (uint8_t)(aw - 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5774E);
		saved_aw = aw;
		sub_2190E(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x57754);
		aw = saved_aw;
	}
	v33_block(0x57755);
	ix = 1u;
	zero = (uint8_t)(aw - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5775C);
		ix = 3u;
	}
	v33_block(0x5775F);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t2 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x7Fu;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	v33_write8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu, t2);
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57796(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0, ignored16 = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0, t3 = 0;

	v33_block(0x57796);
	ix = 0u;
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x57808);
		*p_aw = aw;
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x577A4);
	ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu;
	zero = (uint16_t)(ix - 3u) == 0u;
	v33_block(0x577B1);
	zero = (uint16_t)(ix - 4u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x577B6);
		sub_5784D(&ignored16, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x577BB);
		if (carry)
		{
			v33_block(0x577C4);
			ix = 5u;
		}
		else
		{
			v33_block(0x577BD);
			sub_5785E(&ignored16, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x577C2);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x577C4);
				ix = 5u;
			}
		}
	}
	v33_block(0x577C7);
	aw = 2u;
	if ((ix & ix) != 0u)
	{
		v33_block(0x577CE);
		aw = 3u;
	}
	v33_block(0x577D1);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	zero = ix == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x577EF);
		error_screen();
	}
	v33_block(0x577F0);
	carry = ix < 9u;
	if (carry == 0u)
	{
		v33_block(0x577F5);
		error_screen();
	}
	v33_block(0x577F6);
	t2 = ix - 5u;
	overflow = (uint32_t)(int16_t)ix - (int16_t)5u != (uint32_t)(int16_t)(ix - 5u);
	aux_carry = ((ix ^ 5u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = ix < 5u;
	if (zero)
	{
		v33_block(0x57808);
		*p_aw = aw;
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x577FB);
	sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57800);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x57802);
		t3 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t3);
	}
	v33_block(0x57808);
	*p_aw = aw;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57809(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x57809);
	bw = 0u;
	sub_5780B(bw, &aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5780B(uint16_t bw, uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x5780B);
	aw = 0x100u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u)
	{
		sub_57817(aw, bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_aw = (*p_aw & 0xFFu) | aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57815);
	aw = 0x200u;
	sub_57817(aw, bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57817(uint16_t aw, uint16_t bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x57817);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + 0xA4u)) & 0xFFFFFu) & (aw >> 8);
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x57824);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57822);
	carry = 1u;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57826(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x57826);
	bw = 1u;
	sub_5780B(bw, &aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5782B(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x5782B);
	bw = 0u;
	sub_5782D(bw, &aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5782D(uint16_t bw, uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x5782D);
	aw = 0x200u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x57837);
		aw = 0x100u;
	}
	v33_block(0x57839);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + 0xA4u)) & 0xFFFFFu) & (aw >> 8);
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x57846);
		carry = 0u;
		*p_aw = (*p_aw & 0xFFu) | aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57844);
	carry = 1u;
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57848(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x57848);
	bw = 1u;
	sub_5782D(bw, &aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5784D(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x5784D);
	aw = 0x800u;
	sub_5784F(aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5784F(uint16_t aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x5784F);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & (aw >> 8);
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x5785C);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x5785A);
	carry = 1u;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5785E(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x5785E);
	aw = 0x400u;
	sub_5784F(aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57862(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x57862);
	bw = 0u;
	aw = 0x8000u;
	sub_57817(aw, bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57868(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x57868);
	bw = 1u;
	aw = 0x8000u;
	sub_57817(aw, bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57892(uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x57892);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 0x80u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5789E);
		v33_write8(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0u);
		v33_block(0x578A3);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x578A5);
	t2 = v33_read8(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	t3 = t2 - 6u;
	overflow = (uint32_t)(int8_t)t2 - (int8_t)6u != (uint32_t)(int8_t)(t2 - 6u);
	aux_carry = ((t2 ^ 6u ^ t3) >> 4) & 1u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	carry = t2 < 6u;
	if (carry ^ 1u)
	{
		v33_block(0x578B2);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xEu);
		carry = 1u;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x578AC);
	t4 = v33_read8(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	overflow = t4 == 0x7Fu;
	aux_carry = ((uint8_t)((t4 + 1u) ^ t4) >> 4) & 1u;
	negative = (uint8_t)(t4 + 1u) >> 7;
	zero = (uint8_t)(t4 + 1u) == 0u;
	parity = parity8((uint8_t)(t4 + 1u));
	v33_write8(((ds0 << 4) + 0xA4u) & 0xFFFFFu, t4 + 1u);
	v33_block(0x578A3);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_578BA(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x578BA);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 != 0u)
	{
		v33_block(0x578C6);
		aw = 0xFu;
		t2 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0xFu;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		if (t2 != 0u)
		{
			v33_block(0x578D5);
			carry = 1u;
			*p_aw = (*p_aw & 0xFF00u) | aw;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x578D7);
	carry = 0u;
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_578D9(uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t3 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x578D9);
	t1 = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	t2 = t1 - 0xEu;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0xEu != (uint32_t)(int16_t)(t1 - 0xEu);
	aux_carry = ((t1 ^ 0xEu ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if (t1 == 0xEu)
	{
		v33_block(0x578E2);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		t3 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		if (t3 != 0u)
		{
			v33_block(0x578EE);
			v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xFu);
			carry = 1u;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x578E0);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_578F6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw = 0, ds1_2 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x578F6);
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	ix = 0u;
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x578FD);
	if (carry == 0u)
	{
		v33_block(0x578FF);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57901);
	ds1_2 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1_2 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		*p_aw = aw;
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_57910(p_aw, p_bw, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x5790D);
	carry = sub_5797B();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57910(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x57910);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	sub_5784D(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57921);
	if (carry)
	{
		v33_block(0x57938);
		ix = 6u;
		aw_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)aw_2 - (int8_t)3u != (uint32_t)(int8_t)(aw_2 - 3u);
		negative = (uint8_t)(aw_2 - 3u) >> 7;
		if (negative == overflow)
		{
			v33_block(0x57942);
			ix = 7u;
		}
		v33_block(0x57945);
		t1 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		overflow = t1 == 0x7FFFu;
		aux_carry = ((uint16_t)(t1 ^ 1u ^ (t1 + 1u)) >> 4) & 1u;
		negative = (uint16_t)(t1 + 1u) >> 15;
		zero = (uint16_t)(t1 + 1u) == 0u;
		parity = parity8((uint8_t)(t1 + 1u));
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, t1 + 1u);
		carry = sub_5797B();
		*p_aw = aw_2;
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57923);
	sub_5785E(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57928);
	if (carry)
	{
		v33_block(0x57965);
		sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5796A);
		if (carry)
		{
			v33_block(0x57972);
			ix = 5u;
		}
		else
		{
			v33_block(0x5796C);
			ix = 4u;
		}
		v33_block(0x57975);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 5u);
		carry = sub_5797B();
		*p_aw = aw;
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x5792A);
	sub_57809(&aw, &bw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5792F);
	if (carry)
	{
		v33_block(0x57953);
		ix = 1u;
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xFu);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
		carry = sub_5797B();
		*p_aw = aw;
		*p_bw = bw_2;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57931);
	sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57936);
	if (carry)
	{
		v33_block(0x57972);
		ix = 5u;
		v33_block(0x57975);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 5u);
		carry = sub_5797B();
		*p_aw = aw;
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57938);
	ix = 6u;
	aw_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)aw_2 - (int8_t)3u != (uint32_t)(int8_t)(aw_2 - 3u);
	negative = (uint8_t)(aw_2 - 3u) >> 7;
	if (negative == overflow)
	{
		v33_block(0x57942);
		ix = 7u;
	}
	v33_block(0x57945);
	t1 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	overflow = t1 == 0x7FFFu;
	aux_carry = ((uint16_t)(t1 ^ 1u ^ (t1 + 1u)) >> 4) & 1u;
	negative = (uint16_t)(t1 + 1u) >> 15;
	zero = (uint16_t)(t1 + 1u) == 0u;
	parity = parity8((uint8_t)(t1 + 1u));
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, t1 + 1u);
	carry = sub_5797B();
	*p_aw = aw_2;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint32_t sub_5797B(void)
{
	uint32_t carry = 0;

	v33_block(0x5797B);
	carry = 0u;
	return carry;
}

void sub_5797D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw = 0, ds1_2 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x5797D);
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	ix = 0u;
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57984);
	if (carry == 0u)
	{
		v33_block(0x57986);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57988);
	ds1_2 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1_2 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x57996);
		*p_aw = aw;
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_57910(p_aw, p_bw, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57994);
	carry = sub_5797B();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57999(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw_2 = 0, ds1_2 = 0, ignored16 = 0;
	uint8_t t2 = 0, t3 = 0;
	uint16_t t1 = 0;

	v33_block(0x57999);
	t1 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x200u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero ^ 1u)
	{
		v33_block(0x579A3);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		t2 = v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 0x80u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		if (t2 == 0u)
		{
			v33_block(0x579A1);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x579AF);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		t3 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		if (zero ^ 1u)
		{
			v33_block(0x579A1);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x579BB);
		sub_5782B(&ignored16, &bw_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x579C0);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x579C2);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		}
		v33_block(0x579C8);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
		sub_653C0(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x579D3);
		carry = 1u;
		*p_aw = aw_2;
		*p_bw = bw_2;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x579A1);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_579D5(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw_2 = 0, ds1_2 = 0, ignored16 = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x579D5);
	t1 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x200u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero ^ 1u)
	{
		v33_block(0x579DF);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		t2 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		if (t2 == 0u)
		{
			v33_block(0x579DD);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x579EB);
		sub_5782B(&ignored16, &bw_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x579F0);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x579F2);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		}
		v33_block(0x579F8);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
		sub_653C0(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x57A03);
		carry = 1u;
		*p_aw = aw_2;
		*p_bw = bw_2;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x579DD);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57A05(uint16_t *p_aw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, ds1 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x57A05);
	ix = 0u;
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x57A1D);
		carry = 0u;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57A13);
	ix = 1u;
	sub_653C0(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57A1B);
	carry = 1u;
	*p_aw = aw_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57A1F(uint16_t *p_aw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, ds1 = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0, t3 = 0;

	v33_block(0x57A1F);
	ix = 0u;
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x57A47);
		carry = 0u;
		*p_aw = aw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57A2D);
	aw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu;
	t2 = aw - 3u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)3u != (uint32_t)(int16_t)(aw - 3u);
	aux_carry = ((aw ^ 3u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = aw < 3u;
	if (carry ^ 1u)
	{
		v33_block(0x57A47);
		carry = 0u;
		*p_aw = aw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57A38);
	ix = 1u;
	sub_653C0(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57A40);
	t3 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	overflow = t3 == 0x7FFFu;
	aux_carry = ((uint16_t)(t3 ^ 1u ^ (t3 + 1u)) >> 4) & 1u;
	negative = (uint16_t)(t3 + 1u) >> 15;
	zero = (uint16_t)(t3 + 1u) == 0u;
	parity = parity8((uint8_t)(t3 + 1u));
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, t3 + 1u);
	carry = 1u;
	*p_aw = aw_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57A49(uint16_t *p_aw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, ds1 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x57A49);
	ix = 0u;
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57A60);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 7u);
		ix = 1u;
		v33_block(0x57A75);
		sub_653C0(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x57A7A);
		*p_aw = aw_2;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57A57);
	t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x57A5F);
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57A6C);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 6u);
	ix = 2u;
	v33_block(0x57A75);
	sub_653C0(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57A7A);
	*p_aw = aw_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57A7B(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x57A7B);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) | 0x800u;
	aw = (aw & 0xFFu) | (((aw >> 8) | 4u) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) | 1u) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) | 2u) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) | 0x80u) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) | 0x40u) << 8);
	t1 = aw & (aw >> 8);
	aw = (aw & ~0xFFu) | t1;
	if (t1 == 0u)
	{
		v33_block(0x57AB0);
		v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu) + 1u);
		t2 = v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu);
		t3 = t2 - 0x10u;
		overflow = (uint32_t)(int8_t)t2 - (int8_t)0x10u != (uint32_t)(int8_t)(t2 - 0x10u);
		aux_carry = ((t2 ^ 0x10u ^ t3) >> 4) & 1u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		if (negative != overflow)
		{
			v33_block(0x57AAE);
			carry = 1u;
			*p_aw = aw;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x57ABC);
		v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
		v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
		carry = 0u;
		*p_aw = aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57A98);
	t4 = v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)t4 - (int8_t)8u != (uint32_t)(int8_t)(t4 - 8u);
	negative = (uint8_t)(t4 - 8u) >> 7;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x57A9F);
		v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + 1u);
	}
	v33_block(0x57AA4);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	t5 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	overflow = t5 == 0x7Fu;
	aux_carry = ((uint8_t)(t5 ^ 1u ^ (t5 + 1u)) >> 4) & 1u;
	negative = (uint8_t)(t5 + 1u) >> 7;
	zero = (uint8_t)(t5 + 1u) == 0u;
	parity = parity8((uint8_t)(t5 + 1u));
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, t5 + 1u);
	v33_block(0x57AAE);
	carry = 1u;
	*p_aw = aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57AC8(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0;
	uint16_t stack = 0;

	v33_block(0x57AC8);
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu) + 1u);
	stack = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	sub_57A7B(&ignored16, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57AD5);
	zero = (uint8_t)(stack - v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu)) == 0u;
	if (zero)
	{
		v33_block(0x57AE3);
		sub_57AEA(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x57AE8);
		carry = 0u;
		*p_aw = aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57ADC);
	sub_57AEA(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57AE1);
	carry = 1u;
	*p_aw = aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57AEA(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x57AEA);
	aw = v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu) & 0xFu);
	aw = (aw & 0x10u) >> 4;
	sub_58138(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57B00);
	aw = 1u;
	sub_5812D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57B08);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x57B0A);
		t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x2000u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t1);
	}
	v33_block(0x57B10);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57B41(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t saved_ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x57B41);
	ix = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x57B4D);
		ix = 3u;
	}
	v33_block(0x57B50);
	t1 = ix & ix;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 == 0u)
	{
		v33_block(0x57B97);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57B54);
	saved_ix = ix;
	sub_3CD31(&ignored16, &ignored16_2, &dw, &ignored16_3, &bp, &ignored16_4, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57B5A);
	sub_0F747(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57B5F);
	sub_2190E(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57B64);
	ix = saved_ix;
	bw = 0x7B11u;
	aw_2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t2 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t3 = aw_2 - t2;
	overflow = (uint32_t)(int16_t)aw_2 - (int16_t)t2 != (uint32_t)(int16_t)(aw_2 - t2);
	negative = t3 >> 15;
	zero = t3 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x57B71);
		bw = 0x7B29u;
	}
	v33_block(0x57B74);
	t4 = ix * 2u + bw;
	ix = ROM16(rom_50000_ADDRESS + t4);
	v33_cycles(t4 & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xCu);
	carry = ix < 3u;
	if (carry == 0u)
	{
		v33_block(0x57B86);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xDu);
	}
	v33_block(0x57B8C);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_block(0x57B97);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57B98(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint8_t t1 = 0;

	v33_block(0x57B98);
	aw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + 1u) << 8);
	t1 = (aw >> 8) + 0x10u;
	overflow = (uint32_t)(int8_t)(aw >> 8) - (int8_t)0xF0u != (uint32_t)(int8_t)((aw >> 8) + 0x10u);
	aux_carry = (((aw >> 8) ^ 0xF0u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = aw >> 8 < 0xF0u;
	if ((carry | zero) == 0u)
	{
		v33_block(0x57BA2);
		aw = 1u;
	}
	v33_block(0x57BA6);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57BAA(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;

	v33_block(0x57BAA);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57BBE);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
		aw = (uint8_t)(v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 1u);
		zero = (uint8_t)(aw - 4u) == 0u;
		carry = aw < 4u;
		if ((carry | zero) == 0u)
		{
			v33_block(0x57BCD);
			aw = 1u;
		}
		v33_block(0x57BCF);
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57BB2);
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 1u;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	carry = 1u;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57BD6(uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0, ix = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x57BD6);
	ix = 0u;
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 != 0u)
	{
		v33_block(0x57BE4);
		v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
		v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0u);
		ix = 1u;
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xAu);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		t2 = v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 3u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x57C0B);
			ix = 2u;
			v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xBu);
		}
	}
	v33_block(0x57C14);
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57C1B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x57C1B);
	sub_5764D(&bw, &ds1);
	v33_block(0x57C1E);
	sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57C23);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57C28);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57C29(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x57C29);
	sub_5764D(&bw, &ds1);
	v33_block(0x57C2C);
	stack = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu);
	sub_3DBE6(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57C35);
	sub_3DE08(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57C3A);
	if (carry)
	{
		v33_block(0x57C5F);
		ix = 1u;
		aw = stack;
		v33_block(0x57C63);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57C3C);
	ix = 0u;
	t1 = stack & 1u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	aw = t1;
	if (zero ^ 1u)
	{
		v33_block(0x57C63);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57C44);
	t2 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8(t2);
	if (t2 == 0u)
	{
		v33_block(0x57C63);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57C4C);
	sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57C51);
	if (carry ^ 1u)
	{
		v33_block(0x57C63);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57C53);
	ix = 2u;
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x20u);
	v33_block(0x57C63);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57C64(uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0, ix = 0;

	v33_block(0x57C64);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57C69);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x57C6B);
		sub_57BD6(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x57C70);
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57C71);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	ix = 0u;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57C74(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x57C74);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x57C7F);
		t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 7;
		zero = t1 == 0u;
		parity = parity8(t1);
		if (t1 == 0u)
		{
			v33_block(0x57CB6);
			v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
			v33_block(0x57CBB);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x57C87);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) + 1u);
	t2 = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu);
	t3 = t2 - 5u;
	overflow = (uint32_t)(int8_t)t2 - (int8_t)5u != (uint32_t)(int8_t)(t2 - 5u);
	aux_carry = ((t2 ^ 5u ^ t3) >> 4) & 1u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	carry = t2 < 5u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x57CB6);
		v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
		v33_block(0x57CBB);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57C92);
	t4 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t4 >> 7;
	zero = t4 == 0u;
	parity = parity8(t4);
	if (t4 == 0u)
	{
		v33_block(0x57CBB);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57C9A);
	sub_2190E(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57C9F);
	sub_0F747(&ignored16, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57CA4);
	sub_653C0(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57CA9);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xFu);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	carry = 1u;
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57CBD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, cw_2 = 0, ds1 = 0, ignored16 = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x57CBD);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x57CC8);
		t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 7;
		zero = t1 == 0u;
		parity = parity8(t1);
		if (t1 == 0u)
		{
			v33_block(0x57CF4);
			v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
			v33_block(0x57CF9);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x57CD0);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) + 1u);
	t2 = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu);
	t3 = t2 - 5u;
	overflow = (uint32_t)(int8_t)t2 - (int8_t)5u != (uint32_t)(int8_t)(t2 - 5u);
	aux_carry = ((t2 ^ 5u ^ t3) >> 4) & 1u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	carry = t2 < 5u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x57CF4);
		v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
		v33_block(0x57CF9);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57CDB);
	t4 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t4 >> 7;
	zero = t4 == 0u;
	parity = parity8(t4);
	if (t4 == 0u)
	{
		v33_block(0x57CF9);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57CE3);
	sub_2190E(&ignored16, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57CE8);
	sub_653C0(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57CED);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	carry = 1u;
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57CFB(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x57CFB);
	sub_57809(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57D00);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x57D02);
		t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 7;
		zero = t1 == 0u;
		parity = parity8(t1);
		if (t1 != 0u)
		{
			v33_block(0x57D0A);
			carry = 1u;
			*p_aw = (*p_aw & 0xFFu) | aw;
			*p_bw = bw;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x57D0C);
	carry = 0u;
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57D0E(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x57D0E);
	t1 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)t1 - (int8_t)0u != (uint32_t)(int8_t)t1;
	aux_carry = ((t1 ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x57D2B);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
		v33_block(0x57D30);
		carry = 0u;
		*p_aw = (*p_aw & 0xFFu) | aw;
		*p_bw = bw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57D15);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) - 1u);
	sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57D1F);
	if (carry ^ 1u)
	{
		v33_block(0x57D30);
		carry = 0u;
		*p_aw = (*p_aw & 0xFFu) | aw;
		*p_bw = bw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57D21);
	t2 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	if (t2 == 0u)
	{
		v33_block(0x57D30);
		carry = 0u;
		*p_aw = (*p_aw & 0xFFu) | aw;
		*p_bw = bw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57D29);
	carry = 1u;
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57D32(uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0;

	v33_block(0x57D32);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 8u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 != 0u)
	{
		v33_block(0x57D3E);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57D45);
	t2 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)t2 - (int8_t)0u != (uint32_t)(int8_t)t2;
	aux_carry = ((t2 ^ t2) >> 4) & 1u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	carry = t2 < 0u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x57D4C);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57D4E);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) + 1u);
	t3 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	zero = (uint8_t)(t3 - 0x32u) == 0u;
	carry = t3 < 0x32u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x57D59);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 4u) == 0u)
		{
			v33_block(0x57D69);
			t4 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
			t5 = t4 - 0xCu;
			overflow = (uint32_t)(int8_t)t4 - (int8_t)0xCu != (uint32_t)(int8_t)(t4 - 0xCu);
			aux_carry = ((t4 ^ 0xCu ^ t5) >> 4) & 1u;
			negative = t5 >> 7;
			zero = t5 == 0u;
			parity = parity8(t5);
			if (t4 > 0xCu)
			{
				v33_block(0x57D70);
				v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
			}
			v33_block(0x57D75);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x57D61);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0x32u);
	}
	v33_block(0x57D77);
	t6 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t6 >> 7;
	zero = t6 == 0u;
	parity = parity8(t6);
	if (t6 != 0u)
	{
		v33_block(0x57D7F);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
		carry = 1u;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57D86);
	t7 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	t8 = t7 - 0x3Bu;
	overflow = (uint32_t)(int8_t)t7 - (int8_t)0x3Bu != (uint32_t)(int8_t)(t7 - 0x3Bu);
	aux_carry = ((t7 ^ 0x3Bu ^ t8) >> 4) & 1u;
	negative = t8 >> 7;
	zero = t8 == 0u;
	parity = parity8(t8);
	if (t7 > 0x3Bu)
	{
		v33_block(0x57D8D);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	}
	v33_block(0x57D92);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57D94(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x57D94);
	sub_0F56A(&ignored16, &cw, &dw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57D99);
	if (carry)
	{
		v33_block(0x57DA1);
		sub_57DA8(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x57DA6);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57D9B);
	sub_57DA8(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57DA0);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57DA8(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t8 = 0, t9 = 0, t10 = 0, t11 = 0, t12 = 0, t13 = 0, t14 = 0, t15 = 0, t16 = 0, t17 = 0;
	uint16_t t7 = 0;

	v33_block(0x57DA8);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = 0x102u;
	t1 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	zero = t1 == 0u;
	carry = t1 < 0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x57DE0);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) + 1u);
		t2 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
		zero = (uint8_t)(t2 - 0x32u) == 0u;
		carry = t2 < 0x32u;
		if ((carry | zero) ^ 1u)
		{
			v33_block(0x57E0E);
			t3 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
			zero = (uint8_t)(t3 - 0x64u) == 0u;
			carry = t3 < 0x64u;
			if ((carry | zero) ^ 1u)
			{
				v33_block(0x57E49);
				if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u)
				{
					v33_block(0x57E70);
					t4 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
					t5 = t4 + 0x61u;
					overflow = (uint32_t)(int8_t)t4 - (int8_t)0x9Fu != (uint32_t)(int8_t)(t4 + 0x61u);
					aux_carry = ((t4 ^ 0x9Fu ^ t5) >> 4) & 1u;
					negative = t5 >> 7;
					zero = t5 == 0u;
					parity = parity8(t5);
					if (t4 > 0x9Fu)
					{
						v33_block(0x57E77);
						v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
						v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
					}
					v33_block(0x57E81);
					carry = 0u;
					*p_aw = aw;
					*p_ds1 = ds1;
					*p_carry = carry;
					*p_parity = parity;
					*p_aux_carry = aux_carry;
					*p_zero = zero;
					*p_negative = negative;
					*p_overflow = overflow;
					return;
				}
				v33_block(0x57E51);
				v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
				t6 = v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 1u;
				overflow = 0u;
				aux_carry = 0u;
				negative = t6 >> 7;
				zero = t6 == 0u;
				parity = parity8(t6);
				if (t6 != 0u)
				{
					v33_block(0x57E5E);
					t7 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u;
					overflow = 0u;
					aux_carry = 0u;
					negative = t7 >> 15;
					zero = t7 == 0u;
					parity = parity8((uint8_t)t7);
					v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t7);
				}
				v33_block(0x57E64);
				v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
				carry = 1u;
				*p_aw = aw;
				*p_ds1 = ds1;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
			v33_block(0x57E15);
			zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & aw) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x57E1C);
				if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & (aw >> 8)) == 0u)
				{
					v33_block(0x57E36);
					t8 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
					t9 = t8 - 0x39u;
					overflow = (uint32_t)(int8_t)t8 - (int8_t)0x39u != (uint32_t)(int8_t)(t8 - 0x39u);
					aux_carry = ((t8 ^ 0x39u ^ t9) >> 4) & 1u;
					negative = t9 >> 7;
					zero = t9 == 0u;
					parity = parity8(t9);
					if (t8 > 0x39u)
					{
						v33_block(0x57E3D);
						v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
						v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
					}
					v33_block(0x57E47);
					carry = 0u;
					*p_aw = aw;
					*p_ds1 = ds1;
					*p_carry = carry;
					*p_parity = parity;
					*p_aux_carry = aux_carry;
					*p_zero = zero;
					*p_negative = negative;
					*p_overflow = overflow;
					return;
				}
				v33_block(0x57E23);
				aw = (aw & ~0xFFu) | (aw >> 8);
			}
			v33_block(0x57E25);
			t10 = v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
			t11 = aw - t10;
			overflow = (uint32_t)(int8_t)aw - (int8_t)t10 != (uint32_t)(int8_t)(aw - t10);
			aux_carry = ((uint8_t)(aw ^ t10 ^ t11) >> 4) & 1u;
			negative = t11 >> 7;
			zero = t11 == 0u;
			parity = parity8(t11);
			if (zero)
			{
				v33_block(0x57E36);
				t8 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
				t9 = t8 - 0x39u;
				overflow = (uint32_t)(int8_t)t8 - (int8_t)0x39u != (uint32_t)(int8_t)(t8 - 0x39u);
				aux_carry = ((t8 ^ 0x39u ^ t9) >> 4) & 1u;
				negative = t9 >> 7;
				zero = t9 == 0u;
				parity = parity8(t9);
				if (t8 > 0x39u)
				{
					v33_block(0x57E3D);
					v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
					v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
				}
				v33_block(0x57E47);
				carry = 0u;
				*p_aw = aw;
				*p_ds1 = ds1;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
			v33_block(0x57E2B);
			v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0x96u);
			v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
			v33_block(0x57E47);
			carry = 0u;
			*p_aw = aw;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x57DEB);
		t12 = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 8u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t12 >> 7;
		zero = t12 == 0u;
		parity = parity8(t12);
		if (t12 == 0u)
		{
			v33_block(0x57DFB);
			t13 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
			t14 = t13 - 7u;
			overflow = (uint32_t)(int8_t)t13 - (int8_t)7u != (uint32_t)(int8_t)(t13 - 7u);
			aux_carry = ((t13 ^ 7u ^ t14) >> 4) & 1u;
			negative = t14 >> 7;
			zero = t14 == 0u;
			parity = parity8(t14);
			if (t13 > 7u)
			{
				v33_block(0x57E02);
				v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
			}
		}
		else
		{
			v33_block(0x57DF3);
			v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0x32u);
		}
		v33_block(0x57E0C);
		carry = 0u;
		*p_aw = aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57DB7);
	t15 = v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 8u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t15 >> 7;
	zero = t15 == 0u;
	parity = parity8(t15);
	if (zero ^ 1u)
	{
		v33_block(0x57DD9);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
		carry = 0u;
		*p_aw = aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57DBF);
	t16 = v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & aw;
	overflow = 0u;
	aux_carry = 0u;
	negative = t16 >> 7;
	zero = t16 == 0u;
	parity = parity8(t16);
	if (zero ^ 1u)
	{
		v33_block(0x57DCF);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
		carry = 0u;
		*p_aw = aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57DC6);
	t17 = v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & (aw >> 8);
	overflow = 0u;
	aux_carry = 0u;
	negative = t17 >> 7;
	zero = t17 == 0u;
	parity = parity8(t17);
	if (t17 == 0u)
	{
		v33_block(0x57DD9);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
		carry = 0u;
		*p_aw = aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57DCD);
	aw = (aw & ~0xFFu) | (aw >> 8);
	v33_block(0x57DCF);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
	carry = 0u;
	*p_aw = aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57E83(uint16_t *p_aw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0, ix = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x57E83);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = 0x102u;
	t1 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	zero = t1 == 0u;
	carry = t1 < 0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x57EBF);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) + 1u);
		t2 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
		zero = (uint8_t)(t2 - 0x32u) == 0u;
		carry = t2 < 0x32u;
		if ((carry | zero) ^ 1u)
		{
			v33_block(0x57EEF);
			t3 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
			zero = (uint8_t)(t3 - 0x64u) == 0u;
			carry = t3 < 0x64u;
			if ((carry | zero) ^ 1u)
			{
				v33_block(0x57F2C);
				if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u)
				{
					v33_block(0x57F4D);
					if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 0x9Cu)
					{
						v33_block(0x57F54);
						v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
						v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
					}
					v33_block(0x57F5E);
					overflow = 0u;
					aux_carry = 0u;
					negative = 0u;
					zero = 0u == 0u;
					parity = parity8(0u);
					ix = 0u;
					carry = 0u;
					*p_aw = aw;
					*p_ix = ix;
					*p_ds1 = ds1;
					*p_carry = carry;
					*p_parity = parity;
					*p_aux_carry = aux_carry;
					*p_zero = zero;
					*p_negative = negative;
					*p_overflow = overflow;
					return;
				}
				v33_block(0x57F34);
				ix = 2u;
				t4 = v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 1u;
				overflow = 0u;
				aux_carry = 0u;
				negative = t4 >> 7;
				zero = t4 == 0u;
				parity = parity8(t4);
				if (t4 != 0u)
				{
					v33_block(0x57F3E);
					ix = 1u;
				}
				v33_block(0x57F41);
				v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
				carry = 1u;
				*p_aw = aw;
				*p_ix = ix;
				*p_ds1 = ds1;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
			v33_block(0x57EF6);
			zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & aw) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x57EFD);
				if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & (aw >> 8)) == 0u)
				{
					v33_block(0x57F17);
					if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 0x38u)
					{
						v33_block(0x57F1E);
						v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
						v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
					}
					v33_block(0x57F28);
					overflow = 0u;
					aux_carry = 0u;
					negative = 0u;
					zero = 0u == 0u;
					parity = parity8(0u);
					ix = 0u;
					carry = 0u;
					*p_aw = aw;
					*p_ix = ix;
					*p_ds1 = ds1;
					*p_carry = carry;
					*p_parity = parity;
					*p_aux_carry = aux_carry;
					*p_zero = zero;
					*p_negative = negative;
					*p_overflow = overflow;
					return;
				}
				v33_block(0x57F04);
				aw = (aw & ~0xFFu) | (aw >> 8);
			}
			v33_block(0x57F06);
			zero = (uint8_t)(aw - v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu)) == 0u;
			if (zero)
			{
				v33_block(0x57F17);
				if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 0x38u)
				{
					v33_block(0x57F1E);
					v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
					v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
				}
				v33_block(0x57F28);
				overflow = 0u;
				aux_carry = 0u;
				negative = 0u;
				zero = 0u == 0u;
				parity = parity8(0u);
				ix = 0u;
				carry = 0u;
				*p_aw = aw;
				*p_ix = ix;
				*p_ds1 = ds1;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
			v33_block(0x57F0C);
			v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0x96u);
			v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
			v33_block(0x57F28);
			overflow = 0u;
			aux_carry = 0u;
			negative = 0u;
			zero = 0u == 0u;
			parity = parity8(0u);
			ix = 0u;
			carry = 0u;
			*p_aw = aw;
			*p_ix = ix;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x57ECA);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 4u) == 0u)
		{
			v33_block(0x57EDA);
			if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 6u)
			{
				v33_block(0x57EE1);
				v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
			}
		}
		else
		{
			v33_block(0x57ED2);
			v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0x32u);
		}
		v33_block(0x57EEB);
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		ix = 0u;
		carry = 0u;
		*p_aw = aw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57E92);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 4u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57EB6);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		ix = 0u;
		carry = 0u;
		*p_aw = aw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57E9A);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & aw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57EAA);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		ix = 0u;
		carry = 0u;
		*p_aw = aw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57EA1);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & (aw >> 8)) == 0u)
	{
		v33_block(0x57EB6);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		ix = 0u;
		carry = 0u;
		*p_aw = aw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57EA8);
	aw = (aw & ~0xFFu) | (aw >> 8);
	v33_block(0x57EAA);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	ix = 0u;
	carry = 0u;
	*p_aw = aw;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57F62(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, ds1 = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0, t9 = 0;

	v33_block(0x57F62);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8(((ds0 << 4) + 0xB1u) & 0xFFFFFu);
	zero = t1 == 0u;
	carry = t1 < 0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x57F8A);
		v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB1u) & 0xFFFFFu) + 1u);
		aw_2 = 0x303u;
		t2 = v33_read8(((ds0 << 4) + 0xB1u) & 0xFFFFFu);
		zero = (uint8_t)(t2 - 0x32u) == 0u;
		carry = t2 < 0x32u;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x57F9C);
			aw_2 = (aw_2 & 0xFFu) | (((aw_2 >> 8) | 8u) << 8);
			aw_2 = (aw_2 & 0xFFu) | ((uint32_t)((aw_2 >> 8) & v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu)) << 8);
			dw = (uint32_t)(((uint16_t)((uint32_t)(aw_2 >> 8) << 8) >> 8) ^ v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu)) << 8;
			t3 = aw_2 ^ (dw >> 8);
			zero = t3 == 0u;
			aw_2 = (aw_2 & ~0xFFu) | t3;
			if (zero ^ 1u)
			{
				v33_block(0x57FBA);
				t4 = v33_read8(((ds0 << 4) + 0xB1u) & 0xFFFFFu);
				t5 = t4 - 0xCu;
				overflow = (uint32_t)(int8_t)t4 - (int8_t)0xCu != (uint32_t)(int8_t)(t4 - 0xCu);
				aux_carry = ((t4 ^ 0xCu ^ t5) >> 4) & 1u;
				negative = t5 >> 7;
				zero = t5 == 0u;
				parity = parity8(t5);
				if (t4 > 0xCu)
				{
					v33_block(0x57FC1);
					v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 0u);
					v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
				}
				v33_block(0x57FCB);
				carry = 0u;
				*p_aw = aw_2;
				*p_dw = (*p_dw & 0xFFu) | dw;
				*p_ds1 = ds1;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
			v33_block(0x57FAE);
			v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 0x32u);
			v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw_2 >> 8);
		}
		v33_block(0x57FCD);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u)
		{
			v33_block(0x57FEB);
			t6 = v33_read8(((ds0 << 4) + 0xB1u) & 0xFFFFFu);
			t7 = t6 - 0x3Eu;
			overflow = (uint32_t)(int8_t)t6 - (int8_t)0x3Eu != (uint32_t)(int8_t)(t6 - 0x3Eu);
			aux_carry = ((t6 ^ 0x3Eu ^ t7) >> 4) & 1u;
			negative = t7 >> 7;
			zero = t7 == 0u;
			parity = parity8(t7);
			if (t6 > 0x3Eu)
			{
				v33_block(0x57FF2);
				v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
			}
			v33_block(0x57FFC);
			carry = 0u;
			*p_aw = aw_2;
			*p_dw = (*p_dw & 0xFFu) | dw;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x57FD5);
		v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 0u);
		v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 9u);
		sub_5A1FD(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x57FEA);
		*p_aw = aw_2;
		*p_dw = (*p_dw & 0xFFu) | dw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57F6D);
	aw = (aw & 0xFFu) | 0x100u;
	t8 = (aw >> 8) & v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = t8 >> 7;
	zero = t8 == 0u;
	parity = parity8(t8);
	aw = (aw & 0xFFu) | ((uint32_t)t8 << 8);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x57F76);
		aw = (aw & 0xFFu) | 0x200u;
		t9 = (aw >> 8) & v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu);
		overflow = 0u;
		aux_carry = 0u;
		negative = t9 >> 7;
		zero = t9 == 0u;
		parity = parity8(t9);
		aw = (aw & 0xFFu) | ((uint32_t)t9 << 8);
		if (t9 != 0u)
		{
			v33_block(0x57F7F);
			v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw >> 8);
			v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 1u);
		}
		v33_block(0x57F88);
		carry = 0u;
		*p_aw = aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x57F7F);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw >> 8);
	v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 1u);
	v33_block(0x57F88);
	carry = 0u;
	*p_aw = aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_57FFE(void)
{
	v33_block(0x57FFE);
	v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
}

void sub_58009(uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x58009);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	ix = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	t2 = ix - t1;
	overflow = (uint32_t)(int16_t)ix - (int16_t)t1 != (uint32_t)(int16_t)(ix - t1);
	aux_carry = ((ix ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = ix < t1;
	ix = t2;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x5801E);
		t3 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t3);
	}
	v33_block(0x58024);
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_58025(uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x58025);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	ix = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	t2 = ix - t1;
	overflow = (uint32_t)(int16_t)ix - (int16_t)t1 != (uint32_t)(int16_t)(ix - t1);
	aux_carry = ((ix ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = ix < t1;
	ix = t2;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x5803A);
		t3 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t3);
	}
	v33_block(0x58040);
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_58061(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, cw = 0, dw = 0;

	v33_block(0x58061);
	bw = 0u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x5806C);
		bw = 0x80u;
	}
	v33_block(0x5806F);
	sub_041AF(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58074);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, cw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5807C(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x5807C);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) | 0x100u;
	aw = (aw & 0xFFu) | (((aw >> 8) | 2u) << 8);
	aw = aw & ((aw >> 8) | 0xFF00u);
	zero = (uint8_t)(aw - v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x580A7);
		overflow = (uint32_t)(int8_t)aw - (int8_t)0u != (uint32_t)(int8_t)aw;
		aux_carry = (uint8_t)(aw ^ aw) >> 4;
		negative = (uint8_t)aw >> 7;
		zero = (uint8_t)aw == 0u;
		parity = parity8((uint8_t)aw);
		if (zero)
		{
			v33_block(0x580B6);
			t1 = v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu);
			t2 = t1 - 1u;
			overflow = t1 == 0x80u;
			aux_carry = ((t2 ^ t1) >> 4) & 1u;
			negative = t2 >> 7;
			zero = t2 == 0u;
			parity = parity8(t2);
			v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, t2);
			if (((zero | (negative != overflow)) ^ 1u) == 0u)
			{
				v33_block(0x580BC);
				v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0u);
			}
		}
		else
		{
			v33_block(0x580AB);
			v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, (uint8_t)aw);
			v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0xAu);
		}
		v33_block(0x580C6);
		carry = 0u;
		*p_aw = aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x58091);
	overflow = (uint32_t)(int8_t)aw - (int8_t)0u != (uint32_t)(int8_t)aw;
	aux_carry = (uint8_t)(aw ^ aw) >> 4;
	negative = (uint8_t)aw >> 7;
	zero = (uint8_t)aw == 0u;
	parity = parity8((uint8_t)aw);
	if (zero)
	{
		v33_block(0x580B6);
		t1 = v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu);
		t2 = t1 - 1u;
		overflow = t1 == 0x80u;
		aux_carry = ((t2 ^ t1) >> 4) & 1u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, t2);
		if (((zero | (negative != overflow)) ^ 1u) == 0u)
		{
			v33_block(0x580BC);
			v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
			v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0u);
		}
		v33_block(0x580C6);
		carry = 0u;
		*p_aw = aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x58095);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 6u);
	carry = 1u;
	*p_aw = aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_580C8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0;
	uint8_t t2 = 0;
	uint16_t t3 = 0;
	uint32_t t1 = 0;

	v33_block(0x580C8);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	carry = 0u;
	cw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	t1 = ((((carry << 16) | cw) << 1) | (((carry << 16) | cw) >> 16)) & 0x1FFFFu;
	carry = t1 >> 16;
	cw = (uint16_t)t1;
	bw = (uint16_t)((((carry << 16) << 1) | ((carry << 16) >> 16)) & 0x1FFFFu);
	aw = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) | ((uint32_t)ROM8(rom_50000_ADDRESS + (uint16_t)(bw - 0x7F38u)) << 8);
	t2 = aw & (aw >> 8);
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	aw = (aw & ~0xFFu) | t2;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x580E5);
		t3 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8(t3);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x580ED);
			carry = 0u;
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_ds1 = ds1;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x580EF);
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_580F1(uint16_t cw, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw_2 = 0;
	uint16_t saved_cw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x580F1);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	t2 = t1 - 1u;
	overflow = t1 == 0x8000u;
	aux_carry = ((t1 ^ 1u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x58114);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x580F8);
	saved_cw = cw;
	cw_2 = 0x60u;
	sub_02774(cw_2, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58101);
	v33_write16((uint32_t)ds1 << 4, 0x827Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, saved_cw);
	v33_block(0x58114);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}
