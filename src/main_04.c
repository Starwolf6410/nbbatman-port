/**
 *    Name:        main_04.c
 *    Description: the main program's functions, part 04 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_0918C(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;
	uint32_t t2 = 0;

	v33_block(0x0918C);
	bw &= 0xFFu;
	ix = bw;
	t1 = ((uint32_t)bw << 1) + 0x3CF9u;
	bw_2 = v33_read16(t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	aw = 0x177u;
	bp = 0x7BAu;
	sub_01538(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x091A7);
	iy = (aw & 0x1FFu) << 1;
	bp = unk_E07EA;
	ds1 = 0xDF40u;
	cw = 0u;
	do
	{
		v33_block(0x091BB);
		t2 = (uint32_t)(int16_t)((int16_t)(cw - ix) >> 1) * (int16_t)bw_2;
		dw = (uint16_t)(t2 >> 16);
		aw = (((uint16_t)t2 >> 8) | ((uint32_t)(uint8_t)dw << 8)) + bp + unk_E0794;
		v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
		iy += direction ? 0xFFFEu : 2u;
		v33_cycles(iy & 1u ? 5u : 3u);
		iy &= 0x3FEu;
		cw++;
		carry = cw < 0xF0u;
	} while (carry);
	v33_block(0x091DA);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_091DB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x091DB);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x091E9);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xECu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x1AFu);
	v33_write16(ds0 << 4, 0x9201u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_09201(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_09201(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x09201);
	aw = 0xF400u;
	cw = 0u;
	sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0920B);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	t2 = t1 - 0x100u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x100u != (uint32_t)(int16_t)(t1 - 0x100u);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x09213);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x100u);
	}
	v33_block(0x09219);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = unk_E2546 * 2u;
	bw = v33_read16((uint16_t)(ix - 0x719Bu));
	v33_cycles((ix - 0x719Bu) & 1u ? 7u : 5u);
	sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0922E);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_0922F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x0922F);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0923D);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xFFA8u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xD8u);
	bw = (uint32_t)unk_E2546 << 1;
	aw = v33_read16((uint16_t)(bw - 0x71A9u));
	v33_cycles((bw - 0x71A9u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0x9264u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_09264(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_09264(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x09264);
	aw = 0xC00u;
	cw = 0u;
	sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0926E);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0xC0u != (uint32_t)(int16_t)(t1 - 0xC0u);
	negative = (uint16_t)(t1 - 0xC0u) >> 15;
	if (negative == overflow)
	{
		v33_block(0x09276);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xC0u);
	}
	v33_block(0x0927C);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09289);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

uint16_t sub_0928A(uint16_t aw, uint16_t cw)
{
	uint32_t zero = 0;
	uint16_t bw = 0, cw_2 = 0, dw = 0, iy = 0;
	uint16_t saved_cw = 0;
	uint8_t t5 = 0;
	uint16_t t4 = 0;
	uint32_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x0928A);
	saved_cw = cw;
	iy = 0xAu;
	do
	{
		v33_block(0x09291);
		t1 = iy == 0u;
		t2 = aw;
		t3 = v33_divu16(t2, iy);
		aw = t1 ? aw : (uint16_t)t3;
		dw = t1 ? 0u : t3 >> 16;
		if (t1 | ((t1 ^ 1u) & v33_divu16_overflow(t2, iy)))
			error_screen();
		v33_block(0x09295);
		t4 = dw | aw;
		bw = t4;
		if (t4 == 0u)
			break;
		v33_block(0x0929B);
		t5 = cw - 1u;
		zero = t5 == 0u;
		cw = t5;
	} while (zero ^ 1u);
	v33_block(0x0929F);
	cw_2 = saved_cw;
	dw += 0x30u;
	zero = (uint8_t)(cw_2 - 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x092A8);
		zero = ((cw_2 >> 8) & (cw_2 >> 8)) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x092AC);
			zero = (bw & bw) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x092B0);
				dw = 0x20u;
			}
		}
	}
	v33_block(0x092B3);
	return dw;
}

void sub_092B7(uint16_t cw, uint16_t bw, uint16_t bp, uint16_t ix, uint16_t iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw_2 = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;
	uint16_t saved_bw = 0, saved_cw = 0, saved_ix = 0, saved_iy = 0, saved_bp = 0;

	v33_block(0x092B7);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	saved_bw = bw;
	saved_cw = cw;
	saved_ix = ix;
	saved_iy = iy;
	saved_bp = bp;
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x092CC);
	v33_write16((uint32_t)ds1 << 4, 0x9301u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	bw_2 = saved_bw;
	v33_write16((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, saved_ix);
	v33_write16((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu, saved_iy);
	v33_write16((((uint32_t)ds1 << 4) + 0xACu) & 0xFFFFFu, saved_bp);
	v33_write16((((uint32_t)ds1 << 4) + 0xA6u) & 0xFFFFFu, bw_2);
	v33_write16((((uint32_t)ds1 << 4) + 0xA8u) & 0xFFFFFu, saved_cw);
	v33_write16((((uint32_t)ds1 << 4) + 0xAAu) & 0xFFFFFu, bw_2);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_09301(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0, saved_iy = 0;

	v33_block(0x09301);
	iy = 0u;
	for (;;)
	{
		v33_block(0x09303);
		bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
		cw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
		dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
		saved_ds0 = ds0;
		ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		ds0 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
		saved_iy = iy;
		sub_01156(direction, &aw, &cw, &dw, &bw, &ix, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0931A);
		iy = saved_iy;
		ds0 = saved_ds0;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0931E);
			v33_block(0x09361);
			v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			return;
		}
		v33_block(0x09321);
		v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
		v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, cw);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, dw);
		zero = (iy & iy) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x09357);
			sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0935C);
			v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x09335);
		zero = (uint16_t)(aw - 0x5Cu) == 0u;
		if (zero ^ 1u)
			break;
		v33_block(0x0933A);
		iy = 1u;
	}
	v33_block(0x0933F);
	zero = (uint16_t)(aw - 0x25u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x09344);
		v33_block(0x09370);
		saved_ds0 = ds0;
		ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		ds0 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
		sub_0128A(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0937A);
		ds0 = saved_ds0;
		ix++;
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
		v33_write8(((ds0 << 4) + 0xAEu) & 0xFFFFFu, (uint8_t)aw);
		v33_write16(ds0 << 4, 0x938Fu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_0938F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ds1);
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x09347);
	zero = (uint16_t)(aw - 0x7Cu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0934C);
		v33_block(0x093CA);
		saved_ds0 = ds0;
		ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		ds0 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
		sub_0128A(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x093D4);
		ds0 = saved_ds0;
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
		v33_write16(ds0 << 4, 0x93E8u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		cw = sub_093E8();
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0934F);
	zero = (uint16_t)(aw - 0x23u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x09357);
		sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0935C);
		v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x09354);
	v33_block(0x09403);
	ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	cw = (cw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu);
	v33_cycles((ix + 1u) & 1u ? 7u : 5u);
	ix += 3u;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
	bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	zero = (uint8_t)(cw - 0x31u) == 0u;
	if (zero)
	{
		v33_block(0x0942E);
		dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
		sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x09437);
		v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0941E);
	zero = (uint8_t)(cw - 0x32u) == 0u;
	if (zero)
	{
		v33_block(0x0943C);
		bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
		v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
		bw = (bw & ~0xFFu) | (uint8_t)(bw - 4u);
		cw = 0x201u;
		v33_block(0x09459);
		dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
		bw = (bw - 0x100u) & 0x3FFFu;
		sub_010E2(dw, ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0946A);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x09423);
	zero = (uint8_t)(cw - 0x33u) == 0u;
	if (zero)
	{
		v33_block(0x0944C);
		bw = (bw & ~0xFFu) | (uint8_t)(bw + 8u);
		v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
		bw = (bw & ~0xFFu) | (uint8_t)(bw - 8u);
		cw = 0x202u;
		v33_block(0x09459);
		dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
		bw = (bw - 0x100u) & 0x3FFFu;
		sub_010E2(dw, ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0946A);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x09428);
	zero = (uint8_t)(cw - 0x34u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x0942D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0946B);
	bw = (bw - 0x100u) & 0x3FFFu;
	dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0947C);
	bw = (bw + 0x100u) & 0x3FFFu;
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0938F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;
	uint8_t t1 = 0;

	v33_block(0x0938F);
	bp = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
	aw = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	v33_cycles(bp & 1u ? 7u : 5u);
	cw = v33_read8(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	dw = sub_0928A(aw, cw);
	v33_block(0x0939F);
	aw = dw;
	dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x093AE);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
	t1 = v33_read8(((ds0 << 4) + 0xAEu) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0xAEu) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x093B8);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) + 2u);
		v33_write16(ds0 << 4, 0x9301u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x093C9);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_093E8(void)
{
	uint32_t zero = 0;
	uint16_t cw = 0;

	v33_block(0x093E8);
	cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	zero = (cw & cw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x093FD);
		cw--;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
		return cw;
	}
	v33_block(0x093F0);
	v33_write16(ds0 << 4, 0x9301u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	return cw;
}

void sub_09489(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t saved_cw = 0, saved_dw = 0;
	uint16_t t1 = 0;

	for (;;)
	{
		v33_block(0x09489);
		sub_011A8(direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0948E);
		if (carry ^ 1u)
		{
			v33_block(0x0949C);
			saved_cw = cw;
			saved_dw = dw;
			sub_094A9(aw, dw, ds1, direction, &bw, &ix, &iy);
			v33_block(0x094A1);
			dw = saved_dw;
			cw = saved_cw;
			continue;
		}
		v33_block(0x09490);
		overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
		aux_carry = ((aw ^ aw) >> 4) & 1u;
		negative = aw >> 15;
		zero = aw == 0u;
		parity = parity8((uint8_t)aw);
		if (zero)
		{
			v33_block(0x094A5);
			carry = 1u;
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_ix = ix;
			*p_iy = iy;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x09495);
		t1 = aw - 1u;
		overflow = aw == 0x8000u;
		aux_carry = ((aw ^ 1u ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		if (zero)
			break;
		v33_block(0x0949A);
	}
	v33_block(0x094A7);
	carry = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_094A9(uint16_t aw, uint16_t dw, uint16_t ds1, uint32_t direction, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t bw_2 = 0, cw_2 = 0, ignored16 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t stack = 0, saved_ix = 0;

	v33_block(0x094A9);
	zero = (uint16_t)(aw - 0x5Cu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x094AE);
		aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
		ix += direction ? 0xFFFFu : 1u;
		v33_block(0x094D3);
		sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x094D8);
		*p_bw = bw;
		*p_ix = ix;
		return;
	}
	v33_block(0x094B2);
	zero = (uint16_t)(aw - 0x23u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x094D3);
		sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x094D8);
		*p_bw = bw;
		*p_ix = ix;
		return;
	}
	v33_block(0x094B7);
	cw = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu);
	v33_cycles((ix + 1u) & 1u ? 7u : 5u);
	ix += 3u;
	zero = (uint8_t)(cw - 0x31u) == 0u;
	if (zero)
	{
		v33_block(0x094D3);
		sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x094D8);
		*p_bw = bw;
		*p_ix = ix;
		return;
	}
	v33_block(0x094C4);
	zero = (uint8_t)(cw - 0x32u) == 0u;
	if (zero)
	{
		v33_block(0x094D9);
		cw_2 = 0x201u;
		stack = bw;
		saved_ix = ix;
		bw = (bw - 0x100u) & 0x3FFFu;
		sub_010E2(dw, ds1, &aw, &cw_2, &bw, &ignored16, &iy_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x094EB);
		ix_2 = saved_ix;
		bw_2 = stack;
		bw_2 = (bw_2 & ~0xFFu) | (uint8_t)(bw_2 + 4u);
		*p_bw = bw_2;
		*p_ix = ix_2;
		*p_iy = iy_2;
		return;
	}
	v33_block(0x094C9);
	zero = (uint8_t)(cw - 0x33u) == 0u;
	if (zero)
	{
		v33_block(0x094F1);
		cw_2 = 0x202u;
		stack = bw;
		saved_ix = ix;
		bw = (bw - 0x100u) & 0x3FFFu;
		sub_010E2(dw, ds1, &aw, &cw_2, &bw, &ignored16, &iy_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x09503);
		ix_2 = saved_ix;
		bw_2 = stack;
		bw_2 = (bw_2 & ~0xFFu) | (uint8_t)(bw_2 + 8u);
		*p_bw = bw_2;
		*p_ix = ix_2;
		*p_iy = iy_2;
		return;
	}
	v33_block(0x094CE);
	zero = (uint8_t)(cw - 0x34u) == 0u;
	if (zero)
	{
		v33_block(0x09509);
		bw = (bw - 0x100u) & 0x3FFFu;
		stack = ix;
		sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x09517);
		ix_2 = stack;
		bw = (bw + 0x100u) & 0x3FFFu;
		*p_bw = bw;
		*p_ix = ix_2;
		return;
	}
	v33_block(0x094D3);
	sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x094D8);
	*p_bw = bw;
	*p_ix = ix;
}

void sub_09521(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint16_t bw = 0, ds1 = 0, ix = 0;

	v33_block(0x09521);
	v33_write16(ds0 << 4, 0x952Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0952D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0952D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	for (;;)
	{
		v33_block(0x0952D);
		ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
		ds1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
		bw = v33_read8((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
		bw = (uint8_t)((uint32_t)bw << 1);
		overflow = (uint32_t)(int16_t)bw + (int16_t)0x953Fu != (uint32_t)(int16_t)(bw - 0x6AC1u);
		carry = (uint16_t)(bw - 0x6AC1u) < bw;
		bw -= 0x6AC1u;
		jump_target = v33_read16(bw);
		switch (jump_target)
		{
		case 0x00954Du:
			v33_block(0x0954D);
			bp = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu);
			v33_cycles((ix + 1u) & 1u ? 7u : 5u);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 3u)) & 0xFFFFFu);
			v33_cycles((ix + 3u) & 1u ? 7u : 5u);
			dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 5u)) & 0xFFFFFu);
			v33_cycles((ix + 5u) & 1u ? 7u : 5u);
			sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0955E);
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 7u);
			continue;
		case 0x009565u:
			v33_block(0x09565);
			bp = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu);
			v33_cycles((ix + 1u) & 1u ? 7u : 5u);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 3u)) & 0xFFFFFu);
			v33_cycles((ix + 3u) & 1u ? 7u : 5u);
			cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 5u)) & 0xFFFFFu);
			v33_cycles((ix + 5u) & 1u ? 7u : 5u);
			dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 7u)) & 0xFFFFFu);
			v33_cycles((ix + 7u) & 1u ? 7u : 5u);
			sub_02158((uint8_t)cw, dw, &aw, &ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0957A);
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 9u);
			continue;
		case 0x009581u:
			v33_block(0x09581);
			aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, (uint8_t)aw);
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 2u);
			continue;
		case 0x00958Fu:
			v33_block(0x0958F);
			t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
			zero = t1 == 0u;
			v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
			if (zero ^ 1u)
			{
				v33_block(0x0959C);
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				*p_direction = direction;
				return;
			}
			v33_block(0x09595);
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 1u);
			continue;
		case 0x00959Du:
			break;
		case 0x0095A6u:
			v33_block(0x095A6);
			t2 = ix + 1u;
			ix = v33_read16((((uint32_t)ds1 << 4) + t2) & 0xFFFFFu);
			v33_cycles(t2 & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, ix);
			continue;
		case 0x0095B1u:
			v33_block(0x095B1);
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
			return;
		default:
			v33_invalid_jump(jump_target);
		}
		break;
	}
	v33_block(0x0959D);
	jump_target_2 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 3u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu)) & 0xFFFFFu;
	switch (jump_target_2)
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
	case 0x005026u:
		sub_05026(&aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x030ABFu:
		sub_30ABF(aw, cw, dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x038C8Au:
		sub_38C8A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x048A6Du:
		sub_48A6D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x048CF0u:
		sub_48CF0(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C05Eu:
		sub_4C05E(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C0D4u:
		sub_4C0D4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C27Bu:
		sub_4C27B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C2FCu:
		sub_4C2FC(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C361u:
		sub_4C361(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C39Cu:
		sub_4C39C(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED3Cu:
		sub_4ED3C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED53u:
		sub_4ED53(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04EDA2u:
		sub_4EDA2(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04F943u:
		sub_4F943(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04FB4Fu:
		sub_4FB4F(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04FD3Bu:
		sub_4FD3B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05075Bu:
		sub_5075B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x051816u:
		sub_51816(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0519FEu:
		sub_519FE(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x051C33u:
		sub_51C33(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x054966u:
		sub_54966(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x0598FEu:
		sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059905u:
		sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05990Cu:
		sub_5990C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059913u:
		aw = sub_59913();
		break;
	case 0x059ABEu:
		sub_59ABE(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059DBDu:
		sub_59DBD(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059DDEu:
		sub_59DDE(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		v33_invalid_jump(jump_target_2);
	}
	v33_block(0x095A1);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, ix);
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

void sub_097C6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x097C6);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16, &ignored16_2, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x097CE);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x097DB);
	v33_write16((uint32_t)ds1 << 4, 0xA06Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0x9745u);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x9804u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_09804(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, cw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x09804);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x09813);
		sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x09818);
		cw_2 = 0u;
		sub_02774(cw_2, &aw_2, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x09820);
		v33_write16((uint32_t)ds1_2 << 4, 0x9F38u);
		v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x20u);
		v33_write16(ds0 << 4, 0x9840u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_09840(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x0980B);
	sub_04F7C(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09810);
	if (carry == 0u)
	{
		v33_block(0x09812);
		*p_bp = bp;
		return;
	}
	v33_block(0x09813);
	sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09818);
	cw_2 = 0u;
	sub_02774(cw_2, &aw_2, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09820);
	v33_write16((uint32_t)ds1_2 << 4, 0x9F38u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x20u);
	v33_write16(ds0 << 4, 0x9840u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_09840(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_09840(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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

	v33_block(0x09840);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x0985D);
		return;
	}
	v33_block(0x09846);
	bp_2 = 0x7BAu;
	sub_0162A(bp_2, &ignored16, &cw_2, &dw_2, &bw_2, &ix_2, &iy_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0984E);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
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

void sub_09863(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x09863);
	aw = 0x62u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09871);
	ix = 0x985Eu;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0987C);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x5497u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x104u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xE2u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09896);
	v33_write16((uint32_t)ds1 << 4, 0x992Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, 0x40u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0x80u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x38u)) & 0xFFFFFu, 0x78u);
	v33_write16(ds0 << 4, 0x98BFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_098BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_098BF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x098BF);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x098C4);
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

void sub_098C5(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ix_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x098C5);
	t1 = ix;
	ix_2 = v33_read16((((uint32_t)ds1 << 4) + t1) & 0xFFFFFu);
	v33_cycles(t1 & 1u ? 7u : 5u);
	aw = 0x70u;
	cw = 0xF8u;
	bp = 0x7BAu;
	unk_E07BE = 0u;
	unk_E07C0 = 0u;
	sub_0151A(aw, cw, bp, &bw, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x098E0);
	sub_08BBC(ix_2, ds1_2, direction, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x098E5);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0992B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x0992B);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x09931);
		return;
	}
	v33_block(0x09932);
	aw_2 = 0x21u;
	dw_2 = 0x9C1Cu;
	ix_2 = 0u;
	sub_022EA(dw_2, &aw_2, &ignored16, &bw_2, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09940);
	ix_2 = 0x98E6u;
	iy_2 = 0u;
	sub_0399F(ix_2, iy_2, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0994B);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x87Fu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF6Fu);
	aw_2 = 0x104u;
	cw_2 = 0xE2u;
	sub_3DE80(&aw_2, &cw_2, &dw_2, &ix_2, &iy_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09962);
	v33_write16(ds0 << 4, 0x996Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
}

void sub_0996F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;

	v33_block(0x0996F);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0997B);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09980);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x09982);
		v33_write16(ds0 << 4, 0x9994u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0998E);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x09993);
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

void sub_09994(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, cw = 0, ds1 = 0, dw = 0;

	v33_block(0x09994);
	aw = 0x444u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x0999F);
		aw = 0u - aw;
	}
	v33_block(0x099A1);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x10Eu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFF7u);
	v33_write16(ds0 << 4, 0x99BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_099BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_099BC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, iy = 0;

	v33_block(0x099BC);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x099C8);
	sub_3DE08(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x099CD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x099CF);
		*p_aw = aw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_direction = direction;
		return;
	}
	v33_block(0x099D4);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 0x20u;
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, aw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x099EE);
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

void sub_099FF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x099FF);
	bw = 0x95B6u;
	ds1 = 0u;
	sub_08E7A(ds1, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09A0B);
	aw = 0xB7u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_5, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09A19);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xFFB0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xE0u);
	bp = 0x7BAu;
	unk_E07BE = 0u;
	unk_E07C0 = 4u;
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x48u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 0x28u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09A44);
	cw = ds1;
	ix = 0x970Eu;
	iy = 0u;
	sub_092B7(cw, bw, bp, ix, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09A51);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0x99EFu);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x800u);
	v33_write16(ds0 << 4, 0x9A7Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_09A7B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x09A7B);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	sub_037BB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x09A84);
	aw_2 = stack;
	if (carry)
	{
		v33_block(0x09AA3);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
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
		return;
	}
	v33_block(0x09A87);
	aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw_2 = 0u;
	bp_2 = 0x7BAu;
	sub_014D4(aw_2, cw_2, bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09A95);
	ix = 0x9C4Fu;
	aw_2 = 1u;
	cw_2 = 0u;
	sub_0395E(&aw_2, &cw_2, &dw_2, &bw, &bp_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09AA2);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_09BBD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x09BBD);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09BCB);
	aw = 0xAFu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09BD9);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x120u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x98u);
	zero = (uint16_t)(unk_E2546 - 6u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x09BED);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x18u);
	}
	v33_block(0x09BF2);
	v33_write16(ds0 << 4, 0x9C53u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_09C53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_09C01(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x09C01);
	aw = 0xAEu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09C0F);
	aw = 0xAFu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09C1D);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x120u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x98u);
	zero = (uint16_t)(unk_E2546 - 6u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x09C31);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x18u);
	}
	v33_block(0x09C36);
	v33_write16(ds0 << 4, 0x9C42u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_09C42(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_09C42(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x09C42);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 4u;
	carry = aw < 0x160u;
	if (carry == 0u)
	{
		v33_block(0x09C4D);
		aw = 0x160u;
	}
	v33_block(0x09C50);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_09C53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_09C53(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x09C53);
	bw = 0x9AF5u;
	zero = (uint16_t)(unk_E2546 - 6u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x09C5E);
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 1u);
		bw = 0x9B45u;
	}
	v33_block(0x09C66);
	ds1 = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_09C6A(ds1, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_ds1 = ds1;
}

void sub_09C6A(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ignored16 = 0;
	uint16_t saved_bw = 0, saved_ds1 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x09C6A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0u);
	for (;;)
	{
		v33_block(0x09C7C);
		aw = v33_read16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		t1 = aw + 1u;
		overflow = (uint32_t)(int16_t)aw - (int16_t)0xFFFFu != (uint32_t)(int16_t)(aw + 1u);
		aux_carry = ((aw ^ 0xFFFFu ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = aw < 0xFFFFu;
		if (zero)
			break;
		v33_block(0x09C84);
		cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 4u)) & 0xFFFFFu);
		v33_cycles((bw + 4u) & 1u ? 7u : 5u);
		zero = (uint16_t)(ix + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x09C91);
			t2 = (unk_E2546 + 1u) * 2u - 0x645Fu;
			ix = v33_read16(t2);
			v33_cycles(t2 & 1u ? 7u : 5u);
		}
		v33_block(0x09C9E);
		saved_bw = bw;
		saved_ds1 = ds1;
		sub_0395E(&aw, &cw, &dw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x09CA5);
		ds1 = saved_ds1;
		bw = saved_bw + 6u;
	}
	v33_block(0x09CAC);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_09CAD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x09CAD);
	bp = 0x7BAu;
	unk_E07C0 = 0u;
	v33_cycles(0u ? 5u : 3u);
	sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09CBA);
	bp = 0x7F6u;
	sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09CC2);
	bp = 0x832u;
	sub_0162A(bp, &ignored16, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09CCA);
	aw = unk_E2546;
	t1 = aw - 7u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)7u != (uint32_t)(int16_t)(aw - 7u);
	aux_carry = ((aw ^ 7u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = aw < 7u;
	if (carry == 0u)
	{
		v33_block(0x09CD3);
		v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 1u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x09CDA);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09CE2);
	v33_write16((uint32_t)ds1_2 << 4, 0x9CF1u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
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

void sub_09CF1(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_bw = 0;

	v33_block(0x09CF1);
	bw = unk_E2546 * 5u - 0x654Eu;
	zero = (uint16_t)(v33_read16(bw) + 1u) == 0u;
	v33_cycles(bw & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x09D03);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_09DA6(direction, p_aw, p_bp, p_ix, p_ds1);
		*p_bw = bw;
		*p_iy = iy;
		return;
	}
	v33_block(0x09D06);
	saved_bw = bw;
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09D14);
	v33_write16((uint32_t)ds1 << 4, 0xA06Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	bw = saved_bw;
	aw = v33_read16(bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, aw);
	aw = v33_read16((uint16_t)(bw + 2u));
	v33_cycles((bw + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, aw);
	aw = (aw & ~0xFFu) | v33_read8((uint16_t)(bw + 4u));
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09D3B);
	v33_write16(ds0 << 4, 0x9D48u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_09D48(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0;

	v33_block(0x09D48);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u)
	{
		sub_09D9E();
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x09D4F);
	aw = 0x22u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09D57);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	v33_write16(ds0 << 4, 0x9D69u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_09D69(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_09D69(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x09D69);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		sub_09D9E();
		return;
	}
	v33_block(0x09D6F);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16, &ignored16_2, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09D77);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09D84);
	v33_write16((uint32_t)ds1 << 4, 0x9F38u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x9D9Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_09D9E();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_09D9E(void)
{
	v33_block(0x09D9E);
}

void sub_09D9F(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw_2 = 0, bp_2 = 0, ds1_2 = 0;

	v33_block(0x09D9F);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x09DB5);
		return;
	}
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_09DA6(direction, p_aw, p_bp, p_ix, p_ds1);
}

void sub_09DA6(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x09DA6);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_09DB6(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x09DB6);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = 0x9AD5u;
	sub_08E7A(ds1, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09DC2);
	bp = 0x86Eu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	unk_E0872 = 0u;
	v33_cycles(0u ? 5u : 3u);
	unk_E0874 = 0u;
	v33_cycles(0u ? 5u : 3u);
	ix = 0x9AE1u;
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09DD9);
	sub_01575(bp, direction, &ignored16, &cw, &dw, &ignored16_5, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09DDE);
	aw = 0x7BAu;
	bw = 0u;
	do
	{
		v33_block(0x09DE3);
		sub_00E51(aw, cw, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x09DE8);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x09DEF);
	sub_00E31();
	v33_block(0x09DF4);
	v33_write16(ds0 << 4, 0x9E01u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_09E01(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bw = 0, cw = 0;

	v33_block(0x09E01);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x800u);
	v33_write16(ds0 << 4, 0x9E13u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_09E13(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_09E13(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1_2 = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x09E13);
	bw = 0u;
	do
	{
		v33_block(0x09E15);
		aw = 0x7BAu;
		cw = bw & 7u;
		t1 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)cw - (int8_t)t1 != (uint32_t)(int8_t)(cw - t1);
		negative = (uint8_t)(cw - t1) >> 7;
		if (negative == overflow)
		{
			v33_block(0x09E24);
			aw = 0x86Eu;
		}
		v33_block(0x09E27);
		sub_00E51(aw, cw, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x09E2C);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x09E33);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 0x30u;
	negative = t2 >> 15;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if (negative ^ 1u)
	{
		v33_block(0x09E4A);
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		return;
	}
	v33_block(0x09E3A);
	v33_write16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
}

void sub_09E4B(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x09E4B);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x40u);
	v33_write16(ds0 << 4, 0x9E5Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_09E5D(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_09E5D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x09E5D);
	bw = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) * 2u;
	ds1 = 0u;
	aw = v33_read16((uint16_t)(bw + 0x3CF9u));
	v33_cycles((bw + 0x3CF9u) & 1u ? 7u : 5u);
	aw = (uint16_t)(aw * 0xC0u) >> 8;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0u - aw + 0xC0u);
	cw = aw + 0xC0u;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	bw = 0u;
	do
	{
		v33_block(0x09E89);
		aw = 0x7F6u;
		t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		t2 = bw - t1;
		overflow = (uint32_t)(int16_t)bw - (int16_t)t1 != (uint32_t)(int16_t)(bw - t1);
		negative = t2 >> 15;
		zero = t2 == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x09E92);
			t3 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			overflow = (uint32_t)(int16_t)bw - (int16_t)t3 != (uint32_t)(int16_t)(bw - t3);
			negative = (uint16_t)(bw - t3) >> 15;
			if (((negative != overflow) ^ 1u) == 0u)
			{
				v33_block(0x09E98);
				aw = 0x86Eu;
			}
		}
		v33_block(0x09E9B);
		sub_00E51(aw, cw, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x09EA0);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x09EA7);
	t4 = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 2u;
	negative = t4 >> 15;
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t4);
	if (negative ^ 1u)
	{
		v33_block(0x09EC3);
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x09EAE);
	sub_00E11();
	v33_block(0x09EB3);
	v33_write16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
}

void sub_09EC4(void)
{
	v33_block(0x09EC4);
	sub_00E29();
	v33_block(0x09EC9);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x9EDCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_09EDC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0;

	v33_block(0x09EDC);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 4u;
	carry = aw < 0x3Fu;
	if (carry == 0u)
	{
		v33_block(0x09EE7);
		aw = 0x3Fu;
		v33_write16(ds0 << 4, 0x9F24u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x09EF6);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	sub_09EF9(p_aw, p_cw, p_bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_09EF9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0;
	uint16_t t1 = 0;

	v33_block(0x09EF9);
	bw = 0u;
	do
	{
		v33_block(0x09EFB);
		aw = 0x86Eu;
		cw = 0x6Fu - v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
		negative = (uint16_t)(bw - cw) >> 15;
		if (negative == overflow)
		{
			v33_block(0x09F09);
			cw = 0x6Fu + v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
			overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
			negative = (uint16_t)(bw - cw) >> 15;
			if (((negative != overflow) ^ 1u) == 0u)
			{
				v33_block(0x09F14);
				aw = 0x7F6u;
			}
		}
		v33_block(0x09F17);
		sub_00E51(aw, cw, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x09F1C);
		bw++;
		t1 = bw - 0xF0u;
		overflow = (uint32_t)(int16_t)bw - (int16_t)0xF0u != (uint32_t)(int16_t)(bw - 0xF0u);
		aux_carry = ((bw ^ 0xF0u ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x09F23);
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

void sub_09F24(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x09F24);
	sub_09EF9(&ignored16, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09F29);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
}

void sub_09F38(void)
{
	v33_block(0x09F38);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Fu);
	v33_write16(ds0 << 4, 0x9F4Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_09F4B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0;

	v33_block(0x09F4B);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = aw < 4u;
	aw -= 4u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x09F53);
		aw = 0u;
		v33_write16(ds0 << 4, 0x9F24u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x09F62);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	sub_09EF9(p_aw, p_cw, p_bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_09F67(uint16_t cw, uint16_t ix, uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, dw = 0;
	uint8_t t4 = 0;
	uint32_t t1 = 0, t2 = 0, t3 = 0, t5 = 0;

	v33_block(0x09F67);
	aw = 0x1000u;
	aux_carry = 0u;
	dw = 0u;
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw != 0u)
	{
		v33_block(0x09F6E);
		t1 = cw == 0u;
		t2 = ((uint32_t)dw << 16) | aw;
		aw = t1 ? aw : (uint16_t)v33_divu16(t2, cw);
		if (t1 | ((t1 ^ 1u) & v33_divu16_overflow(t2, cw)))
			error_screen();
	}
	v33_block(0x09F70);
	t3 = (uint32_t)(int16_t)aw * (int16_t)ix;
	dw = (uint16_t)(t3 >> 16);
	carry = dw & 1u;
	dw = (dw & ~0xFFu) | ((uint8_t)dw >> 1);
	aw = (uint16_t)(((((carry << 16) | (uint16_t)t3) << 16) | (((carry << 16) | (uint16_t)t3) >> 1)) & 0x1FFFFu);
	carry = dw & 1u;
	dw = (dw & ~0xFFu) | ((uint8_t)dw >> 1);
	aw = (uint16_t)(((((carry << 16) | aw) << 16) | (((carry << 16) | aw) >> 1)) & 0x1FFFFu);
	carry = dw & 1u;
	dw = (dw & ~0xFFu) | ((uint8_t)dw >> 1);
	aw = (uint16_t)(((((carry << 16) | aw) << 16) | (((carry << 16) | aw) >> 1)) & 0x1FFFFu);
	t4 = (uint8_t)dw >> 1;
	carry = dw & 1u;
	negative = t4 >> 7;
	zero = t4 == 0u;
	parity = parity8(t4);
	dw = (dw & ~0xFFu) | t4;
	t5 = ((((carry << 16) | aw) << 16) | (((carry << 16) | aw) >> 1)) & 0x1FFFFu;
	overflow = (uint16_t)(aw ^ t5) >> 15;
	carry = t5 >> 16;
	aw = (uint16_t)t5;
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_09F83(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x09F83);
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ix = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu) - v33_read16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu);
	v33_cycles((bp + 0x16u) & 1u ? 8u : 6u);
	cw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	sub_09F67(cw, ix, &aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09F97);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0x9FA6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_09FA6(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_09FA6(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw_2 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0;
	uint16_t saved_aw = 0;

	v33_block(0x09FA6);
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	ix = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	bw = v33_read16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu);
	v33_cycles((bp + 0x16u) & 1u ? 7u : 5u);
	cw = v33_read8((0xE0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu);
	sub_0A033(cw, bw, &aw, &ix);
	v33_block(0x09FBA);
	saved_aw = aw;
	cw_2 = 0u;
	sub_014A5(cw_2, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09FC2);
	zero = v33_read16(((ds0 << 4) + 0x96u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x09FCA);
		sub_015A1(direction, &ignored16, &cw_2, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x09FCF);
	aw = saved_aw;
	zero = (aw & aw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x09FD9);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x09FD4);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_09FDA(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x09FDA);
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ix = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu) - v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 8u : 6u);
	cw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	sub_09F67(cw, ix, &aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09FEE);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0x9FFDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_09FFD(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_09FFD(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw_2 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0;
	uint16_t saved_aw = 0;

	v33_block(0x09FFD);
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	ix = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	bw = v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 7u : 5u);
	cw = v33_read8((0xE0000u + (uint16_t)(bp + 0x1Bu)) & 0xFFFFFu);
	sub_0A033(cw, bw, &aw, &ix);
	v33_block(0x0A011);
	saved_aw = aw;
	cw_2 = aw;
	aw = 0u;
	sub_014A5(cw_2, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0A01B);
	zero = v33_read16(((ds0 << 4) + 0x96u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0A023);
		sub_015A1(direction, &ignored16, &cw_2, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x0A028);
	aw = saved_aw;
	zero = (aw & aw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0A032);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x0A02D);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0A033(uint8_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_ix)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, negative = 0;

	v33_block(0x0A033);
	ix -= bw;
	negative = (ix ^ aw) >> 15;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x0A03B);
		aw = 0u - aw;
	}
	v33_block(0x0A03D);
	carry = (uint8_t)(cw + aw) < (uint8_t)cw;
	if ((int16_t)(((((aw >> 15 ? 0xFFFFu : 0u) & ~0xFFu) | (aw >> 8)) + 1u + carry - ix) ^ ix) >= 0)
	{
		v33_block(0x0A04B);
		aw = (uint32_t)(uint8_t)ix << 8;
	}
	v33_block(0x0A051);
	*p_aw = aw;
	*p_ix = ix;
}

void sub_0A05A(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, cw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0A05A);
	ix = aw * 2u - 0x5FAEu;
	aw_2 = v33_read16(ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	dw = 0x100u;
	cw = 0x303u;
	*p_aw = aw_2;
	*p_cw = cw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	sub_010E2(dw, ds1, p_aw, p_cw, p_bw, p_ix, p_iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0A06F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy = 0;
	uint16_t stack = 0, saved_iy = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	v33_block(0x0A06F);
	iy = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	for (;;)
	{
		v33_block(0x0A073);
		bw = (uint32_t)v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu) << 1;
		overflow = (uint32_t)(int16_t)bw + (int16_t)0xA081u != (uint32_t)(int16_t)(bw - 0x5F7Fu);
		carry = (uint16_t)(bw - 0x5F7Fu) < bw;
		bw -= 0x5F7Fu;
		jump_target = v33_read16(bw);
		switch (jump_target)
		{
		case 0x00A095u:
			v33_block(0x0A095);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
			cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
			v33_cycles((iy + 3u) & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
			bp = 0x7BAu;
			stack = ds1;
			sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0A0AD);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, bw);
			v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, ds1);
			ds1 = stack;
			iy += 5u;
			continue;
		case 0x00A0BBu:
			v33_block(0x0A0BB);
			cw = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
			iy += 2u;
			continue;
		case 0x00A0CAu:
			v33_block(0x0A0CA);
			t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
			if (t1 != 1u)
			{
				v33_block(0x0A0D0);
				v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, iy);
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
			v33_block(0x0A0D5);
			iy++;
			continue;
		case 0x00A0D8u:
			v33_block(0x0A0D8);
			stack = iy;
			ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			t2 = iy + 3u;
			iy = v33_read16((((uint32_t)ds1 << 4) + t2) & 0xFFFFFu);
			v33_cycles(t2 & 1u ? 7u : 5u);
			bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
			cw = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
			sub_092B7(cw, bw, bp, ix, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0A0EE);
			iy = stack + 5u;
			continue;
		case 0x00A0F5u:
			v33_block(0x0A0F5);
			aw = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			stack = ds1;
			saved_iy = iy;
			bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
			ds1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
			sub_0A05A(ds1, &aw, &cw, &dw, &bw, &ix, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0A106);
			ds1 = stack;
			iy = saved_iy + 2u;
			continue;
		case 0x00A10Eu:
			v33_block(0x0A10E);
			cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			stack = ds1;
			saved_iy = iy;
			bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
			ds1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
			aw = 0u;
			dw = 0u;
			sub_01086(aw, dw, ds1, &cw, &bw, &ix, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0A121);
			ds1 = stack;
			iy = saved_iy + 3u;
			continue;
		case 0x00A129u:
			break;
		case 0x00A16Du:
			v33_block(0x0A16D);
			zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x0A174);
				v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, iy);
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
			v33_block(0x0A179);
			iy++;
			continue;
		case 0x00A17Du:
			v33_block(0x0A17D);
			stack = ds1;
			saved_iy = iy;
			ix = iy + 5u;
			jump_target_2 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu)) & 0xFFFFFu;
			switch (jump_target_2)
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
			case 0x005026u:
				sub_05026(&aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x030ABFu:
				sub_30ABF(aw, cw, dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x038C8Au:
				sub_38C8A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x048A6Du:
				sub_48A6D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x048CF0u:
				sub_48CF0(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C05Eu:
				sub_4C05E(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C0D4u:
				sub_4C0D4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C27Bu:
				sub_4C27B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C2FCu:
				sub_4C2FC(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C361u:
				sub_4C361(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C39Cu:
				sub_4C39C(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED3Cu:
				sub_4ED3C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED53u:
				sub_4ED53(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04EDA2u:
				sub_4EDA2(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04F943u:
				sub_4F943(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04FB4Fu:
				sub_4FB4F(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04FD3Bu:
				sub_4FD3B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05075Bu:
				sub_5075B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x051816u:
				sub_51816(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0519FEu:
				sub_519FE(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x051C33u:
				sub_51C33(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
				sub_54834();
				break;
			case 0x054966u:
				sub_54966(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x0598FEu:
				sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059905u:
				sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05990Cu:
				sub_5990C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059913u:
				aw = sub_59913();
				break;
			case 0x059ABEu:
				sub_59ABE(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059DBDu:
				sub_59DBD(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059DDEu:
				sub_59DDE(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
				v33_invalid_jump(jump_target_2);
			}
			v33_block(0x0A186);
			ds1 = stack;
			iy = saved_iy + 0xDu;
			continue;
		case 0x00A18Eu:
			v33_block(0x0A18E);
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, iy);
			sub_02954(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0A197);
			if (carry ^ 1u)
			{
				v33_block(0x0A19A);
				v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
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
				return;
			}
			v33_block(0x0A199);
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		default:
			v33_invalid_jump(jump_target);
		}
		v33_block(0x0A129);
		v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
		stack = ds1;
		saved_iy = iy;
		cw = 0u;
		sub_02774(cw, &ignored16_2, &bp, &ix, &ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0A137);
		iy = saved_iy;
		ds1 = stack;
		aw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
		v33_cycles((iy + 1u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + bp) & 0xFFFFFu, aw_2);
		v33_cycles(bp & 1u ? 5u : 3u);
		aw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
		v33_cycles((iy + 3u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp + 2u) & 1u ? 5u : 3u);
		aw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 5u)) & 0xFFFFFu);
		v33_cycles((iy + 5u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
		aw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 7u)) & 0xFFFFFu);
		v33_cycles((iy + 7u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp + 0x92u) & 1u ? 5u : 3u);
		aw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 9u)) & 0xFFFFFu);
		v33_cycles((iy + 9u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x94u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp + 0x94u) & 1u ? 5u : 3u);
		aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 0xBu)) & 0xFFFFFu);
		v33_cycles((iy + 0xBu) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x96u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x96u) & 1u ? 5u : 3u);
		iy += 0xDu;
	}
}

void sub_0A1A9(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix_2 = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0A1A9);
	bw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	stack = ix;
	sub_021E4(ds1, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0A1B2);
	ix_2 = stack;
	bp = 0x7F6u;
	stack = ix_2;
	t1 = ix_2 + 2u;
	ix_2 = v33_read16((((uint32_t)ds1 << 4) + t1) & 0xFFFFFu);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix_2 + 1u) == 0u;
	if (zero)
	{
		v33_block(0x0A1CD);
		sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_3, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	else
	{
		v33_block(0x0A1C0);
		sub_013F3(bp, ix_2, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0A1C5);
		sub_01575(bp, direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0A1CA);
	}
	v33_block(0x0A1D2);
	bp = 0x832u;
	t2 = stack + 4u;
	ix_2 = v33_read16((((uint32_t)ds1 << 4) + t2) & 0xFFFFFu);
	v33_cycles(t2 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix_2 + 1u) == 0u;
	if (zero)
	{
		v33_block(0x0A1EC);
		sub_0162A(bp, &aw, &cw, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	else
	{
		v33_block(0x0A1DF);
		sub_013F3(bp, ix_2, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0A1E4);
		sub_01575(bp, direction, &aw, &cw, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0A1E9);
	}
	v33_block(0x0A1F1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0A1F2(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;

	v33_block(0x0A1F2);
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0A1FA);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0A43B(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0A43B);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA364u;
	bp = 0x7F6u;
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0A44A);
	sub_01575(bp, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0A44F);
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

void sub_0A5A5(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0A5A5);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA4A4u;
	bp = 0x7F6u;
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0A5B4);
	sub_01575(bp, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0A5B9);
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

void sub_0A5C2(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0A5C2);
	bp = 0x832u;
	aw = 8u;
	cw = 2u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0A5D0);
	cw -= 0x18u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0A5D8);
	t1 = ((unk_E07AA >> 2) & 6u) - 0x5A46u;
	ix = v33_read16(t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	sub_08BBC(ix, ds1, direction, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0A5EE);
	t2 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, t2);
	if (zero ^ 1u)
	{
		v33_block(0x0A5F9);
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
	v33_block(0x0A5F4);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0AB61(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0AB61);
	aw = 0x62u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0AB6F);
	ix = 0xAB57u;
	iy = 0u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0AB7A);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x108u);
	v33_write16(ds0 << 4, 0xAB93u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_0AB93(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0AB93);
	t1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0AB99);
		v33_write16(ds0 << 4, 0xABA8u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0ABA5);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0ABCB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0ABA8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x0ABA8);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xABBAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0ABBA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0ABBA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, ds1 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0ABBA);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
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
		sub_0ABCB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x0ABC6);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_direction = direction;
}

void sub_0ABCB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x0ABCB);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - unk_E084E);
	aw = unk_E0850;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0ABE0);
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

void sub_0AC13(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0AC13);
	aw = 2u;
	cw = 0u;
	dw = 0u;
	bw = 0xFFF8u;
	ix = 0xABE1u;
	iy = 0u;
	bp = 0x832u;
	sub_0D71B(aw, cw, dw, bw, bp, ix, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0AC2D);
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

void sub_0AC2E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x0AC2E);
	ds1 = 0u;
	bw = 0xA861u;
	cw = 1u;
	sub_021C2((uint8_t)cw, ds1, &aw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0AC3E);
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

void sub_0B22F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x0B22F);
	aw = 0x62u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B23D);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x9570u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xE8u);
	v33_write16(ds0 << 4, 0xB25Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0B25C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t saved_cw = 0;

	v33_block(0x0B25C);
	ix = 0xB225u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B267);
	cw = 4u;
	do
	{
		v33_block(0x0B26A);
		saved_cw = cw;
		cw = 0u;
		sub_02774(cw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0B273);
		v33_write16((uint32_t)ds1 << 4, 0xB39Eu);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		cw = saved_cw;
		v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, cw - 1u);
		v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0B28B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	v33_write16(ds0 << 4, 0xB29Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B29D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B29D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0B29D);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0B2A3);
		v33_write16(ds0 << 4, 0xB2B2u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0B2AF);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B360(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B2B2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x0B2B2);
	ix = 0xB22Au;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B2BD);
	sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B2C2);
	ds1 = 0u;
	bw = 0xAD2Cu;
	sub_021E4(ds1, &ignored16, &ignored16_4, &ignored16_5, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B2CF);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	aw = 0x100u;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B2DE);
	ds1 = 0u;
	bw = 0xACACu;
	cw = 1u;
	sub_021C2((uint8_t)cw, ds1, &ignored16, &ignored16_5, &bw, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B2EE);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	aw = 0x62u;
	cw = 1u;
	dw = 0x9C1Cu;
	sub_02158((uint8_t)cw, dw, &aw, &ignored16_6, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B2FF);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xB311u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B311(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B311(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0B311);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0B317);
		v33_write16(ds0 << 4, 0xB326u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0B323);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B360(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B326(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, iy = 0;

	v33_block(0x0B326);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0xB338u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B338(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B338(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0B338);
	cw = 0x90u;
	sub_02774(cw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B340);
	v33_write16((uint32_t)ds1 << 4, 0xB417u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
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
		sub_0B360(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x0B354);
	v33_write16(ds0 << 4, 0xB360u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B360(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B360(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x0B360);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - unk_E084E);
	aw = unk_E0850;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0B375);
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

void sub_0B39E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x0B39E);
	aw = 0x62u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B3AC);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) * 0xAu - 0x4C8Au;
	aw = v33_read16(bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	aw = v33_read16((uint16_t)(bw + 2u));
	v33_cycles((bw + 2u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	aw = v33_read16((uint16_t)(bw + 4u));
	v33_cycles((bw + 4u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	aw = v33_read16((uint16_t)(bw + 6u));
	v33_cycles((bw + 6u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	aw = v33_read16((uint16_t)(bw + 8u));
	v33_cycles((bw + 8u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0xB3E6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0B3E6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x0B3E6);
	aw = (uint32_t)(v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) << 2;
	cw = (uint32_t)(v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) << 2;
	sub_03758(cw, &aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B400);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	ix = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B416);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_0B417(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0B417);
	aw = 0x5Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B425);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	cw = 0xA0u;
	sub_0436D(cw, &ignored16_3, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B431);
	dw = dw - 0x50u + v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, dw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B449);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, (aw & 0x3Fu) + 0x18u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFF8u);
	ix = 0xB206u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B469);
	v33_write16(ds0 << 4, 0xB475u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B475(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B475(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x0B475);
	aw = (int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 4;
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) - aw);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B484);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0B489);
	if (carry ^ 1u)
	{
		v33_block(0x0B490);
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
	v33_block(0x0B48B);
	*p_aw = aw;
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

void sub_0B507(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0B507);
	aw = 0u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B515);
	ix = 0xB491u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B520);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xE8u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B532(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B532(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B532);
	v33_write16(ds0 << 4, 0xB53Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B53E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B53E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0B53E);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B543);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0B548);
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

void sub_0B549(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0B549);
	aw = 9u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B557);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xE0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xECu);
	ix = 0xB4E9u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B56E);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B532(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B570(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0B570);
	aw = 0xAu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B57E);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xC0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xF0u);
	ix = 0xB4F3u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B595);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B532(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B597(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0B597);
	aw = 0xBu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B5A5);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xA0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xECu);
	ix = 0xB4FDu;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B5BC);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B532(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B5FE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x0B5FE);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xE0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x90u);
	v33_block(0x33B17);
	v33_write16(((ds0 << 4) + 0x96u) & 0xFFFFFu, 0xADu);
	sub_32531(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_33B22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B60F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B60F);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xE0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x90u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_39D39(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B620(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x0B620);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x158u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x90u);
	v33_block(0x3B14D);
	aw = 0x3Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B15B);
	v33_write16(ds0 << 4, 0xC352u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0B631(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B631);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xE0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	v33_block(0x412D1);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x2Au);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 1u);
	sub_41157(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x412DF);
	v33_write16(ds0 << 4, 0x156Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0B642(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x0B642);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xE0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x70u);
	v33_block(0x52C5B);
	sub_52B10(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x52C60);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu) >> 2);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x558Du);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x3C46u);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 1u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_52C85(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B653(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B653);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xE0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xE0u);
	v33_block(0x601FF);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x3Cu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6020E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B664(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;

	v33_block(0x0B664);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x80u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	v33_block(0x31096);
	aw = 0x1084u;
	cw = 0x46u;
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_31070(cw, p_aw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_cw = cw;
}

void sub_0B675(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;

	v33_block(0x0B675);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x160u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	v33_block(0x310B6);
	aw = 0x109Eu;
	cw = 0x99u;
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_31070(cw, p_aw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_cw = cw;
}

void sub_0B686(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;

	v33_block(0x0B686);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xC0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	v33_block(0x310E6);
	aw = 0x10CEu;
	cw = 0x33u;
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_31070(cw, p_aw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_cw = cw;
}

void sub_0B697(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;

	v33_block(0x0B697);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x130u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	v33_block(0x3110F);
	aw = 0x10F7u;
	cw = 0x2Bu;
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_31070(cw, p_aw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_cw = cw;
}

void sub_0B6A8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;

	v33_block(0x0B6A8);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	v33_block(0x31133);
	aw = 0x1121u;
	cw = 0x3Au;
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_31070(cw, p_aw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_cw = cw;
}

void sub_0B6B9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B6B9);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x138u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x70u);
	v33_block(0x5CDED);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5CE29(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B6D0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B6D0);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x178u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x70u);
	v33_block(0x5CDFC);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 9u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5CE29(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B6E7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B6E7);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x98u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x70u);
	v33_block(0x5CE0B);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xAu);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5CE29(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B6F8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B6F8);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xE8u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x70u);
	v33_block(0x5CE1A);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xBu);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 3u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5CE29(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B709(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B709);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_24DFA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0B71A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B71A);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_24E1E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0B72B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B72B);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x81u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_24E42(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0B73C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B73C);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xC1u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_24E66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0B74D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B74D);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x101u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_24DFA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0B75E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B75E);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x141u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_24E1E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0B76F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B76F);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x181u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_24E42(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0B780(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0B780);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x1C1u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_24E66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0B791(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_cw = 0, saved_aw = 0;

	v33_block(0x0B791);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	v33_block(0x5CEFC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x4B0u);
	cw = 2u;
	aw = 0xF8u;
	do
	{
		v33_block(0x5CF08);
		saved_cw = cw;
		saved_aw = aw;
		cw = 0x60u;
		sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5CF12);
		v33_write16((uint32_t)ds1 << 4, 0xCF98u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		aw = saved_aw;
		v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
		v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
		aw += 0x14u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x5CF32);
	v33_write16(ds0 << 4, 0xCF3Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_5CF3E(direction, p_aw, p_bp, p_ix, p_ds1);
	*p_cw = cw;
	*p_iy = iy;
}

void sub_0B7A2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0B7A2);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	aw = 0x8Du;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B7B6);
	ix = 0xB4C0u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B7C1);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x140u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xD0u);
	v33_write16(ds0 << 4, 0xB7D9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B7D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B7D9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0B7D9);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B7DE);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B7E3);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0B7E8);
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

void sub_0B7E9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x0B7E9);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B7F6);
	v33_write16((uint32_t)ds1 << 4, 0xCFF9u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw + (int16_t)0x20u != (uint32_t)(int16_t)(aw + 0x20u);
	aux_carry = ((uint16_t)(aw ^ 0x20u ^ (aw + 0x20u)) >> 4) & 1u;
	negative = (uint16_t)(aw + 0x20u) >> 15;
	zero = (uint16_t)(aw + 0x20u) == 0u;
	parity = parity8((uint8_t)(aw + 0x20u));
	carry = (uint16_t)(aw + 0x20u) < aw;
	aw += 0x20u;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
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

void sub_0B82F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0B82F);
	aw = 0x8Du;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B83D);
	ix = 0xB814u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B848);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x60u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x80u);
	ix = 0xA0u;
	cw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_09F67(cw, ix, &aw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B860);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	ix = 0x100u;
	cw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_09F67(cw, ix, &aw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B86F);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0xB87Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B87E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B87E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0B87E);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B88A);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0B88F);
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x180u != (uint32_t)(int16_t)(t1 - 0x180u);
	negative = (uint16_t)(t1 - 0x180u) >> 15;
	if (negative != overflow)
	{
		v33_block(0x0B89C);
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
	v33_block(0x0B897);
	*p_aw = aw;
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

void sub_0B8EB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x0B8EB);
	aw = 0x97u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B8F9);
	ix = 0xB89Du;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B904);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &bp, &ix, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B90C);
	v33_write16((uint32_t)ds1 << 4, 0xB9ACu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
	v33_write16(ds0 << 4, 0xB92Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B92D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B92D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0B92D);
	t1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0B933);
		ix = 0xB8A4u;
		iy = 0u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0B93E);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0xB959u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0B990);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x740u - unk_E0848);
	aw = 0x700u - unk_E084A;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0B9AB);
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

void sub_0B959(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bw_2 = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, iy_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x0B959);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy_2;
		*p_ds1 = ds1;
		sub_0B98A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x0B95F);
	v33_write16(ds0 << 4, 0xB96Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0B96B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0B96B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0B96B);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) - 0x10u;
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, cw);
	aw = 0u;
	sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0B97D);
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	t2 = t1 - 0x80u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x80u != (uint32_t)(int16_t)(t1 - 0x80u);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_0B98A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x0B985);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_direction = direction;
}
