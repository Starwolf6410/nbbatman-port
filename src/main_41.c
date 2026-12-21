/**
 *    Name:        main_41.c
 *    Description: the main program's functions, part 41 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_604D5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x604D5);
	ix = 0x125u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x604E0);
	v33_write16(ds0 << 4, 0x4ECu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_604EC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_604EC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x604EC);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x604F1);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x604F6);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x604FB);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x60500);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x60502);
		v33_write16(ds0 << 4, 0x509u);
	}
	v33_block(0x60508);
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

void sub_60509(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x60509);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xB40u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC0u);
	ix = 0x13Au;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60526);
	v33_write16(ds0 << 4, 0x532u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60532(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60532(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x60532);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60537);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6053C);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60541);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x60546);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = aw < 0x178u;
	carry = carry ^ 1u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x60553);
		v33_write16(ds0 << 4, 0x55Au);
	}
	v33_block(0x60559);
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

void sub_6055A(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x6055A);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_6055F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x6055F);
	aw = 0xD9u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6056D);
	aw_2 = (uint8_t)(((v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) & 0xFEu) + 1u) << 2);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, aw_2);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0u - (((v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) & 0xFEu) - 2u) << 4) + 0xA8u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0xE0u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x54D7u);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 1u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_602C5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_605B3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_cw = 0, saved_ix = 0;

	v33_block(0x605B3);
	cw = 4u;
	ix = 0x5ABu;
	do
	{
		v33_block(0x605B9);
		saved_cw = cw;
		saved_ix = ix;
		cw = 0x30u;
		bw = 0x4840u;
		sub_02763(cw, &ignored16, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x605C6);
		v33_write16((uint32_t)ds1 << 4, 0x55Fu);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		v33_write16((((uint32_t)ds1 << 4) + 0xAEu) & 0xFFFFFu, ds0);
		ix = saved_ix;
		cw = saved_cw;
		carry = cw > 4u;
		v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 4u - cw);
		aw = ROM16(rom_60000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
		ix++;
		overflow = ix == 0x7FFFu;
		aux_carry = ((uint16_t)((ix + 1u) ^ ix) >> 4) & 1u;
		negative = (uint16_t)(ix + 1u) >> 15;
		zero = (uint16_t)(ix + 1u) == 0u;
		parity = parity8((uint8_t)(ix + 1u));
		ix++;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x605EF);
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

void sub_60600(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;

	v33_block(0x60600);
	t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 != 0u)
	{
		v33_block(0x60607);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x60608);
	aw_2 = 0x8Bu;
	sub_0163D(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60610);
	cw_2 = 4u;
	sub_042C0(cw_2, &ignored16, &dw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60618);
	stack = ((uint32_t)dw_2 << 2) + 0x5F0u;
	bw_2 = 0x4840u;
	cw_2 = 0u;
	sub_02763(cw_2, &ignored16, &bw_2, &bp_2, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6062D);
	bw_2 = stack;
	aw_2 = ROM16(rom_60000_ADDRESS + bw_2);
	v33_cycles(bw_2 & 1u ? 7u : 5u);
	v33_write16((0xE0000u + bp_2) & 0xFFFFFu, aw_2);
	v33_cycles(bp_2 & 1u ? 5u : 3u);
	aw_2 = ROM16(rom_60000_ADDRESS + (uint16_t)(bw_2 + 2u));
	v33_cycles((bw_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp_2 + 2u) & 1u ? 5u : 3u);
	*p_aw = aw_2;
	*p_dw = dw_2;
	sub_6063B(bp_2, p_aw, p_dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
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

void sub_6063B(uint16_t bp, uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp_2 = 0, dw = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x6063B);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 8u);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x41u);
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x32u)) & 0xFFFFFu, 0x800u);
	saved_bp = bp;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6065F);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	aw = (((aw & 0x70u) + 0x80u) ^ dw) - dw;
	dw = aw;
	aw = (uint32_t)aw << 1;
	t1 = aw + dw;
	aux_carry = ((aw ^ dw ^ t1) >> 4) & 1u;
	aw = t1;
	t2 = (int16_t)aw >> 1;
	carry = aw & 1u;
	overflow = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	aw = t2;
	bp_2 = saved_bp;
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x2Cu)) & 0xFFFFFu, aw);
	v33_cycles((bp_2 + 0x2Cu) & 1u ? 5u : 3u);
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_60677(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;

	v33_block(0x60677);
	t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 != 0u)
	{
		v33_block(0x6067E);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x6067F);
	sub_04292(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60684);
	stack = aw_2 & 7u;
	cw_2 = 0u;
	bw_2 = 0x4840u;
	sub_02763(cw_2, &ignored16, &bw_2, &bp_2, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60693);
	v33_write16((uint32_t)ds1_2 << 4, 0x391Bu);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x90u)) & 0xFFFFFu, stack);
	v33_cycles((bp_2 + 0x90u) & 1u ? 5u : 3u);
	*p_aw = aw_2;
	*p_dw = dw_2;
	sub_6063B(bp_2, p_aw, p_dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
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

void sub_606A8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_cw = 0;
	uint16_t t1 = 0;

	v33_block(0x606A8);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 3u;
	do
	{
		v33_block(0x606B1);
		saved_cw = cw;
		cw = 0u;
		bw = 0x4780u;
		sub_02763(cw, &ignored16, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x606BD);
		v33_write16((uint32_t)ds1 << 4, 0x6E5u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		sub_20A64(ds1);
		v33_block(0x606D0);
		aw = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
		t1 = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
		overflow = t1 == 0x7FFFu;
		aux_carry = ((uint16_t)((t1 + 1u) ^ t1) >> 4) & 1u;
		negative = (uint16_t)(t1 + 1u) >> 15;
		zero = (uint16_t)(t1 + 1u) == 0u;
		parity = parity8((uint8_t)(t1 + 1u));
		v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, t1 + 1u);
		v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, aw);
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x606DE);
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

void sub_606E5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x606E5);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x40u);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) & 3u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, ROM8(rom_60000_ADDRESS + (uint16_t)(bw + 0x6DFu)));
	aw = 0xCAu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_02300(dw, &aw, &cw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6071B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	ix = 0x895Au;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6072C);
	v33_write16(ds0 << 4, 0x739u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_60739(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x60739);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6073E);
	bp = 0x7F6u;
	aw = unk_E0812;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - aw);
	aw = unk_E0814;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) - aw);
	sub_6080B(&aw, &cw, &dw);
	v33_block(0x60752);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x60757);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6075D);
		v33_write16(ds0 << 4, 0x764u);
	}
	v33_block(0x60763);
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

void sub_60764(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x60764);
	ix = 0x8A0Du;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6076F);
	v33_write16(ds0 << 4, 0x77Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6077B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6077B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, iy = 0;

	v33_block(0x6077B);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60780);
	aw = unk_E0812;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - aw);
	aw = unk_E0814;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) - aw);
	sub_6080B(&ignored16, &cw, &ignored16_3);
	v33_block(0x60794);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	aw = 0xD3u;
	cw &= ~0xFFu;
	dw = 0x9C1Cu;
	sub_02158((uint8_t)cw, dw, &aw, &ignored16_6, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x607A5);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x607AA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x607AC);
		v33_write16(ds0 << 4, 0x7B3u);
	}
	v33_block(0x607B2);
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

void sub_607B3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;

	v33_block(0x607B3);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	v33_write16(ds0 << 4, 0x7C5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_607C5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_607C5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x607C5);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x607CA);
	aw = unk_E0812;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - aw);
	aw = unk_E0814;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) - aw);
	sub_6080B(&ignored16, &cw, &ignored16_3);
	v33_block(0x607DE);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	aw = 0xD3u;
	cw &= ~0xFFu;
	dw = 0x9C1Cu;
	sub_02158((uint8_t)cw, dw, &aw, &ignored16_6, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x607EF);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x607F4);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x607FA);
		v33_write16(ds0 << 4, 0x55Au);
	}
	v33_block(0x60800);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 2u);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 3u);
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

void sub_6080B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0;
	uint32_t t1 = 0, t2 = 0;

	v33_block(0x6080B);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	sub_21123(&aw, &cw, &bw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60814);
	t1 = (uint32_t)(int16_t)v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) * (int16_t)aw;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, (((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)(t1 >> 16) << 8)) + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu));
	t2 = (uint32_t)(int16_t)v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) * (int16_t)((int16_t)cw >> 2);
	dw = (uint16_t)(t2 >> 16);
	aw = (((uint16_t)t2 >> 8) | ((uint32_t)(uint8_t)dw << 8)) + v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	carry = aw < 0x60u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x6083D);
		aw = 0x60u;
	}
	v33_block(0x60840);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
}

void sub_6084D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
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
	uint16_t ignored16 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x6084D);
	t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x60875);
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
		return;
	}
	v33_block(0x60854);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6085C);
	v33_write16((uint32_t)ds1 << 4, 0x88Au);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	t2 = v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	overflow = t2 == 0x7Fu;
	aux_carry = ((uint8_t)((t2 + 1u) ^ t2) >> 4) & 1u;
	negative = (uint8_t)(t2 + 1u) >> 7;
	zero = (uint8_t)(t2 + 1u) == 0u;
	parity = parity8((uint8_t)(t2 + 1u));
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, t2 + 1u);
	aw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, aw);
	v33_block(0x60875);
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

void sub_6088A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x6088A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) * 2u + 0x876u;
	aw = ROM16(rom_60000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x608A8);
	ix = 0x174u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x608B3);
	v33_write16(ds0 << 4, 0x8BFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_608BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_608BF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x608BF);
	sub_20389(&aw, &cw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x608C4);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x10u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x608D3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x608D5);
		v33_write16(ds0 << 4, 0x55Au);
	}
	v33_block(0x608DB);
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

void sub_608DC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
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
	uint16_t ignored16 = 0;
	uint8_t t1 = 0;

	v33_block(0x608DC);
	t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x608F5);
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
	v33_block(0x608E3);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x608E8);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x1D7u);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x608F5);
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

void sub_60BCF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x60BCF);
	sub_60C04(&aw, &cw, &dw, &bw, &bp, &ignored16, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_ix = ix;
	*p_iy = iy;
	sub_60BD4(p_aw, p_ix, p_iy);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_60BD4(uint16_t *p_aw, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ix = 0, iy = 0;

	v33_block(0x60BD4);
	ix = 0x8FAu;
	iy = 0x6000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60BDF);
	v33_write16(ds0 << 4, 0xD6Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_60BEC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x60BEC);
	sub_60BF3(&aw, &cw, &dw, &bw, &bp, &ignored16, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60BF1);
	*p_aw = aw;
	*p_ix = ix;
	*p_iy = iy;
	sub_60BD4(p_aw, p_ix, p_iy);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_60BF3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x60BF3);
	aw = 0xC2u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C01);
	*p_aw = aw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60C12(p_aw, p_bw, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_60C04(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x60C04);
	aw = 0x60u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60C12(p_aw, p_bw, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_60C12(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x60C12);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C17);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C1C);
	iy = 0u;
	sub_706E1(iy, &aw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C24);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	iy = 0xEEu;
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C2F);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, aw);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t1);
	*p_aw = aw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_60C39(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x60C39);
	sub_60BF3(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C3E);
	ix = 0x96Au;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C49);
	v33_write16(ds0 << 4, 0xC55u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60C55(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60C55(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x60C55);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C5A);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C5F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x60C64);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	aw = t2;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x60C6D);
		v33_write16(ds0 << 4, 0xCAFu);
	}
	v33_block(0x60C73);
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

void sub_60C74(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x60C74);
	sub_60C04(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C79);
	ix = 0x96Au;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C84);
	v33_write16(ds0 << 4, 0xC90u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60C90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60C90(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x60C90);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C95);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60C9A);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x60C9F);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	aw = t2;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x60CA8);
		v33_write16(ds0 << 4, 0xCC8u);
	}
	v33_block(0x60CAE);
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

void sub_60CAF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x60CAF);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60CB7);
	v33_write16((uint32_t)ds1 << 4, 0x14FAu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60CDE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60CC8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x60CC8);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60CD0);
	v33_write16((uint32_t)ds1 << 4, 0x150Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60CDE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60CDE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x60CDE);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x60u);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, bw);
	v33_write16((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, 0x60u);
	v33_write16((((uint32_t)ds1 << 4) + 0x2Cu) & 0xFFFFFu, 0xFA00u);
	v33_write16((((uint32_t)ds1 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~1u);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(ds0 << 4, 0xD2Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_60D2F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60D2F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x60D2F);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60D34);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x60D39);
	if (v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) != 0xFFFFu)
	{
		v33_block(0x60D40);
		v33_write16(ds0 << 4, 0xD47u);
	}
	v33_block(0x60D46);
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

void sub_60D47(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x60D47);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	ix = 0x927u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60D5E);
	v33_write16(ds0 << 4, 0xD90u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60D90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60D6D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x60D6D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	ix = 0x912u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60D84);
	v33_write16(ds0 << 4, 0xD90u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60D90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60D90(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x60D90);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60D95);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60D9A);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60D9F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x60DA4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x60DA6);
		v33_write16(ds0 << 4, 0xE3Du);
	}
	v33_block(0x60DAC);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60DB1);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x60DB3);
		v33_write16(ds0 << 4, 0x11A2u);
	}
	v33_block(0x60DB9);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60DBE);
	ix = ((uint32_t)ix << 1) + 0xAFFu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x60DCC);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x60DCF);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60DD4);
	ix = ((uint32_t)ix << 1) + 0xB2Fu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x60DE2);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x60DE5);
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

void sub_60DE6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x60DE6);
	ix = 0x938u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60DF1);
	v33_write16(ds0 << 4, 0xDFDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60DFD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60DFD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x60DFD);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E02);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E07);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E0C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x60E11);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x60E13);
		v33_write16(ds0 << 4, 0xD6Du);
	}
	v33_block(0x60E19);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E1E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x60E20);
		v33_write16(ds0 << 4, 0x11A2u);
	}
	v33_block(0x60E26);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E2B);
	ix = ((uint32_t)ix << 1) + 0xAFFu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x60E39);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x60E3C);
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

void sub_60E3D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x60E3D);
	v33_write8(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0u);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E47);
	sub_3EDDE(&aw, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E4C);
	sub_202D6(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E51);
	sub_0417B(&aw, &cw, &ignored16_2, &bw, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E56);
	sub_20266(&ignored16, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E5B);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (bw & 0xFFu) | ((uint32_t)(uint8_t)bw << 8));
	sub_3DCCE(&ignored16, &ignored16_7, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60E66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60E66(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x60E66);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 3u);
	ix = 0x961u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E76);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60E7B);
	carry = aw & 1u;
	if (carry == 0u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_60E7F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x60EE4);
	aw = 0xCCu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x60EEF);
		aw = 0u - aw;
	}
	v33_block(0x60EF1);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x32Au);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFAFu);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60F05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60E7F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x60E7F);
	aw = 0x100u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x60E8A);
		aw = 0u - aw;
	}
	v33_block(0x60E8C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x800u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFE00u);
	t1 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, t1);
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
		sub_60F05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x60EA1);
	aw = 0x87u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60EA9);
	aw = 0x37Du;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x60EB4);
		aw = 0u - aw;
	}
	v33_block(0x60EB6);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x80Eu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB5u);
	ix = 0x946u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60ED0);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60ED5);
	aw &= 3u;
	if ((aw & aw) == 0u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_60F05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x60EDC);
	v33_write8(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0xFFu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60F05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60F05(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x60F05);
	v33_write16(ds0 << 4, 0xF11u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60F11(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60F11(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x60F11);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x60F19);
		sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x60F1E);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		v33_write16(ds0 << 4, 0xE66u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	}
	v33_block(0x60F30);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60F35);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60F3A);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60F3F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x60F41);
		v33_write16(ds0 << 4, 0xD6Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) != 0u)
		{
			v33_block(0x60F54);
			v33_write16(ds0 << 4, 0xE7Fu);
		}
	}
	v33_block(0x60F5A);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x60F5F);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60F66);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x60F6E);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x60F78);
	if (v33_read8(((ds0 << 4) + 0xA4u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x60F7F);
		sub_613D6(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x60F84);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60F89);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x60F8B);
		v33_write16(ds0 << 4, 0x11A2u);
	}
	v33_block(0x60F91);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60F96);
	ix = ((uint32_t)ix << 1) + 0xAFFu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x60FA4);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x60FA7);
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

void sub_60FA8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x60FA8);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) + 0x200u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu) << 1);
	ix = 0x976u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60FC9);
	v33_write16(ds0 << 4, 0xFD5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_60FD5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_60FD5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x60FD5);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60FDA);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x60FDF);
	sub_3DE08(&ignored16_4, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60FE4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x60FE6);
		v33_write16(ds0 << 4, 0x1010u);
	}
	v33_block(0x60FEC);
	sub_0F5CF(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60FF1);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x60FF3);
		v33_write16(ds0 << 4, 0x11A2u);
	}
	v33_block(0x60FF9);
	sub_20116(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x60FFE);
	ix = ((uint32_t)ix << 1) + 0xAFFu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6100C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x6100F);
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

void sub_61010(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x61010);
	aw = 0u;
	cw = 0u;
	sub_5848C(cw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6101B);
	ix = 0x993u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61026);
	v33_write16(ds0 << 4, 0x1032u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61032(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61032(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x61032);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61037);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6103C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61041);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x61043);
		v33_write16(ds0 << 4, 0xD6Du);
	}
	v33_block(0x61049);
	aw = 0x3Fu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61050);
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

void sub_61051(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x61051);
	ix = 0x9EDu;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6105C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x19u);
	v33_write16(ds0 << 4, 0x1091u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61091(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61071(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x61071);
	ix = 0xA14u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6107C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x19u);
	v33_write16(ds0 << 4, 0x1091u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61091(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61091(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x61091);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61096);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6109B);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x610A0);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x610A6);
		v33_write16(ds0 << 4, 0xD6Du);
	}
	v33_block(0x610AC);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x610B1);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x610B3);
		v33_write16(ds0 << 4, 0x11A2u);
	}
	v33_block(0x610B9);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x610BE);
	ix = ((uint32_t)ix << 1) + 0xAFFu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x610CC);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x610CF);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x610D4);
	ix = ((uint32_t)ix << 1) + 0xB2Fu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x610E2);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x610E5);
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

void sub_610E6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x610E6);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_610FB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_610EE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x610EE);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_610FB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_610F6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x610F6);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_610FB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_610FB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x610FB);
	ix = 0xA66u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61106);
	aw = 0xFE0Fu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x61111);
		aw = 0u - aw;
	}
	v33_block(0x61113);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x73Fu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCBu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61122(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61122(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x61122);
	v33_write16(ds0 << 4, 0x112Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6112E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6112E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x6112E);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61133);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61138);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, (uint8_t)aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61143);
	sub_3DE08(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61148);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x6114A);
		v33_write16(ds0 << 4, 0x12B0u);
	}
	v33_block(0x61150);
	aw = 0x3Eu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61157);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x6115F);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x61169);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x61170);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x61178);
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

void sub_61179(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x61179);
	ix = 0xA58u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61184);
	aw = 0xFA84u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x6118F);
		aw = 0u - aw;
	}
	v33_block(0x61191);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x39Fu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCBu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61122(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_611A2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x611A2);
	ix = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	carry = ix < 0xBu;
	if (carry == 0u)
	{
		v33_block(0x611AB);
		error_screen();
	}
	v33_block(0x611AC);
	t1 = ((uint32_t)ix << 1) + 0x11C4u;
	ix = ROM16(rom_60000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x611BA);
		iy = 0x6000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x611C1);
	}
	v33_block(0x611CC);
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	v33_write16(ds0 << 4, 0x11E4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_611E4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_611E4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy = 0;

	v33_block(0x611E4);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x611E9);
	if (carry == 0u)
	{
		v33_block(0x611EB);
		v33_write16(ds0 << 4, 0xDE6u);
	}
	v33_block(0x611F1);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x611F8);
		v33_write16(ds0 << 4, 0x10E6u);
	}
	v33_block(0x611FE);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x61205);
		v33_write16(ds0 << 4, 0x10EEu);
	}
	v33_block(0x6120B);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x61218);
		v33_write16(ds0 << 4, 0x1250u);
	}
	v33_block(0x6121E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61223);
	sub_20116(&ignored16_3, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61228);
	ix_2 = ((uint32_t)ix_2 << 1) + 0xAFFu;
	aw_2 = ROM16(rom_60000_ADDRESS + ix_2);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x61236);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x61239);
	sub_201CC(&ignored16_3, &dw, &bw, &ix_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6123E);
	ix_2 = ((uint32_t)ix_2 << 1) + 0xB2Fu;
	aw_2 = ROM16(rom_60000_ADDRESS + ix_2);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6124C);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x6124F);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	*p_direction = direction;
}

void sub_61250(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x61250);
	ix = 0xAA1u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6125B);
	v33_write16(ds0 << 4, 0x1267u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61267(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61267(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x61267);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6126C);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61271);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61276);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x61278);
		v33_write16(ds0 << 4, 0x12B0u);
	}
	v33_block(0x6127E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61283);
	aw = 0x3Eu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6128A);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6128F);
	ix = ((uint32_t)ix << 1) + 0xB2Fu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6129D);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x612A0);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x612A7);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x612AF);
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

void sub_612B0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x612B0);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	ix = 0xA3Bu;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x612C7);
	v33_write16(ds0 << 4, 0x12D6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	sub_613F8();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_612D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_612D6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x612D6);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x612DB);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x612E0);
	sub_03C9A(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x612E5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x612E7);
		v33_write16(ds0 << 4, 0x1326u);
	}
	v33_block(0x612ED);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xB77u;
	sub_203A7(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x612F9);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x612FE);
	ix = ((uint32_t)ix << 1) + 0xB17u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6130C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x6130F);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61314);
	ix = ((uint32_t)ix << 1) + 0xB2Fu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x61322);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x61325);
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

void sub_61326(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x61326);
	ix = 0x9BCu;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61331);
	v33_write16(ds0 << 4, 0x133Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6133D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6133D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x6133D);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61342);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61347);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x6134C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x6134E);
		v33_write16(ds0 << 4, 0xD6Du);
	}
	v33_block(0x61354);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61359);
	ix = ((uint32_t)ix << 1) + 0xAFFu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x61367);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x6136A);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6136F);
	ix = ((uint32_t)ix << 1) + 0xB2Fu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6137D);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x61380);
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

void sub_61381(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x61381);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61386);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6138B);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	ix = 0xAD7u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x613A2);
	v33_write16(ds0 << 4, 0x13AEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_613AE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_613AE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x613AE);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x613B3);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x613B8);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x613BD);
	sub_3DE08(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x613C2);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = aw < 0x178u;
	carry = carry ^ 1u;
	if (carry)
	{
		v33_block(0x613D0);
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
		return;
	}
	v33_block(0x613CF);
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

void sub_613D6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ix = 0;

	v33_block(0x613D6);
	aw = 0x6000u;
	ds1 = 0x6000u;
	ix = 0xB7Fu;
	sub_202E8(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x613E2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x613E4);
		v33_write16(ds0 << 4, 0xFA8u);
	}
	v33_block(0x613EA);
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

void sub_613EB(void)
{
	v33_block(0x613EB);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0x40u);
}

void sub_613F8(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x613F8);
	aw = 0x6Au;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61400);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61408);
	v33_write16((uint32_t)ds1 << 4, 0x5D8u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu, v33_read16(ds0 << 4));
	v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, 0x50u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0x32u);
}

void sub_614FA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x614FA);
	aw = 0xC2u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_02300(dw, &aw, &ignored16, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61508);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61519(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6150B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x6150B);
	aw = 0x60u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_02300(dw, &aw, &ignored16, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61519(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61519(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x61519);
	ix = 0x142Cu;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61524);
	v33_write16(ds0 << 4, 0x1530u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61530(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x61530);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61535);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x6153A);
	aw = 0x3Fu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61541);
	sub_615B7(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61546);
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

void sub_61547(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x61547);
	ix = 0x1444u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61552);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x4Cu);
	v33_write16(ds0 << 4, 0x1564u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61564(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61564(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x61564);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61569);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x6156E);
	sub_3DE08(&ignored16_4, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61573);
	aw = 0x3Fu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6157A);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x61581);
		v33_write16(ds0 << 4, 0x1588u);
	}
	v33_block(0x61587);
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

void sub_61588(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x61588);
	ix = 0x14DBu;
	iy = 0x6000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61593);
	v33_write16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 0xFFFEu);
	v33_write16(ds0 << 4, 0x15AAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_615AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_615AA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x615AA);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x615AF);
	if (carry ^ 1u)
	{
		v33_block(0x615B6);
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
	v33_block(0x615B1);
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

void sub_615B7(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x615B7);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	aux_carry = ((aw ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = aw < t1;
	if (zero | (negative != overflow))
	{
		v33_block(0x615F1);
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
	v33_block(0x615C9);
	v33_write16(ds0 << 4, 0x1547u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	aw = 0xFE9Au;
	t3 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	if (t3 != 0u)
	{
		v33_block(0x615E0);
		t4 = 0u - aw;
		overflow = (uint32_t)(int16_t)0u - (int16_t)aw != (uint32_t)(int16_t)(0u - aw);
		aux_carry = ((aw ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		carry = aw > 0u;
		aw = t4;
	}
	v33_block(0x615E2);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x640u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFD8u);
	v33_block(0x615F1);
	*p_aw = aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_61998(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x61998);
	aw = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_619D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6199E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x6199E);
	aw = 2u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_619D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_619AA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x619AA);
	aw = 4u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_619D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_619D7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x619D7);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw);
	iy = 0xFCu;
	sub_706E1(iy, &aw_2, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x619E2);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw_2);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x619ED);
	v33_write16((uint32_t)ds1 << 4, 0x1F0Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	cw = 0u;
	bw = 0x4840u;
	sub_02763(cw, &ignored16_3, &bw, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61A06);
	v33_write16((uint32_t)ds1 << 4, 0x1BFAu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	v33_write16((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, ds0);
	cw = 0x60u;
	sub_02774(cw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61A28);
	v33_write16((uint32_t)ds1 << 4, 0x200Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	aw_2 = 0x28u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw_2, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61A44);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61A49);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	ix = 0x15F2u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61A5A);
	v33_write16(ds0 << 4, 0x1A72u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	sub_03C9A(&aw_2, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61A6B);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0x814u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_61A72(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x61A72);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~1u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x187Bu);
	v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0x18A7u);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x61A97);
		aw = 0u - aw;
	}
	v33_block(0x61A99);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xADu) & 0xFFFFFu, 0u);
	ix = 0x15F7u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61AB1);
	v33_write16(ds0 << 4, 0x1ABDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61ABD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61ABD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x61ABD);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | aw);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61ADB);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61AE0);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xB2u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, (uint8_t)aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61AEB);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	zero = (uint16_t)(aw - 0x18D7u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x61AF9);
		if (v33_read8(((ds0 << 4) + 0xADu) & 0xFFFFFu) != 0u)
		{
			v33_block(0x61B00);
			t1 = v33_read8(((ds0 << 4) + 0xADu) & 0xFFFFFu) - 1u;
			zero = t1 == 0u;
			v33_write8(((ds0 << 4) + 0xADu) & 0xFFFFFu, t1);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x61B06);
				sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x61B0B);
				aw = 0x18A7u;
				t2 = v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) ^ 1u;
				v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, t2);
				if (t2 != 0u)
				{
					v33_block(0x61B15);
					aw = 0x18BFu;
				}
			}
		}
	}
	v33_block(0x61B18);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, aw);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x61B23);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) ^ 0x100u);
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) != 0u)
		{
			v33_block(0x61B34);
			sub_204D8(&ignored16, &cw, &bw, &bp, &ignored16_5, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
	}
	v33_block(0x61B39);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61B40);
	if ((aw & aw) != 0u)
	{
		v33_block(0x61B44);
		v33_write8(((ds0 << 4) + 0xADu) & 0xFFFFFu, 0x1Eu);
	}
	v33_block(0x61B49);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61B4E);
	ix = ((uint32_t)ix << 1) + 0x197Bu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x61B5C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x61B5F);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0x814u);
	t3 = v33_read8(((ds0 << 4) + 0xB3u) & 0xFFFFFu);
	carry = t3 == 0u;
	v33_write8(((ds0 << 4) + 0xB3u) & 0xFFFFFu, t3 - 1u);
	v33_write8(((ds0 << 4) + 0xB3u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB3u) & 0xFFFFFu) + carry);
	zero = v33_read8(((ds0 << 4) + 0xB3u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x61B76);
		v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x61B7B);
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

void sub_61B82(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x61B82);
	ix = 0x1B7Cu;
	sub_3D0AA(ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61B8A);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61BA7(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_61B92(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x61B92);
	ix = 0x1B7Cu;
	sub_3D166(ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61B9A);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61BA7(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_61BA2(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x61BA2);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61BA7(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_61BA7(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x61BA7);
	ix = 0x1654u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61BAF);
	ix = 0x1666u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61BB7);
	ix = 0x1678u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61BBF);
	cw = 0u;
	bw = 0x4780u;
	sub_02763(cw, &ignored16, &bw, &ignored16_4, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61BCA);
	v33_write16((uint32_t)ds1 << 4, 0x1F74u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	sub_20A64(ds1);
	v33_block(0x61BDD);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u);
	v33_write16((((uint32_t)ds1 << 4) + 0x54u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu));
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_61BFA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x61BFA);
	v33_write8(((ds0 << 4) + 0x7Eu) & 0xFFFFFu, 2u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	ix = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	sub_620A5(ix, &cw, &dw, &bp);
	v33_block(0x61C0C);
	t1 = ((uint32_t)v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 1) + 0x1C28u;
	ix = ROM16(rom_60000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x61C32);
		v33_write16(ds0 << 4, 0x1C3Eu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_61C3E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x61C1E);
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61C25);
	v33_block(0x61C32);
	v33_write16(ds0 << 4, 0x1C3Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61C3E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61C3E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, iy = 0;

	v33_block(0x61C3E);
	ds1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_20F2A(ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61C47);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~1u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61C52);
	zero = (uint16_t)(v33_read16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4) - 0x1BA2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x61C5F);
		v33_write16(ds0 << 4, 0x1C79u);
	}
	v33_block(0x61C65);
	ds1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	if (v33_read16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) != 0x814u)
	{
		v33_block(0x61C72);
		v33_write16(ds0 << 4, 0x1E5Au);
	}
	v33_block(0x61C78);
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

void sub_61C79(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x61C79);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x10u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x886u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF9Fu);
	t1 = ((uint32_t)v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 1) + 0x1CB1u;
	ix = ROM16(rom_60000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x61CBB);
		v33_write16(ds0 << 4, 0x1CC7u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_61CC7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x61CA7);
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61CAE);
	v33_block(0x61CBB);
	v33_write16(ds0 << 4, 0x1CC7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61CC7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61CC7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x61CC7);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61CCC);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61CD1);
	sub_2114F(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61CD6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x61CD8);
		v33_write16(ds0 << 4, 0x1CE4u);
	}
	v33_block(0x61CDE);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61CE3);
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

void sub_61CE4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x61CE4);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61CE9);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61CEE);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61CF3);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61CF8);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x189Bu;
	sub_218A4(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61D04);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x61D06);
		v33_write16(ds0 << 4, 0x1D0Du);
	}
	v33_block(0x61D0C);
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

void sub_61D0D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x61D0D);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x7Cu) & 0xFFFFFu) << 4);
	v33_write16(ds0 << 4, 0x1D28u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61D28(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61D28(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x61D28);
	sub_21978(&ignored16, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61D2D);
	if (carry == 0u)
	{
		v33_block(0x61D2F);
		v33_write16(ds0 << 4, 0x1DACu);
	}
	v33_block(0x61D35);
	sub_218FB(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61D3A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x61D3C);
		v33_write16(ds0 << 4, 0x1DDAu);
	}
	v33_block(0x61D42);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61D47);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	t1 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) & 3u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x61D52);
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 3u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x61DAB);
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
		v33_block(0x61D59);
		bp = v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
		zero = (uint16_t)(bp - 0x4480u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x61D63);
			zero = (uint16_t)(bp - 0x4540u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x61D69);
				zero = (uint16_t)(bp - 0x4600u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x61D6F);
					zero = (uint16_t)(bp - 0x46C0u) == 0u;
					if (zero == 0u)
					{
						v33_block(0x61D75);
						error_screen();
					}
				}
			}
		}
		v33_block(0x61D76);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x61D7D);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x61D82);
		if (zero == 0u)
		{
			v33_block(0x61D84);
			zero = (v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x2000u) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x61DAB);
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
			v33_block(0x61D8B);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
			v33_cycles((bp + 0x24u) & 1u ? 7u : 5u);
			aw++;
			zero = (uint16_t)(aw - 0x64u) == 0u;
			carry = aw < 0x64u;
			if (carry | zero)
			{
				v33_block(0x61DA8);
				v33_write16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu, aw);
				v33_cycles((bp + 0x24u) & 1u ? 5u : 3u);
				v33_block(0x61DAB);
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
			v33_block(0x61D94);
			v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) + 1u);
			t2 = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) & 0xFu;
			zero = t2 == 0u;
			v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, t2);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x61D9F);
				v33_write16(ds0 << 4, 0x1EE0u);
			}
			v33_block(0x61DA5);
			aw = 0x64u;
			v33_block(0x61DA8);
			v33_write16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu, aw);
			v33_cycles((bp + 0x24u) & 1u ? 5u : 3u);
			v33_block(0x61DAB);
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
	}
	v33_block(0x61DAB);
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

void sub_61DAC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x61DAC);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61DB1);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	v33_write16(ds0 << 4, 0x1CC7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61CC7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61DDA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x61DDA);
	sub_2192D(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61DDF);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, ROM8(rom_60000_ADDRESS + (uint16_t)(v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) + 0x1DCBu)));
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61DF5);
	aw = 0x800u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x61E00);
		aw = 0u - aw;
	}
	v33_block(0x61E02);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xAAAu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFE39u);
	v33_write16(ds0 << 4, 0x1E1Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_61E1D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61E1D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x61E1D);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61E22);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61E27);
	sub_2114F(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61E2C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x61E2E);
		v33_write16(ds0 << 4, 0x1CE4u);
	}
	v33_block(0x61E34);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61E39);
	ix = (uint32_t)v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 1;
	aw = ROM16(rom_60000_ADDRESS + (uint16_t)(ix + 0x1DD0u));
	v33_cycles((ix + 0x1DD0u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, aw);
	aw = v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61E4F);
	t1 = aw & aw;
	aw = t1;
	if (t1 != 0u)
	{
		v33_block(0x61E53);
		v33_write16(ds0 << 4, 0x1E5Au);
	}
	v33_block(0x61E59);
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

void sub_61E5A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x61E5A);
	ix = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	zero = (uint16_t)(ix - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x61E63);
		ix = 0x181Du;
		sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x61E6B);
		ix = 0x182Fu;
		sub_3D601(&ignored16, &cw, &bw, &ignored16_4, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x61E73);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_bw = bw;
		*p_iy = iy;
		*p_direction = direction;
		return;
	}
	v33_block(0x61E78);
	zero = (uint16_t)(ix - 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x61E7D);
		ix = 0x17B0u;
		sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x61E85);
		ix = 0x17C2u;
		sub_3D601(&ignored16, &cw, &bw, &ignored16_4, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x61E8D);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_bw = bw;
		*p_iy = iy;
		*p_direction = direction;
		return;
	}
	v33_block(0x61E92);
	zero = (uint16_t)(ix - 4u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x61EAC);
		ix = 0x185Cu;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x61EB7);
		v33_write16(ds0 << 4, 0x1EC3u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_61EC3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x61E97);
	ix = 0x17D4u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61E9F);
	ix = 0x17E6u;
	sub_3D601(&ignored16, &cw, &bw, &ignored16_4, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61EA7);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_61EC3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x61EC3);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61EC8);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61ECD);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61ED2);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61ED7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x61ED9);
		v33_write16(ds0 << 4, 0x2096u);
	}
	v33_block(0x61EDF);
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

void sub_61EE0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x61EE0);
	cw = 0x60u;
	bw = 0x4780u;
	sub_02763(cw, &ignored16, &bw, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61EEB);
	v33_write16((uint32_t)ds1 << 4, 0x84F6u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	sub_20A64(ds1);
	v33_block(0x61EFE);
	sub_2192D(&ignored16, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61F03);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61F08);
	v33_block(0x608F6);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_604D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61F0D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x61F0D);
	ix = 0x16ECu;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61F18);
	v33_block(0x61F3C);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0x28u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_3, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61F50);
	v33_write16(ds0 << 4, 0x1F5Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61F5C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61F5C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, iy = 0;

	v33_block(0x61F5C);
	sub_20389(&aw, &cw, &ignored16, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61F61);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u);
	aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0x8Fu) & 0xFFFFFu);
	aw = aw & ~1u;
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, (uint8_t)aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61F73);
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

void sub_61F74(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x61F74);
	aw = 0x40u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x61F7F);
		aw = 0u - aw;
	}
	v33_block(0x61F81);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	aw = 0xFA00u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x61F96);
		aw = 0u - aw;
	}
	v33_block(0x61F98);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x400u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF80u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x1E0u);
	aw = 0x28u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61FC0);
	ix = 0x1712u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61FCB);
	v33_write16(ds0 << 4, 0x1FD7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_61FD7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_61FD7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x61FD7);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61FDC);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61FE1);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x61FE6);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x61FEB);
	t1 = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x61FF1);
		v33_write16(ds0 << 4, 0x2096u);
	}
	v33_block(0x61FF7);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x61FFF);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x62003);
	aw = 0x7Eu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6200A);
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

void sub_6200B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x6200B);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0x28u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6201F);
	ix = 0x169Cu;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6202A);
	v33_write16(ds0 << 4, 0x2036u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_62036(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_62036(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x62036);
	sub_20389(&aw, &cw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6203B);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x62040);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62045);
	t1 = ix_2 & ix_2;
	zero = t1 == 0u;
	ix_2 = t1;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x62049);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		zero = (v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x62056);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		}
	}
	v33_block(0x62057);
	ix_2 = 0x168Au;
	sub_3D601(&aw, &cw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6205F);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_62096(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x62096);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_620A5(uint16_t ix, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ix_2 = 0;

	v33_block(0x620A5);
	ix = (uint32_t)ix << 1;
	aw = ROM16(rom_60000_ADDRESS + (uint16_t)(ix + 0x209Bu));
	v33_cycles((ix + 0x209Bu) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix_2 = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x620B6);
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
}

void sub_620BD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x620BD);
	stack = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	ix = 0x20B7u;
	sub_3D0AA(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x620CE);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, stack);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_62393(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x62393);
	aw = 0x63u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x623A1);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x623AF);
	aw = 0x65u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x623BD);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x623C2);
	sub_653C0(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x623C7);
	iy = 0x1Cu;
	sub_706E1(iy, &aw, &ignored16_2, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x623CF);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	sub_58061(&aw, &ignored16, &dw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x623D7);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0x100u);
	ix = 0x2379u;
	iy = 0x237Bu;
	ds1 = 0x6000u;
	sub_20B36(ds1, &ignored16_4, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x623EC);
	v33_write16(ds0 << 4, 0x24E9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_623FF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x623FF);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x10u);
	ix = 0x20E0u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62410);
	stack = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	sub_58061(&aw, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6241C);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, stack);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xFFC0u);
	aw = 0x8Cu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6242E);
	v33_write16(ds0 << 4, 0x243Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6243A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6243A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x6243A);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu));
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62445);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6244A);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6244F);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t2 = t1 - 0x20u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x20u != (uint32_t)(int16_t)(t1 - 0x20u);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x62456);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x20u);
	}
	v33_block(0x62462);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x6246A);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		stack = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
		aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
		sub_58061(&aw, &cw, &dw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x6247C);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, stack);
		v33_write16(ds0 << 4, 0x24E9u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	}
	v33_block(0x6248C);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x62494);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu));
	}
	v33_block(0x62498);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x6249D);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x624A2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x624A4);
		v33_write16(ds0 << 4, 0x2603u);
	}
	v33_block(0x624AA);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x624AF);
	ix = ((uint32_t)ix << 1) + 0x237Bu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x624BD);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x624C0);
	sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x624C5);
	ix = ((uint32_t)ix << 1) + 0x24D9u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x624D3);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x624DD);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - 0x20u);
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

void sub_624E9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x624E9);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x10u);
	ix = 0x20E0u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x624FA);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 2);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x2516u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	sub_627F7(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_62516(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_62516(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x62516);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu));
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62521);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62526);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x6252E);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu));
	}
	v33_block(0x62532);
	sub_03C9A(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x62537);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x6253C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x6253E);
		v33_write16(ds0 << 4, 0x23FFu);
	}
	v33_block(0x62544);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62549);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x6254B);
		v33_write16(ds0 << 4, 0x2603u);
	}
	v33_block(0x62551);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62556);
	ix = ((uint32_t)ix << 1) + 0x237Bu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x62564);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x62567);
	sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6256C);
	ix = ((uint32_t)ix << 1) + 0x2580u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6257A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x62584);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - 0x20u);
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

void sub_62590(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x62590);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x10u);
	aw = 0x8Cu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6259E);
	ix = 0x216Eu;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x625A9);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x25C7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_625C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}
