/**
 *    Name:        main_23.c
 *    Description: the main program's functions, part 23 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_333C0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x333C0);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 1u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x333CA);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0x33DCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_333DC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_333DC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x333DC);
	sub_33829(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
	v33_block(0x333DF);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 6u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x333E6);
		v33_write16(ds0 << 4, 0x319Fu);
	}
	v33_block(0x333EC);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x333F7);
		v33_write16(ds0 << 4, 0x33FEu);
	}
	v33_block(0x333FD);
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

void sub_333FE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x333FE);
	cw = 0x80u;
	sub_05D1A(&ignored16, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33406);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x33408);
		v33_write16((uint32_t)ds1 << 4, 0x249Bu);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		sub_20A64(ds1);
		v33_block(0x3341B);
		v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) + 0x30u);
	}
	v33_block(0x33421);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33426);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0x3438u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_33438(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_33438(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x33438);
	sub_33829(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
	v33_block(0x3343B);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 6u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x33442);
		v33_write16(ds0 << 4, 0x319Fu);
	}
	v33_block(0x33448);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x33453);
		v33_write16(ds0 << 4, 0x3355u);
	}
	v33_block(0x33459);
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

void sub_3345A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x3345A);
	aw = v33_read8(((ds0 << 4) + 0x96u) & 0xFFFFFu);
	t1 = aw & aw;
	zero = t1 == 0u;
	aw = t1;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x33463);
		aw |= 0x200u;
	}
	v33_block(0x33465);
	zero = (uint8_t)(aw - 7u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x33469);
		aw = 0x400u;
	}
	v33_block(0x3346B);
	v33_write8(((ds0 << 4) + 0x9Au) & 0xFFFFFu, aw >> 8);
	aw = 0xA6u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3347D);
	aw = 0x99u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3348B);
	ix = 0x2360u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33496);
	v33_write16(ds0 << 4, 0x34A2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_334A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_334A2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x334A2);
	sub_20389(&ignored16, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x334A7);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | v33_read8(((ds0 << 4) + 0x9Au) & 0xFFFFFu));
	sub_33ACA(&aw, &cw, &bp, &ix, &carry);
	v33_block(0x334B2);
	if (carry == 0u)
	{
		v33_block(0x334B4);
		v33_write16(ds0 << 4, 0x34C0u);
	}
	v33_block(0x334BA);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x334BF);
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

void sub_334C0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x334C0);
	v33_write16(ds0 << 4, 0x34CCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_334CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_334CC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x334CC);
	sub_20389(&ignored16, &cw, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x334D1);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) & 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x3351D);
		ix = v33_read16(((ds0 << 4) + 0x96u) & 0xFFFFFu);
		carry = ix < 8u;
		if (carry == 0u)
		{
			v33_block(0x33526);
			error_screen();
		}
		v33_block(0x33527);
		t1 = ((uint32_t)ix << 1) + 0x3298u;
		ix = ROM16(rom_30000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		zero = (uint16_t)(ix + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x33533);
			iy = 0x3000u;
			sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
		v33_block(0x3353A);
		v33_write16(ds0 << 4, 0x3546u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_33546(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x334D9);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | v33_read8(((ds0 << 4) + 0x9Au) & 0xFFFFFu));
	sub_33AE1(&ignored16, &cw, &bp, &ignored16_3, &carry);
	v33_block(0x334E4);
	if (carry == 0u)
	{
		v33_block(0x334E6);
		v33_write16(ds0 << 4, 0x319Fu);
	}
	v33_block(0x334EC);
	aw = v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x1Fu) & 0xFFFFFu);
	ix = v33_read16(((ds0 << 4) + 0x96u) & 0xFFFFFu);
	carry = ix < 8u;
	if (carry == 0u)
	{
		v33_block(0x334FF);
		error_screen();
	}
	v33_block(0x33500);
	t2 = ((((uint32_t)ix << 1) + aw) << 1) + 0x3278u;
	ix = ROM16(rom_30000_ADDRESS + t2);
	v33_cycles(t2 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x33510);
		iy = 0x3000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x33517);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3351C);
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

void sub_33546(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;

	v33_block(0x33546);
	sub_20389(&ignored16, &cw, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3354B);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) & 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x33553);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix_2;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_334C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x33556);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | v33_read8(((ds0 << 4) + 0x9Au) & 0xFFFFFu));
	sub_33AE1(&aw, &cw, &bp, &ix, &carry);
	v33_block(0x33561);
	if (carry == 0u)
	{
		v33_block(0x33563);
		v33_write16(ds0 << 4, 0x319Fu);
	}
	v33_block(0x33569);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3356E);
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

void sub_3356F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x3356F);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	sub_20EFA(ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33578);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	aw = 0x2Au;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_4, &ignored16_6, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3358C);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	ix = 0x21A3u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3359D);
	v33_write16(ds0 << 4, 0x35A9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_335A9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_335A9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x335A9);
	sub_33801(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ignored16_3, &carry, &direction);
	v33_block(0x335AC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x335AE);
		v33_write16(ds0 << 4, 0x319Fu);
	}
	v33_block(0x335B4);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x335BB);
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

void sub_335BC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x335BC);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x335CA);
	ix = 0x1FD9u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x335D5);
	v33_write16(ds0 << 4, 0x35E1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_335E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_335E1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x335E1);
	sub_20389(&ignored16, &cw, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x335E6);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	zero = (uint16_t)(aw - v33_read16((uint32_t)ds1 << 4)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x335F0);
		v33_write16(ds0 << 4, 0x319Fu);
	}
	v33_block(0x335F6);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x335FF);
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

void sub_33600(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x33600);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3360E);
	ix = 0x22DFu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33619);
	v33_write16(ds0 << 4, 0x3628u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3362D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_33628(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x33628);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3362D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3362D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, iy = 0;

	v33_block(0x3362D);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1FFu);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3363E);
	if (carry == 0u)
	{
		v33_block(0x33640);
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
	v33_block(0x33641);
	aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	bp_2 = 0x7F6u;
	sub_0151A(aw_2, cw_2, bp_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33654);
	aw_2 = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - 4u) >> 3;
	carry = aw_2 < 0xBu;
	if (carry == 0u)
	{
		v33_block(0x33662);
		error_screen();
	}
	v33_block(0x33663);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw_2 + 0x10u);
	v33_cycles(bw & 1u ? 5u : 3u);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_3366E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x3366E);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33676);
	v33_write16((uint32_t)ds1 << 4, 0x356Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	aw = v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu) | 0x800u;
	aw = (uint16_t)((uint32_t)(int8_t)aw * (int8_t)(aw >> 8));
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x33693);
		aw = 0u - aw;
	}
	v33_block(0x33695);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, aw);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0u;
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, 0u);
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

void sub_336AF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x336AF);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x336B7);
	v33_write16((uint32_t)ds1 << 4, 0x35BCu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	aw = v33_read16(ds0 << 4);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, aw);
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

void sub_336CD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x336CD);
	aw = 0x18u;
	cw = 0x20u;
	sub_30ACF(aw, cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x336D8);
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

void sub_33709(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x33709);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33711);
	v33_write16((uint32_t)ds1 << 4, 0x3600u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	sub_20A64(ds1);
	v33_block(0x33724);
	ix = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu) + 2u);
	carry = ix < 0x3709u;
	if (carry == 0u)
	{
		v33_block(0x33733);
		error_screen();
	}
	v33_block(0x33734);
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	dw = aw >> 8;
	aw = ((aw & 0xFFu) | (((uint8_t)aw >> 7 ? 0xFFu : 0u) << 8)) - 0x20u;
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	t2 = t1 + aw;
	overflow = (uint32_t)(int16_t)t1 + (int16_t)aw != (uint32_t)(int16_t)(t1 + aw);
	aux_carry = ((t1 ^ aw ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(t1 + aw) < t1;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, t2);
	aw = dw;
	aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFF00u) | dw;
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

void sub_33756(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x33756);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3375E);
	v33_write16((uint32_t)ds1 << 4, 0xCFF9u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	sub_20A64(ds1);
	v33_block(0x33771);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u);
	ix = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu) + 2u);
	carry = ix < 0x3756u;
	if (carry == 0u)
	{
		v33_block(0x33788);
		error_screen();
	}
	v33_block(0x33789);
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	dw = aw >> 8;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) + ((aw & 0xFFu) | (((uint8_t)aw >> 7 ? 0xFFu : 0u) << 8)));
	aw = dw;
	aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	t2 = t1 + aw;
	overflow = (uint32_t)(int16_t)t1 + (int16_t)aw != (uint32_t)(int16_t)(t1 + aw);
	aux_carry = ((t1 ^ aw ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(t1 + aw) < t1;
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, t2);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFF00u) | dw;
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

void sub_3379D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x3379D);
	aw = 0x64u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x337A5);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u);
	ix = 0x2311u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x337B1);
	ix = 0x2323u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x337B9);
	ix = 0x2335u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x337C1);
	ix = 0x2347u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x337C9);
	ix = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	carry = ix < 7u;
	if (carry == 0u)
	{
		v33_block(0x337D2);
		error_screen();
	}
	v33_block(0x337D3);
	aw = ROM8(rom_30000_ADDRESS + (uint16_t)(ix + 0x3A10u));
	cw = 2u;
	bp = 0x7F6u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x337E5);
	bp = 0x7F6u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x337ED);
	ix = 0x8A78u;
	sub_08BBC(ix, ds1, direction, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x337F5);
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

void sub_337F6(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint8_t t1 = 0;

	v33_block(0x337F6);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x337FB);
	t1 = aw & 0x18u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	aw = (aw & ~0xFFu) | t1;
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, (uint8_t)aw);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_33801(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x33801);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33806);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3380B);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x33810);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_direction = direction;
}

void sub_33819(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x33819);
	sub_20F6F(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3381E);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33823);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x33828);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_direction = direction;
}

void sub_33829(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x33829);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3382E);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x33833);
	carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x30u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3383A);
		v33_write16(ds0 << 4, 0x319Fu);
	}
	v33_block(0x33840);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) > 0x1D0u)
	{
		v33_block(0x33848);
		v33_write16(ds0 << 4, 0x319Fu);
	}
	v33_block(0x3384E);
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

void sub_3384F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x3384F);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33854);
	ix = ((uint32_t)ix << 1) + 0x2367u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x33862);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x33865);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3386A);
	ix = ((uint32_t)ix << 1) + 0x237Fu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x33878);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x3387B);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_338A9(void)
{
	uint8_t aw = 0;
	uint8_t t1 = 0;

	v33_block(0x338A9);
	aw = v33_read8(((ds0 << 4) + 0xB1u) & 0xFFFFFu);
	t1 = aw & aw;
	aw = t1;
	if (t1 != 0u)
	{
		v33_block(0x338B0);
		v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu) + aw);
		v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 0u);
	}
	v33_block(0x338B9);
}

void sub_338D2(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t saved_aw = 0;

	v33_block(0x338D2);
	sub_20E05(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x338D7);
	ix = 0u;
	if (carry ^ 1u)
	{
		sub_33920(ix);
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x338DC);
	sub_3ECBB(&ignored16, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x338E1);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x3391E);
		ix = 0u;
		sub_33920(ix);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x338E6);
	sub_70711(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x338EB);
	saved_aw = aw;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x338F1);
	bw = saved_aw;
	carry = (uint8_t)aw < (uint8_t)bw;
	if (carry ^ 1u)
	{
		v33_block(0x3391E);
		ix = 0u;
		sub_33920(ix);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x338F6);
	ds1_2 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x38C2u;
	sub_202E8(ix, ds1_2, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33902);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x33904);
		ix = 2u;
		sub_33920(ix);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		return;
	}
	v33_block(0x3390A);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x38CAu;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33916);
	if (carry)
	{
		v33_block(0x3391E);
		ix = 0u;
		sub_33920(ix);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x33918);
	ix = 3u;
	sub_3391B(ix);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_3391B(uint16_t ix)
{
	v33_block(0x3391B);
	sub_33920(ix);
}

void sub_33920(uint16_t ix)
{
	uint32_t carry = 0;

	v33_block(0x33920);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x33925);
		error_screen();
	}
	v33_block(0x33926);
}

void sub_33927(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;
	uint16_t saved_aw = 0;
	uint16_t t1 = 0;

	v33_block(0x33927);
	sub_20E05(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3392C);
	ix = 0u;
	if (carry ^ 1u)
	{
		v33_block(0x33987);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x3398C);
			error_screen();
		}
		v33_block(0x3398D);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x33931);
	sub_3ECBB(&ignored16, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33936);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x33985);
		ix = 0u;
		v33_block(0x33987);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x3398C);
			error_screen();
		}
		v33_block(0x3398D);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3393B);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x60u)
	{
		v33_block(0x33985);
		ix = 0u;
		v33_block(0x33987);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x3398C);
			error_screen();
		}
		v33_block(0x3398D);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x33942);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 0x1A0u) == 0u;
	carry = t1 < 0x1A0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x33985);
		ix = 0u;
		v33_block(0x33987);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x3398C);
			error_screen();
		}
		v33_block(0x3398D);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3394A);
	sub_70711(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3394F);
	saved_aw = aw;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33955);
	bw = saved_aw;
	carry = (uint8_t)aw < (uint8_t)bw;
	if (carry ^ 1u)
	{
		v33_block(0x33985);
		ix = 0u;
		v33_block(0x33987);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x3398C);
			error_screen();
		}
		v33_block(0x3398D);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3395A);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x38BAu;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33966);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x33968);
		ix = 1u;
		v33_block(0x33987);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x3398C);
			error_screen();
		}
		v33_block(0x3398D);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3396E);
	if (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x33985);
		ix = 0u;
		v33_block(0x33987);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x3398C);
			error_screen();
		}
		v33_block(0x3398D);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x33975);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3397A);
	zero = (aw & 0x1Fu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x33985);
		ix = 0u;
		v33_block(0x33987);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x3398C);
			error_screen();
		}
		v33_block(0x3398D);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3397F);
	ix = 4u;
	v33_block(0x33987);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x3398C);
		error_screen();
	}
	v33_block(0x3398D);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_3398E(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x3398E);
	sub_20E05(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33993);
	ix = 0u;
	if (carry ^ 1u)
	{
		v33_block(0x339DE);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x33998);
	sub_3ECBB(&ignored16, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3399D);
	ix = 0u;
	zero = (uint16_t)(bp + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x339A4);
		v33_block(0x339DE);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x339A7);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x339AC);
	t1 = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	zero = (uint8_t)(aw - t1) == 0u;
	carry = (uint8_t)aw < t1;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x339B2);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0x38BAu;
		sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x339BE);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x339C0);
			ix = 1u;
			v33_block(0x339DE);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x339C6);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x38C2u;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x339D4);
	if (carry ^ 1u)
	{
		v33_block(0x339DC);
		ix = 0u;
		v33_block(0x339DE);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x339D6);
	ix = 2u;
	v33_block(0x339DE);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_339DF(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, cw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t stack = 0;

	v33_block(0x339DF);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x339E4);
	aw = ((aw & 7u) | 0x800u) + 1u;
	stack = (uint32_t)(int8_t)aw * (int8_t)(aw >> 8) + 0x88u;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x339F4);
	aw = ((aw & 0x1Fu) | 0x800u) + 1u;
	aw = (uint32_t)(int8_t)aw * (int8_t)(aw >> 8) + 0x80u;
	cw = stack;
	carry = cw < v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	if (carry == 0u)
	{
		v33_block(0x33A05);
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u;
	}
	v33_block(0x33A0A);
	sub_3DE80(&aw, &cw, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33A0F);
}

void sub_33A17(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ix = 0;

	v33_block(0x33A17);
	ix = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	carry = ix < 7u;
	if (carry == 0u)
	{
		v33_block(0x33A20);
		error_screen();
	}
	v33_block(0x33A21);
	aw = ROM8(rom_30000_ADDRESS + (uint16_t)(ix + 0x3A10u));
	cw = 2u;
	bp = 0x7F6u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33A33);
	aw += 0x20u;
	cw -= 0x58u;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_33A49(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0;

	v33_block(0x33A49);
	ix++;
	carry = ix < 8u;
	if (carry == 0u)
	{
		v33_block(0x33A4F);
		error_screen();
	}
	v33_block(0x33A50);
	aw = ROM8(rom_30000_ADDRESS + (uint16_t)(ix + 0x3A41u));
	cw = 4u;
	bp = 0x7F6u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33A62);
	aw += 0x10u;
	cw -= 0x17u;
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_33A69(uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t aw = 0, bp = 0, cw = 0;

	v33_block(0x33A69);
	sub_33A49(&aw, &cw, &bp, &ix);
	v33_block(0x33A6C);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_33A74(void)
{
	v33_block(0x33A74);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if ((v33_read8(((ds0 << 4) + 0x2Du) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x33A81);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x33A87);
}

void sub_33A88(uint16_t aw)
{
	v33_block(0x33A88);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x33A90);
		aw = 0u - aw;
	}
	v33_block(0x33A92);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
}

void sub_33A96(void)
{
	v33_block(0x33A96);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x100u)
	{
		v33_block(0x33AA4);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x33AAA);
}

void sub_33AAB(uint16_t *p_aw, uint16_t *p_dw)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x33AAB);
	sub_0F747(&ignored16, &ignored16_2, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33AB0);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_dw = dw;
}

void sub_33AB9(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint8_t t1 = 0;

	v33_block(0x33AB9);
	aw = (aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) ^ v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	t1 = (aw >> 8) & 0x80u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x33AC8);
		carry = 1u;
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		return;
	}
	v33_block(0x33AC6);
	carry = 0u;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
}

void sub_33ACA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ix = 0;

	v33_block(0x33ACA);
	ix = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x90u) & 0xFFFFFu);
	sub_33A49(&aw, &cw, &bp, &ix);
	v33_block(0x33AD6);
	aw += v33_read16(((ds0 << 4) + 0x98u) & 0xFFFFFu);
	sub_33AB9(&aw, &carry, &parity, &aux_carry, &zero, &negative);
	v33_block(0x33ADD);
	sub_33B09(parity, aux_carry, zero, negative, &aw, &carry);
	v33_block(0x33AE0);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
}

void sub_33AE1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0;
	uint16_t aw = 0;

	v33_block(0x33AE1);
	sub_33AE8(&aw, &cw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative);
	v33_block(0x33AE4);
	sub_33B09(parity, aux_carry, zero, negative, &aw, &carry);
	v33_block(0x33AE7);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
}

void sub_33AE8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint16_t aw = 0, bp_2 = 0, cw_2 = 0, ix_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x33AE8);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x40u;
	t1 = aw - 0x180u;
	aux_carry = ((aw ^ 0x180u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = aw < 0x180u;
	if (carry ^ 1u)
	{
		v33_block(0x33B07);
		carry = 1u;
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		return;
	}
	v33_block(0x33AF3);
	ix_2 = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x92u) & 0xFFFFFu);
	sub_33A49(&aw, &cw_2, &bp_2, &ix_2);
	v33_block(0x33AFF);
	aw += v33_read16(((ds0 << 4) + 0x98u) & 0xFFFFFu);
	sub_33AB9(&aw, &carry, &parity, &aux_carry, &zero, &negative);
	v33_block(0x33B06);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
}

void sub_33B09(uint32_t parity, uint32_t aux_carry, uint32_t zero, uint32_t negative, uint16_t *p_aw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t overflow = 0, direction = 0;
	uint16_t aw = 0;

	v33_block(0x33B09);
	aw = (uint32_t)(uint8_t)(0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11)) << 8;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x33B12);
		carry = (aw >> 8) & 1u;
		parity = ((aw >> 8) >> 2) & 1u;
		aux_carry = ((aw >> 8) >> 4) & 1u;
		zero = ((aw >> 8) >> 6) & 1u;
		negative = (aw >> 8) >> 7;
		carry = carry ^ 1u;
		aw = (uint32_t)(uint8_t)(0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11)) << 8;
	}
	v33_block(0x33B15);
	carry = (aw >> 8) & 1u;
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_carry = carry;
}

void sub_33B22(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x33B22);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (0u - v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu)) << 1);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	ix = 0x1D86u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33B43);
	v33_write16(ds0 << 4, 0x3B4Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_33B4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_33B4F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x33B4F);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33B54);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33B59);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x33B5E);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x33B66);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x33B70);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x33B76);
		v33_write16(ds0 << 4, 0x3B90u);
	}
	v33_block(0x33B7C);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = aw < 0x178u;
	carry = carry ^ 1u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x33B89);
		v33_write16(ds0 << 4, 0x319Fu);
	}
	v33_block(0x33B8F);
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

void sub_33B90(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x33B90);
	ix = 0x1D86u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33B9B);
	ix = 0x1DAEu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33BA6);
	v33_write16(ds0 << 4, 0x3BB2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_33BB2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_33BB2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x33BB2);
	sub_338A9();
	v33_block(0x33BB5);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x33BBA);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x33BBF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x33BC1);
		v33_write16(ds0 << 4, 0x3B22u);
	}
	v33_block(0x33BC7);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = aw < 0x178u;
	carry = carry ^ 1u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x33BD4);
		v33_write16(ds0 << 4, 0x319Fu);
	}
	v33_block(0x33BDA);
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

void sub_340CA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x340CA);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x340CF);
	sub_34F1A();
	v33_block(0x340D2);
	aw = 0x72u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x340E0);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x200u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x55BFu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_340ED(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x340ED);
	sub_340CA(&ignored16, &cw, &dw, &ignored16_2, &bp, &ignored16_3);
	v33_block(0x340F0);
	aw = sub_34F09();
	v33_block(0x340F3);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xFF80u);
	ix = 0x3CE4u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34104);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x34109);
	v33_write16(ds0 << 4, 0x4116u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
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

void sub_34116(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x34116);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3411B);
	sub_34ED7(&cw, &dw, &bw, &bp, &iy, &carry, &direction);
	v33_block(0x3411E);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34125);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3412A);
	ix = ((uint32_t)ix << 1) + 0x3E28u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x34138);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x3413B);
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

void sub_3413C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x3413C);
	sub_340CA(&aw, &cw, &dw, &bw, &bp, &ix);
	v33_block(0x3413F);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x3CF6u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0x3CE4u);
	v33_write16(ds0 << 4, 0x4CD4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_34158(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x34158);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3415D);
	sub_34F1A();
	v33_block(0x34160);
	aw = 0x71u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3416E);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x400u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x5647u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_3417B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3417B);
	sub_34158(&ignored16, &cw, &dw, &ignored16_2, &bp, &ignored16_3);
	v33_block(0x3417E);
	aw = sub_34F09();
	v33_block(0x34181);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xFD80u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0x40u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	ix = 0x3CB6u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3419E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x341A3);
	v33_write16(ds0 << 4, 0x41D0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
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

void sub_341B0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x341B0);
	sub_34F09();
	v33_block(0x341B3);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC0u);
	ix = 0x3CA4u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x341C4);
	v33_write16(ds0 << 4, 0x41D0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_341D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_341D0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x341D0);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x341D6);
		v33_write16(ds0 << 4, 0x4202u);
	}
	v33_block(0x341DC);
	sub_21083(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x341E1);
	sub_34ED7(&cw, &dw, &bw, &bp, &iy, &carry, &direction);
	v33_block(0x341E4);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x341EB);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x341F0);
	ix = ((uint32_t)ix << 1) + 0x3E28u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x341FE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x34201);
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

void sub_34202(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x34202);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34207);
	ix = 0x3CD7u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34212);
	v33_write16(ds0 << 4, 0x421Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3421E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3421E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x3421E);
	sub_34ED7(&cw, &dw, &bw, &bp, &iy, &carry, &direction);
	v33_block(0x34221);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x34223);
		v33_write16(ds0 << 4, 0x41B0u);
	}
	v33_block(0x34229);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34230);
	sub_20116(&ignored16_2, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34235);
	ix = ((uint32_t)ix << 1) + 0x3E28u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x34243);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x34246);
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

void sub_34247(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x34247);
	sub_34158(&aw, &cw, &dw, &bw, &bp, &ix);
	v33_block(0x3424A);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x3CA4u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0x3CCCu);
	v33_write16(ds0 << 4, 0x4CD4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_3427F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x3427F);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34284);
	sub_34F1A();
	v33_block(0x34287);
	aw = 0x71u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34295);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x200u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x54E5u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_3430F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x3430F);
	sub_3427F(&aw, &cw, &dw, &bw, &bp, &ix);
	v33_block(0x34312);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x3DB5u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0x3DA3u);
	v33_write16(ds0 << 4, 0x4CD4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_3432B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x3432B);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34330);
	sub_34F1A();
	v33_block(0x34333);
	aw = 0x71u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34341);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x280u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x5647u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_343A3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x343A3);
	sub_3432B(&aw, &cw, &dw, &bw, &bp, &ix);
	v33_block(0x343A6);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x10u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x3D76u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0x3D13u);
	v33_write16(ds0 << 4, 0x4CD4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_343C4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x343C4);
	v33_write8(((ds0 << 4) + 0x8Eu) & 0xFFFFFu, 1u);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x343CE);
	sub_34F1A();
	v33_block(0x343D1);
	aw = 0x72u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x343DF);
	aw = 0xCu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x343ED);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x200u);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 0x14u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x54E5u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
}

void sub_34400(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x34400);
	sub_343C4(&aw, &cw, &dw, &bp);
	v33_block(0x34403);
	ix = 0x3D81u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3440E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x34413);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x287Fu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x4431u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, aw);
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

void sub_34431(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x34431);
	carry = sub_34F49();
	v33_block(0x34434);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x34436);
		v33_write16(ds0 << 4, 0x4443u);
	}
	v33_block(0x3443C);
	sub_34EC7(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x3443F);
	sub_34F98(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x34442);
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

void sub_34443(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x34443);
	aw = 0x66u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3444B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34456);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3445B);
	sub_3ECBB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34460);
	sub_20C51(bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34465);
	sub_3EDE6(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3446A);
	sub_0417B(&aw, &cw, &ignored16_3, &bw, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3446F);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw);
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34478);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB8u);
	ix = 0x3D81u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3448F);
	v33_write16(ds0 << 4, 0x449Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3449B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3449B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3449B);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x344A6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x344A8);
		v33_write16(ds0 << 4, 0x4443u);
	}
	v33_block(0x344AE);
	sub_34EC7(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ignored16_4, &carry, &direction);
	v33_block(0x344B1);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 8u) == 0u;
	carry = t1 < 8u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x344B8);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x4070u);
	}
	v33_block(0x344BE);
	aw = 0x41u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x344C7);
	if ((aw & aw) != 0u)
	{
		v33_block(0x344CB);
		v33_write16(ds0 << 4, 0x4510u);
	}
	v33_block(0x344D1);
	sub_34F98(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x344D4);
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

void sub_344D5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x344D5);
	aw = 0x66u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x344DD);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x344E2);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) + (aw & 0x1Fu));
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x344ED);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB8u);
	ix = 0x3D81u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34504);
	v33_write16(ds0 << 4, 0x4510u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34510(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34510(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x34510);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3451B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3451D);
		v33_write16(ds0 << 4, 0x44D5u);
	}
	v33_block(0x34523);
	sub_34EC7(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ignored16_4, &carry, &direction);
	v33_block(0x34526);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 8u) == 0u;
	carry = t1 < 8u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x3452D);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x4070u);
	}
	v33_block(0x34533);
	aw = 0x41u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3453A);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x34540);
		v33_write16(ds0 << 4, 0x4443u);
	}
	v33_block(0x34546);
	sub_34F98(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x34549);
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

void sub_3454A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ix = 0, iy = 0;

	v33_block(0x3454A);
	aw = v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	ix = 0x3D8Cu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34561);
	v33_write16(ds0 << 4, 0x456Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3456D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3456D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x3456D);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34572);
	if (carry == 0u)
	{
		v33_block(0x34574);
		v33_write16(ds0 << 4, 0x45B3u);
	}
	v33_block(0x3457A);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x34581);
		v33_write16(ds0 << 4, 0x4744u);
	}
	v33_block(0x34587);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3458E);
		v33_write16(ds0 << 4, 0x4757u);
	}
	v33_block(0x34594);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x345A1);
		v33_write16(ds0 << 4, 0x45D4u);
	}
	v33_block(0x345A7);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x345AC);
	aw_2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, aw_2);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	*p_direction = direction;
}

void sub_345B3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x345B3);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x345BB);
		if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) != 0u)
		{
			v33_block(0x345C2);
			v33_block(0x346F9);
			v33_write16(ds0 << 4, 0x4705u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_34705(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
	}
	v33_block(0x345C5);
	v33_write16(ds0 << 4, 0x4443u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34443(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_345D4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x345D4);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x345D9);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0u);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x345E9);
	v33_write16(ds0 << 4, 0x45F5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_345F5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_345F5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x345F5);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34600);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x34602);
		v33_write16(ds0 << 4, 0x44D5u);
	}
	v33_block(0x34608);
	sub_34EC7(&ignored16, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ignored16_5, &carry, &direction);
	v33_block(0x3460B);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x4088u);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34618);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x34624);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x3462C);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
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

void sub_34639(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x34639);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3C3Cu);
	ix = 0x3D8Cu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3464A);
	v33_write16(ds0 << 4, 0x4656u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34656(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34656(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x34656);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34661);
	carry = sub_34F49();
	v33_block(0x34664);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 0x20u);
	sub_34EC7(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x3466C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3466E);
		v33_write16(ds0 << 4, 0x4443u);
	}
	v33_block(0x34674);
	sub_34F98(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x34677);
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

void sub_34678(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x34678);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3C07u);
	aw = 0xF667u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x34689);
		aw = 0u - aw;
	}
	v33_block(0x3468B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCC6u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF26u);
	ix = 0x3D8Cu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x346A5);
	v33_write16(ds0 << 4, 0x46B1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_346B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_346B1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x346B1);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x346BC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x346BE);
		v33_write16(ds0 << 4, 0x4443u);
	}
	v33_block(0x346C4);
	sub_34EC7(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x346C7);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 1u);
	t1 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x346D2);
		v33_write16(ds0 << 4, 0x4443u);
	}
	v33_block(0x346D8);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x346E4);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x346EC);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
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

void sub_34705(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x34705);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3470A);
	sub_34EC7(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x3470D);
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x34714);
		v33_write16(ds0 << 4, 0x4736u);
	}
	v33_block(0x3471A);
	sub_20188(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3471F);
	zero = (uint16_t)(ix - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x34724);
		ix = ((uint32_t)ix << 1) + 0x3E58u;
		aw = ROM16(rom_30000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x34732);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x34735);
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

void sub_34736(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x34736);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34775(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34744(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x34744);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 1u);
	sub_21384(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34754);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34775(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34757(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x34757);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 2u);
	sub_213B1(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34767);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34775(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3476A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3476A);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 3u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34775(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34775(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x34775);
	ix = 0x3EBEu;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3477D);
	ix = 0x3ED0u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34785);
	ix = 0x3EE2u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3478D);
	ix = 0x3EF4u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34795);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_3, &bp, &ix, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3479A);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3479F);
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

void sub_347A4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x347A4);
	aw = 0x71u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x347B2);
	v33_write8(((ds0 << 4) + 0x8Eu) & 0xFFFFFu, 1u);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x347BC);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x3B0u);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x14u);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0x14u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x54E5u);
	ix = 0x3BE3u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x347E5);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x347EA);
	v33_write16(ds0 << 4, 0x480Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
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

void sub_3480B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3480B);
	sub_34EE7();
	v33_block(0x3480E);
	sub_34F1A();
	v33_block(0x34811);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34816);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x34824);
		aw = 0u - aw;
	}
	v33_block(0x34826);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, aw);
	ix = 0x3BF5u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34834);
	v33_write16(ds0 << 4, 0x4840u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34840(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34840(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x34840);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	sub_34F77();
	v33_block(0x3484F);
	sub_34F84();
	v33_block(0x34852);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34857);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_3, &bp, &ix, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3485C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x34861);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x34869);
		v33_write16(ds0 << 4, 0x48BDu);
	}
	v33_block(0x3486F);
	ix = 0x47F7u;
	sub_0FA18(ix, &ignored16, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34877);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x34879);
		v33_write16(ds0 << 4, 0x494Cu);
	}
	v33_block(0x3487F);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34884);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x34886);
		v33_write16(ds0 << 4, 0x4A4Cu);
	}
	v33_block(0x3488C);
	sub_20188(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34891);
	ix = ((uint32_t)ix << 1) + 0x3E70u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3489F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x348A2);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x348AA);
		v33_write16(ds0 << 4, 0x4CA4u);
	}
	v33_block(0x348B0);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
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

void sub_348BD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x348BD);
	sub_34F1A();
	v33_block(0x348C0);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x348CB);
	ix = 0x3BDCu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x348D6);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0x48E8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_348E8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_348E8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x348E8);
	sub_3ECBB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x348ED);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	zero = (uint16_t)(bp + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x348F5);
		aw = 0xC0u;
	}
	v33_block(0x348F8);
	dw = 0u;
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = (uint16_t)(aw - t1) == 0u;
	carry = aw < t1;
	if (zero == 0u)
	{
		v33_block(0x34900);
		dw = 0x400u;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x34905);
			dw = 0u - dw;
		}
	}
	v33_block(0x34907);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, dw);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34910);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x34915);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3491B);
		v33_write16(ds0 << 4, 0x480Bu);
	}
	v33_block(0x34921);
	sub_20188(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34926);
	ix = ((uint32_t)ix << 1) + 0x3E70u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x34934);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x34937);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x3493F);
		v33_write16(ds0 << 4, 0x4CA4u);
	}
	v33_block(0x34945);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, aw);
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

void sub_3494C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3494C);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34957);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, aw);
	ix = 0x3C24u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34965);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x3C50u);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x497Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3497D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3497D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x3497D);
	if (v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) >= 0x10u)
	{
		v33_block(0x34984);
		v33_write16(ds0 << 4, 0x49CCu);
	}
	v33_block(0x3498A);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3498F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x34994);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x34996);
		v33_write16(ds0 << 4, 0x49CCu);
	}
	v33_block(0x3499C);
	sub_0F795(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x349A1);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	sub_20188(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x349AC);
	ix = ((uint32_t)ix << 1) + 0x3E70u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x349BA);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x349BD);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x349C5);
		v33_write16(ds0 << 4, 0x4CA4u);
	}
	v33_block(0x349CB);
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

void sub_349CC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x349CC);
	sub_34EE7();
	v33_block(0x349CF);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x349D4);
	ix = 0x3BDCu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x349DF);
	v33_write16(ds0 << 4, 0x49FDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x349F6);
		aw = 0u - aw;
	}
	v33_block(0x349F8);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, (uint32_t)aw << 1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_349FD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_349FD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x349FD);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	sub_34F77();
	v33_block(0x34A0C);
	sub_34F84();
	v33_block(0x34A0F);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34A14);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_3, &bp, &ix, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34A19);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x34A1E);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x34A26);
		v33_write16(ds0 << 4, 0x48BDu);
	}
	v33_block(0x34A2C);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x34A39);
		v33_write16(ds0 << 4, 0x4CA4u);
	}
	v33_block(0x34A3F);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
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

void sub_34A4C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ix = 0, iy = 0;

	v33_block(0x34A4C);
	aw = v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	ix = 0x3BECu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34A63);
	v33_write16(ds0 << 4, 0x4A6Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34A6F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34A6F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x34A6F);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34A74);
	if (carry == 0u)
	{
		v33_block(0x34A76);
		v33_write16(ds0 << 4, 0x4AB5u);
	}
	v33_block(0x34A7C);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x34A83);
		v33_write16(ds0 << 4, 0x4BC4u);
	}
	v33_block(0x34A89);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x34A90);
		v33_write16(ds0 << 4, 0x4BCEu);
	}
	v33_block(0x34A96);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x34AA3);
		v33_write16(ds0 << 4, 0x4ACAu);
	}
	v33_block(0x34AA9);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x34AAE);
	aw_2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, aw_2);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	*p_direction = direction;
}

void sub_34AB5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x34AB5);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x34ABD);
		if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) != 0u)
		{
			v33_block(0x34AC4);
			v33_block(0x34C62);
			v33_write16(ds0 << 4, 0x4C6Eu);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_34C6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
	}
	v33_block(0x34AC7);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3480B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34ACA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x34ACA);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34AD5);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0u);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34AE5);
	v33_write16(ds0 << 4, 0x4AF1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34AF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34AF1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x34AF1);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34AF6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x34AF8);
		v33_write16(ds0 << 4, 0x49CCu);
	}
	v33_block(0x34AFE);
	sub_34EC7(&ignored16, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ignored16_5, &carry, &direction);
	v33_block(0x34B01);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x4088u);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34B0E);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x34B1A);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x34B22);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, aw);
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

void sub_34B29(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x34B29);
	aw = sub_34EE7();
	v33_block(0x34B2C);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	ix = 0x3BE3u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34B40);
	v33_write16(ds0 << 4, 0x4B4Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34B4C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34B4C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x34B4C);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 0x40u);
	sub_21123(&aw, &ignored16, &bw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34B60);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	sub_3DE08(&ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34B68);
	sub_34F77();
	v33_block(0x34B6B);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_6, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34B70);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x34B75);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x34B7B);
		v33_write16(ds0 << 4, 0x480Bu);
	}
	v33_block(0x34B81);
	sub_0F5CF(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34B86);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x34B88);
		v33_write16(ds0 << 4, 0x4A4Cu);
	}
	v33_block(0x34B8E);
	sub_20188(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34B93);
	ix = ((uint32_t)ix << 1) + 0x3E70u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x34BA1);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x34BA4);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x34BAC);
		v33_write16(ds0 << 4, 0x4CA4u);
	}
	v33_block(0x34BB2);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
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

void sub_34BBF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x34BBF);
	aw = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34BD5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34BC4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x34BC4);
	sub_21384(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34BC9);
	aw = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34BD5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34BCE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x34BCE);
	sub_213B1(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34BD3);
	aw = 2u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34BD5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34BD5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint8_t aw = (uint8_t)*p_aw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x34BD5);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
	sub_34EE7();
	v33_block(0x34BE1);
	ix = 0x3BDCu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34BEC);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	aw_2 = 0xFE67u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x34BFC);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x34BFE);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDCu);
	v33_write16(ds0 << 4, 0x4C19u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34C19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34C19(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x34C19);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu));
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34C24);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x34C26);
		v33_write16(ds0 << 4, 0x49CCu);
	}
	v33_block(0x34C2C);
	sub_34F77();
	v33_block(0x34C2F);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34C34);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x34C39);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x34C41);
		v33_write16(ds0 << 4, 0x4CA4u);
	}
	v33_block(0x34C47);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x34C59);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x34C61);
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

void sub_34C6E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x34C6E);
	sub_34F77();
	v33_block(0x34C71);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34C76);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34C7B);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x34C80);
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x34C87);
		v33_write16(ds0 << 4, 0x4CA4u);
	}
	v33_block(0x34C8D);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34C92);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x34C97);
		v33_write16(ds0 << 4, 0x4CA4u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	}
	v33_block(0x34CA3);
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

void sub_34CA4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x34CA4);
	sub_0F747(&ignored16, &ignored16_2, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34CA9);
	ix = 0x3F06u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_4, &ignored16_5, &ix, &ignored16_6, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34CB1);
	ix = 0x3F18u;
	sub_3D601(&ignored16, &cw, &bw, &ignored16_5, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34CB9);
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

void sub_34CBE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw = 0;

	v33_block(0x34CBE);
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34CC3);
	if (carry)
	{
		v33_block(0x34CC8);
		ds1 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
		v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, 0x20u);
	}
	else
		v33_block(0x34CC5);
	v33_block(0x34CD3);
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

void sub_34CD4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x34CD4);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x2D5Au);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34CEB);
	v33_write16(ds0 << 4, 0x4CF7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34CF7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34CF7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x34CF7);
	carry = sub_34F49();
	v33_block(0x34CFA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x34CFC);
		v33_write16(ds0 << 4, 0x4D0Bu);
	}
	v33_block(0x34D02);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34D07);
	sub_34EC7(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x34D0A);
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

void sub_34D0B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x34D0B);
	ix = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34D16);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34D1B);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x400u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x10u);
	v33_write16(ds0 << 4, 0x4D3Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34D3C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34D3C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x34D3C);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34D41);
	sub_34EC7(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x34D44);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x34D4A);
		v33_write16(ds0 << 4, 0x4D51u);
	}
	v33_block(0x34D50);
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

void sub_34D51(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x34D51);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34D56);
	sub_34F1A();
	v33_block(0x34D59);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34D5F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34D5F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x34D5F);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x34D70);
		aw = 0u - aw;
	}
	v33_block(0x34D72);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0x4D81u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_34D81(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_34D81(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x34D81);
	sub_3ECBB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34D86);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	dw = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u;
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (((int16_t)v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) >> 2) ^ dw) - dw);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 4u);
	sub_21123(&ignored16, &ignored16_2, &bw, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34DA9);
	if (v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) >= 0x30u)
	{
		v33_block(0x34DB2);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x30u);
	}
	v33_block(0x34DB8);
	sub_34EC7(&ignored16, &cw, &dw, &bw, &bp, &ignored16_7, &iy, &ignored16_6, &carry, &direction);
	v33_block(0x34DBB);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x34DC3);
		v33_write16(ds0 << 4, 0x4D5Fu);
	}
	v33_block(0x34DC9);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_7, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34DD0);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34DD5);
	ix = ((uint32_t)ix << 1) + 0x3E28u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x34DE3);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x34DE6);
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

void sub_34EB8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x34EB8);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20CF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_34EBD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x34EBD);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20CBC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}
