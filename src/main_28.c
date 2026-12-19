/**
 *    Name:        main_28.c
 *    Description: the main program's functions, part 28 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_3D2DB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, cw = 0, ds1_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x3D2DB);
	cw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) - 1u;
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, cw);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	t1 = aw - 4u;
	zero = t1 == 0u;
	carry = aw < 4u;
	aw = t1;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x3D2ED);
		aw = 1u;
	}
	v33_block(0x3D2F0);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x94u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu));
	v33_write8((((uint32_t)ds1 << 4) + 0x21u) & 0xFFFFFu, (v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) + 1u) & 3u);
	*p_aw = aw;
	*p_ds1 = ds1_2;
	sub_3D306(p_aw, p_ds1);
	*p_cw = cw;
}

void sub_3D306(uint16_t *p_aw, uint16_t *p_ds1)
{
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x3D306);
	v33_write8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	aw = (aw & ~0xFFu) | 5u;
	v33_write8(((ds0 << 4) + 0x94u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x94u) & 0xFFFFFu) + aw);
	v33_write16(ds0 << 4, 0xD3A5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_ds1 = ds1;
}

void sub_3D348(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x3D348);
	aw = 0x8Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D356);
	aw = 0x90u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D364);
	aw = 0x8Fu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D372);
	aw = 0x90u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &ignored16, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D380);
	cw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	t1 = cw - 1u;
	overflow = cw == 0x8000u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (zero | (negative != overflow))
	{
		v33_block(0x3D3A2);
		*p_aw = aw;
		*p_ds1 = ds1;
		sub_3D306(p_aw, p_ds1);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x3D389);
	cw = 0x60u;
	sub_02774(cw, &ignored16_4, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D391);
	v33_write16((uint32_t)ds1 << 4, 0xD348u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_ds1 = ds1;
	sub_3D2DB(p_aw, p_cw, p_ds1);
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_3D3A5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t aw = 0, bp = 0, cw_2 = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t stack = 0;
	uint8_t t4 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t5 = 0, t6 = 0;

	v33_block(0x3D3A5);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, (v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) + 1u) & 3u);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	sub_3DB95(&ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D3BE);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	carry = aw < t1;
	cw = v33_read8(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	v33_cycles((uint16_t)(2u + cw));
	stack = v33_shl16((uint16_t)(aw - t1), cw, carry);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) + 1u;
	t2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	carry = aw < t2;
	cw_2 = v33_read8(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	v33_cycles((uint16_t)(2u + cw_2));
	cw_2 = (uint16_t)v33_shl16((uint16_t)(aw - t2), cw_2, carry);
	aw = stack;
	sub_03758(cw_2, &aw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D3E4);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	t3 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = aw < t3;
	cw = v33_read8(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	aw = (uint16_t)v33_shl16((uint16_t)(aw - t3), cw, carry);
	v33_cycles((uint16_t)(2u + cw));
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t4 = v33_read8(((ds0 << 4) + 0x34u) & 0xFFFFFu);
	carry = (uint8_t)(t4 + aw) < t4;
	v33_write8(((ds0 << 4) + 0x34u) & 0xFFFFFu, t4 + aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + dw + carry);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 1u);
	ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + (uint16_t)(ix + 0xA2u)) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x22u) & 0xFFFFFu));
	v33_cycles((ix + 0xA2u) & 1u ? 5u : 3u);
	v33_write16(((ds0 << 4) + (uint16_t)(ix + 0xA4u)) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x1Cu) & 0xFFFFFu));
	v33_cycles((ix + 0xA4u) & 1u ? 5u : 3u);
	v33_write16(((ds0 << 4) + (uint16_t)(ix + 0xA6u)) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & 0x300u);
	v33_cycles((ix + 0xA6u) & 1u ? 5u : 3u);
	ix += 6u;
	carry = ix < 0x18u;
	if (carry == 0u)
	{
		v33_block(0x3D42B);
		ix = 0u;
	}
	v33_block(0x3D42D);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0xA2u)) & 0xFFFFFu);
	v33_cycles((ix + 0xA2u) & 1u ? 7u : 5u);
	dw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0xA4u)) & 0xFFFFFu);
	v33_cycles((ix + 0xA4u) & 1u ? 7u : 5u);
	t5 = aw | dw;
	cw_2 = t5;
	if (t5 != 0u)
	{
		v33_block(0x3D43F);
		v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu, dw);
		aw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0xA6u)) & 0xFFFFFu);
		v33_cycles((ix + 0xA6u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, aw);
		sub_039C3(&aw, &cw_2, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x3D452);
	t6 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) - 1u;
	zero = t6 == 0u;
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, t6);
	if (zero ^ 1u)
	{
		v33_block(0x3D45D);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x3D458);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_3D53D(uint16_t cw, uint16_t dw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t saved_aw = 0, saved_cw = 0, saved_dw = 0;

	v33_block(0x3D53D);
	saved_aw = aw;
	saved_cw = cw;
	saved_dw = dw;
	cw_2 = 0x60u;
	bw = 0x40C0u;
	sub_02763(cw_2, &ignored16, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D54B);
	v33_write16((uint32_t)ds1 << 4, 0xD57Eu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, saved_aw);
	v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, saved_dw);
	v33_cycles((bp + 0x92u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x94u)) & 0xFFFFFu, saved_cw);
	v33_cycles((bp + 0x94u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	aw_2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw_2 + (int16_t)0x18u != (uint32_t)(int16_t)(aw_2 + 0x18u);
	aux_carry = ((uint16_t)(aw_2 ^ 0x18u ^ (aw_2 + 0x18u)) >> 4) & 1u;
	negative = (uint16_t)(aw_2 + 0x18u) >> 15;
	zero = (uint16_t)(aw_2 + 0x18u) == 0u;
	parity = parity8((uint8_t)(aw_2 + 0x18u));
	carry = (uint16_t)(aw_2 + 0x18u) < aw_2;
	aw_2 += 0x18u;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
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

void sub_3D57E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x3D57E);
	aw = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D58C);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	iy = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D599);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x180u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xD5BDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3D5BD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3D5BD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3D5BD);
	bw = ((v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 0xFFu) << 1) + 0x3CF9u;
	aw = v33_read16(bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) + ((int16_t)aw >> 2));
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 6u);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D5E4);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D5E9);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3D5EE);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = aw < 0x178u;
	carry = carry ^ 1u;
	if (carry ^ 1u)
	{
		v33_block(0x3D600);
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
	v33_block(0x3D5FB);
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

void sub_3D601(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ix = 0;
	uint16_t t1 = 0;

	v33_block(0x3D601);
	saved_ix = ix;
	cw = 0x60u;
	bw = 0x40C0u;
	sub_02763(cw, &ignored16, &bw, &bp, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D60D);
	v33_write16((uint32_t)ds1 << 4, 0xD668u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	ix_2 = saved_ix;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x1Au) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix_2 + 4u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 4u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x1Cu) & 1u ? 5u : 3u);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu, 0u);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu, 0u);
	iy = ix_2;
	ix_2 = iy + 6u;
	sub_20A7A(bp, ix_2, ds1, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D647);
	ix_2 = iy + 0xCu;
	sub_20B17(bp, ix_2, ds1, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D64F);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x300u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	aw = t1;
	v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0xCu) & 1u ? 5u : 3u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3D659(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, iy = 0;
	uint16_t saved_cw = 0, saved_ix = 0;

	do
	{
		v33_block(0x3D659);
		saved_cw = cw;
		saved_ix = ix;
		sub_3D601(&aw, &ignored16, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3D660);
		ix = saved_ix;
		overflow = (uint32_t)(int16_t)ix + (int16_t)0x12u != (uint32_t)(int16_t)(ix + 0x12u);
		aux_carry = ((uint16_t)(ix ^ 0x12u ^ (ix + 0x12u)) >> 4) & 1u;
		negative = (uint16_t)(ix + 0x12u) >> 15;
		zero = (uint16_t)(ix + 0x12u) == 0u;
		parity = parity8((uint8_t)(ix + 0x12u));
		carry = (uint16_t)(ix + 0x12u) < ix;
		ix += 0x12u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3D667);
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

void sub_3D668(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x3D668);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D676);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 2u);
	aw = unk_E262F + 1u;
	unk_E262F = aw;
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0xD695u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_3D695(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3D695);
	if (v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x3D69D);
		carry = (v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) ^ unk_E07AA) & 1u;
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | ((0u - carry) & 0x1000u));
	}
	v33_block(0x3D6B0);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D6BC);
	sub_3DB95(&ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D6C1);
	sub_3DE08(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D6C6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3D6C8);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
		aw = 0u - v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
		dw = (int16_t)aw >> 2;
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw - dw);
		carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x200u;
		if (carry ^ 1u)
		{
			v33_block(0x3D6EB);
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			*p_cw = cw;
			*p_dw = dw;
			*p_direction = direction;
			return;
		}
		v33_block(0x3D6E5);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3D6EB);
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			*p_cw = cw;
			*p_dw = dw;
			*p_direction = direction;
			return;
		}
	}
	v33_block(0x3D6F0);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu);
	zero = (uint16_t)(aw - 0x70u) == 0u;
	carry = aw < 0x70u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x3D700);
		if ((int16_t)(cw & cw) < 0)
		{
			v33_block(0x3D70D);
			v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
			v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu));
			v33_block(0x3D715);
			aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
			sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			v33_block(0x3D720);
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
	v33_block(0x3D704);
	carry = aw < 0x1B0u;
	if (carry)
	{
		v33_block(0x3D715);
		aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x3D720);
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
	v33_block(0x3D709);
	if ((int16_t)(cw & cw) < 0)
	{
		v33_block(0x3D715);
		aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x3D720);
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
	v33_block(0x3D70D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu));
	v33_block(0x3D715);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3D720);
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

void sub_3D721(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x3D721);
	iy = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
	v33_cycles((ix + 8u) & 1u ? 7u : 5u);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
	v33_cycles((ix + 0xAu) & 1u ? 7u : 5u);
	bw -= iy;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D730);
	iy += ((uint32_t)aw * bw) >> 16;
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	bw -= cw;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D743);
	cw += ((uint32_t)aw * bw) >> 16;
	dw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	bw -= dw;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D755);
	dw = (((uint32_t)aw * bw) >> 16) + v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 8u : 6u);
	aw = dw;
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 != 0u)
	{
		v33_block(0x3D764);
		t2 = 0u - aw;
		overflow = (uint32_t)(int16_t)0u - (int16_t)aw != (uint32_t)(int16_t)(0u - aw);
		aux_carry = ((aw ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = aw > 0u;
		aw = t2;
	}
	v33_block(0x3D766);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3D767(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x3D767);
	unk_E262B = 0xCF12u;
	unk_E262D = 0x3000u;
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3D79A(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3D778(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x3D778);
	unk_E262B = 0xD878u;
	unk_E262D = 0x3000u;
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3D79A(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3D789(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x3D789);
	unk_E262B = 0xD8F9u;
	unk_E262D = 0x3000u;
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3D79A(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3D79A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x3D79A);
	bw = 0x40C0u;
	cw = 0xC0u;
	sub_02763(cw, &ignored16, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D7A5);
	v33_write16((uint32_t)ds1 << 4, unk_E262B);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, unk_E262D);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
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

void sub_3D7C8(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, iy = 0;

	v33_block(0x3D7C8);
	unk_E262B = 0xD878u;
	unk_E262D = 0x3000u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	sub_3D7FB(ix, ds1, p_aw, p_cw, p_dw, p_bw, p_bp, p_iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3D7D9(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, iy = 0;

	v33_block(0x3D7D9);
	unk_E262B = 0xD8F9u;
	unk_E262D = 0x3000u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	sub_3D7FB(ix, ds1, p_aw, p_cw, p_dw, p_bw, p_bp, p_iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3D7EA(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, iy = 0;

	v33_block(0x3D7EA);
	unk_E262B = 0xCF12u;
	unk_E262D = 0x3000u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	sub_3D7FB(ix, ds1, p_aw, p_cw, p_dw, p_bw, p_bp, p_iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3D7FB(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ds1 = 0, saved_ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x3D7FB);
	saved_ds1 = ds1;
	saved_ix = ix;
	bw = 0x40C0u;
	cw = 0xC0u;
	sub_02763(cw, &ignored16, &bw, &bp, &ignored16_2, &ignored16_3, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D808);
	v33_write16((uint32_t)ds1_2 << 4, unk_E262B);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, unk_E262D);
	ix_2 = saved_ix;
	ds1_2 = saved_ds1;
	sub_3D721(ix_2, ds1_2, &aw, &cw, &dw, &bw, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D81F);
	aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw += v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t2 = iy + t1;
	overflow = (uint32_t)(int16_t)iy + (int16_t)t1 != (uint32_t)(int16_t)(iy + t1);
	aux_carry = ((iy ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(iy + t1) < iy;
	iy = t2;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, cw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, iy);
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3D878(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x3D878);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D886);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D894);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D8A2);
	ix = 0xD835u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D8AD);
	v33_write16(ds0 << 4, 0xD91Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3D91E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3D8F9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x3D8F9);
	aw = 0xB3u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D907);
	ix = 0xD8BCu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D912);
	v33_write16(ds0 << 4, 0xD91Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3D91E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3D91E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, iy = 0;

	v33_block(0x3D91E);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	aw -= (int16_t)aw >> 4;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	cw -= (int16_t)cw >> 4;
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, cw);
	sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D93F);
	sub_3DB95(&ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D944);
	sub_3DE08(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D949);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u;
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3D955);
	if (carry ^ 1u)
	{
		v33_block(0x3D95C);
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
	v33_block(0x3D957);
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

void sub_3D95D(uint16_t aw, uint16_t cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, ds1 = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x3D95D);
	bp = 0x4480u;
	dw = 4u;
	do
	{
		v33_block(0x3D963);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x64u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 0x64u)) & 0xFFFFFu) + aw);
		v33_cycles((bp + 0x64u) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x66u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 0x66u)) & 0xFFFFFu) + cw);
		v33_cycles((bp + 0x66u) & 1u ? 0xBu : 7u);
		bp += 0xC0u;
		t1 = dw - 1u;
		zero = t1 == 0u;
		dw = t1;
	} while (zero ^ 1u);
	v33_block(0x3D970);
	bp = 0x4780u;
	ds1 = unk_E4786;
	v33_cycles(0u ? 7u : 5u);
	for (;;)
	{
		v33_block(0x3D976);
		t2 = v33_read16((((uint32_t)ds1 << 4) + 0xAu) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t2 - (int16_t)0u != (uint32_t)(int16_t)t2;
		aux_carry = ((t2 ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = t2 < 0u;
		if (t2 <= 0u)
			break;
		v33_block(0x3D97E);
		dw = ds1;
		bw = ds0;
		zero = (uint16_t)(bw - dw) == 0u;
		if (zero == 0u)
		{
			v33_block(0x3D986);
			v33_write16((((uint32_t)ds1 << 4) + 0x64u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x64u) & 0xFFFFFu) + aw);
			v33_write16((((uint32_t)ds1 << 4) + 0x66u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x66u) & 0xFFFFFu) + cw);
		}
		v33_block(0x3D990);
		ds1 = v33_read16((((uint32_t)ds1 << 4) + 6u) & 0xFFFFFu);
	}
	v33_block(0x3D997);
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
}

void sub_3D998(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw_2 = 0, dw = 0, ignored16 = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0, saved_cw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x3D998);
	bp = 0x4480u;
	dw = 4u;
	do
	{
		v33_block(0x3D99E);
		stack = dw;
		stack_4 = aw;
		saved_cw = cw;
		aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
		aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
		cw_2 -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
		v33_cycles((bp + 0x30u) & 1u ? 7u : 5u);
		iy -= v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		sub_6541E(aw_2, cw_2, ix, iy, ds1, &ignored16, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3D9BB);
		cw = saved_cw;
		aw = stack_4;
		dw = stack;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x3D9C0);
			v33_write16((0xE0000u + (uint16_t)(bp + 0x64u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 0x64u)) & 0xFFFFFu) + aw);
			v33_cycles((bp + 0x64u) & 1u ? 0xBu : 7u);
			v33_write16((0xE0000u + (uint16_t)(bp + 0x66u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 0x66u)) & 0xFFFFFu) + cw);
			v33_cycles((bp + 0x66u) & 1u ? 0xBu : 7u);
		}
		v33_block(0x3D9C6);
		bp += 0xC0u;
		t1 = dw - 1u;
		zero = t1 == 0u;
		dw = t1;
	} while (zero ^ 1u);
	v33_block(0x3D9CD);
	bp = 0x4780u;
	for (;;)
	{
		v33_block(0x3D9D0);
		t2 = bp + 6u;
		bp = v33_read16((0xE0000u + t2) & 0xFFFFFu);
		v33_cycles(t2 & 1u ? 7u : 5u);
		bp = (uint32_t)bp << 4;
		t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0u != (uint32_t)(int16_t)t3;
		aux_carry = ((t3 ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		carry = t3 < 0u;
		v33_cycles((bp + 0xAu) & 1u ? 8u : 6u);
		if (t3 <= 0u)
			break;
		v33_block(0x3D9DC);
		bw = ds0 << 4;
		zero = (uint16_t)(bw - bp) == 0u;
		if (zero)
			continue;
		v33_block(0x3D9E5);
		stack = aw;
		stack_4 = cw;
		aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
		aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
		cw_2 -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
		v33_cycles((bp + 0x30u) & 1u ? 7u : 5u);
		iy -= v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		sub_6541E(aw_2, cw_2, ix, iy, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3DA01);
		cw = stack_4;
		aw = stack;
		if (carry ^ 1u)
			continue;
		v33_block(0x3DA05);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x64u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 0x64u)) & 0xFFFFFu) + aw);
		v33_cycles((bp + 0x64u) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x66u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 0x66u)) & 0xFFFFFu) + cw);
		v33_cycles((bp + 0x66u) & 1u ? 0xBu : 7u);
	}
	v33_block(0x3DA0D);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DA54(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3DA54);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	aw = 0xB8u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DA68);
	ix = 0xDA39u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DA73);
	v33_write16(ds0 << 4, 0xDA7Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3DA7F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3DA7F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy = 0;

	v33_block(0x3DA7F);
	sub_20389(&ignored16, &cw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DA84);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3DA96);
		aw = 0u - aw;
	}
	v33_block(0x3DA98);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + aw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3DAA1);
	cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw != 0u)
	{
		v33_block(0x3DAA7);
		cw--;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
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
	v33_block(0x3DAAD);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DAB2);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw & 3u);
	cw = 0xC0u;
	sub_02774(cw, &aw, &bp_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DAC0);
	v33_write16((uint32_t)ds1 << 4, 0xDACFu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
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

void sub_3DACF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3DACF);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	aw = 0xB8u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DAE3);
	ix = 0xDA0Eu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DAEE);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x800u);
	v33_write16(ds0 << 4, 0xDB19u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3DB19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3DB19(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x3DB19);
	ds1 = v33_read16(((ds0 << 4) + 4u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0xEu) & 0xFFFFFu) & 0x100u;
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | aw);
	dw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, dw);
	dw &= 0x1Fu;
	zero = aw == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3DB40);
		dw = 0u - dw;
	}
	v33_block(0x3DB42);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DB47);
	aw = ((aw & 0x1Fu) - 0xFu + dw + v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) << 5;
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + dw + carry);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	aw = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	cw = (int16_t)aw >> 4;
	aw -= cw;
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t2 = v33_read8(((ds0 << 4) + 0x34u) & 0xFFFFFu);
	carry = (uint8_t)(t2 + aw) < t2;
	v33_write8(((ds0 << 4) + 0x34u) & 0xFFFFFu, t2 + aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + dw + carry);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3DB8D);
	if (carry ^ 1u)
	{
		v33_block(0x3DB94);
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
	v33_block(0x3DB8F);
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

void sub_3DB95(uint16_t *p_aw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x3DB95);
	bp = 0x7F6u;
	aw = unk_E0812;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - aw);
	aw = unk_E0814;
	v33_cycles(0u ? 7u : 5u);
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	t2 = t1 - aw;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)aw != (uint32_t)(int16_t)(t1 - aw);
	aux_carry = ((t1 ^ aw ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < aw;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, t2);
	*p_aw = aw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DBA7(uint16_t *p_aw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x3DBA7);
	bp = 0x7F6u;
	aw = unk_E0812;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	aw = unk_E0814;
	v33_cycles(0u ? 7u : 5u);
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	t2 = t1 + aw;
	overflow = (uint32_t)(int16_t)t1 + (int16_t)aw != (uint32_t)(int16_t)(t1 + aw);
	aux_carry = ((t1 ^ aw ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(t1 + aw) < t1;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, t2);
	*p_aw = aw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DBB9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x3DBB9);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_3E095(&aw, &cw, &dw, &bw, &ignored16, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DBCE);
	bp = 0x7F6u;
	aw = unk_E0812;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - aw);
	aw = unk_E0814;
	v33_cycles(0u ? 7u : 5u);
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	t2 = t1 - aw;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)aw != (uint32_t)(int16_t)(t1 - aw);
	aux_carry = ((t1 ^ aw ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < aw;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, t2);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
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
}

void sub_3DBE6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0;
	uint8_t t1 = 0, t2 = 0, t4 = 0;
	uint16_t t3 = 0, t5 = 0, t6 = 0;

	v33_block(0x3DBE6);
	stack = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	sub_3E095(&aw, &cw, &dw, &bw, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DC02);
	sub_3DF04(&dw, &bw, &ds1);
	v33_block(0x3DC05);
	bp = 0x7F6u;
	aw = unk_E0812;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - aw);
	aw = unk_E0814;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - aw);
	aw = v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3DC2D);
		aw = 0u;
	}
	v33_block(0x3DC2F);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x3DC37);
		cw = 0u;
	}
	v33_block(0x3DC39);
	if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u)
	{
		v33_block(0x3DC52);
		t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
		carry = (uint8_t)(t1 + aw) < t1;
		v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
		ix = (((aw >> 15 ? 0xFFFFu : 0u) & ~0xFFu) | (aw >> 8)) + carry;
		aw = cw;
		dw = aw >> 15 ? 0xFFFFu : 0u;
		dw = (dw & ~0xFFu) | (aw >> 8);
		t2 = v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu);
		carry = (uint8_t)(t2 + aw) < t2;
		v33_write8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu, t2 + aw);
		dw += carry;
		iy = dw;
		sub_0FA6E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3DC71);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
		aw = v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu);
		if ((aw & aw) != 0u)
		{
			v33_block(0x3DC7F);
			v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) - (((int16_t)aw >> 3) | 1u));
		}
		v33_block(0x3DC89);
		aw = v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu);
		if ((aw & aw) != 0u)
		{
			v33_block(0x3DC90);
			v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu) - (((int16_t)aw >> 3) | 1u));
		}
	}
	else
	{
		v33_block(0x3DC40);
		aw = aw >> 8;
		ix = aw | ((aw >> 7 ? 0xFFu : 0u) << 8);
		aw_2 = (uint8_t)(cw >> 8);
		iy = aw_2 | ((aw_2 >> 7 ? 0xFFu : 0u) << 8);
		sub_0FA6E(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3DC4F);
	}
	v33_block(0x3DC9A);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	t3 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8(t3);
	if (t3 != 0u)
	{
		v33_block(0x3DCA8);
		t4 = v33_read8(((ds0 << 4) + 0x56u) & 0xFFFFFu);
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t4 >> 7;
		zero = t4 == 0u;
		parity = parity8(t4);
		if (t4 != 0u)
		{
			v33_block(0x3DCAF);
			dw = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
			t5 = dw + 1u;
			overflow = (uint32_t)(int16_t)dw - (int16_t)0xFFFFu != (uint32_t)(int16_t)(dw + 1u);
			aux_carry = ((dw ^ 0xFFFFu ^ t5) >> 4) & 1u;
			negative = t5 >> 15;
			zero = t5 == 0u;
			parity = parity8((uint8_t)t5);
			carry = dw < 0xFFFFu;
			if (zero == 0u)
			{
				v33_block(0x3DCB8);
				ds1 = dw;
				dw = v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu);
				t6 = 0u - dw;
				overflow = (uint32_t)(int16_t)0u - (int16_t)dw != (uint32_t)(int16_t)(0u - dw);
				aux_carry = ((dw ^ t6) >> 4) & 1u;
				negative = t6 >> 15;
				zero = t6 == 0u;
				parity = parity8((uint8_t)t6);
				carry = dw > 0u;
				dw = t6;
				v33_write16((((uint32_t)ds1 << 4) + 0x64u) & 0xFFFFFu, dw);
			}
		}
	}
	v33_block(0x3DCC5);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, stack_4);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, stack);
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

void sub_3DCCE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x3DCCE);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	negative = (aw & aw) >> 15;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x3DCD5);
		aw = 0u;
	}
	v33_block(0x3DCD7);
	bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
	sub_041AF(&aw, &cw, &ignored16, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DCE0);
	dw = (int16_t)cw >> 2;
	t1 = cw - dw;
	overflow = (uint32_t)(int16_t)cw - (int16_t)dw != (uint32_t)(int16_t)(cw - dw);
	aux_carry = ((cw ^ dw ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = cw < dw;
	cw = t1;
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

void sub_3DCEF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, dw = 0, ix = 0;

	v33_block(0x3DCEF);
	cw += (int16_t)cw >> 2;
	sub_0417B(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DCFB);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DD00(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw = 0, cw_2 = 0, dw = 0, ignored16 = 0, ix = 0;
	uint16_t saved_aw = 0, saved_cw = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x3DD00);
	saved_aw = aw;
	saved_cw = cw;
	cw += (int16_t)cw >> 2;
	sub_0417B(&aw, &cw, &ignored16, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DD0E);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw);
	aw_2 = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	negative = (aw_2 & aw_2) >> 15;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x3DD19);
		aw_2 = 0u;
	}
	v33_block(0x3DD1B);
	sub_041AF(&aw_2, &cw_2, &ignored16, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DD20);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, cw_2 - ((int16_t)cw_2 >> 2));
	cw_2 = saved_cw;
	aw_2 = saved_aw;
	sub_041C9(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DD35);
	t1 = (cw_2 >> 8) & (cw_2 >> 8);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3DD39);
		t2 = v33_read8(((ds0 << 4) + 0x3Du) & 0xFFFFFu);
		t3 = cw_2 - t2;
		overflow = (uint32_t)(int8_t)cw_2 - (int8_t)t2 != (uint32_t)(int8_t)(cw_2 - t2);
		aux_carry = ((uint8_t)(cw_2 ^ t2 ^ t3) >> 4) & 1u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		carry = (uint8_t)cw_2 < t2;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x3DD3F);
			v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
			v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		}
	}
	v33_block(0x3DD4B);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DD4C(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0;

	v33_block(0x3DD4C);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3DD54);
		aw = 0u - v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 0x8000u;
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	}
	v33_block(0x3DD5F);
	t1 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 != 0u)
	{
		v33_block(0x3DD67);
		aw = 0u - (v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 0x40u);
		overflow = (uint32_t)(int16_t)aw + (int16_t)0xC0u != (uint32_t)(int16_t)(aw + 0xC0u);
		aux_carry = ((uint16_t)(aw ^ 0xC0u ^ (aw + 0xC0u)) >> 4) & 1u;
		negative = (uint16_t)(aw + 0xC0u) >> 15;
		zero = (uint16_t)(aw + 0xC0u) == 0u;
		parity = parity8((uint8_t)(aw + 0xC0u));
		carry = (uint16_t)(aw + 0xC0u) < aw;
		aw += 0xC0u;
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	}
	v33_block(0x3DD75);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DD76(uint16_t iy, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ix = 0;
	uint8_t t4 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t5 = 0, t6 = 0;

	v33_block(0x3DD76);
	bw = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
	v33_cycles(iy & 1u ? 7u : 5u);
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
	v33_cycles((iy + 2u) & 1u ? 7u : 5u);
	t1 = bw - cw;
	overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x3DD81);
		error_screen();
	}
	v33_block(0x3DD82);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	ix = aw;
	dw = (dw & ~0xFFu) | (aw >> 8);
	carry = (uint8_t)(aw + v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu)) < (uint8_t)aw;
	dw = dw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + carry;
	overflow = (uint32_t)(int16_t)dw - (int16_t)bw != (uint32_t)(int16_t)(dw - bw);
	negative = (uint16_t)(dw - bw) >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x3DD9A);
		overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
		negative = ix >> 15;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x3DD9F);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 1u);
		}
	}
	v33_block(0x3DDA5);
	t2 = dw - cw;
	overflow = (uint32_t)(int16_t)dw - (int16_t)cw != (uint32_t)(int16_t)(dw - cw);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x3DDA9);
		overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
		negative = ix >> 15;
		zero = ix == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x3DDAE);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 1u);
		}
	}
	v33_block(0x3DDB4);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu);
	v33_cycles((iy + 4u) & 1u ? 7u : 5u);
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 6u)) & 0xFFFFFu);
	v33_cycles((iy + 6u) & 1u ? 7u : 5u);
	t3 = bw - cw;
	overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
	negative = t3 >> 15;
	zero = t3 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x3DDC0);
		error_screen();
	}
	v33_block(0x3DDC1);
	aw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	ix = aw;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t4 = v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu);
	carry = (uint8_t)(aw + t4) < (uint8_t)aw;
	aw = (aw & ~0xFFu) | (uint8_t)(aw + t4);
	dw = dw + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + carry;
	overflow = (uint32_t)(int16_t)dw - (int16_t)bw != (uint32_t)(int16_t)(dw - bw);
	negative = (uint16_t)(dw - bw) >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x3DDD9);
		overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
		negative = ix >> 15;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x3DDDE);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
		}
	}
	v33_block(0x3DDE4);
	t5 = dw - cw;
	overflow = (uint32_t)(int16_t)dw - (int16_t)cw != (uint32_t)(int16_t)(dw - cw);
	aux_carry = ((dw ^ cw ^ t5) >> 4) & 1u;
	negative = t5 >> 15;
	zero = t5 == 0u;
	parity = parity8((uint8_t)t5);
	carry = dw < cw;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x3DDE8);
		overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
		aux_carry = ((ix ^ ix) >> 4) & 1u;
		negative = ix >> 15;
		zero = ix == 0u;
		parity = parity8((uint8_t)ix);
		carry = ix < 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x3DDED);
			t6 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t6 >> 15;
			zero = t6 == 0u;
			parity = parity8((uint8_t)t6);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, t6);
		}
	}
	v33_block(0x3DDF3);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DDF4(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;

	v33_block(0x3DDF4);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DDFF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3DE01);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	}
	v33_block(0x3DE07);
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DE08(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0, t4 = 0, t5 = 0, t6 = 0;

	v33_block(0x3DE08);
	t1 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x3DE39);
		carry = 0u;
		*p_aw = aw;
		*p_dw = dw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x3DE0F);
	aw_2 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw_2 >> 8);
	t2 = v33_read8(((ds0 << 4) + 0x34u) & 0xFFFFFu);
	carry = (uint8_t)(t2 + aw_2) < t2;
	v33_write8(((ds0 << 4) + 0x34u) & 0xFFFFFu, t2 + aw_2);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + dw + carry);
	aw_2 = v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu);
	t3 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	t4 = aw_2 + t3;
	overflow = (uint32_t)(int16_t)aw_2 + (int16_t)t3 != (uint32_t)(int16_t)(aw_2 + t3);
	aux_carry = ((aw_2 ^ t3 ^ t4) >> 4) & 1u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8((uint8_t)t4);
	aw = t4;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x3DE26);
		dw = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		t5 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		t6 = dw - t5;
		overflow = (uint32_t)(int16_t)dw - (int16_t)t5 != (uint32_t)(int16_t)(dw - t5);
		aux_carry = ((dw ^ t5 ^ t6) >> 4) & 1u;
		negative = t6 >> 15;
		zero = t6 == 0u;
		parity = parity8((uint8_t)t6);
		if (negative == overflow)
		{
			v33_block(0x3DE30);
			v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, dw);
			carry = 1u;
			*p_aw = aw;
			*p_dw = dw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x3DE36);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	v33_block(0x3DE39);
	carry = 0u;
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DE3B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw_2 = 0;
	uint16_t t1 = 0, t3 = 0, t4 = 0, t5 = 0;
	uint32_t t2 = 0;

	v33_block(0x3DE3B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 1);
	aw = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	t1 = aw & aw;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (negative ^ 1u)
	{
		v33_block(0x3DE71);
		carry = 0u;
		*p_aw = aw;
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
	v33_block(0x3DE4A);
	cw_2 = 0x80u;
	t2 = (uint16_t)(0u - aw) * 0x80u;
	dw = (uint16_t)(t2 >> 16);
	aw = ((uint16_t)t2 >> 8) | ((uint32_t)dw << 8);
	carry = aw < 0x140u;
	if (carry)
	{
		v33_block(0x3DE73);
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		aw = 0u;
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x3DE5A);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	cw = ((int16_t)v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu) >> 1) + v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu);
	t3 = cw + 0x100u;
	overflow = (uint32_t)(int16_t)cw - (int16_t)0xFF00u != (uint32_t)(int16_t)(cw + 0x100u);
	aux_carry = ((cw ^ 0xFF00u ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	if (negative == overflow)
	{
		v33_block(0x3DE6D);
		t4 = v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu);
		t5 = t4 + cw;
		overflow = (uint32_t)(int16_t)t4 + (int16_t)cw != (uint32_t)(int16_t)(t4 + cw);
		aux_carry = ((t4 ^ cw ^ t5) >> 4) & 1u;
		negative = t5 >> 15;
		zero = t5 == 0u;
		parity = parity8((uint8_t)t5);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, t5);
	}
	v33_block(0x3DE71);
	carry = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DE80(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, dw_2 = 0, ix_2 = 0, iy = 0;
	uint8_t t6 = 0;
	uint16_t t3 = 0;
	uint32_t t1 = 0, t2 = 0, t4 = 0, t5 = 0, t7 = 0, t8 = 0, t9 = 0;

	v33_block(0x3DE80);
	iy = aw;
	aw_2 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw_2 - (int16_t)0u != (uint32_t)(int16_t)aw_2;
	aux_carry = ((aw_2 ^ aw_2) >> 4) & 1u;
	negative = aw_2 >> 15;
	zero = aw_2 == 0u;
	parity = parity8((uint8_t)aw_2);
	carry = aw_2 < 0u;
	if (negative != overflow)
	{
		v33_block(0x3DED8);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		*p_aw = aw_2;
		*p_dw = dw;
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
	v33_block(0x3DE8A);
	aw_2 = aw_2 * 2u;
	dw = 0u;
	ix = 0u - v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
	aux_carry = ((ix ^ ix) >> 4) & 1u;
	negative = ix >> 15;
	zero = ix == 0u;
	parity = parity8((uint8_t)ix);
	carry = ix < 0u;
	if (zero | (negative != overflow))
	{
		v33_block(0x3DED8);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		*p_aw = aw_2;
		*p_dw = dw;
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
	v33_block(0x3DE99);
	t1 = ix == 0u;
	t2 = ((uint32_t)dw << 16) | aw_2;
	aw_2 = t1 ? aw_2 : (uint16_t)v33_divu16(t2, ix);
	if (t1 | ((t1 ^ 1u) & v33_divu16_overflow(t2, ix)))
		error_screen();
	v33_block(0x3DE9B);
	ix_2 = aw_2;
	t3 = ix_2 - 4u;
	overflow = (uint32_t)(int16_t)ix_2 - (int16_t)4u != (uint32_t)(int16_t)(ix_2 - 4u);
	negative = t3 >> 15;
	zero = t3 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x3DEA2);
		ix_2 = 4u;
	}
	v33_block(0x3DEA5);
	aw_2 = iy - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	dw_2 = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw_2 = (dw_2 & ~0xFFu) | (aw_2 >> 8);
	aw_2 = (uint32_t)(uint8_t)aw_2 << 8;
	dw_2 = dw_2 ^ (dw_2 >> 8);
	dw_2 = dw_2 & ~0xFCu;
	t4 = ix_2 == 0u;
	t5 = ((uint32_t)(dw_2 ^ (dw_2 >> 8)) << 16) | aw_2;
	aw_2 = t4 ? aw_2 : (uint16_t)v33_div16(t5, ix_2);
	if (t4 | ((t4 ^ 1u) & v33_div16_overflow(t5, ix_2)))
		error_screen();
	v33_block(0x3DEBF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
	aw_2 = cw;
	dw_2 = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw_2 = (dw_2 & ~0xFFu) | (aw_2 >> 8);
	aw_2 = (uint32_t)(uint8_t)aw_2 << 8;
	dw_2 = dw_2 ^ (dw_2 >> 8);
	dw_2 = dw_2 & ~0xFCu;
	t6 = dw_2 ^ (dw_2 >> 8);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t6 >> 7;
	zero = t6 == 0u;
	parity = parity8(t6);
	dw_2 = (dw_2 & ~0xFFu) | t6;
	t7 = ix_2 == 0u;
	t8 = ((uint32_t)dw_2 << 16) | aw_2;
	t9 = v33_div16(t8, ix_2);
	carry = t7 ? 0u : carry;
	overflow = t7 ? 0u : overflow;
	aw_2 = t7 ? aw_2 : (uint16_t)t9;
	dw_2 = t7 ? dw_2 : t9 >> 16;
	if (t7 | ((t7 ^ 1u) & v33_div16_overflow(t8, ix_2)))
		error_screen();
	v33_block(0x3DED4);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw_2);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DEE5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw_2 = 0, cw_2 = 0;
	uint16_t t1 = 0, t8 = 0;
	uint32_t t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0;

	v33_block(0x3DEE5);
	t1 = cw;
	cw_2 = aw;
	aw_2 = (uint32_t)t1 << 2;
	v33_cycles(cw_2 == 0u ? 6u : 3u);
	if (cw_2 != 0u)
	{
		v33_block(0x3DEEB);
		t2 = cw_2 == 0u;
		t3 = aw_2;
		t4 = v33_divu16(t3, cw_2);
		aw_2 = t2 ? aw_2 : (uint16_t)t4;
		dw = t2 ? 0u : t4 >> 16;
		if (t2 | ((t2 ^ 1u) & v33_divu16_overflow(t3, cw_2)))
			error_screen();
	}
	v33_block(0x3DEEF);
	aw_2 = (uint32_t)(uint8_t)aw_2 << 8;
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw_2);
	aw_2 = (uint32_t)aw_2 << 1;
	v33_cycles(cw_2 == 0u ? 6u : 3u);
	if (cw_2 != 0u)
	{
		v33_block(0x3DEFA);
		t5 = cw_2 == 0u;
		t6 = aw_2;
		t7 = v33_divu16(t6, cw_2);
		aw_2 = t5 ? aw_2 : (uint16_t)t7;
		dw = t5 ? 0u : t7 >> 16;
		if (t5 | ((t5 ^ 1u) & v33_divu16_overflow(t6, cw_2)))
			error_screen();
	}
	v33_block(0x3DEFE);
	t8 = 0u - aw_2;
	overflow = (uint32_t)(int16_t)0u - (int16_t)aw_2 != (uint32_t)(int16_t)(0u - aw_2);
	aux_carry = ((aw_2 ^ t8) >> 4) & 1u;
	negative = t8 >> 15;
	zero = t8 == 0u;
	parity = parity8((uint8_t)t8);
	carry = aw_2 > 0u;
	aw_2 = t8;
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, aw_2);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DF04(uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw_2 = 0;
	uint16_t saved_bw = 0;

	v33_block(0x3DF04);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x3DF20);
		return;
	}
	v33_block(0x3DF0C);
	carry = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu)) < 0x18u;
	if (carry ^ 1u)
	{
		v33_block(0x3DF20);
		return;
	}
	v33_block(0x3DF18);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x3DF21);
		carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x60 && v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) <= 0x19F;
		if (carry ^ 1u)
		{
			v33_block(0x3DF20);
			return;
		}
		v33_block(0x3DF2C);
		carry = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) >= 0x88 && v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) <= 0x177;
		if (carry ^ 1u)
		{
			v33_block(0x3DF20);
			return;
		}
		v33_block(0x3DF37);
		aw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
		carry = (uint8_t)(aw + v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu)) < (uint8_t)aw;
		cw = (((aw >> 15 ? 0xFFFFu : 0u) & ~0xFFu) | (aw >> 8)) + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + carry;
		aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
		dw_2 = aw >> 15 ? 0xFFFFu : 0u;
		dw_2 = (dw_2 & ~0xFFu) | (aw >> 8);
		carry = (uint8_t)(aw + v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu)) < (uint8_t)aw;
		dw_2 = dw_2 + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + carry;
		aw = dw_2;
		sub_3DF86(cw, &aw, &bw_2, &ds1_2);
		v33_block(0x3DF5A);
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x62u) & 0xFFFFFu) + 1u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x3DF82);
			v33_write16((0xE0000u + bw_2) & 0xFFFFFu, aw);
			v33_cycles(bw_2 & 1u ? 5u : 3u);
			v33_block(0x3DF85);
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			return;
		}
		v33_block(0x3DF61);
		carry = sub_3DFA9(aw, bw_2);
		v33_block(0x3DF64);
		if (carry ^ 1u)
		{
			v33_block(0x3DF82);
			v33_write16((0xE0000u + bw_2) & 0xFFFFFu, aw);
			v33_cycles(bw_2 & 1u ? 5u : 3u);
			v33_block(0x3DF85);
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			return;
		}
		v33_block(0x3DF66);
		saved_bw = bw_2;
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		sub_3DF86(cw, &aw, &bw_2, &ds1_2);
		v33_block(0x3DF71);
		carry = sub_3DFA9(aw, bw_2);
		v33_block(0x3DF74);
		bw_2 = saved_bw;
		if (carry)
		{
			v33_block(0x3DF82);
			v33_write16((0xE0000u + bw_2) & 0xFFFFFu, aw);
			v33_cycles(bw_2 & 1u ? 5u : 3u);
			v33_block(0x3DF85);
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			return;
		}
		v33_block(0x3DF77);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 3u);
		v33_block(0x3DF85);
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_ds1 = ds1_2;
		return;
	}
	v33_block(0x3DF20);
}

void sub_3DF86(uint16_t cw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x3DF86);
	bp = 0x7F6u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DF8E);
	bw &= 0x3FFFu;
	bw = ((uint32_t)((uint16_t)((bw & 0xFFu) | ((uint32_t)((bw >> 8) >> 1) << 8)) >> 3) << 1) + 0x2631u;
	aw_2 = ((uint32_t)(uint8_t)(ds0 >> 2) << 8) | (uint8_t)unk_E07AA;
	*p_aw = aw_2;
	*p_bw = bw;
	*p_ds1 = ds1;
}

uint32_t sub_3DFA9(uint16_t aw, uint16_t bw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t cw = 0;

	v33_block(0x3DFA9);
	cw = v33_read16((0xE0000u + bw) & 0xFFFFFu);
	v33_cycles(bw & 1u ? 7u : 5u);
	cw = (cw & ~0xFFu) | (uint8_t)(cw - aw);
	cw = (cw & ~0xFFu) | (uint8_t)(0u - cw);
	carry = (uint8_t)cw < 2u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3DFB5);
		zero = (uint8_t)((aw >> 8) - (cw >> 8)) == 0u;
		if (zero == 0u)
		{
			v33_block(0x3DFB9);
			carry = 1u;
			return carry;
		}
	}
	v33_block(0x3DFBB);
	carry = 0u;
	return carry;
}

void sub_3DFBD(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, ds1 = 0, iy = 0;

	v33_block(0x3DFBD);
	ds1 = 0xE000u;
	iy = 0x2631u;
	cw = 0x400u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x3DFC9);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x3DFCB);
	*p_aw = aw;
	*p_cw = cw;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3DFCD(void)
{
	v33_block(0x3DFCD);
	unk_E2E31 = 0x2E41u;
	unk_E2E33 = 0x2FC1u;
	unk_E2E35 = 0u;
	unk_E2E37 = 0u;
	unk_E2E39 = 0u;
	unk_E2E3B = 0u;
	unk_E2E3D = 0u;
	unk_E2E3F = 0u;
}

void sub_3E006(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x3E006);
	t1 = unk_E2E33;
	aw = unk_E2E31;
	unk_E2E31 = t1;
	unk_E2E33 = aw;
	aw = unk_E2E37;
	unk_E2E37 = 0u;
	unk_E2E35 = aw;
	aw = unk_E2E3D;
	unk_E2E3D = 0u;
	unk_E2E39 = aw;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = unk_E2E3F;
	unk_E2E3F = 0u;
	unk_E2E3B = aw;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3E035(uint16_t aw, uint16_t cw)
{
	v33_block(0x3E035);
	unk_E2E3D = aw;
	unk_E2E3F = cw;
}

void sub_3E03F(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw_2 = 0, bp = 0, bw_2 = 0, cw_2 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x3E03F);
	bp = unk_E2E37;
	t1 = bp - 0x20u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0x20u != (uint32_t)(int16_t)(bp - 0x20u);
	aux_carry = ((bp ^ 0x20u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = bp < 0x20u;
	if (carry == 0u)
	{
		v33_block(0x3E049);
		carry = 0u;
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x3E04B);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 8u);
	unk_E2E37++;
	bp = bp * 0xCu + unk_E2E33;
	v33_write16((0xE0000u + bp) & 0xFFFFFu, ds0);
	v33_cycles(bp & 1u ? 5u : 3u);
	aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	bw_2 = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	cw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, aw_2 + bw_2);
	v33_cycles((bp + 2u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, cw_2 - bw_2);
	v33_cycles((bp + 4u) & 1u ? 5u : 3u);
	aw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	cw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	cw_2 -= bw_2;
	v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, aw_2 + bw_2);
	v33_cycles((bp + 6u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu, cw_2);
	v33_cycles((bp + 8u) & 1u ? 5u : 3u);
	aw_2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
	t3 = aw_2 + t2;
	overflow = (uint32_t)(int16_t)aw_2 + (int16_t)t2 != (uint32_t)(int16_t)(aw_2 + t2);
	aux_carry = ((aw_2 ^ t2 ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	aw_2 = t3;
	v33_cycles((ix + 0xAu) & 1u ? 8u : 6u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0xAu) & 1u ? 5u : 3u);
	carry = 1u;
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3E095(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	bool L_03E10F = false;
	uint16_t aw_2 = 0, bp = 0, cw_2 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0, t9 = 0, t10 = 0, t11 = 0, t12 = 0, t13 = 0, t14 = 0, t15 = 0, t16 = 0, t17 = 0, t18 = 0;

	v33_block(0x3E095);
	ix = aw;
	iy = cw;
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	carry = (uint8_t)(aw + v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu)) < (uint8_t)aw;
	unk_E3141 = dw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + carry;
	aw_2 = cw;
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw_2 >> 8);
	carry = (uint8_t)(aw_2 + v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu)) < (uint8_t)aw_2;
	dw = dw + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + carry;
	unk_E3143 = dw;
	v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, 0u);
	bp = unk_E2E31;
	cw_2 = unk_E2E35;
	t1 = cw_2 & cw_2;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero ^ 1u)
	{
		for (;;)
		{
			v33_block(0x3E0D2);
			zero = (uint16_t)(ds0 - v33_read16((0xE0000u + bp) & 0xFFFFFu)) == 0u;
			v33_cycles(bp & 1u ? 8u : 6u);
			if (zero ^ 1u)
			{
				v33_block(0x3E0DC);
				aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
				bw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
				dw = aw_2 - v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
				v33_cycles((bp + 2u) & 1u ? 8u : 6u);
				t2 = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
				zero = (uint16_t)(dw - t2) == 0u;
				carry = dw < t2;
				v33_cycles((bp + 4u) & 1u ? 8u : 6u);
				L_03E10F = (carry | zero) ^ 1u;
				if (!L_03E10F)
				{
					v33_block(0x3E0ED);
					dw = bw - v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
					v33_cycles((bp + 6u) & 1u ? 8u : 6u);
					t3 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
					zero = (uint16_t)(dw - t3) == 0u;
					carry = dw < t3;
					v33_cycles((bp + 8u) & 1u ? 8u : 6u);
					L_03E10F = (carry | zero) ^ 1u;
					if (!L_03E10F)
					{
						v33_block(0x3E0F7);
						aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
						v33_cycles((bp + 0xAu) & 1u ? 7u : 5u);
						t4 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
						t5 = aw_2 - t4;
						overflow = (uint32_t)(int16_t)aw_2 - (int16_t)t4 != (uint32_t)(int16_t)(aw_2 - t4);
						negative = t5 >> 15;
						zero = t5 == 0u;
						if ((zero | (negative != overflow)) ^ 1u)
							v33_block(0x3E10C);
						else
						{
							v33_block(0x3E100);
							carry = aw_2 < v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
							if (carry == 0u)
							{
								v33_block(0x3E106);
								v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, aw_2);
							}
							v33_block(0x3E109);
						}
					}
				}
				if (L_03E10F)
				{
					v33_block(0x3E10F);
					dw = unk_E3141;
					zero = (uint16_t)(aw_2 - dw) == 0u;
					if (zero == 0u)
					{
						v33_block(0x3E118);
						aw_2 = dw;
						bw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
						dw = aw_2 - v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
						v33_cycles((bp + 2u) & 1u ? 8u : 6u);
						t6 = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
						zero = (uint16_t)(dw - t6) == 0u;
						carry = dw < t6;
						v33_cycles((bp + 4u) & 1u ? 8u : 6u);
						if (((carry | zero) ^ 1u) == 0u)
						{
							v33_block(0x3E128);
							dw = bw - v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
							v33_cycles((bp + 6u) & 1u ? 8u : 6u);
							t7 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
							zero = (uint16_t)(dw - t7) == 0u;
							carry = dw < t7;
							v33_cycles((bp + 8u) & 1u ? 8u : 6u);
							if (((carry | zero) ^ 1u) == 0u)
							{
								v33_block(0x3E132);
								aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
								v33_cycles((bp + 0xAu) & 1u ? 7u : 5u);
								t8 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
								t9 = aw_2 - t8;
								overflow = (uint32_t)(int16_t)aw_2 - (int16_t)t8 != (uint32_t)(int16_t)(aw_2 - t8);
								negative = t9 >> 15;
								zero = t9 == 0u;
								if ((zero | (negative != overflow)) ^ 1u)
								{
									v33_block(0x3E147);
									v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 1u);
									aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
								}
								else
								{
									v33_block(0x3E13B);
									carry = aw_2 < v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
									if (carry == 0u)
									{
										v33_block(0x3E141);
										v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, aw_2);
									}
									v33_block(0x3E144);
								}
							}
						}
					}
					v33_block(0x3E150);
					dw = unk_E3143;
					zero = (uint16_t)(bw - dw) == 0u;
					if (zero == 0u)
					{
						v33_block(0x3E159);
						bw = dw;
						dw = aw_2 - v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
						v33_cycles((bp + 2u) & 1u ? 8u : 6u);
						t10 = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
						zero = (uint16_t)(dw - t10) == 0u;
						carry = dw < t10;
						v33_cycles((bp + 4u) & 1u ? 8u : 6u);
						if (((carry | zero) ^ 1u) == 0u)
						{
							v33_block(0x3E165);
							dw = bw - v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
							v33_cycles((bp + 6u) & 1u ? 8u : 6u);
							t11 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
							zero = (uint16_t)(dw - t11) == 0u;
							carry = dw < t11;
							v33_cycles((bp + 8u) & 1u ? 8u : 6u);
							if (((carry | zero) ^ 1u) == 0u)
							{
								v33_block(0x3E16F);
								aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
								v33_cycles((bp + 0xAu) & 1u ? 7u : 5u);
								t12 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
								t13 = aw_2 - t12;
								overflow = (uint32_t)(int16_t)aw_2 - (int16_t)t12 != (uint32_t)(int16_t)(aw_2 - t12);
								negative = t13 >> 15;
								zero = t13 == 0u;
								if ((zero | (negative != overflow)) ^ 1u)
								{
									v33_block(0x3E184);
									v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
								}
								else
								{
									v33_block(0x3E178);
									carry = aw_2 < v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
									if (carry == 0u)
									{
										v33_block(0x3E17E);
										v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, aw_2);
									}
									v33_block(0x3E181);
								}
							}
						}
					}
				}
			}
			else
				v33_block(0x3E0D9);
			v33_block(0x3E18A);
			carry = (uint16_t)(bp + 0xCu) < bp;
			bp += 0xCu;
			t14 = cw_2;
			t15 = t14 - 1u;
			overflow = t14 == 0x8000u;
			aux_carry = ((t15 ^ t14) >> 4) & 1u;
			negative = t15 >> 15;
			zero = t15 == 0u;
			parity = parity8((uint8_t)t15);
			cw_2 = t15;
			if (t14 == 1u)
				break;
			v33_block(0x3E190);
		}
	}
	else
		v33_block(0x3E0CF);
	v33_block(0x3E193);
	aw_2 = unk_E2E39;
	cw_2 = unk_E2E3B;
	v33_cycles(cw_2 == 0u ? 6u : 3u);
	if (cw_2 != 0u)
	{
		v33_block(0x3E19E);
		aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw_2 -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		t16 = cw_2 + aw_2;
		overflow = (uint32_t)(int16_t)cw_2 + (int16_t)aw_2 != (uint32_t)(int16_t)(cw_2 + aw_2);
		aux_carry = ((cw_2 ^ aw_2 ^ t16) >> 4) & 1u;
		negative = t16 >> 15;
		zero = t16 == 0u;
		parity = parity8((uint8_t)t16);
		carry = (uint16_t)(cw_2 + aw_2) < cw_2;
		cw_2 = t16;
		if (negative ^ 1u)
		{
			v33_block(0x3E1BE);
			*p_aw = aw_2;
			*p_cw = cw_2;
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
		v33_block(0x3E1AA);
		if ((int16_t)(ix & ix) >= 0)
		{
			v33_block(0x3E1AE);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 1u);
		}
		v33_block(0x3E1B4);
		t17 = iy & iy;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t17 >> 15;
		zero = t17 == 0u;
		parity = parity8((uint8_t)t17);
		if ((int16_t)t17 >= 0)
		{
			v33_block(0x3E1B8);
			t18 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t18 >> 15;
			zero = t18 == 0u;
			parity = parity8((uint8_t)t18);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, t18);
		}
	}
	v33_block(0x3E1BE);
	*p_aw = aw_2;
	*p_cw = cw_2;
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
}

void sub_3E603(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x3E603);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = 0xE1CFu;
	sub_08E7A(ds1, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E60F);
	aw = 0x57u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_5, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E61D);
	aw = 0x59u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_5, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E62B);
	aw = 0x5Bu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_5, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E639);
	aw = 0x5Du;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_5, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E647);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_3, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E65B);
	aw = 0u;
	unk_E07BE = 0u;
	v33_cycles(0u ? 5u : 3u);
	unk_E07C0 = 0u;
	v33_cycles(0u ? 5u : 3u);
	bp = 0x7F6u;
	cw = 0xA8u;
	sub_0151A(aw, cw, bp, &bw, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E671);
	cw = 0x140u;
	sub_0FB7B(&ignored16, &cw, &dw, &bw, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E679);
	saved_ds0 = ds0;
	t1 = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) - 0x1C9Du;
	ix = ROM16(rom_30000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	ds0 = 0x3000u;
	ds1 = unk_E07BA;
	bw = 0x1378u;
	sub_011B1(ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ix, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E6A3);
	ds0 = saved_ds0;
	t2 = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) - 0x1A37u;
	ix = ROM16(rom_30000_ADDRESS + t2);
	v33_cycles(t2 & 1u ? 7u : 5u);
	iy = 0x3000u;
	cw = unk_E07BA;
	bw = 0x2A3Cu;
	sub_092B7(cw, bw, bp, ix, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E6CB);
	bp = 0x4480u;
	aw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_04576(bp, &aw, &ignored16_5, &ignored16_6, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E6D6);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, 0xA0u);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0xA8u);
	cw = 0u;
	bw = 0x4780u;
	sub_02763(cw, &aw, &bw, &bp, &ignored16_6, &ignored16_7, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E6E9);
	v33_write16((uint32_t)ds1 << 4, 0x49DBu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, 0x1A0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0xA8u);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x45u)) & 0xFFFFFu, 6u);
	iy = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2;
	ix = ROM16(rom_30000_ADDRESS + (uint16_t)(iy - 0x1E41u));
	v33_cycles((iy - 0x1E41u) & 1u ? 7u : 5u);
	t3 = iy - 0x1E3Fu;
	iy = ROM16(rom_30000_ADDRESS + t3);
	v33_cycles(t3 & 1u ? 7u : 5u);
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E721);
	v33_write16(ds0 << 4, 0xE72Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3E72D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3E72D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x3E72D);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xB0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x140u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3E73E);
	zero = (unk_E07AA & 0x1Fu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x3E782);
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
	v33_block(0x3E747);
	ix = 0xE5D1u;
	if ((unk_E07B0 & 2u) != 0u)
	{
		v33_block(0x3E753);
		ix = 0xE5E3u;
	}
	v33_block(0x3E756);
	if ((unk_E07AA & 0x20u) != 0u)
	{
		v33_block(0x3E75F);
		ix = 0xE5F5u;
	}
	v33_block(0x3E762);
	saved_ds0 = ds0;
	ds0 = 0x3000u;
	ds1 = unk_E07BA;
	bw = 0x1348u;
	sub_011B1(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E781);
	ds0 = saved_ds0;
	v33_block(0x3E782);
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

void sub_3E8BC(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3E8BC);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E8D0);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E8DE);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xE883u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xE883u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0xE8AFu);
	v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0x258u);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 0xE10u);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
	ix = 0xE8B0u;
	sub_3EB3E(direction, &aw, &cw, &ix, &iy);
	v33_block(0x3E90E);
	v33_write16(ds0 << 4, 0xE91Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_3E91B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	bool L_03E9B4 = false, L_03E9EE = false, L_03EA66 = false;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_3 = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t stack = 0, saved_aw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x3E91B);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	sub_04D87(ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E924);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3E926);
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x3E927);
	t1 = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, t1);
	for (;;)
	{
		if (L_03EA66 || zero ^ 1u)
		{
			if (!L_03EA66)
			{
				v33_block(0x3E930);
				t2 = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu) - 1u;
				zero = t2 == 0u;
				v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, t2);
			}
			for (;;)
			{
				if (L_03EA66 || L_03EA66 || zero ^ 1u)
				{
					for (;;)
					{
						do
						{
							do
							{
								if (L_03E9EE || L_03E9EE || L_03E9B4 || !L_03EA66)
								{
									if (L_03E9EE || L_03E9EE || L_03E9B4 || !L_03EA66)
									{
										if (!L_03E9EE)
										{
											if (!L_03E9EE)
											{
												if (!L_03E9B4)
												{
													v33_block(0x3E939);
													bp_2 = (uint32_t)v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu) << 1;
													dw = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0x1CE0u)) & 0xFFFFFu);
													v33_cycles((bp_2 + 0x1CE0u) & 1u ? 7u : 5u);
													if ((dw & 0x8003u) != 0u)
													{
														v33_block(0x3E949);
														v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0x258u);
													}
													v33_block(0x3E94F);
													zero = (dw & 3u) == 0u;
													if (zero ^ 1u)
													{
														v33_block(0x3E95D);
														cw_2 = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
														carry = cw_2 == 0u;
														t3 = cw_2 - 1u + carry;
														zero = t3 == 0u;
														v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, t3);
														if ((zero ^ 1u) == 0u)
														{
															v33_block(0x3E96D);
															aw_2 = 0x18u;
															zero = ((dw >> 8) & 3u) == 0u;
															if ((zero ^ 1u) == 0u)
															{
																v33_block(0x3E975);
																aw_2 = 6u;
															}
															v33_block(0x3E978);
															v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, aw_2);
															aw_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
															if ((dw & 2u) != 0u)
															{
																v33_block(0x3E983);
																aw_2--;
																carry = aw_2 < v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
																if ((carry ^ 1u) == 0u)
																{
																	v33_block(0x3E98A);
																	aw_2 = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
																}
															}
															v33_block(0x3E98D);
															if ((dw & 1u) != 0u)
															{
																v33_block(0x3E992);
																aw_2++;
																t4 = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
																zero = (uint16_t)(aw_2 - t4) == 0u;
																carry = aw_2 < t4;
																if ((carry | zero) == 0u)
																{
																	v33_block(0x3E999);
																	aw_2 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
																}
															}
															v33_block(0x3E99C);
															v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw_2);
														}
													}
													else
													{
														v33_block(0x3E954);
														v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
													}
													v33_block(0x3E99F);
													zero = ((dw >> 8) & 0x40u) == 0u;
												}
											}
										}
										if (L_03E9EE || L_03E9EE || L_03E9B4 || zero ^ 1u)
										{
											if (!L_03E9EE)
											{
												if (!L_03E9EE)
												{
													L_03E9B4 = false;
													v33_block(0x3E9B4);
													bp_2 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
													ix_2 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
													carry = ix_2 < v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
													if ((carry ^ 1u) == 0u)
													{
														v33_block(0x3E9C2);
														v33_write8((0xE0000u + (uint16_t)(bp_2 + ix_2)) & 0xFFFFFu, 0x20u);
													}
													v33_block(0x3E9C5);
													carry = ix_2 == 0u;
													v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, ix_2 - 1u + carry);
												}
											}
											L_03E9EE = true;
										}
										else
										{
											v33_block(0x3E9A4);
											L_03E9EE = ((dw >> 8) & 0x80u) == 0u;
											if (!L_03E9EE)
											{
												v33_block(0x3E9A9);
												bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
												aw_3 = ROM8(rom_30000_ADDRESS + bw);
												zero = (uint8_t)(aw_3 - 0x7Fu) == 0u;
											}
										}
										if (L_03E9EE)
										{
											v33_block(0x3E9EE);
											ix_2 = 0xE883u;
											carry = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) < v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
											if (carry == 0u)
											{
												v33_block(0x3E9FA);
												ix_2 = 0xE8AEu;
											}
											v33_block(0x3E9FD);
											v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, ix_2);
											carry = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) < ix_2;
											if ((carry ^ 1u) == 0u)
											{
												v33_block(0x3EA08);
												v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu));
											}
											v33_block(0x3EA0E);
											cw_2 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
											sub_3EAFF(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2);
											v33_block(0x3EA15);
											zero = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) == 0u;
											if ((zero ^ 1u) == 0u)
											{
												v33_block(0x3EA1D);
												if ((unk_E07AA & 0x10u) == 0u)
												{
													v33_block(0x3EA46);
													cw_2 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) + 1u;
													for (;;)
													{
														v33_block(0x3EA4B);
														carry = cw_2 < v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
														if (carry ^ 1u)
															break;
														v33_block(0x3EA51);
														aw_2 += 0x10u;
														stack = cw_2;
														saved_aw = aw_2;
														cw_2 = 0u;
														ix_2 = 0x482Au;
														sub_0395E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
														v33_block(0x3EA60);
														aw_2 = saved_aw;
														cw_2 = stack + 1u;
													}
													v33_block(0x3EA65);
													*p_aw = aw_2;
													*p_cw = cw_2;
													*p_dw = dw;
													*p_bw = bw;
													*p_bp = bp_2;
													*p_ix = ix_2;
													*p_ds1 = ds1;
													*p_direction = direction;
													return;
												}
											}
											v33_block(0x3EA26);
											bw_2 = ROM8(rom_30000_ADDRESS + v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu));
											zero = (uint8_t)(bw_2 - 0x20u) == 0u;
											if ((zero ^ 1u) == 0u)
											{
												v33_block(0x3EA34);
												bw_2 = 0x5Fu;
											}
											v33_block(0x3EA36);
											bw_2 = (uint32_t)bw_2 << 1;
											ix_2 = ROM16(rom_30000_ADDRESS + (uint16_t)(bw_2 - 0x187Du));
											v33_cycles((bw_2 - 0x187Du) & 1u ? 7u : 5u);
											cw_2 = 0u;
											stack = aw_2;
											sub_0395E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
											v33_block(0x3EA45);
											aw_2 = stack;
											v33_block(0x3EA46);
											cw_2 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) + 1u;
											for (;;)
											{
												v33_block(0x3EA4B);
												carry = cw_2 < v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
												if (carry ^ 1u)
													break;
												v33_block(0x3EA51);
												aw_2 += 0x10u;
												stack = cw_2;
												saved_aw = aw_2;
												cw_2 = 0u;
												ix_2 = 0x482Au;
												sub_0395E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
												v33_block(0x3EA60);
												aw_2 = saved_aw;
												cw_2 = stack + 1u;
											}
											v33_block(0x3EA65);
											*p_aw = aw_2;
											*p_cw = cw_2;
											*p_dw = dw;
											*p_bw = bw;
											*p_bp = bp_2;
											*p_ix = ix_2;
											*p_ds1 = ds1;
											*p_direction = direction;
											return;
										}
									}
								}
								if (L_03EA66 || L_03EA66 || zero ^ 1u)
								{
									if (!L_03EA66)
									{
										if (!L_03EA66)
										{
											v33_block(0x3E9D2);
											zero = (uint8_t)(aw_3 - 0x7Eu) == 0u;
											if (zero ^ 1u)
											{
												v33_block(0x3E9D9);
												bp_2 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
												carry = bp_2 < v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
												L_03E9EE = carry ^ 1u;
												if (!L_03E9EE)
												{
													v33_block(0x3E9E3);
													v33_write8((0xE0000u + (uint16_t)(bp_2 + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))) & 0xFFFFFu, aw_3);
													v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) + 1u);
													L_03E9EE = true;
												}
											}
											if (!L_03E9EE)
											{
												if (!L_03E9EE)
													v33_block(0x3E9D6);
											}
										}
									}
									if (!L_03E9EE)
									{
										if (!L_03E9EE)
										{
											v33_block(0x3EA66);
											v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
											ix_2 = 0xE8B0u;
											sub_3EB27(direction, &ix_2, &ignored16, &zero);
											v33_block(0x3EA71);
											if ((zero ^ 1u) == 0u)
											{
												v33_block(0x3EA73);
												ix_2 = 0xE8B3u;
												sub_3EB3E(direction, &ignored16_2, &ignored16_3, &ix_2, &iy_2);
												v33_block(0x3EA79);
												v33_block(0x3EAC3);
												v33_write16(ds0 << 4, 0xEACFu);
												v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
												*p_aw = aw_2;
												*p_cw = cw_2;
												*p_dw = dw;
												*p_bw = bw;
												*p_bp = bp_2;
												*p_ix = ix_2;
												*p_iy = iy_2;
												*p_ds1 = ds1;
												sub_3EACF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
												*p_direction = direction;
												return;
											}
											v33_block(0x3EA7C);
											ix_2 = 0xE8B6u;
											sub_3EB27(direction, &ix_2, &ignored16, &zero);
											v33_block(0x3EA82);
											if (zero ^ 1u)
											{
												v33_block(0x3EAA5);
												ix_2 = 0xE8B9u;
												sub_3EB27(direction, &ix_2, &iy_2, &zero);
												v33_block(0x3EAAB);
												if (zero ^ 1u)
												{
													v33_block(0x3EAC3);
													v33_write16(ds0 << 4, 0xEACFu);
													v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
													*p_aw = aw_2;
													*p_cw = cw_2;
													*p_dw = dw;
													*p_bw = bw;
													*p_bp = bp_2;
													*p_ix = ix_2;
													*p_iy = iy_2;
													*p_ds1 = ds1;
													sub_3EACF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
													*p_direction = direction;
													return;
												}
												v33_block(0x3EAAD);
												aw_2 = 0x95u;
												sub_0163D(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
												v33_block(0x3EAB5);
												bw = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
												aw_3 = 4u;
												sub_0FC6D(aw_3, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
												v33_block(0x3EAC0);
												v33_block(0x3EAC3);
												v33_write16(ds0 << 4, 0xEACFu);
												v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
												*p_aw = aw_2;
												*p_cw = cw_2;
												*p_dw = dw;
												*p_bw = bw;
												*p_bp = bp_2;
												*p_ix = ix_2;
												*p_iy = iy_2;
												*p_ds1 = ds1;
												sub_3EACF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
												*p_direction = direction;
												return;
											}
											v33_block(0x3EA84);
											ix_2 = 0xE8B9u;
											sub_3EB3E(direction, &ignored16_2, &ignored16_3, &ix_2, &iy_2);
											v33_block(0x3EA8A);
											v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
											aw_2 = 0x89u;
											sub_0163D(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
											v33_block(0x3EA97);
											bw = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
											aw_3 = 5u;
											sub_0FC6D(aw_3, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
											v33_block(0x3EAA2);
											v33_block(0x3EAC3);
											v33_write16(ds0 << 4, 0xEACFu);
											v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
											*p_aw = aw_2;
											*p_cw = cw_2;
											*p_dw = dw;
											*p_bw = bw;
											*p_bp = bp_2;
											*p_ix = ix_2;
											*p_iy = iy_2;
											*p_ds1 = ds1;
											sub_3EACF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
											*p_direction = direction;
											return;
										}
									}
								}
							} while (L_03E9EE);
						} while (L_03E9EE);
						L_03E9B4 = true;
					}
				}
				v33_block(0x3E936);
				L_03EA66 = true;
			}
		}
		v33_block(0x3E92D);
		L_03EA66 = true;
	}
}

void sub_3EACF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy_2 = 0;
	uint8_t t1 = 0;

	v33_block(0x3EACF);
	t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x3EAE7);
		bw_2 = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
		sub_0FCCB(&ignored16, &cw, &dw_2, &bw_2, &ix_2, &iy_2, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x3EAF0);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix_2;
		*p_ds1 = ds1_2;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_iy = iy_2;
		*p_direction = direction;
		return;
	}
	v33_block(0x3EAD5);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, (v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) + 1u) & 1u);
	cw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_3EAFF(&aw, &cw, &dw, &bw, &bp, &ix);
	v33_block(0x3EAE6);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_direction = direction;
}

void sub_3EAFF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw_2 = 0, ignored16 = 0;
	uint16_t saved_aw = 0, saved_cw = 0, stack = 0;

	v33_block(0x3EAFF);
	aw = 0u;
	bp = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x3EB26);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		return;
	}
	do
	{
		v33_block(0x3EB07);
		bw_2 = (uint32_t)v33_read8((0xE0000u + bp) & 0xFFFFFu) << 1;
		ix = ROM16(rom_30000_ADDRESS + (uint16_t)(bw_2 - 0x187Du));
		v33_cycles((bw_2 - 0x187Du) & 1u ? 7u : 5u);
		saved_aw = aw;
		saved_cw = cw;
		stack = bp + 1u;
		cw_2 = 0u;
		sub_0395E(&aw, &cw_2, &dw, &bw, &ignored16, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3EB1E);
		bp = stack;
		aw = saved_aw + 0x10u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3EB26);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_3EB27(uint32_t direction, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_zero)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t zero = *p_zero;
	uint16_t cw = 0, ds1 = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x3EB27);
	iy = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	saved_ds0 = ds0;
	ds0 = 0x3000u;
	ds1 = 0xE000u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x3EB39);
			t1 = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
			t2 = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
			zero = (uint8_t)(t2 - t1) == 0u;
			iy += direction ? 0xFFFFu : 1u;
			ix += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(0xEu);
		} while ((cw != 0u) & (t2 == t1));
	}
	v33_block(0x3EB3B);
	ds0 = saved_ds0;
	*p_ix = ix;
	*p_iy = iy;
	*p_zero = zero;
}

void sub_3EB3E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t aw = 0, cw = 0, ds1 = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x3EB3E);
	iy = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	saved_ds0 = ds0;
	ds0 = 0x3000u;
	aw = 0xE000u;
	ds1 = 0xE000u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x3EB50);
			v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, v33_read8(((ds0 << 4) + ix) & 0xFFFFFu));
			iy += direction ? 0xFFFFu : 1u;
			ix += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(6u);
		} while (cw != 0u);
	}
	v33_block(0x3EB52);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_3EB55(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x3EB55);
	ix = 0x3145u;
	bp = 0x4480u;
	dw = 0u;
	do
	{
		v33_block(0x3EB5D);
		dw &= ~0xFFu;
		do
		{
			v33_block(0x3EB5F);
			v33_write8((0xE0000u + (uint16_t)(ix + 7u)) & 0xFFFFFu, (uint8_t)dw);
			v33_write8((0xE0000u + (uint16_t)(ix + 6u)) & 0xFFFFFu, dw >> 8);
			v33_write16((0xE0000u + (uint16_t)(ix + 4u)) & 0xFFFFFu, bp);
			v33_cycles((ix + 4u) & 1u ? 5u : 3u);
			v33_write16((0xE0000u + (uint16_t)(ix + 2u)) & 0xFFFFFu, 0u);
			sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x3EB76);
			if (carry ^ 1u)
			{
				v33_block(0x3EB8E);
				v33_write16((0xE0000u + ix) & 0xFFFFFu, 0u);
			}
			else
			{
				v33_block(0x3EB78);
				v33_write16((0xE0000u + (uint16_t)(ix + 2u)) & 0xFFFFFu, 0xFFFFu);
				cw = v33_read16((0xE0000u + ix) & 0xFFFFFu);
				v33_cycles(ix & 1u ? 7u : 5u);
				v33_cycles(cw == 0u ? 6u : 3u);
				if (cw != 0u)
				{
					v33_block(0x3EB83);
					ds1 = cw;
					zero = (v33_read16((((uint32_t)ds1 << 4) + 0x4Cu) & 0xFFFFFu) & 0x80u) == 0u;
					if ((zero ^ 1u) == 0u)
					{
						v33_block(0x3EB8E);
						v33_write16((0xE0000u + ix) & 0xFFFFFu, 0u);
					}
				}
			}
			v33_block(0x3EB93);
			ix += 8u;
			dw = (dw & ~0xFFu) | (uint8_t)(dw + 1u);
			carry = (uint8_t)dw < 4u;
		} while (carry);
		v33_block(0x3EB9D);
		bp += 0xC0u;
		dw = (dw & 0xFFu) | ((uint32_t)(uint8_t)((dw >> 8) + 1u) << 8);
		carry = dw >> 8 < 4u;
	} while (carry);
	v33_block(0x3EBA8);
	bp = 0x31C5u;
	cw = 4u;
	do
	{
		v33_block(0x3EBAE);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
		v33_write16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, 0xFFFFu);
		v33_cycles((bp + 4u) & 1u ? 0xCu : 8u);
		v33_write16((0xE0000u + bp) & 0xFFFFFu, aw);
		v33_cycles(bp & 1u ? 5u : 3u);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
		v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, 0xFFFFu);
		v33_cycles((bp + 6u) & 1u ? 0xCu : 8u);
		v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 2u) & 1u ? 5u : 3u);
		overflow = (uint32_t)(int16_t)bp + (int16_t)8u != (uint32_t)(int16_t)(bp + 8u);
		aux_carry = ((uint16_t)(bp ^ 8u ^ (bp + 8u)) >> 4) & 1u;
		negative = (uint16_t)(bp + 8u) >> 15;
		zero = (uint16_t)(bp + 8u) == 0u;
		parity = parity8((uint8_t)(bp + 8u));
		carry = (uint16_t)(bp + 8u) < bp;
		bp += 8u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3EBC5);
	*p_aw = aw;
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

void sub_3EBC6(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, bw_2 = 0, dw_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x3EBC6);
	ix = v33_read16(((ds0 << 4) + 0x86u) & 0xFFFFFu);
	t1 = ix & ix;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 != 0u)
	{
		v33_block(0x3EBCE);
		cw = ds0;
		t2 = v33_read16((0xE0000u + ix) & 0xFFFFFu);
		t3 = cw - t2;
		overflow = (uint32_t)(int16_t)cw - (int16_t)t2 != (uint32_t)(int16_t)(cw - t2);
		aux_carry = ((cw ^ t2 ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		v33_cycles(ix & 1u ? 8u : 6u);
		if (zero)
		{
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			sub_3EC2E(ix, p_dw, p_bw, p_bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			*p_cw = cw;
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
	v33_block(0x3EBD5);
	bp = 0xFFFFu;
	carry = 0u;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3EBDA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint8_t dw = (uint8_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, bw = 0, cw = 0, dw_2 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x3EBDA);
	ix = v33_read16(((ds0 << 4) + 0x86u) & 0xFFFFFu);
	if ((ix & ix) != 0u)
	{
		v33_block(0x3EBE2);
		cw = ds0;
		zero = (uint16_t)(cw - v33_read16((0xE0000u + ix) & 0xFFFFFu)) == 0u;
		v33_cycles(ix & 1u ? 8u : 6u);
		if (zero)
		{
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp;
			sub_3EC2E(ix, p_dw, p_bw, p_bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			*p_aw = aw;
			*p_cw = cw;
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
	v33_block(0x3EBE9);
	ix = (dw & 3u) * 0x20u + 0x3145u;
	cw = 0x10u;
	do
	{
		v33_block(0x3EBF9);
		if (v33_read16((0xE0000u + (uint16_t)(ix + 2u)) & 0xFFFFFu) != 0u)
		{
			v33_block(0x3EC01);
			aw = v33_read16((0xE0000u + ix) & 0xFFFFFu);
			v33_cycles(ix & 1u ? 7u : 5u);
			if ((aw & aw) == 0u)
			{
				v33_block(0x3EC27);
				v33_write16(((ds0 << 4) + 0x86u) & 0xFFFFFu, ix);
				v33_write16((0xE0000u + ix) & 0xFFFFFu, ds0);
				v33_cycles(ix & 1u ? 5u : 3u);
				*p_dw = dw_2;
				*p_bw = bw;
				*p_bp = bp;
				sub_3EC2E(ix, p_dw, p_bw, p_bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				*p_aw = aw;
				*p_cw = cw;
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
		v33_block(0x3EC08);
		ix += 8u;
		t1 = ix - 0x31C5u;
		overflow = (uint32_t)(int16_t)ix - (int16_t)0x31C5u != (uint32_t)(int16_t)(ix - 0x31C5u);
		aux_carry = ((ix ^ 0x31C5u ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = ix < 0x31C5u;
		if (carry == 0u)
		{
			v33_block(0x3EC11);
			ix = 0x3145u;
		}
		v33_block(0x3EC14);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3EC16);
	v33_write16(((ds0 << 4) + 0x86u) & 0xFFFFFu, 0u);
	bp = 0xFFFFu;
	bw = 0xFFFFu;
	dw_2 = 0xFFFFu;
	carry = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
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

void sub_3EC2E(uint16_t ix, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, bw = 0, dw = 0;

	v33_block(0x3EC2E);
	carry = ix < 0x3145u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3EC34);
		error_screen();
	}
	v33_block(0x3EC35);
	carry = ix < 0x31C5u;
	if (carry == 0u)
	{
		v33_block(0x3EC3B);
		error_screen();
	}
	v33_block(0x3EC3C);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 0x80u);
	bp = v33_read16((0xE0000u + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	bw = v33_read8((0xE0000u + (uint16_t)(ix + 7u)) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	dw = v33_read8((0xE0000u + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	carry = 1u;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3EC54(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, bw_2 = 0, cw_2 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x3EC54);
	sub_3EBC6(&cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3EC59);
	if (carry)
	{
		v33_block(0x3EC6A);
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
	v33_block(0x3EC5B);
	sub_20F8E(&aw, &cw_2, &dw, &bw_2, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3EC60);
	t1 = bp + 1u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
	aux_carry = ((bp ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero)
	{
		v33_block(0x3EC6B);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw_2;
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
	v33_block(0x3EC65);
	sub_3EBDA(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3EC6A);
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
}

void sub_3EC6D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, bw_2 = 0, cw_2 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x3EC6D);
	sub_3EBC6(&cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3EC72);
	if (carry)
	{
		v33_block(0x3EC83);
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
	v33_block(0x3EC74);
	sub_3ED70(&aw, &cw_2, &dw, &bw_2, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3EC79);
	t1 = bp + 1u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
	aux_carry = ((bp ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero)
	{
		v33_block(0x3EC84);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw_2;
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
	v33_block(0x3EC7E);
	sub_3EBDA(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3EC83);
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
}

void sub_3EC86(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x3EC86);
	sub_3EBC6(&ignored16, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3EC8B);
	if (carry == 0u)
	{
		v33_block(0x3EC8D);
		sub_3ED70(&ignored16_2, &ignored16, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3EC92);
		t1 = bp + 1u;
		overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
		aux_carry = ((bp ^ 0xFFFFu ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		if (zero)
		{
			v33_block(0x3EC9E);
			aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			carry = 0u;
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
		v33_block(0x3EC97);
		sub_3EBDA(&ignored16_2, &ignored16, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3EC9C);
		if (carry == 0u)
		{
			v33_block(0x3EC9E);
			aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			carry = 0u;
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
	}
	v33_block(0x3ECA7);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	dw_2 = 0x20u;
	zero = bw == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3ECB5);
		dw_2 = 0u - dw_2;
	}
	v33_block(0x3ECB7);
	t2 = aw + dw_2;
	overflow = (uint32_t)(int16_t)aw + (int16_t)dw_2 != (uint32_t)(int16_t)(aw + dw_2);
	aux_carry = ((aw ^ dw_2 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	aw = t2;
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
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
}

void sub_3ECBB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp = 0, cw = 0, dw_2 = 0, ix = 0, iy = 0;

	v33_block(0x3ECBB);
	ix = 0xFFFFu;
	iy = 0xFFFFu;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x3ECC8);
		sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3ECCD);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x3ECCF);
			aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			dw_2 = aw_2 >> 15 ? 0xFFFFu : 0u;
			bw = (aw_2 ^ dw_2) - dw_2;
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			dw = aw >> 15 ? 0xFFFFu : 0u;
			aw = (aw ^ dw) - dw + bw;
			carry = iy < aw;
			if (carry == 0u)
			{
				v33_block(0x3ECEF);
				iy = aw;
				ix = bp;
				dw = cw;
			}
		}
		v33_block(0x3ECF5);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3ECFB);
	bp = ix;
	dw = 0u - dw;
	overflow = (uint32_t)(int16_t)dw + (int16_t)4u != (uint32_t)(int16_t)(dw + 4u);
	aux_carry = ((uint16_t)(dw ^ 4u ^ (dw + 4u)) >> 4) & 1u;
	negative = (uint16_t)(dw + 4u) >> 15;
	zero = (uint16_t)(dw + 4u) == 0u;
	parity = parity8((uint8_t)(dw + 4u));
	carry = (uint16_t)(dw + 4u) < dw;
	dw += 4u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3ED04(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0, ix = 0, iy = 0;

	v33_block(0x3ED04);
	ix = 0xFFFFu;
	iy = 0xFFFFu;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x3ED11);
		sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3ED16);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x3ED18);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			dw = aw >> 15 ? 0xFFFFu : 0u;
			aw = (aw ^ dw) - dw;
			carry = iy < aw;
			if (carry == 0u)
			{
				v33_block(0x3ED28);
				iy = aw;
				ix = bp;
				dw = cw;
			}
		}
		v33_block(0x3ED2E);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3ED34);
	bp = ix;
	dw = 0u - dw;
	overflow = (uint32_t)(int16_t)dw + (int16_t)4u != (uint32_t)(int16_t)(dw + 4u);
	aux_carry = ((uint16_t)(dw ^ 4u ^ (dw + 4u)) >> 4) & 1u;
	negative = (uint16_t)(dw + 4u) >> 15;
	zero = (uint16_t)(dw + 4u) == 0u;
	parity = parity8((uint8_t)(dw + 4u));
	carry = (uint16_t)(dw + 4u) < dw;
	dw += 4u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3ED3D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, bw = 0, cw = 0, ix = 0, iy = 0;

	v33_block(0x3ED3D);
	ix = 0xFFFFu;
	iy = 0xFFFFu;
	bw = 0xFFFFu;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x3ED4D);
		sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3ED52);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x3ED54);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
			v33_cycles((bp + 0x24u) & 1u ? 7u : 5u);
			carry = iy < aw;
			if (carry == 0u)
			{
				v33_block(0x3ED5B);
				iy = aw;
				ix = bp;
				dw = cw;
			}
		}
		v33_block(0x3ED61);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3ED67);
	bp = ix;
	dw = 0u - dw;
	overflow = (uint32_t)(int16_t)dw + (int16_t)4u != (uint32_t)(int16_t)(dw + 4u);
	aux_carry = ((uint16_t)(dw ^ 4u ^ (dw + 4u)) >> 4) & 1u;
	negative = (uint16_t)(dw + 4u) >> 15;
	zero = (uint16_t)(dw + 4u) == 0u;
	parity = parity8((uint8_t)(dw + 4u));
	carry = (uint16_t)(dw + 4u) < dw;
	dw += 4u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3ED70(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3ED70);
	bp = 0x4480u;
	ix = 0x31C5u;
	iy = 0xFFFFu;
	bw = 0xFFFFu;
	cw = 4u;
	do
	{
		v33_block(0x3ED80);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3ED87);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x3ED8C);
		if (zero == 0u)
		{
			v33_block(0x3ED8E);
			aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			t1 = aw_2 - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			negative = t1 >> 15;
			aw_2 = t1;
			if ((negative ^ 1u) == 0u)
			{
				v33_block(0x3ED97);
				aw_2 = 0u - aw_2;
			}
			v33_block(0x3ED99);
			carry = aw_2 < v33_read16((0xE0000u + (uint16_t)(ix + 6u)) & 0xFFFFFu);
			v33_cycles((ix + 6u) & 1u ? 8u : 6u);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x3ED9F);
				v33_write16((0xE0000u + (uint16_t)(ix + 6u)) & 0xFFFFFu, aw_2);
				v33_cycles((ix + 6u) & 1u ? 5u : 3u);
				v33_write16((0xE0000u + (uint16_t)(ix + 4u)) & 0xFFFFFu, ds0);
				v33_cycles((ix + 4u) & 1u ? 5u : 3u);
			}
			v33_block(0x3EDA7);
			aw = ds0;
			zero = (uint16_t)(aw - v33_read16((0xE0000u + ix) & 0xFFFFFu)) == 0u;
			v33_cycles(ix & 1u ? 8u : 6u);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x3EDAE);
				carry = iy < v33_read16((0xE0000u + (uint16_t)(ix + 2u)) & 0xFFFFFu);
				v33_cycles((ix + 2u) & 1u ? 8u : 6u);
				if (carry == 0u)
				{
					v33_block(0x3EDB4);
					iy = v33_read16((0xE0000u + (uint16_t)(ix + 2u)) & 0xFFFFFu);
					v33_cycles((ix + 2u) & 1u ? 7u : 5u);
					bw = bp;
					dw = cw;
				}
			}
		}
		v33_block(0x3EDBC);
		bp += 0xC0u;
		ix += 8u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3EDC5);
	bp = bw;
	dw = 0u - dw;
	overflow = (uint32_t)(int16_t)dw + (int16_t)4u != (uint32_t)(int16_t)(dw + 4u);
	aux_carry = ((uint16_t)(dw ^ 4u ^ (dw + 4u)) >> 4) & 1u;
	negative = (uint16_t)(dw + 4u) >> 15;
	zero = (uint16_t)(dw + 4u) == 0u;
	parity = parity8((uint8_t)(dw + 4u));
	carry = (uint16_t)(dw + 4u) < dw;
	dw += 4u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3EDDE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x3EDDE);
	sub_3ECBB(&ignored16, &ignored16_2, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3EDE3);
	*p_aw = aw;
	*p_cw = cw;
	sub_3EDE6(bp, p_aw, p_cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3EDE6(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x3EDE6);
	carry = bp < 0x4480u;
	if (carry)
	{
		v33_block(0x3EDF2);
		aw = 0x100u - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		cw = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x3EDEC);
	zero = (uint16_t)(bp - 0x46C0u) == 0u;
	carry = bp < 0x46C0u;
	if (carry | zero)
	{
		v33_block(0x3EDFC);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
		cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
		aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		t2 = cw - t1;
		overflow = (uint32_t)(int16_t)cw - (int16_t)t1 != (uint32_t)(int16_t)(cw - t1);
		aux_carry = ((cw ^ t1 ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = cw < t1;
		cw = t2;
		*p_aw = aw;
		*p_cw = cw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x3EDF2);
	aw = 0x100u - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	cw = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3EE3C(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0;
	uint16_t saved_cw = 0;

	v33_block(0x3EE3C);
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x3EE42);
		saved_cw = cw;
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
		aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
		cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		sub_653E5(aw, cw, ix, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3EE56);
		cw = saved_cw;
		if (carry)
		{
			v33_block(0x3EE64);
			carry = 1u;
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x3EE59);
		overflow = (uint32_t)(int16_t)bp + (int16_t)0xC0u != (uint32_t)(int16_t)(bp + 0xC0u);
		aux_carry = ((uint16_t)(bp ^ 0xC0u ^ (bp + 0xC0u)) >> 4) & 1u;
		negative = (uint16_t)(bp + 0xC0u) >> 15;
		zero = (uint16_t)(bp + 0xC0u) == 0u;
		parity = parity8((uint8_t)(bp + 0xC0u));
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3EE5F);
	bp = 0xFFFFu;
	carry = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3EE66(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0;
	uint16_t saved_cw = 0;

	v33_block(0x3EE66);
	bp = 0x4480u;
	cw = 4u;
	for (;;)
	{
		v33_block(0x3EE6C);
		sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3EE71);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x3EE73);
			saved_cw = cw;
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
			v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
			cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
			v33_cycles((bp + 0x30u) & 1u ? 7u : 5u);
			iy -= v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
			sub_6541E(aw, cw, ix, iy, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x3EE8E);
			cw = saved_cw;
			if (carry)
				break;
		}
		v33_block(0x3EE91);
		overflow = (uint32_t)(int16_t)bp + (int16_t)0xC0u != (uint32_t)(int16_t)(bp + 0xC0u);
		aux_carry = ((uint16_t)(bp ^ 0xC0u ^ (bp + 0xC0u)) >> 4) & 1u;
		negative = (uint16_t)(bp + 0xC0u) >> 15;
		zero = (uint16_t)(bp + 0xC0u) == 0u;
		parity = parity8((uint8_t)(bp + 0xC0u));
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
		if (cw == 0u)
		{
			v33_block(0x3EE97);
			bp = 0xFFFFu;
			carry = 0u;
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_iy = iy;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x3EE9C);
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3EE9E(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0;
	uint16_t saved_cw = 0;

	v33_block(0x3EE9E);
	bp = 0x4480u;
	cw = 4u;
	for (;;)
	{
		v33_block(0x3EEA4);
		sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3EEA9);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x3EEAB);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu);
			v33_cycles((bp + 0xCu) & 1u ? 7u : 5u);
			aw ^= v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
			zero = (aw & 0x100u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x3EEB7);
				saved_cw = cw;
				aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
				v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
				aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
				cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
				v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
				cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
				sub_653E5(aw, cw, ix, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x3EECB);
				cw = saved_cw;
				if (carry)
					break;
			}
		}
		v33_block(0x3EECE);
		overflow = (uint32_t)(int16_t)bp + (int16_t)0xC0u != (uint32_t)(int16_t)(bp + 0xC0u);
		aux_carry = ((uint16_t)(bp ^ 0xC0u ^ (bp + 0xC0u)) >> 4) & 1u;
		negative = (uint16_t)(bp + 0xC0u) >> 15;
		zero = (uint16_t)(bp + 0xC0u) == 0u;
		parity = parity8((uint8_t)(bp + 0xC0u));
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
		if (cw == 0u)
		{
			v33_block(0x3EED4);
			bp = 0xFFFFu;
			carry = 0u;
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x3EED9);
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3EEDB(uint16_t bp, uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw_2 = 0, cw_2 = 0, dw_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x3EEDB);
	t1 = bp - 0x4480u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0x4480u != (uint32_t)(int16_t)(bp - 0x4480u);
	aux_carry = ((bp ^ 0x4480u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = bp < 0x4480u;
	if (carry)
	{
		v33_block(0x3EF02);
		carry = 0u;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x3EEE1);
	t2 = bp - 0x46C0u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0x46C0u != (uint32_t)(int16_t)(bp - 0x46C0u);
	aux_carry = ((bp ^ 0x46C0u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = bp < 0x46C0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x3EF02);
		carry = 0u;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x3EEE7);
	sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3EEEC);
	if (carry ^ 1u)
	{
		v33_block(0x3EF02);
		carry = 0u;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x3EEEE);
	aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	cw_2 -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_653E5(aw_2, cw_2, ix, ds1, &dw_2, &bw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3EF01);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3EF04(uint16_t bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0, t9 = 0, t10 = 0, t11 = 0, t12 = 0, t13 = 0;

	v33_block(0x3EF04);
	t1 = bp - 0x4480u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0x4480u != (uint32_t)(int16_t)(bp - 0x4480u);
	aux_carry = ((bp ^ 0x4480u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = bp < 0x4480u;
	if (carry == 0u)
	{
		v33_block(0x3EF0A);
		t2 = bp - 0x46C0u;
		overflow = (uint32_t)(int16_t)bp - (int16_t)0x46C0u != (uint32_t)(int16_t)(bp - 0x46C0u);
		aux_carry = ((bp ^ 0x46C0u ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = bp < 0x46C0u;
		if ((carry | zero) ^ 1u)
		{
			v33_block(0x3EF59);
			carry = 0u;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x3EF10);
		zero = (uint16_t)(bp - 0x4480u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x3EF16);
			zero = (uint16_t)(bp - 0x4540u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x3EF1C);
				zero = (uint16_t)(bp - 0x4600u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x3EF22);
					zero = (uint16_t)(bp - 0x46C0u) == 0u;
					if (zero == 0u)
					{
						v33_block(0x3EF28);
						error_screen();
					}
				}
			}
		}
		v33_block(0x3EF29);
		t3 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
		t4 = t3 - 0x2953u;
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0x2953u != (uint32_t)(int16_t)(t3 - 0x2953u);
		aux_carry = ((t3 ^ 0x2953u ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3EF30);
			t5 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
			overflow = (uint32_t)(int16_t)t5 - (int16_t)0u != (uint32_t)(int16_t)t5;
			aux_carry = ((t5 ^ t5) >> 4) & 1u;
			negative = t5 >> 15;
			zero = t5 == 0u;
			parity = parity8((uint8_t)t5);
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x3EF35);
		if (zero == 0u)
		{
			v33_block(0x3EF37);
			t6 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
			t7 = t6 - 0xDu;
			overflow = (uint32_t)(int16_t)t6 - (int16_t)0xDu != (uint32_t)(int16_t)(t6 - 0xDu);
			aux_carry = ((t6 ^ 0xDu ^ t7) >> 4) & 1u;
			negative = t7 >> 15;
			zero = t7 == 0u;
			parity = parity8((uint8_t)t7);
			v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
			if (t6 != 0xDu)
			{
				v33_block(0x3EF3D);
				t8 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
				t9 = t8 - 0xCu;
				overflow = (uint32_t)(int16_t)t8 - (int16_t)0xCu != (uint32_t)(int16_t)(t8 - 0xCu);
				aux_carry = ((t8 ^ 0xCu ^ t9) >> 4) & 1u;
				negative = t9 >> 15;
				zero = t9 == 0u;
				parity = parity8((uint8_t)t9);
				v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
				if (t8 != 0xCu)
				{
					v33_block(0x3EF43);
					t10 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
					t11 = t10 - 4u;
					overflow = (uint32_t)(int16_t)t10 - (int16_t)4u != (uint32_t)(int16_t)(t10 - 4u);
					aux_carry = ((t10 ^ 4u ^ t11) >> 4) & 1u;
					negative = t11 >> 15;
					zero = t11 == 0u;
					parity = parity8((uint8_t)t11);
					v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
					if (t10 != 4u)
					{
						v33_block(0x3EF49);
						t12 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x2000u;
						overflow = 0u;
						aux_carry = 0u;
						negative = t12 >> 15;
						zero = t12 == 0u;
						parity = parity8((uint8_t)t12);
						if ((zero ^ 1u) == 0u)
						{
							v33_block(0x3EF50);
							t13 = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) & 8u;
							overflow = 0u;
							aux_carry = 0u;
							negative = t13 >> 15;
							zero = t13 == 0u;
							parity = parity8(t13);
							if ((zero ^ 1u) == 0u)
							{
								v33_block(0x3EF57);
								carry = 1u;
								*p_carry = carry;
								*p_parity = parity;
								*p_aux_carry = aux_carry;
								*p_zero = zero;
								*p_negative = negative;
								*p_overflow = overflow;
								return;
							}
						}
					}
				}
			}
		}
	}
	v33_block(0x3EF59);
	carry = 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_3EF5B(uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x3EF5B);
	bp = 0x4480u;
	cw = 4u;
	ix = 0u;
	iy = 0u;
	do
	{
		v33_block(0x3EF65);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3EF6C);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x3EF71);
		if (zero == 0u)
		{
			v33_block(0x3EF73);
			ix++;
			zero = (v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x2000u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x3EF7B);
				iy++;
			}
		}
		v33_block(0x3EF7C);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3EF82);
	t1 = ix & ix;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 != 0u)
	{
		v33_block(0x3EF86);
		t2 = iy - ix;
		overflow = (uint32_t)(int16_t)iy - (int16_t)ix != (uint32_t)(int16_t)(iy - ix);
		aux_carry = ((iy ^ ix ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3EF8A);
			carry = 0u;
			*p_cw = cw;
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
	}
	v33_block(0x3EF8C);
	carry = 1u;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_40E1A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw_2 = 0, bw_2 = 0, ds1_2 = 0, iy_2 = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0;

	v33_block(0x40E1A);
	t1 = v33_read8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x40E55);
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
	v33_block(0x40E21);
	cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xB2u) & 0xFFFFFu);
	if ((uint8_t)(cw & cw) != 0u)
	{
		v33_block(0x40E29);
		t2 = cw - 1u;
		overflow = (uint8_t)cw == 0x80u;
		aux_carry = ((uint8_t)(t2 ^ cw) >> 4) & 1u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		cw = (cw & ~0xFFu) | t2;
		v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, (uint8_t)cw);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x40E31);
			bp = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
			t3 = bp + 1u;
			overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
			aux_carry = ((bp ^ 0xFFFFu ^ t3) >> 4) & 1u;
			negative = t3 >> 15;
			zero = t3 == 0u;
			parity = parity8((uint8_t)t3);
			if (zero == 0u)
			{
				v33_block(0x40E3A);
				ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
				ix = 0xC8Cu;
				sub_202E8(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x40E46);
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x40E48);
					iy_2 = 0x150u;
					sub_706E1(iy_2, &aw_2, &bw_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x40E50);
					v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, (uint8_t)aw_2);
					carry = 1u;
					*p_aw = aw_2;
					*p_cw = cw;
					*p_dw = dw;
					*p_bw = bw_2;
					*p_bp = bp;
					*p_ix = ix;
					*p_iy = iy_2;
					*p_ds1 = ds1_2;
					*p_carry = carry;
					*p_parity = parity;
					*p_aux_carry = aux_carry;
					*p_zero = zero;
					*p_negative = negative;
					*p_overflow = overflow;
					return;
				}
			}
		}
		v33_block(0x40E55);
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
	v33_block(0x40E31);
	bp = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	t3 = bp + 1u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
	aux_carry = ((bp ^ 0xFFFFu ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	if (zero)
	{
		v33_block(0x40E55);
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
	v33_block(0x40E3A);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xC8Cu;
	sub_202E8(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x40E46);
	if (carry ^ 1u)
	{
		v33_block(0x40E55);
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
	v33_block(0x40E48);
	iy_2 = 0x150u;
	sub_706E1(iy_2, &aw_2, &bw_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x40E50);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, (uint8_t)aw_2);
	carry = 1u;
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_40E57(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp_2 = 0, cw = 0, ds1 = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x40E57);
	t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	zero = (t1 & 8u) == 0u;
	overflow = 0u;
	if ((t1 & 8u) == 0u)
	{
		carry = sub_40E83();
		*p_aw = aw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x40E5F);
	bp = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	t2 = bp + 1u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
	aux_carry = ((bp ^ 0xFFFFu ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if (zero)
	{
		carry = sub_40E83();
		*p_aw = aw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x40E68);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xCA4u;
	if ((v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) & 0x20u) == 0u)
	{
		v33_block(0x40E7D);
		sub_202E8(ix, ds1, &aw, &cw, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x40E82);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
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
	v33_block(0x40E77);
	sub_3EE9E(ix, ds1, &aw, &cw, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x40E7C);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint32_t sub_40E83(void)
{
	uint32_t carry = 0;

	v33_block(0x40E83);
	carry = 0u;
	return carry;
}

void sub_40E85(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw_2 = 0, bp = 0, cw = 0, ds1_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x40E85);
	bp = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	t1 = bp + 1u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
	aux_carry = ((bp ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero)
	{
		v33_block(0x40EA9);
		carry = 0u;
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x40E8E);
	ds1_2 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_04292(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x40E97);
	t2 = aw_2 & 0xFu;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8(t2);
	if (zero ^ 1u)
	{
		carry = sub_40E83();
		*p_aw = aw_2;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x40E9C);
	ds1_2 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xC9Cu;
	sub_202E8(ix, ds1_2, &aw_2, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x40EA8);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_40EAB(uint16_t *p_aw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ix = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x40EAB);
	ix = 0u;
	aw = (uint8_t)(v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu) + 1u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, (uint8_t)aw);
	t1 = aw - 3u;
	overflow = (uint32_t)(int8_t)aw - (int8_t)3u != (uint32_t)(int8_t)(aw - 3u);
	aux_carry = ((aw ^ 3u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = aw < 3u;
	if (negative == overflow)
	{
		v33_block(0x40EB9);
		v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
		t2 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		zero = (t2 & 2u) == 0u;
		carry = 0u;
		overflow = 0u;
		if ((t2 & 2u) != 0u)
		{
			v33_block(0x40EC6);
			ix = 1u;
		}
	}
	v33_block(0x40EC9);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_40ECA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw_2 = 0, dw_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x40ECA);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	aux_carry = ((aw ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	aw = t2;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x40F06);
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
	v33_block(0x40ED3);
	if ((v33_read16(((ds0 << 4) + 0xBEu) & 0xFFFFFu) & 4u) == 0u)
	{
		v33_block(0x40EEC);
		aw = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
		cw_2 = (int16_t)aw >> 3;
		v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu) - cw_2);
		sub_20C73(&aw, &dw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x40EFD);
		if (carry == 0u)
		{
			v33_block(0x40EFF);
			v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
		}
		v33_block(0x40F05);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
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
	v33_block(0x40EDB);
	v33_write16(((ds0 << 4) + 0xBEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xBEu) & 0xFFFFFu) & ~4u);
	iy = 0x1CEu;
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x40EE9);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw);
	v33_block(0x40EEC);
	aw = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	cw_2 = (int16_t)aw >> 3;
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu) - cw_2);
	sub_20C73(&aw, &dw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x40EFD);
	if (carry == 0u)
	{
		v33_block(0x40EFF);
		v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	}
	v33_block(0x40F05);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw_2;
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

void sub_40F08(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;
	uint8_t t1 = 0, t5 = 0, t6 = 0;
	uint16_t t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x40F08);
	t1 = v33_read8(((ds0 << 4) + 0xBBu) & 0xFFFFFu);
	aux_carry = 0u;
	negative = t1 >> 7;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x40F16);
		t2 = v33_read16(((ds0 << 4) + 0xBEu) & 0xFFFFFu);
		zero = (t2 & 1u) == 0u;
		overflow = 0u;
		if ((t2 & 1u) != 0u)
		{
			v33_block(0x40F1E);
			aw_2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
			t3 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
			t4 = aw_2 - t3;
			overflow = (uint32_t)(int16_t)aw_2 - (int16_t)t3 != (uint32_t)(int16_t)(aw_2 - t3);
			aux_carry = ((aw_2 ^ t3 ^ t4) >> 4) & 1u;
			negative = t4 >> 15;
			zero = t4 == 0u;
			parity = parity8((uint8_t)t4);
			aw = t4;
			if (((zero | (negative != overflow)) ^ 1u) == 0u)
			{
				v33_block(0x40F27);
				v33_write16(((ds0 << 4) + 0xBEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xBEu) & 0xFFFFFu) & ~1u);
				carry = 1u;
				*p_aw = aw;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
		}
		carry = sub_40F2F();
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x40F0F);
	t5 = v33_read8(((ds0 << 4) + 0xBBu) & 0xFFFFFu);
	t6 = t5 - 1u;
	overflow = t5 == 0x80u;
	aux_carry = ((t6 ^ t5) >> 4) & 1u;
	negative = t6 >> 7;
	zero = t6 == 0u;
	parity = parity8(t6);
	v33_write8(((ds0 << 4) + 0xBBu) & 0xFFFFFu, t6);
	carry = sub_40F2F();
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint32_t sub_40F2F(void)
{
	uint32_t carry = 0;

	v33_block(0x40F2F);
	carry = 0u;
	return carry;
}

void sub_40F31(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x40F31);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	aux_carry = ((aw ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	aw = t2;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		carry = sub_40F2F();
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x40F3A);
	t3 = v33_read16(((ds0 << 4) + 0xBEu) & 0xFFFFFu);
	zero = (t3 & 2u) == 0u;
	overflow = 0u;
	if ((t3 & 2u) == 0u)
	{
		v33_block(0x40F52);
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
	v33_block(0x40F42);
	v33_write16(((ds0 << 4) + 0xBEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xBEu) & 0xFFFFFu) & ~2u);
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	carry = 1u;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_40F54(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t saved_bp = 0;

	v33_block(0x40F54);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x40F65);
		sub_410FF(&aw, &cw, &dw, &bp, &ix);
		v33_block(0x40F68);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bp = bp;
		*p_ix = ix;
		return;
	}
	v33_block(0x40F5D);
	if ((v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu) & 0x1Fu) != 0u)
	{
		v33_block(0x40F65);
		sub_410FF(&aw, &cw, &dw, &bp, &ix);
		v33_block(0x40F68);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bp = bp;
		*p_ix = ix;
		return;
	}
	v33_block(0x40F69);
	sub_410D9();
	v33_block(0x40F6C);
	bp = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	zero = (uint16_t)(bp + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x40F75);
		sub_3ECBB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x40F7A);
		zero = (uint16_t)(bp + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x40F7F);
			v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
			v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 1);
			v33_block(0x40F65);
			sub_410FF(&aw, &cw, &dw, &bp, &ix);
			v33_block(0x40F68);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			return;
		}
	}
	v33_block(0x40F90);
	saved_bp = bp;
	sub_20C51(bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x40F96);
	iy = 0x17Au;
	sub_706E1(iy, &aw, &ignored16_4, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x40F9E);
	bp = saved_bp;
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	carry = ix < v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	dw = ~(0u - carry);
	aw = (aw ^ dw) - dw + ix;
	carry = aw < 0x60u;
	if (carry == 0u)
	{
		v33_block(0x40FB8);
		carry = aw < 0x1A0u;
		if (carry == 0u)
		{
			v33_block(0x40FBD);
			aw = 0u - (aw - ix) + ix;
		}
		v33_block(0x40FC3);
		cw = iy;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bp = bp;
		*p_ix = ix;
		sub_40FC5(iy, p_aw, p_cw, p_dw, p_bp, p_ix);
		return;
	}
	v33_block(0x40FBD);
	aw = 0u - (aw - ix) + ix;
	v33_block(0x40FC3);
	cw = iy;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	sub_40FC5(iy, p_aw, p_cw, p_dw, p_bp, p_ix);
}

void sub_40FC5(uint16_t iy, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix_2 = 0;

	v33_block(0x40FC5);
	negative = (uint16_t)((ix - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) ^ (aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu))) >> 15;
	if (negative ^ 1u)
	{
		v33_block(0x40FE5);
		sub_20BE2(iy, &aw, &cw, &ignored16, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x40FEA);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (uint32_t)(uint8_t)bw << 8);
	}
	else
	{
		v33_block(0x40FD5);
		aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		sub_3DCEF(&aw, &cw, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x40FE2);
	}
	v33_block(0x40FF2);
	sub_3DCCE(&ignored16_4, &ignored16_5, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x40FF7);
	sub_410FF(&aw_2, &cw_2, &dw, &bp, &ix_2);
	v33_block(0x40FFA);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix_2;
}

void sub_40FFB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x40FFB);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4100C);
		sub_410FF(&aw, &cw, &dw, &bp, &ix);
		v33_block(0x4100F);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bp = bp;
		*p_ix = ix;
		return;
	}
	v33_block(0x41004);
	if ((v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu) & 0x1Fu) != 0u)
	{
		v33_block(0x4100C);
		sub_410FF(&aw, &cw, &dw, &bp, &ix);
		v33_block(0x4100F);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bp = bp;
		*p_ix = ix;
		return;
	}
	v33_block(0x41010);
	sub_3ECBB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41015);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x41028);
		sub_20C51(bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4102D);
		ix = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
		iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
		cw = iy;
		aw = 0x168u;
	}
	else
	{
		v33_block(0x4101A);
		ix = 0x100u;
		iy = 0xA4u;
		cw = 0xA4u;
		aw = 0x140u;
	}
	v33_block(0x41038);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	sub_40FC5(iy, p_aw, p_cw, p_dw, p_bp, p_ix);
}

void sub_4103A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4103A);
	iy = 0x1EAu;
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41042);
	cw = 0x10u;
	sub_3DEE5(&aw, &cw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4104A);
	sub_3ECBB(&ignored16_2, &ignored16_3, &ignored16, &bw, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4104F);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	carry = (uint16_t)((aw ^ dw) - dw) < 0x80u;
	if (carry ^ 1u)
	{
		v33_block(0x4106E);
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	}
	else
	{
		v33_block(0x41060);
		dw ^= 0x800u;
		v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, dw);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	}
	v33_block(0x41071);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_3DE80(&aw, &cw, &dw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4107A);
	zero = (v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) & 2u) == 0u;
	carry = 0u;
	overflow = 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4108B);
		v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	}
	else
	{
		v33_block(0x41082);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x41087);
		t1 = aw & aw;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		if ((int16_t)t1 >= 0)
		{
			v33_block(0x4108B);
			v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
			v33_block(0x41091);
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
	}
	v33_block(0x41091);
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

void sub_41092(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x41092);
	aw = 0x168u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4109D);
		aw = 0x98u;
	}
	v33_block(0x410A0);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (uint32_t)(aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) << 3);
	sub_3ED04(&ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x410AF);
	aw = 0xA4u;
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x410B7);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	}
	v33_block(0x410BA);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (uint32_t)(aw - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) << 2);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, (int16_t)(((0x30u - v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu)) << 4) - v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu)) >> 6);
}

void sub_410D9(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x410D9);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x410E2);
		v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0u);
		return;
	}
	v33_block(0x410E9);
	iy = 0x134u;
	if (v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x410F3);
		iy = 0x142u;
	}
	v33_block(0x410F6);
	sub_706E1(iy, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x410FB);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
}

void sub_410FF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0;

	v33_block(0x410FF);
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41104);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41109);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x41111);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu));
	}
	v33_block(0x41119);
	sub_3DD4C(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4111E);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_4111F(uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0;

	v33_block(0x4111F);
	zero = v33_read16(((ds0 << 4) + 0xBCu) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x41132);
		*p_bw = bw;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x41127);
	iy = 0x16Cu;
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4112F);
	v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, aw);
	v33_block(0x41132);
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_41133(void)
{
	v33_block(0x41133);
	v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, 0u);
}

void sub_4113A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x4113A);
	bw = 0u;
	sub_3CAA0(direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41141);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_7, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41149);
	v33_write16((uint32_t)ds1 << 4, 0xCB0Eu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_41157(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_41157(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x41157);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41165);
	aw = 0xA8u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41173);
	v33_write8(((ds0 << 4) + 0x8Eu) & 0xFFFFFu, 1u);
	ds1 = 0x4000u;
	ix = 0u;
	iy = 0xAu;
	sub_20B36(ds1, &ignored16_4, &ignored16, &ignored16_2, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41187);
	iy = 0x188u;
	sub_706E1(iy, &aw, &bw, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4118F);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xB8u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu));
	v33_write8(((ds0 << 4) + 0xBAu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x45u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	sub_3EC6D(&ignored16_4, &ignored16, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x411A9);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, bp);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x411B5);
	v33_write16((uint32_t)ds1 << 4, 0x1F1Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x411CB);
	v33_write16((uint32_t)ds1 << 4, 0x1EE5u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x411E1);
	v33_write16((uint32_t)ds1 << 4, 0x1ED7u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x411F7);
	v33_write16((uint32_t)ds1 << 4, 0x1EF3u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4120D);
	v33_write16((uint32_t)ds1 << 4, 0x1F07u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41223);
	v33_write16((uint32_t)ds1 << 4, 0x2570u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4123F);
	v33_write16((uint32_t)ds1 << 4, 0x2570u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 1u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4125B);
	v33_write16((uint32_t)ds1 << 4, 0x2570u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_41270(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0;
	uint16_t saved_cw = 0;

	v33_block(0x41270);
	aw = 0x50u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4127B);
		aw = 0u - aw;
	}
	v33_block(0x4127D);
	aw = (uint32_t)aw << 1;
	cw = 0u;
	sub_3D95D(aw, cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41287);
	zero = (unk_E07AA & 5u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x412D0);
		return;
	}
	v33_block(0x41290);
	ds1 = 0x4000u;
	ix = 0xDF6u;
	cw = 2u;
	do
	{
		v33_block(0x4129A);
		saved_cw = cw;
		sub_3D7D9(ix, ds1, &ignored16_5, &ignored16_6, &ignored16, &ignored16_2, &bp, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x412A0);
		aw = 0xA0u;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x412AB);
			aw = 0u - aw;
		}
		v33_block(0x412AD);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu, (uint32_t)aw << 4);
		v33_cycles((bp + 0x2Cu) & 1u ? 5u : 3u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x68u)) & 0xFFFFFu, 0x10u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x32u)) & 0xFFFFFu, 0xFE00u);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x2Eu)) & 0xFFFFFu, (uint32_t)(aw - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) << 4);
		v33_cycles((bp + 0x2Eu) & 1u ? 5u : 3u);
		ix += 0xCu;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x412D0);
}

void sub_412EC(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x412EC);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xB9u);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 1u);
	sub_4113A(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x412FA);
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

void sub_41307(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x41307);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x2Au);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	sub_4113A(direction, &ignored16, &cw, &ignored16_2, &bw, &ignored16_3, &ix, &iy, &ds1);
	v33_block(0x41315);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41324);
	v33_write16(ds0 << 4, 0x1331u);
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

void sub_41331(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x41331);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x171u);
	sub_4203D();
	v33_block(0x4133A);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0x134Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4134C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4134C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4134C);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41351);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 1u);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4135B);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x41361);
		v33_write16(ds0 << 4, 0x1368u);
	}
	v33_block(0x41367);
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

void sub_41368(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x41368);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	aw = 0x2Au;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41377);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4137F);
	v33_write16((uint32_t)ds1 << 4, 0x2336u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0x139Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4139F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4139F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4139F);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 1u);
	sub_410FF(&aw, &cw, &dw, &bp, &ix);
	v33_block(0x413A7);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x413AC);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x413B2);
		v33_write16(ds0 << 4, 0x153Eu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	}
	v33_block(0x413BE);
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

void sub_413BF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ix = 0, iy = 0;

	v33_block(0x413BF);
	zero = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x413C9);
		v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x171u);
		sub_4203D();
		v33_block(0x413D2);
		v33_write16(ds0 << 4, 0x13DEu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_413DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x413C6);
	v33_block(0x415B1);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x400u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x2000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x979u);
	sub_4203D();
	v33_block(0x415C6);
	v33_write16(ds0 << 4, 0x15D2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_415D2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_413DE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x413DE);
	if (v33_read16(((ds0 << 4) + 0xBCu) & 0xFFFFFu) != 0u)
	{
		v33_block(0x413E6);
		v33_write16(ds0 << 4, 0x145Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4145C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x413F5);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &bp, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x413FA);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, bp);
	if (carry == 0u)
	{
		v33_block(0x41400);
		zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x100u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x41408);
			sub_4111F(&ignored16_3, &ignored16_5, &ignored16_6);
		}
	}
	v33_block(0x4140B);
	sub_40F54(&aw, &cw, &dw_2, &bp, &ix);
	v33_block(0x4140E);
	sub_3DDF4(&aw, &dw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41413);
	sub_03C9A(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x41418);
	sub_40F08(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4141D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4141F);
		v33_write16(ds0 << 4, 0x14CCu);
	}
	v33_block(0x41425);
	sub_40ECA(&ignored16, &cw, &dw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4142A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4142C);
		v33_write16(ds0 << 4, 0x1A2Eu);
	}
	v33_block(0x41432);
	sub_40E1A(&ignored16, &cw, &dw_2, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41437);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x41439);
		v33_write16(ds0 << 4, 0x163Fu);
	}
	v33_block(0x4143F);
	sub_40E57(&ignored16, &cw, &dw_2, &bw, &bp, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41444);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x41446);
		v33_write16(ds0 << 4, 0x1750u);
	}
	v33_block(0x4144C);
	sub_40F31(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41451);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x41453);
		v33_write16(ds0 << 4, 0x1916u);
	}
	v33_block(0x41459);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_41ADA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_4145C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4145C);
	sub_40FFB(&aw, &cw, &dw, &bp, &ix);
	v33_block(0x4145F);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41464);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x41469);
	cw = v33_read16(((ds0 << 4) + 0xBCu) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x41476);
		sub_3EC6D(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4147B);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x4147D);
			v33_write16(ds0 << 4, 0x13DEu);
		}
		v33_block(0x41483);
		v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, bp);
	}
	else
	{
		v33_block(0x4146F);
		t1 = cw - 1u;
		zero = t1 == 0u;
		cw = t1;
		v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, cw);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x41476);
			sub_3EC6D(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4147B);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x4147D);
				v33_write16(ds0 << 4, 0x13DEu);
			}
			v33_block(0x41483);
			v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, bp);
		}
	}
	v33_block(0x41487);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4148F);
		v33_write16(ds0 << 4, 0x1750u);
	}
	v33_block(0x41495);
	sub_40F08(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4149A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4149C);
		v33_write16(ds0 << 4, 0x14CCu);
	}
	v33_block(0x414A2);
	sub_40E1A(&ignored16, &cw, &dw, &bw, &ignored16_3, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x414A7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x414A9);
		v33_write16(ds0 << 4, 0x163Fu);
	}
	v33_block(0x414AF);
	sub_40E85(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x414B4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x414B6);
		v33_write16(ds0 << 4, 0x1966u);
	}
	v33_block(0x414BC);
	sub_40F31(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x414C1);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x414C3);
		v33_write16(ds0 << 4, 0x1916u);
	}
	v33_block(0x414C9);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_41ADA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_414CC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x414CC);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0xAu);
	aw = 0xFC72u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x414E2);
		aw = 0u - aw;
	}
	v33_block(0x414E4);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x38Du);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF9Bu);
	v33_write16(ds0 << 4, 0x14FFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_414FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_414FF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x414FF);
	sub_410FF(&aw, &cw, &dw, &bp, &ix);
	v33_block(0x41502);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4150A);
		v33_write8(((ds0 << 4) + 0xBBu) & 0xFFFFFu, 0x78u);
		v33_block(0x41520);
		aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) + aw);
		v33_write16(ds0 << 4, 0x13BFu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		v33_block(0x41536);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4153B);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_41ADA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x41512);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41517);
	if (carry ^ 1u)
	{
		v33_block(0x41536);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4153B);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_41ADA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x41519);
	sub_3DE3B(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4151E);
	if (carry ^ 1u)
	{
		v33_block(0x41536);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4153B);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_41ADA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x41520);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) + aw);
	v33_write16(ds0 << 4, 0x13BFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_block(0x41536);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4153B);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_41ADA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_4153E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4153E);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x210u);
	sub_4203D();
	v33_block(0x4154D);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x28u);
	v33_write16(ds0 << 4, 0x155Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4155E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4155E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4155E);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x41564);
		v33_write16(ds0 << 4, 0x13BFu);
	}
	v33_block(0x4156A);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_41599(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4156D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4156D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x210u);
	sub_4203D();
	v33_block(0x4157C);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0x158Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4158D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4158D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4158D);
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
		sub_41599(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x41593);
	v33_write16(ds0 << 4, 0x1608u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_41599(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_41599(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x41599);
	sub_41270();
	v33_block(0x4159C);
	sub_41092();
	v33_block(0x4159F);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x415A4);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x415A9);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x415AE);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_41ADA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_415D2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x415D2);
	zero = (unk_E07AA & 0xBu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x415DB);
		sub_42392(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x415E0);
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x415E5);
	sub_410FF(&aw, &cw, &dw, &bp, &ix);
	v33_block(0x415EC);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x415F1);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x415F6);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x415FE);
		aw = 0x44u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x41605);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_41ADA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_41608(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x41608);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7CCu);
	sub_4203D();
	v33_block(0x41611);
	v33_write16(ds0 << 4, 0x161Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4161D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4161D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x4161D);
	sub_41092();
	v33_block(0x41620);
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x41625);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4162A);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4162F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x41634);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x41636);
		v33_write16(ds0 << 4, 0x13BFu);
	}
	v33_block(0x4163C);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_41ADA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_4163F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ix = 0, iy = 0;

	v33_block(0x4163F);
	zero = (v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) & 0x10u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x41647);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_41966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4164A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x58Du);
	sub_4203D();
	v33_block(0x41659);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xADu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x1670u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_41670(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}
