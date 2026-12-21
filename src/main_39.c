/**
 *    Name:        main_39.c
 *    Description: the main program's functions, part 39 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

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

void sub_598C6(void)
{
	v33_block(0x598C6);
	unk_E31E7 = 0xFFFFu;
	unk_E31E9 = 0xA00u;
	unk_E31E5 = 0u;
	unk_E31EF = 0u;
	unk_E31F1 = 0u;
	unk_E31F3 = 0u;
	unk_E31F5 = 0u;
	unk_E31F7 = 0u;
	unk_E31F9 = 0u;
	unk_E31FB = 0u;
	unk_E31FD = 0u;
}

void sub_598FE(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0;

	v33_block(0x598FE);
	t1 = unk_E31E5;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	aux_carry = ((t1 ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = t1 < 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_59905(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x59905);
	t1 = unk_E31E5;
	t2 = t1 - 1u;
	overflow = t1 == 0x8000u;
	aux_carry = ((t1 ^ 1u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 == 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5990C(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x5990C);
	t1 = unk_E31E5;
	t2 = t1 - 4u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)4u != (uint32_t)(int16_t)(t1 - 4u);
	aux_carry = ((t1 ^ 4u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 4u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint16_t sub_59913(void)
{
	uint16_t aw = 0;

	v33_block(0x59913);
	aw = unk_E31E7;
	return aw;
}

void sub_59922(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x59922);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0x82u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59936);
	v33_write16(ds0 << 4, 0x9942u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_59942(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
}

void sub_59942(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x59942);
	ix = 0x569Bu;
	aw = 0x138u;
	cw = 0x128u;
	sub_0395E(&aw, &cw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59950);
	ix = 0x56D9u;
	aw = 0x168u;
	cw = 0x100u;
	sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5995E);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_5995F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x5995F);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0x87u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59973);
	ix = 0x9756u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5997E);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x90u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xD0u);
	v33_write16(ds0 << 4, 0x9996u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59996(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_59996(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x59996);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5999B);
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

void sub_5999C(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x5999C);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x599AA);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x599B2);
	v33_write16((uint32_t)ds1 << 4, 0x9922u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x599C8);
	v33_write16((uint32_t)ds1 << 4, 0x995Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xB0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xE0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xC8u);
	v33_write16(ds0 << 4, 0x99F4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_599F4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
	*p_iy = iy;
}

void sub_599F4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x599F4);
	bw = 0x9765u;
	ds1 = 0x5000u;
	sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59A00);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x59A24);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x59A06);
	sub_02861(direction, &aw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59A0B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	unk_E31E5 = 1u;
	v33_write16(ds0 << 4, 0x9A25u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_block(0x59A24);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_59A25(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x59A25);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59A2B);
		unk_E31E5 = 2u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
		v33_write16(ds0 << 4, 0x9A45u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x59A44);
}

void sub_59A45(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x59A45);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59A4B);
		unk_E31E5 = 4u;
		v33_write16(ds0 << 4, 0x9A5Fu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x59A5E);
}

uint16_t sub_59A5F(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x59A5F);
	aw = unk_E31E9;
	t1 = aw - 5u;
	zero = t1 == 0u;
	carry = aw < 5u;
	aw = t1;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x59A68);
		zero = 0u == 0u;
		aw = 0u;
	}
	v33_block(0x59A6A);
	unk_E31E9 = aw;
	if (zero)
	{
		v33_block(0x59A7A);
		unk_E31E5 = 5u;
		v33_write16(ds0 << 4, 0x9A8Eu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	else
	{
		v33_block(0x59A70);
		aw = sub_59913();
		v33_block(0x59A75);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x59A7A);
			unk_E31E5 = 5u;
			v33_write16(ds0 << 4, 0x9A8Eu);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
			v33_block(0x59A8D);
			return aw;
		}
	}
	v33_block(0x59A8D);
	return aw;
}

void sub_59A8E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x59A8E);
	t1 = unk_E31EB;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x59AA9);
		return;
	}
	v33_block(0x59A96);
	unk_E1CF6 = 1u;
	bp_2 = 0x7BAu;
	sub_0162A(bp_2, &ignored16, &cw_2, &dw_2, &bw_2, &ix_2, &iy_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59AA4);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_iy = iy_2;
}

void sub_59ABE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, ignored16 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x59ABE);
	aw = 0u;
	bp = 0x4180u;
	cw = 4u;
	do
	{
		v33_block(0x59AC6);
		zero = (uint16_t)(v33_read16((0xE0000u + (uint16_t)(bp + 0xACu)) & 0xFFFFFu) - 5u) == 0u;
		v33_cycles((bp + 0xACu) & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x59ACD);
			aw++;
		}
		v33_block(0x59ACE);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x59AD4);
	unk_E31EB = aw;
	unk_E31ED = aw;
	t1 = aw & aw;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 == 0u)
	{
		v33_block(0x59AEE);
		carry = 0u;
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
		return;
	}
	v33_block(0x59AE0);
	aw = unk_E2546;
	t2 = aw - 5u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)5u != (uint32_t)(int16_t)(aw - 5u);
	aux_carry = ((aw ^ 5u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = aw < 5u;
	if (carry == 0u)
	{
		v33_block(0x59AE9);
		v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 1u);
		v33_block(0x59AEE);
		carry = 0u;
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
		return;
	}
	v33_block(0x59AF0);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59AF7);
	bw = ((uint32_t)unk_E2546 << 2) - 0x6556u;
	aw = ROM16(rom_50000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	t3 = aw + 1u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0xFFFFu != (uint32_t)(int16_t)(aw + 1u);
	aux_carry = ((aw ^ 0xFFFFu ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	if (zero)
	{
		v33_block(0x59AEE);
		carry = 0u;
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
		return;
	}
	v33_block(0x59B0B);
	v33_write16((uint32_t)ds1 << 4, aw);
	aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw + 2u));
	v33_cycles((bw + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, aw);
	unk_E07BE = 0u;
	unk_E07C0 = 0u;
	unk_E0836 = 0u;
	unk_E0838 = 0u;
	sub_598C6();
	v33_block(0x59B2C);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59B34);
	v33_write16((uint32_t)ds1_2 << 4, 0x999Cu);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	aw = 0xBu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59B4A);
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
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

void sub_59B4C(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x59B4C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x97AFu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59B72(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_59B5B(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x59B5B);
	aw = 0x10u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59B63);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x97CFu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59B72(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_59B72(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x59B72);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59B80);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 2u);
	v33_write16(ds0 << 4, 0x9B98u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59B98(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_59B98(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x59B98);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ds1 = 0x5000u;
	sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59BA5);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x59BB0);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x59BAB);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_59BB1(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x59BB1);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59BBF);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 2u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x97EFu);
	v33_write16(ds0 << 4, 0x9BDDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59BDD(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_59BDD(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bw_2 = 0, ds1_2 = 0;

	v33_block(0x59BDD);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	zero = (unk_E07AA & 0x30u) == 0u;
	if (zero ^ 1u)
	{
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_59B98(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
		return;
	}
	v33_block(0x59BEC);
}

void sub_59BED(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x59BED);
	aw = 0x81u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59BFB);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 3u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
	v33_write16(ds0 << 4, 0x9C19u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59C19(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_59C19(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x59C19);
	ix = 0x566Fu;
	sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59C21);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x59C2C);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		return;
	}
	v33_block(0x59C27);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_59C95(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix_2 = 0;
	uint16_t saved_bw = 0;
	uint16_t t1 = 0;

	v33_block(0x59C95);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xC8u);
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) * 0xC0u + 0x4180u;
	if (v33_read8((0xE0000u + (uint16_t)(bp + 0xACu)) & 0xFFFFFu) != 5u)
	{
		v33_block(0x59CB4);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_iy = iy;
		*p_direction = direction;
		return;
	}
	v33_block(0x59CB9);
	bw = v33_read8((0xE0000u + (uint16_t)(bp + 0xA3u)) & 0xFFFFFu);
	saved_bw = bw;
	bw = (uint32_t)bw << 1;
	aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw - 0x637Bu));
	v33_cycles((bw - 0x637Bu) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix_2 = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59CD2);
	t1 = ((uint32_t)saved_bw << 1) - 0x6373u;
	ix_2 = ROM16(rom_50000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x59CDF);
		iy = 0x5000u;
		sub_0399F(ix_2, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x59CE6);
	v33_write16(ds0 << 4, 0x9CF2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59CF2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_59CF2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, ds1 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x59CF2);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59CF8);
		*p_aw = aw_2;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_direction = direction;
		return;
	}
	v33_block(0x59CFD);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x59D02);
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

void sub_59D03(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x59D03);
	aw = 0x2Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D11);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D1F);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0x9D37u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_59D37(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
}

void sub_59D37(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw_2 = 0, cw_2 = 0, dw_2 = 0, ix_2 = 0;

	v33_block(0x59D37);
	sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D3C);
	if (zero ^ 1u)
	{
		v33_block(0x59D3F);
		v33_write16(ds0 << 4, 0x9D4Bu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ix = ix_2;
		sub_59D4B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
		return;
	}
	v33_block(0x59D3E);
}

void sub_59D4B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0, saved_aw = 0;

	v33_block(0x59D4B);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
	ix = 0x535Fu;
	sub_03919(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D58);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 1u);
	aw = (uint8_t)(unk_E31E9 >> 8u);
	aw = ((uint32_t)(aw / 0xAu) << 8) | (aw % 0xAu);
	bw = aw >> 8;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 8u);
	saved_aw = aw;
	sub_21529(&ignored16, &ignored16_2, &ignored16_3, &bw, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D74);
	bw = (uint8_t)saved_aw;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x10u);
	sub_21529(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D81);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, stack);
	zero = unk_E31E9 == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59D8E);
		unk_E31E7 = 4u;
		v33_write16(ds0 << 4, 0x9DA2u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x59DA1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_59DA2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;

	v33_block(0x59DA2);
	if ((unk_E07AA & 0x30u) != 0u)
	{
		v33_block(0x59DAB);
		bw = 0x9809u;
		ds1 = 0x5000u;
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 1u);
		sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x59DBC);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_59DBD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, dw = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t6 = 0;
	uint32_t t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x59DBD);
	carry = bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x59DC2);
		error_screen();
	}
	v33_block(0x59DC3);
	bw = (uint32_t)bw << 1;
	aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu);
	v33_cycles((bw + 0x31F7u) & 1u ? 7u : 5u);
	t1 = aw >> 8;
	aw &= 0xFFu;
	dw = t1;
	t2 = (uint8_t)aw;
	aw = (uint32_t)t2 << 8;
	cw = 0x8000u;
	t3 = 0x8000u == 0u;
	t4 = ((uint32_t)dw << 16) | aw;
	t5 = v33_divu16(t4, 0x8000u);
	aw = t3 ? aw : (uint16_t)t5;
	dw = t3 ? dw : t5 >> 16;
	if (t3 | ((t3 ^ 1u) & v33_divu16_overflow(t4, 0x8000u)))
		error_screen();
	v33_block(0x59DD5);
	t6 = aw - 0x100u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x100u != (uint32_t)(int16_t)(aw - 0x100u);
	aux_carry = ((aw ^ 0x100u ^ t6) >> 4) & 1u;
	negative = t6 >> 15;
	zero = t6 == 0u;
	parity = parity8((uint8_t)t6);
	carry = aw < 0x100u;
	if (carry == 0u)
	{
		v33_block(0x59DDA);
		aw = 0xFFu;
	}
	v33_block(0x59DDD);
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

void sub_59DDE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw_2 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0, t9 = 0, t10 = 0, t11 = 0;

	v33_block(0x59DDE);
	t1 = unk_E31E5;
	t2 = t1 - 4u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)4u != (uint32_t)(int16_t)(t1 - 4u);
	aux_carry = ((t1 ^ 4u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 4u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59DE6);
		t3 = unk_E31E7;
		t4 = t3 + 1u;
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0xFFFFu != (uint32_t)(int16_t)(t3 + 1u);
		aux_carry = ((t3 ^ 0xFFFFu ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		carry = t3 < 0xFFFFu;
		if (zero ^ 1u)
		{
			v33_block(0x59E44);
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x59DEE);
		carry = bw < 4u;
		if (carry == 0u)
		{
			v33_block(0x59DF3);
			error_screen();
		}
		v33_block(0x59DF4);
		bw = (uint32_t)bw << 1;
		aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x1CE0u)) & 0xFFFFFu);
		v33_cycles((bw + 0x1CE0u) & 1u ? 7u : 5u);
		zero = ((aw >> 8) & 0x80u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x59E19);
			v33_write16((0xE0000u + (uint16_t)(bw + 0x31EFu)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bw + 0x31EFu)) & 0xFFFFFu) + 1u);
			aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu);
			v33_cycles((bw + 0x31F7u) & 1u ? 7u : 5u);
			aw += 0x28Fu;
			t5 = aw + 0x8000u;
			overflow = (uint32_t)(int16_t)aw - (int16_t)0x8000u != (uint32_t)(int16_t)(aw + 0x8000u);
			aux_carry = ((aw ^ 0x8000u ^ t5) >> 4) & 1u;
			negative = t5 >> 15;
			zero = t5 == 0u;
			parity = parity8((uint8_t)t5);
			carry = aw < 0x8000u;
			if (carry == 0u)
			{
				v33_block(0x59E2B);
				aw = 0x8000u;
				t6 = unk_E31E7;
				t7 = t6 + 1u;
				overflow = (uint32_t)(int16_t)t6 - (int16_t)0xFFFFu != (uint32_t)(int16_t)(t6 + 1u);
				aux_carry = ((t6 ^ 0xFFFFu ^ t7) >> 4) & 1u;
				negative = t7 >> 15;
				zero = t7 == 0u;
				parity = parity8((uint8_t)t7);
				carry = t6 < 0xFFFFu;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x59E36);
					cw_2 = bw;
					t8 = cw_2 >> 1;
					carry = cw_2 & 1u;
					overflow = (cw_2 ^ t8) >> 15;
					negative = t8 >> 15;
					zero = t8 == 0u;
					parity = parity8((uint8_t)t8);
					cw = t8;
					unk_E31E7 = cw;
				}
			}
			v33_block(0x59E3F);
			v33_write16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu, aw);
			v33_cycles((bw + 0x31F7u) & 1u ? 5u : 3u);
		}
		else
		{
			v33_block(0x59E00);
			t9 = unk_E07AA & 3u;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t9 >> 15;
			zero = t9 == 0u;
			parity = parity8(t9);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x59E09);
				aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu);
				v33_cycles((bw + 0x31F7u) & 1u ? 7u : 5u);
				aw = (int16_t)aw >> 7;
				t10 = v33_read16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu);
				t11 = t10 - aw;
				overflow = (uint32_t)(int16_t)t10 - (int16_t)aw != (uint32_t)(int16_t)(t10 - aw);
				aux_carry = ((t10 ^ aw ^ t11) >> 4) & 1u;
				negative = t11 >> 15;
				zero = t11 == 0u;
				parity = parity8((uint8_t)t11);
				carry = t10 < aw;
				v33_write16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu, t11);
				v33_cycles((bw + 0x31F7u) & 1u ? 0xBu : 7u);
			}
			v33_block(0x59E16);
		}
	}
	v33_block(0x59E44);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_59E45(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x59E45);
	aw = sub_59913();
	v33_block(0x59E4A);
	zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x59E72);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
		v33_write16(ds0 << 4, 0x9E84u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		sub_59E84();
		*p_aw = aw;
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x59E50);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59E58);
	v33_write16((uint32_t)ds1 << 4, 0x9FE0u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_block(0x59E72);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0x9E84u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	sub_59E84();
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_59E84(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x59E84);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59E8A);
		v33_write16(ds0 << 4, 0x9E97u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x59E96);
}

void sub_59E97(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x59E97);
	bp = 0x7BAu;
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x20u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x38u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59EAC);
	cw = ds1;
	ix = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
	aw = v33_read16((0xE0000u + (uint16_t)(ix + 0x31EFu)) & 0xFFFFFu);
	v33_cycles((ix + 0x31EFu) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw * 0xAu);
	bp = (ds0 << 4) + 0xA0u;
	iy = 0x5000u;
	ix = 0x987Du;
	sub_092B7(cw, bw, bp, ix, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59ED6);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	sub_0FC22(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59EE2);
	aw = sub_59913();
	v33_block(0x59EE7);
	zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x59EED);
		sub_59FB4();
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x59EF0);
	aw = 0xA5u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59EF8);
	v33_write16(ds0 << 4, 0x9F04u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59F04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_59F04(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x59F04);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x59F0C);
		v33_write16(ds0 << 4, 0x9F18u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy_2;
		*p_ds1 = ds1_2;
		sub_59F18(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x59F0B);
}

void sub_59F18(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x59F18);
	bp = 0x7BAu;
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x20u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x50u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F2D);
	cw = ds1;
	aw = (uint8_t)(unk_E31E9 >> 8u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, aw * 0x3E8u);
	bp = (ds0 << 4) + 0xA4u;
	iy = 0x5000u;
	ix = 0x98A1u;
	sub_092B7(cw, bw, bp, ix, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F53);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	sub_0FC22(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F5F);
	aw = 0xA5u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F67);
	v33_write16(ds0 << 4, 0x9F73u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59F73(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_dw = dw;
}

void sub_59F73(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0;

	v33_block(0x59F73);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x59F7B);
		v33_write16(ds0 << 4, 0x9F87u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_59F87(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x59F7A);
}

void sub_59F87(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x59F87);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = 1u;
	sub_05026(&aw, &bw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F92);
	cw = 0u;
	sub_02774(cw, &ignored16_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F9A);
	v33_write16((uint32_t)ds1 << 4, 0xA09Au);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	sub_59FB4();
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_59FB4(void)
{
	v33_block(0x59FB4);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	v33_write16(ds0 << 4, 0x9FC6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	sub_59FC6();
}

void sub_59FC6(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x59FC6);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59FCC);
		v33_write16(ds0 << 4, 0x9FD9u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x59FD8);
}

uint16_t sub_59FD9(uint16_t ds1)
{
	uint16_t aw = 0;

	v33_block(0x59FD9);
	aw = v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu);
	v33_block(0x59918);
	unk_E31EB--;
	v33_block(0x02841);
	v33_write16(ds0 << 4, 0x284Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_02839();
	return aw;
}

void sub_59FE0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x59FE0);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0x22u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59FEE);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0u);
	zero = (uint16_t)(unk_E31ED - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59FFC);
		v33_block(0x5A06B);
		aw = 0xA5u;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5A073);
		aw = 0x1Cu;
		dw = 0x9C1Cu;
		ix = 0u;
		sub_022EA(dw, &aw, &cw, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5A081);
		v33_write16(ds0 << 4, 0xA08Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_5A08D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
		return;
	}
	v33_block(0x59FFF);
	aw = 0xA5u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A007);
	aw = 0x83u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A015);
	aw = 0x84u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A023);
	aw = 0x85u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A031);
	aw = 0x86u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &cw, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A03F);
	v33_write16(ds0 << 4, 0xA04Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_5A04B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_5A04B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x5A04B);
	zero = (unk_E07AA & 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5A054);
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, (v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) + 1u) & 3u);
	}
	v33_block(0x5A05E);
	bw = 0x985Bu;
	ds1 = 0x5000u;
	sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A06A);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_5A08D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x5A08D);
	bw = 0x983Bu;
	ds1 = 0x5000u;
	sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A099);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_5A09A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x5A09A);
	aw = 0x13u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A0A2);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A0B0);
	v33_write16(ds0 << 4, 0xA0BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_5A0BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}
