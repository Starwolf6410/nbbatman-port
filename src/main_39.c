/**
 *    Name:        main_39.c
 *    Description: the main program's functions, part 39 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    23-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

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

void sub_5811F(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0;

	v33_block(0x5811F);
	ix = 0u;
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 != 0u)
	{
		v33_block(0x58129);
		ix = 1u;
	}
	v33_block(0x5812C);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5812D(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0;

	v33_block(0x5812D);
	t1 = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	aux_carry = ((t1 ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = t1 < 0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x58136);
		carry = 0u;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x58134);
	carry = 1u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_58138(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x58138);
	t1 = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	carry = t1 < aw;
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, t1 - aw);
	aw_2 = ~(0u - carry);
	t2 = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu) & aw_2;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, t2);
	*p_aw = aw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_58145(uint16_t aw)
{
	v33_block(0x58145);
	unk_E2580 = aw;
}

void sub_5814A(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x5814A);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 != 0u)
	{
		v33_block(0x58152);
		t2 = v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)t2 - (int8_t)0u != (uint32_t)(int8_t)t2;
		aux_carry = ((t2 ^ t2) >> 4) & 1u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		if (t2 != 0u)
		{
			v33_block(0x58159);
			aw = v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
			sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x58163);
			v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
		}
	}
	v33_block(0x58169);
	carry = 0u;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5816B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x5816B);
	sub_0FB28(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58170);
	if (carry)
	{
		v33_block(0x58190);
		sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x58195);
		if (carry ^ 1u)
		{
			v33_block(0x5818E);
			carry = 0u;
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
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
		v33_block(0x58197);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x20u);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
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
	v33_block(0x58172);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 == 0u)
	{
		v33_block(0x5818E);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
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
	v33_block(0x5817A);
	ds1 = v33_read16(((ds0 << 4) + 0x5Au) & 0xFFFFFu);
	bw = (bw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0x8Eu) & 0xFFFFFu);
	carry = (uint8_t)bw < 3u;
	if (carry == 0u)
	{
		v33_block(0x58188);
		error_screen();
	}
	v33_block(0x58189);
	t2 = bw - 1u;
	overflow = (uint8_t)bw == 0x80u;
	aux_carry = ((uint8_t)(bw ^ 1u ^ t2) >> 4) & 1u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	if (zero == 0u)
	{
		v33_block(0x5818E);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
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
	v33_block(0x58190);
	sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58195);
	if (carry ^ 1u)
	{
		v33_block(0x5818E);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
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
	v33_block(0x58197);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x20u);
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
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

void sub_5819F(void)
{
	v33_block(0x5819F);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
}

void sub_581C4(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x581C4);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 4);
	t1 = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	t2 = 0u - t1;
	overflow = (uint32_t)(int16_t)0u - (int16_t)t1 != (uint32_t)(int16_t)(0u - t1);
	aux_carry = ((t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 > 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, t2);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_581CE(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x581CE);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	aw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	t1 = (int16_t)aw >> 1;
	carry = aw & 1u;
	overflow = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	aw = t1;
	v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_581EB(uint16_t *p_aw, uint16_t *p_cw)
{
	uint16_t aw = 0, cw = 0;

	v33_block(0x581EB);
	aw = 0x60u;
	cw = 0x19Fu;
	*p_aw = aw;
	*p_cw = cw;
}

void sub_581F9(uint16_t aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_aw = 0, saved_aw_2 = 0;

	v33_block(0x581F9);
	saved_aw = aw;
	saved_aw_2 = aw;
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58203);
	v33_write16((uint32_t)ds1 << 4, 0x86DAu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, saved_aw_2);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58225);
	v33_write16((uint32_t)ds1 << 4, 0x8697u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, saved_aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0u);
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

void sub_5827D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x5827D);
	aw = 8u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5828B);
	sub_582C0(&aw, &cw, &bw, &ds1);
	v33_block(0x58290);
	ix = 0x8240u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5829B);
	v33_write16(ds0 << 4, 0x82A8u);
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

void sub_582A8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x582A8);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x582AD);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x582B2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x582B4);
		v33_write16(ds0 << 4, 0x82BBu);
	}
	v33_block(0x582BA);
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

void sub_582BB(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x582BB);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_582C0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x582C0);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	bw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	cw = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, bw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, cw);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_583ED(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw = 0, ds1_2 = 0, ignored16 = 0;
	uint16_t saved_aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x583ED);
	saved_aw = aw;
	sub_0F56A(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x583F3);
	if (carry == 0u)
	{
		v33_block(0x583F5);
		aw_2 = saved_aw;
		*p_aw = aw_2;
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
	v33_block(0x583F7);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp_2, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x583FF);
	v33_write16((uint32_t)ds1_2 << 4, 0x496u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	bw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1_2 << 4) + 0x28u) & 0xFFFFFu, bw_2);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu, cw);
	aw_2 = saved_aw;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x5842F);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x58431);
	t1 = v33_read16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu);
	t2 = t1 + aw_2;
	overflow = (uint32_t)(int16_t)t1 + (int16_t)aw_2 != (uint32_t)(int16_t)(t1 + aw_2);
	aux_carry = ((t1 ^ aw_2 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(t1 + aw_2) < t1;
	v33_write16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu, t2);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_58437(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x58437);
	saved_aw = aw;
	v33_block(0x583F7);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x583FF);
	v33_write16((uint32_t)ds1 << 4, 0x496u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	bw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, cw);
	aw_2 = saved_aw;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x5842F);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x58431);
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	t2 = t1 + aw_2;
	overflow = (uint32_t)(int16_t)t1 + (int16_t)aw_2 != (uint32_t)(int16_t)(t1 + aw_2);
	aux_carry = ((t1 ^ aw_2 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(t1 + aw_2) < t1;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, t2);
	*p_aw = aw_2;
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

void sub_5843A(uint16_t cw, uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_cw = 0, saved_aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x5843A);
	saved_cw = cw;
	saved_aw = aw;
	sub_0F56A(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58441);
	if (carry == 0u)
	{
		v33_block(0x58443);
		aw_2 = saved_aw;
		*p_aw = aw_2;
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
	v33_block(0x58446);
	cw_2 = 0x60u;
	sub_02774(cw_2, &ignored16, &bp_2, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5844E);
	v33_write16((uint32_t)ds1_2 << 4, 0x496u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	bw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	cw_2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1_2 << 4) + 0x28u) & 0xFFFFFu, bw_2);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu, cw_2);
	aw_2 = saved_aw;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x5847E);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x58480);
	cw_2 = saved_cw;
	v33_write16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu) + aw_2);
	t1 = v33_read16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu);
	t2 = t1 + cw_2;
	overflow = (uint32_t)(int16_t)t1 + (int16_t)cw_2 != (uint32_t)(int16_t)(t1 + cw_2);
	aux_carry = ((t1 ^ cw_2 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(t1 + cw_2) < t1;
	v33_write16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu, t2);
	*p_aw = aw_2;
	*p_dw = dw;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5848C(uint16_t cw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw_2 = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_cw = 0, saved_aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x5848C);
	saved_cw = cw;
	saved_aw = aw;
	v33_block(0x58446);
	cw_2 = 0x60u;
	sub_02774(cw_2, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5844E);
	v33_write16((uint32_t)ds1 << 4, 0x496u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	bw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	cw_2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, cw_2);
	aw_2 = saved_aw;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x5847E);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x58480);
	cw_2 = saved_cw;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) + aw_2);
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	t2 = t1 + cw_2;
	overflow = (uint32_t)(int16_t)t1 + (int16_t)cw_2 != (uint32_t)(int16_t)(t1 + cw_2);
	aux_carry = ((t1 ^ cw_2 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(t1 + cw_2) < t1;
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, t2);
	*p_aw = aw_2;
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

void sub_584F1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x584F1);
	sub_20389(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_584F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_584F6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x584F6);
	aw = 0x35u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58504);
	ix = 0x84C0u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5850F);
	v33_write16(ds0 << 4, 0x851Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5851B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5851B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x5851B);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58520);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x58525);
	if (carry ^ 1u)
	{
		v33_block(0x5852C);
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
	v33_block(0x58527);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_58556(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x58556);
	aw = 0u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58564);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58572);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_58591(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_58575(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x58575);
	aw = 0xDFu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58583);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_58591(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_58591(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x58591);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u);
	ix = 0x852Du;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x585A6);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x85B8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_585B8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_585B8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x585B8);
	sub_3DB95(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x585BD);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x585C2);
	if (carry ^ 1u)
	{
		v33_block(0x585C9);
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
	v33_block(0x585C4);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_585CA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x585CA);
	aw = ds0 << 4;
	carry = aw < 0x4480u;
	if (carry)
	{
		v33_block(0x585F2);
		cw = 0u;
		sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x585FA);
		v33_write16((uint32_t)ds1 << 4, 0x8575u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	else
	{
		v33_block(0x585D4);
		zero = (uint16_t)(aw - 0x46C0u) == 0u;
		carry = aw < 0x46C0u;
		if ((carry | zero) ^ 1u)
		{
			v33_block(0x585F2);
			cw = 0u;
			sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x585FA);
			v33_write16((uint32_t)ds1 << 4, 0x8575u);
			v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		}
		else
		{
			v33_block(0x585D9);
			cw = 0u;
			sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x585E1);
			v33_write16((uint32_t)ds1 << 4, 0x8556u);
			v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		}
	}
	v33_block(0x58608);
	bw = v33_read16(((ds0 << 4) + 0x5Eu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	dw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x5Cu) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, dw);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & 0x100u);
	aw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | aw;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, t1);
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

void sub_58697(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x58697);
	bw = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) - 0x7971u;
	aw = ROM16(rom_50000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x586AF);
	sub_58753(&aw, &cw, &ds1);
	v33_block(0x586B4);
	bw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + bw);
	ix = 0x863Fu;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x586C7);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	v33_write16(ds0 << 4, 0x8723u);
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

void sub_586DA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x586DA);
	bw = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) - 0x7971u;
	aw = ROM16(rom_50000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x586F2);
	sub_58753(&aw, &cw, &ds1);
	v33_block(0x586F7);
	bw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + bw);
	ix = 0x866Au;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5870A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	v33_write16(ds0 << 4, 0x8736u);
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

void sub_58723(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x58723);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x10u);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5872E);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 8u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_58746(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_58736(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x58736);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x10u);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58741);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) + 8u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_58746(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_58746(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x58746);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5874B);
	if (carry ^ 1u)
	{
		v33_block(0x58752);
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
	v33_block(0x5874D);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_58753(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_ds1)
{
	uint16_t aw = 0, cw = 0, ds1 = 0;

	v33_block(0x58753);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_ds1 = ds1;
}

void sub_58CA9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x58CA9);
	v33_write8(((ds0 << 4) + 0xA1u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	sub_58CD3(&aw, &cw, &dw, &bp);
	v33_block(0x58CB2);
	ix = 0x876Eu;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58CBD);
	v33_write16(ds0 << 4, 0x8D16u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_58CD3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x58CD3);
	v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, 0x3Fu);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0xC8u);
	aw = v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_02300(dw, &aw, &cw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58CED);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, ds1);
	ds1 = v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, ds1);
	aw = (aw & ~0xFFu) | v33_read8((((uint32_t)v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu) << 4) + 0x90u) & 0xFFFFFu);
	carry = (uint8_t)aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x58D0B);
		error_screen();
	}
	v33_block(0x58D0C);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, (uint8_t)aw);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x1Cu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
}

void sub_58D16(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy = 0;

	v33_block(0x58D16);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
	sub_21123(&aw, &cw, &bw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58D25);
	cw = (int16_t)cw >> 4;
	dw = cw;
	ds1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	cw += v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, ((int16_t)aw >> 2) + v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, cw);
	aw = ((0u - dw) << 1) + v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + 0x80u;
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	sub_03C9A(&aw, &cw, &dw, &ignored16_3, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x58D5C);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu) - 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x58D6D);
		v33_write16(ds0 << 4, 0x8D77u);
	}
	v33_block(0x58D73);
	sub_58FFB(&aw, &cw, &dw, &bw, &bp_2);
	v33_block(0x58D76);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_58D77(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x58D77);
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, (uint32_t)v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) << 8);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 0x8000u);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0x2400u);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 4) + 0x30u) & 0xFFFFFu) + 0x60u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	ix = 0x8783u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58DAB);
	aw = 4u | ((uint32_t)v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) & 3u) << 8);
	aw = (uint8_t)(aw - (aw >> 8)) | 0x800u;
	v33_write16(((ds0 << 4) + 0xB8u) & 0xFFFFFu, (uint32_t)(int8_t)aw * (int8_t)(aw >> 8));
	v33_write16(ds0 << 4, 0x8DC9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_58DC9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_58DC9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x58DC9);
	sub_59024(&aw, &cw, &dw);
	v33_block(0x58DCC);
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu) + 0x300u);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu) - 0x200u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x10u);
	t1 = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	carry = t1 < 4u;
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, t1 - 4u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x58DE5);
		v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x10u);
	}
	v33_block(0x58DF1);
	sub_03C9A(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x58DF6);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x58E07);
		sub_590C4(&cw, &ix, &iy);
	}
	v33_block(0x58E0A);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu) - 4u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x58E16);
		v33_write16(ds0 << 4, 0x8E20u);
	}
	v33_block(0x58E1C);
	sub_58FFB(&aw, &cw, &dw, &bw, &bp_2);
	v33_block(0x58E1F);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_58E20(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;

	v33_block(0x58E20);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58E25);
	aw = (aw & 0x700u) | v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu);
	aw = (aw & ~0xFFu) | (uint8_t)((uint32_t)aw << 3);
	aw = (uint8_t)(aw + (aw >> 8));
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw + 0x1Eu);
	v33_write16(ds0 << 4, 0x8E47u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_58E47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_58E47(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x58E47);
	sub_59024(&aw, &cw, &dw);
	v33_block(0x58E4A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x10u);
	sub_03C9A(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x58E55);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x10u);
	aw = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 4) + 0x30u) & 0xFFFFFu) + 0x50u;
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu) + 0x18u);
	carry = aw < v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	if (carry ^ 1u)
	{
		v33_block(0x58E77);
		sub_590C4(&cw, &ix, &iy);
	}
	else
	{
		v33_block(0x58E71);
		v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw);
	}
	v33_block(0x58E7A);
	if ((v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu) & 0x7F00u) != 0u)
	{
		v33_block(0x58E82);
		v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu) - 0x100u);
	}
	v33_block(0x58E88);
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu) + 0x400u);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu) - 0x200u);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x58EA3);
		v33_write16(ds0 << 4, 0x8EC4u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		zero = v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x58EB6);
			ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
			v33_write8((((uint32_t)ds1 << 4) + 0x47u) & 0xFFFFFu, 0xFFu);
		}
	}
	v33_block(0x58EC0);
	sub_58FFB(&aw, &cw, &dw, &bw, &bp_2);
	v33_block(0x58EC3);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_58EC4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x58EC4);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 0u);
	ix = 0x87E1u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58ED5);
	v33_write16(ds0 << 4, 0x8EE1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_58EE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_58EE1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x58EE1);
	sub_59024(&aw, &cw, &dw);
	v33_block(0x58EE4);
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu) + 0x400u);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu) - 0x280u);
	t1 = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	carry = t1 < 0x10u;
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, t1 - 0x10u);
	if (carry ^ 1u)
	{
		v33_block(0x58F0C);
		sub_03C9A(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x58F11);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
		sub_58FFB(&aw, &cw, &dw, &bw, &bp_2);
		v33_block(0x58F1D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x58EF7);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	aw = sub_59128();
	v33_block(0x58F00);
	v33_write16(ds0 << 4, 0x8F1Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_block(0x58F0C);
	sub_03C9A(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x58F11);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	sub_58FFB(&aw, &cw, &dw, &bw, &bp_2);
	v33_block(0x58F1D);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_58F1E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x58F1E);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) - 7u) == 0u;
	if (zero)
	{
		v33_block(0x58F2D);
		sub_06865();
	}
	else
	{
		v33_block(0x58F25);
		sub_0684F();
		v33_block(0x58F2A);
	}
	v33_block(0x58F32);
	aw = 0x78u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58F3A);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58F42);
	v33_write16((uint32_t)ds1 << 4, 0xCF12u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	sub_20A64(ds1);
	v33_block(0x58F55);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58F65);
	v33_write16((uint32_t)ds1 << 4, 0x8FC7u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58F7B);
	v33_write16((uint32_t)ds1 << 4, 0x8FDEu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	ix = 0x882Cu;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58F94);
	v33_write16(ds0 << 4, 0x8FA0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_58FA0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_58FA0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x58FA0);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58FA5);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_3, &bp, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58FAA);
	sub_03C9A(&aw, &cw, &dw, &ignored16_3, &bp, &ix, &iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x58FAF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x58FB1);
		v33_write16(ds0 << 4, 0x8FF6u);
	}
	v33_block(0x58FB7);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	sub_59101(&cw, &ix, &iy, &ds1);
	v33_block(0x58FC3);
	sub_58FFB(&aw, &cw, &dw, &bw, &bp);
	v33_block(0x58FC6);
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

void sub_58FC7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x58FC7);
	aw = 0x5Bu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58FCF);
	v33_write16(ds0 << 4, 0xFC5Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ds1 = ds1;
	sub_58FEA(p_aw, p_cw, p_bw, p_ds1);
}

void sub_58FDE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x58FDE);
	v33_write16(ds0 << 4, 0xFC88u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ds1 = ds1;
	sub_58FEA(p_aw, p_cw, p_bw, p_ds1);
}

void sub_58FEA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x58FEA);
	sub_20389(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58FEF);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0xFFF0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_58FF6(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x58FF6);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_58FFB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0;

	v33_block(0x58FFB);
	v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xBCu) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0xBCu) & 0xFFFFFu) >= 0x34u)
	{
		v33_block(0x59006);
		v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu) ^ 1u);
		v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, 0u);
	}
	v33_block(0x59012);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	cw = 0u;
	dw = 0x9C1Cu;
	sub_02158((uint8_t)cw, dw, &aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59023);
	*p_aw = aw;
	*p_cw = (*p_cw & 0xFF00u) | cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_59024(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t stack = 0;
	uint16_t t4 = 0;
	uint32_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x59024);
	bw = v33_read8(((ds0 << 4) + 0xB7u) & 0xFFFFFu);
	sub_21123(&aw, &ignored16, &bw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5902D);
	aw = (int16_t)aw >> 1;
	dw = aw >> 15 ? 0xFFFFu : 0u;
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, (aw ^ dw) - dw + 8u);
	bw = v33_read8(((ds0 << 4) + 0xB3u) & 0xFFFFFu);
	bw |= (uint32_t)bw << 8;
	bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 0x40u) << 8);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if (((bw >> 8) & 0x80u) != 0u)
	{
		v33_block(0x5904E);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x59054);
	sub_21123(&aw, &cw, &bw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59059);
	ds1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	t1 = (uint32_t)(int16_t)aw * (int16_t)v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, (((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)(t1 >> 16) << 8)) + v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	t2 = (uint32_t)(int16_t)((int16_t)cw >> 2) * (int16_t)v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	aw = ((uint16_t)t2 >> 8) | ((uint32_t)(uint8_t)(t2 >> 16) << 8);
	dw = aw;
	aw += v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	stack = (0u - dw) << 1;
	bw = v33_read8(((ds0 << 4) + 0xB5u) & 0xFFFFFu);
	sub_21123(&aw, &cw, &bw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5909B);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	t3 = (uint32_t)(int16_t)((aw ^ dw) - dw) * (int16_t)stack;
	dw = (uint16_t)(t3 >> 16);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, (((uint16_t)t3 >> 8) | ((uint32_t)(uint8_t)dw << 8)) + v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu) + 0x20u);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t4 = aw - 0x20u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x20u != (uint32_t)(int16_t)(aw - 0x20u);
	negative = t4 >> 15;
	zero = t4 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x590BD);
		aw = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	}
	v33_block(0x590C3);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
}

void sub_590C4(uint16_t *p_cw, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x590C4);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x590CB);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x8BD9u);
	}
	v33_block(0x590D1);
	aw = 0x41u;
	sub_657D0(&aw, &cw, &ignored16, &ignored16_2, &ignored16_3, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_ix = ix;
	*p_iy = iy;
	sub_590D8(&aw, p_cw, &ignored16, &ignored16_2, &ignored16_3, p_ix, p_iy, &ignored16_4);
}

void sub_590D8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, ignored16 = 0;
	uint16_t t1 = 0;
	uint32_t t2 = 0;

	v33_block(0x590D8);
	t1 = aw & aw;
	aw_2 = t1;
	if (t1 == 0u)
	{
		v33_block(0x59100);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x590DC);
	t2 = (uint32_t)(int16_t)aw_2 * (int16_t)0xAu;
	aw_2 = (uint16_t)t2;
	dw = (uint16_t)(t2 >> 16);
	bw = (bw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	sub_0FC22(&aw_2, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x590EA);
	ds1 = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x5Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x5Au) & 0xFFFFFu));
	aw_2 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x1000u;
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | aw_2);
	v33_block(0x59100);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_59101(uint16_t *p_cw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x59101);
	aw = 0x78u;
	sub_657D0(&aw, &cw, &ignored16, &ignored16_2, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59108);
	*p_cw = cw;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_590D8(&aw, p_cw, &ignored16, &ignored16_2, &ignored16_3, p_ix, p_iy, p_ds1);
}

void sub_5910A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ix = 0;

	v33_block(0x5910A);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x8C21u);
	aw = 0x41u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59117);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_590D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_59119(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ix = 0;

	v33_block(0x59119);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x8C39u);
	aw = 0x78u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59126);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_590D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

uint16_t sub_59128(void)
{
	uint16_t aw = 0;

	v33_block(0x59128);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xEFFFu);
	v33_write16(((ds0 << 4) + 0x5Au) & 0xFFFFFu, 0xFFFFu);
	aw = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) << 4) + 0x50u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x50u) & 0xFFFFFu, aw);
	return aw;
}

void sub_59146(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x59146);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0xBu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5915A);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) + 1u);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 1u;
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, ds1);
	ds1 = v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, ds1);
	aw = (aw & ~0xFFu) | v33_read8((((uint32_t)v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu) << 4) + 0x90u) & 0xFFFFFu);
	carry = (uint8_t)aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x59183);
		error_screen();
	}
	v33_block(0x59184);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, (uint8_t)aw);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x1Fu);
	v33_write16(ds0 << 4, 0x91A3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_591A3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x591A3);
	t1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x591A9);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x591B3);
	cw_2 = 0x60u;
	sub_02774(cw_2, &ignored16, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x591BB);
	v33_write16((uint32_t)ds1 << 4, 0x9393u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0u);
	cw_2 = 0x60u;
	sub_02774(cw_2, &ignored16, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x591D8);
	v33_write16((uint32_t)ds1 << 4, 0x9393u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0x55u);
	cw_2 = 0x60u;
	sub_02774(cw_2, &aw_2, &bp_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x591F5);
	v33_write16((uint32_t)ds1 << 4, 0x9393u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0xAAu);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0x921Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5921C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5921C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x5921C);
	if (v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x59223);
		v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x59233);
	ix_2 = 0x885Fu;
	iy_2 = 0x5000u;
	sub_0399F(ix_2, iy_2, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5923E);
	v33_write16(ds0 << 4, 0x924Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1;
	sub_5924A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5924A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x5924A);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5924F);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59254);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x59259);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x5925B);
		v33_write16(ds0 << 4, 0x926Bu);
	}
	v33_block(0x59261);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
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

void sub_5926B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x5926B);
	ix = 0x8882u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59276);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5927B);
	v33_write16(ds0 << 4, 0x9287u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59287(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_59287(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x59287);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5928C);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59291);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x59296);
	t1 = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5929C);
		v33_write16(ds0 << 4, 0x92AFu);
	}
	v33_block(0x592A2);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	sub_5910A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x592AE);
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

void sub_592AF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x592AF);
	ix = 0x88A5u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x592BA);
	v33_write16(ds0 << 4, 0x92C6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_592C6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_592C6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x592C6);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x592CB);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x592D0);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x592D5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x592D7);
		v33_write16(ds0 << 4, 0x8FF6u);
	}
	v33_block(0x592DD);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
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

void sub_592E7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x592E7);
	cw = 0x60u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x592EF);
	v33_write16((uint32_t)ds1 << 4, 0x931Cu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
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

void sub_592FE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x592FE);
	cw = 0x60u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59306);
	v33_write16((uint32_t)ds1 << 4, 0x931Cu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0x60u);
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

void sub_5931C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x5931C);
	aw = 0xBu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5932A);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0xBu);
	ix = 0x88F0u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5933B);
	sub_20389(&ignored16_3, &cw, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59340);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x59351);
		aw = 0u - aw;
	}
	v33_block(0x59353);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - 8u);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, (uint8_t)aw);
	v33_write16(ds0 << 4, 0x937Bu);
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

void sub_5937B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x5937B);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59380);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59385);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5938A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x5938C);
		v33_write16(ds0 << 4, 0x8FF6u);
	}
	v33_block(0x59392);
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

void sub_59393(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x59393);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0xCAu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x593A7);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0x60u);
	v33_block(0x59438);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x19u);
	ix = 0x89D2u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59449);
	v33_write16(ds0 << 4, 0x9455u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59455(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_59455(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x59455);
	sub_594AB(&aw, &cw, &dw);
	v33_block(0x59458);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5945D);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 0x10u);
	t1 = v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu);
	carry = t1 < 4u;
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, t1 - 4u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x59469);
		v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x5946F);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59475);
		v33_write16(ds0 << 4, 0x947Cu);
	}
	v33_block(0x5947B);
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

void sub_5947C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x5947C);
	ix = 0x8A0Du;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59487);
	v33_write16(ds0 << 4, 0x9493u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59493(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_59493(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x59493);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59498);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5949D);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x594A2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x594A4);
		v33_write16(ds0 << 4, 0x8FF6u);
	}
	v33_block(0x594AA);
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

void sub_594AB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0;
	uint32_t t1 = 0, t2 = 0;

	v33_block(0x594AB);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	sub_21123(&aw, &cw, &bw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x594B4);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = (uint32_t)(int16_t)v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu) * (int16_t)((int16_t)aw >> 1);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, (((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)(t1 >> 16) << 8)) + v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	t2 = (uint32_t)(int16_t)v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu) * (int16_t)((int16_t)cw >> 2);
	dw = (uint16_t)(t2 >> 16);
	aw = (((uint16_t)t2 >> 8) | ((uint32_t)(uint8_t)dw << 8)) + v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
}

void sub_594E9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x594E9);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0xAu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x594FD);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, ds1);
	ds1 = v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, ds1);
	aw_2 = v33_read8((((uint32_t)v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu) << 4) + 0x90u) & 0xFFFFFu);
	carry = aw_2 < 4u;
	if (carry == 0u)
	{
		v33_block(0x5951B);
		error_screen();
	}
	v33_block(0x5951C);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0x9531u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59531(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_59531(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x59531);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 1u);
	ix = 0x8A60u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59542);
	v33_write16(ds0 << 4, 0x954Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5954E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5954E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x5954E);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59553);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59558);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5955D);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu) - 6u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5956E);
		v33_write16(ds0 << 4, 0x9575u);
	}
	v33_block(0x59574);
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

void sub_59575(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x59575);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	ix = 0x8A73u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5958C);
	v33_write16(ds0 << 4, 0x9598u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59598(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_59598(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x59598);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5959D);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x595A2);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x595A7);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x595AD);
		v33_write16(ds0 << 4, 0x95BDu);
	}
	v33_block(0x595B3);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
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

void sub_595BD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x595BD);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 2u);
	ix = 0x8AA7u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x595CE);
	v33_write16(ds0 << 4, 0x95DAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_595DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_595DA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x595DA);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x595DF);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x595E4);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x595E9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x595EB);
		v33_write16(ds0 << 4, 0x8FF6u);
	}
	v33_block(0x595F1);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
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

void sub_595FB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x595FB);
	cw = 0x60u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59603);
	v33_write16((uint32_t)ds1 << 4, 0x9629u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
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

void sub_59612(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x59612);
	cw = 0x60u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5961A);
	v33_write16((uint32_t)ds1 << 4, 0x969Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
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

void sub_59629(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x59629);
	aw = 0xBu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59637);
	ix = 0x8AD6u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59642);
	v33_write16(ds0 << 4, 0x964Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5964E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5964E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x5964E);
	sub_20389(&aw, &cw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59653);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) + 1u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5965C);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) - 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59668);
		v33_write16(ds0 << 4, 0x966Fu);
	}
	v33_block(0x5966E);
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

void sub_5966F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x5966F);
	ix = 0x8B45u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5967A);
	v33_write16(ds0 << 4, 0x9686u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59686(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_59686(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x59686);
	sub_20389(&aw, &cw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5968B);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) + 1u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x59694);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x59696);
		v33_write16(ds0 << 4, 0x8FF6u);
	}
	v33_block(0x5969C);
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

void sub_5969D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x5969D);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu));
	aw = 0xCBu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x596BD);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0xCBu);
	ix = 0x8BBEu;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x596CE);
	v33_write16(ds0 << 4, 0x96DAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_596DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_596DA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;

	v33_block(0x596DA);
	sub_20389(&aw, &cw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x596DF);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x20u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x596ED);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x596EF);
		v33_write16(ds0 << 4, 0x8FF6u);
	}
	v33_block(0x596F5);
	sub_59128();
	v33_block(0x596F8);
	sub_59119(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1);
	v33_block(0x596FB);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_596FC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x596FC);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59704);
	v33_write16((uint32_t)ds1 << 4, 0x971Au);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	aw = v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0xAEu) & 0xFFFFFu, aw);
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

void sub_5971A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x5971A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5972E);
	ix = 0x8941u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59739);
	v33_write16(ds0 << 4, 0x9745u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59745(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_59745(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x59745);
	sub_20389(&aw, &cw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5974A);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) + 3u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x59754);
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
