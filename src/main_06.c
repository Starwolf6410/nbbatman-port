/**
 *    Name:        main_06.c
 *    Description: the main program's functions, part 06 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_0E07D(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x0E07D);
	unk_E259A = 1u;
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_0E0DA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint16_t bw = 0, ds1 = 0, ix = 0;

	v33_block(0x0E0DA);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xE089u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_09521(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0E0FD(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0E0FD);
	aw = 0x26u;
	cw = 0xAu;
	bp = 0x7F6u;
	ix = 0xE0EBu;
	iy = 0u;
	sub_0D6C8(aw, cw, bp, ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E111);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_iy = iy;
}

void sub_0E175(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0E175);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	aw = 0x74u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E189);
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0x12Cu);
	ix = 0xE116u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E19A);
	v33_write16(ds0 << 4, 0xE1A6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E1A6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0E1A6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0E1A6);
	bw = v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu) - 2u);
	sub_21123(&aw, &ignored16, &bw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E1B4);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)aw >> 1);
	sub_3DBE6(&ignored16_4, &ignored16, &dw, &ignored16_5, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E1BE);
	sub_0E2A7(&aw, &cw, &dw);
	v33_block(0x0E1C1);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0E1C6);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 0x60u) == 0u;
	carry = t1 < 0x60u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x0E1CD);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x60u);
	}
	v33_block(0x0E1D3);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x1A0u)
	{
		v33_block(0x0E1DB);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x1A0u);
	}
	v33_block(0x0E1E1);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = aw < 0x178u;
	carry = carry ^ 1u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0E1EE);
		v33_write16(ds0 << 4, 0xE1F5u);
	}
	v33_block(0x0E1F4);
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

void sub_0E1F5(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x0E1F5);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_0E1FA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0E1FA);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 0x100u) == 0u;
	carry = t1 < 0x100u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x0E202);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x0E208);
	aw = 0x74u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E216);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	t2 = aw & aw;
	zero = t2 == 0u;
	aw = t2;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0E21D);
		aw = 0x3Cu;
	}
	v33_block(0x0E220);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x200u);
	v33_write16(ds0 << 4, 0xE235u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E235(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0E235(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint16_t aw_2 = 0, bp_2 = 0, ds1_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x0E235);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_0E23C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x0E23B);
	*p_direction = direction;
}

void sub_0E23C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix_2 = 0, iy = 0;

	v33_block(0x0E23C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xFu);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	ds1 = aw;
	if ((((aw ^ v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu)) >> 8) & 0x80u) != 0u)
	{
		v33_block(0x0E254);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_direction = direction;
		return;
	}
	v33_block(0x0E259);
	aw = ds1;
	cw = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_0417B(&aw, &cw, &ignored16, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E268);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw);
	sub_3DCCE(&ignored16_3, &ignored16_4, &ignored16, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E271);
	ix_2 = 0xE116u;
	iy = 0u;
	sub_0399F(ix_2, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E27C);
	v33_write16(ds0 << 4, 0xE288u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E288(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0E288(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0E288);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E28D);
	sub_3DBE6(&ignored16, &ignored16_2, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E292);
	sub_0E2A7(&aw, &cw, &dw);
	v33_block(0x0E295);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0E29A);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0E2A0);
		v33_write16(ds0 << 4, 0xE23Cu);
	}
	v33_block(0x0E2A6);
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

void sub_0E2A7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0E2A7);
	bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
	sub_21123(&aw, &cw, &bw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E2B0);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E2B8);
	aw &= 0x7FFu;
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + aw);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E2C4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
}

void sub_0E2C6(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0E2C6);
	cw = 0u;
	bw = 0x4000u;
	sub_02763(cw, &ignored16, &bw, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E2D1);
	v33_write16((uint32_t)ds1 << 4, 0xE2E4u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0E2E4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, iy = 0;

	v33_block(0x0E2E4);
	bp = 0x832u;
	cw = 0x24u;
	sub_014FF(bp, &ignored16, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E2F1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E322(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_iy, p_ds1);
}

void sub_0E2F4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0E2F4);
	cw = 0u;
	bw = 0x4000u;
	sub_02763(cw, &ignored16, &bw, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E2FF);
	v33_write16((uint32_t)ds1 << 4, 0xE312u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0E312(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, iy = 0;

	v33_block(0x0E312);
	bp = 0x832u;
	cw = 0u;
	sub_014FF(bp, &ignored16, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E31F);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E322(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_iy, p_ds1);
}

void sub_0E322(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw_2 = 0, ds1 = 0, dw = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0E322);
	aw = cw;
	bp = 0x832u;
	sub_01538(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E32C);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
	v33_cycles((bp + 0x30u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	sub_0E381(direction, &cw_2, &dw, &bw, &iy, &ds1);
	v33_block(0x0E338);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) | 0x40u;
	v33_cycles((bp + 2u) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, t1);
	aw = unk_E2556;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0xE351u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0E351(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x0E351);
	aw = unk_E255E * 0x80u + 0x200u;
	t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
	aw = aw >> 8;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + (aw | ((aw >> 7 ? 0xFFu : 0u) << 8)) + carry);
	sub_0E381(direction, &cw, &dw, &bw, &iy, &ds1);
	v33_block(0x0E36A);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = (uint16_t)(aw - unk_E2556) == 0u;
	if (zero)
	{
		v33_block(0x0E380);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0E374);
	unk_E0834 &= ~0x40u;
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0E381(uint32_t direction, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;

	v33_block(0x0E381);
	ds1 = 0xDFC0u;
	iy = (v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x1FFu) << 1;
	dw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	bw = unk_E0862;
	cw = 0u;
	do
	{
		v33_block(0x0E39B);
		aw = dw;
		carry = cw < 0x20u;
		if (carry == 0u)
		{
			v33_block(0x0E3A2);
			aw = (int16_t)aw >> 1;
			carry = cw < 0x2Du;
			if (carry == 0u)
			{
				v33_block(0x0E3A9);
				aw = (int16_t)aw >> 1;
				carry = cw < 0x32u;
				if (carry == 0u)
				{
					v33_block(0x0E3B0);
					aw = (int16_t)aw >> 1;
					carry = cw < 0x6Eu;
					if (carry == 0u)
					{
						v33_block(0x0E3B7);
						aw = bw;
					}
				}
			}
		}
		v33_block(0x0E3B9);
		v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw + unk_E0798);
		iy += direction ? 0xFFFEu : 2u;
		v33_cycles(iy & 1u ? 5u : 3u);
		iy &= 0x3FEu;
		cw++;
		carry = cw < 0x80u;
	} while (carry);
	v33_block(0x0E3CA);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0E3EB(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0E3EB);
	cw = 0u;
	bw = 0x4000u;
	sub_02763(cw, &ignored16, &bw, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E3F6);
	v33_write16((uint32_t)ds1 << 4, 0xE46Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	bw = 0x4780u;
	sub_02763(cw, &ignored16, &bw, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E40F);
	v33_write16((uint32_t)ds1 << 4, 0xE71Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	bw = 0x4780u;
	sub_02763(cw, &ignored16, &bw, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E428);
	v33_write16((uint32_t)ds1 << 4, 0xE73Au);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	bw = 0x4780u;
	sub_02763(cw, &ignored16, &bw, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E441);
	v33_write16((uint32_t)ds1 << 4, 0xE728u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	bw = 0x4780u;
	sub_02763(cw, &ignored16, &bw, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E45A);
	v33_write16((uint32_t)ds1 << 4, 0xE731u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0E46D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0E46D);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, unk_E2556);
	bp = 0x832u;
	cw = 9u;
	sub_014FF(bp, &ignored16, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E481);
	aw = cw;
	sub_01538(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E488);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	sub_0E4C1(direction, &aw, &cw, &dw, &bw, &ix, &iy, &ds1);
	v33_block(0x0E48E);
	unk_E0834 |= 0x40u;
	v33_write16(ds0 << 4, 0xE4A2u);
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

void sub_0E4A2(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0E4A2);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 0x40u);
	sub_0E4C1(direction, &ignored16, &cw, &dw, &bw, &ix, &iy, &ds1);
	v33_block(0x0E4AA);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = (uint16_t)(aw - unk_E2556) == 0u;
	if (zero)
	{
		v33_block(0x0E4C0);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0E4B4);
	unk_E0834 &= ~0x40u;
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0E4C1(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0E4C1);
	ds1 = 0xDFC0u;
	bw = ((uint32_t)v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) << 1) & 0x1Eu;
	dw = unk_E0862 + unk_E0798;
	iy = (uint32_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) << 1;
	cw = 0u;
	do
	{
		v33_block(0x0E4E4);
		aw = dw;
		ix = cw - 0x40u;
		carry = ix < 0x40u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0E4F0);
			aw += v33_read16((uint16_t)(bw - 0x1C35u));
			v33_cycles((bw - 0x1C35u) & 1u ? 8u : 6u);
			bw = (bw + 2u) & 0x1Eu;
		}
		v33_block(0x0E4FC);
		v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
		iy += direction ? 0xFFFEu : 2u;
		v33_cycles(iy & 1u ? 5u : 3u);
		iy &= 0x3FEu;
		cw++;
		carry = cw < 0xC0u;
	} while (carry);
	v33_block(0x0E508);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0E509(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0E509);
	cw = 0u;
	bw = 0x4000u;
	sub_02763(cw, &ignored16, &bw, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E514);
	v33_write16((uint32_t)ds1 << 4, 0xE527u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0E527(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0E527);
	bp = 0x832u;
	cw = 0x13u;
	sub_014FF(bp, &ignored16, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E534);
	aw = cw - 0x18u;
	sub_01538(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E53E);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0u);
	sub_0E5E5(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x0E54A);
	unk_E0834 |= 0x40u;
	v33_write16(ds0 << 4, 0xE55Eu);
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

void sub_0E55E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0E55E);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(ds0 << 4, 0xE570u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E570(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0E570(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x0E570);
	dw = 1u ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | 0xFDu;
	t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = t1 < t1;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + dw + carry);
	sub_0E5E5(direction, &ignored16, &cw, &ignored16_2, &bw, &ignored16_3, &ix, &iy, &ds1);
	v33_block(0x0E581);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	carry = (uint16_t)((aw ^ dw) - dw) < 0x60u;
	if (carry == 0u)
	{
		v33_block(0x0E592);
		v33_write16(ds0 << 4, 0xE5A1u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0E59E);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0E5C8(direction, p_aw, p_bp, p_ix, p_ds1);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0E5A1(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0E5A1);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xE5B3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E5B3(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0E5B3(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0E5B3);
	sub_0E5E5(direction, &ignored16, &cw, &dw, &bw, &ignored16_2, &ix, &iy, &ds1);
	v33_block(0x0E5B6);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_0E5C8(direction, p_aw, p_bp, p_ix, p_ds1);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		return;
	}
	v33_block(0x0E5BC);
	v33_write16(ds0 << 4, 0xE55Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0E5C8(direction, p_aw, p_bp, p_ix, p_ds1);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0E5C8(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1_2 = 0;

	v33_block(0x0E5C8);
	bp = 0x832u;
	aw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	sub_01541(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E5D3);
	carry = aw < 0x88u;
	if (carry ^ 1u)
	{
		v33_block(0x0E5E4);
		*p_aw = aw;
		*p_bp = bp;
		return;
	}
	v33_block(0x0E5D8);
	unk_E0834 &= ~0x40u;
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_0E5E5(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0E5E5);
	bp = 0x832u;
	aw = 0x177u;
	sub_01538(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E5F0);
	iy = (uint32_t)aw << 1;
	ds1 = 0xDFC0u;
	dw = unk_E0862 + unk_E0798;
	ix = (uint32_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) << 1;
	bp = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = 0u;
	do
	{
		v33_block(0x0E60F);
		aw = dw;
		bw = (iy - ix) & 0x3FEu;
		carry = bw < 0x50u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0E61E);
			aw += bp;
		}
		v33_block(0x0E620);
		v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
		iy += direction ? 0xFFFEu : 2u;
		v33_cycles(iy & 1u ? 5u : 3u);
		iy &= 0x3FEu;
		cw++;
		carry = cw < 0xF0u;
	} while (carry);
	v33_block(0x0E62C);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0E6D5(uint16_t ds1)
{
	v33_block(0x0E6D5);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 9u);
	v33_write16((((uint32_t)ds1 << 4) + 0x2Eu) & 0xFFFFFu, 0xFF00u);
	v33_write16((((uint32_t)ds1 << 4) + 0x32u) & 0xFFFFFu, 0x200u);
}

void sub_0E6EB(uint16_t ds1)
{
	v33_block(0x0E6EB);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0x13u);
	v33_write16((((uint32_t)ds1 << 4) + 0x2Eu) & 0xFFFFFu, 0xFE80u);
	v33_write16((((uint32_t)ds1 << 4) + 0x32u) & 0xFFFFFu, 0x200u);
}

void sub_0E701(uint16_t ds1)
{
	v33_block(0x0E701);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0xFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x2Eu) & 0xFFFFFu, 0xFE80u);
	v33_write16((((uint32_t)ds1 << 4) + 0x32u) & 0xFFFFFu, 0x200u);
}

void sub_0E717(uint16_t ds1)
{
	v33_block(0x0E717);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | 1u);
}

void sub_0E71F(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ix = 0;

	v33_block(0x0E71F);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xE67Du);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E743(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0E728(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ix = 0;

	v33_block(0x0E728);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xE68Du);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E743(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0E731(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ix = 0;

	v33_block(0x0E731);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xE6B5u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E743(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0E73A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ix = 0;

	v33_block(0x0E73A);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xE66Du);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E743(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0E743(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ix = 0;

	v33_block(0x0E743);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xE6C5u);
	v33_write16(ds0 << 4, 0xE761u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E761(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0E761(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy_2 = 0;
	uint16_t saved_ix = 0, saved_cw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x0E761);
	t1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	bw = v33_read16(t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	bp = v33_read16(bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	aw = v33_read16((uint16_t)(bw + 2u));
	v33_cycles((bw + 2u) & 1u ? 7u : 5u);
	cw = v33_read16((uint16_t)(bw + 4u));
	v33_cycles((bw + 4u) & 1u ? 7u : 5u);
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E778);
	cw -= 0x80u;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E788);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u)
	{
		v33_block(0x0E793);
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
	v33_block(0x0E790);
	v33_block(0x0E794);
	aw = 0x88u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E79C);
	t2 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ix = v33_read16(t2);
	v33_cycles(t2 & 1u ? 7u : 5u);
	cw = 2u;
	do
	{
		v33_block(0x0E7A6);
		saved_ix = ix;
		saved_cw = cw;
		bp = v33_read16(ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		aw = v33_read16((uint16_t)(ix + 2u));
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		cw = v33_read16((uint16_t)(ix + 4u));
		v33_cycles((ix + 4u) & 1u ? 7u : 5u);
		sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0E7B8);
		sub_0151A(aw, cw, bp, &bw, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0E7BD);
		t3 = ix + 6u;
		ix = v33_read16(t3);
		v33_cycles(t3 & 1u ? 7u : 5u);
		sub_08BBC(ix, ds1_2, direction, &ignored16, &ignored16_2, &dw_2, &bw, &ignored16_3, &iy_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0E7C6);
		ix = saved_ix + 8u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0E7CD);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 2u;
	for (;;)
	{
		v33_block(0x0E7D4);
		aw = v33_read16(ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero)
			break;
		v33_block(0x0E7DC);
		saved_ix = ix;
		cw = 0u;
		bw = 0x4780u;
		sub_02763(cw, &ignored16, &bw, &ignored16_3, &ignored16_4, &iy_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0E7E7);
		ix = saved_ix;
		aw = v33_read16(ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		v33_write16((uint32_t)ds1_2 << 4, aw);
		aw = v33_read16((uint16_t)(ix + 2u));
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, aw);
		bw = v33_read16((uint16_t)(ix + 4u));
		v33_cycles((ix + 4u) & 1u ? 7u : 5u);
		switch (bw)
		{
		case 0x00E6D5u:
			sub_0E6D5(ds1_2);
			break;
		case 0x00E6EBu:
			sub_0E6EB(ds1_2);
			break;
		case 0x00E701u:
			sub_0E701(ds1_2);
			break;
		case 0x00E717u:
			sub_0E717(ds1_2);
			break;
		default:
			v33_invalid_jump(bw);
		}
		v33_block(0x0E7FD);
		aw = v33_read16((uint16_t)(ix + 6u));
		v33_cycles((ix + 6u) & 1u ? 7u : 5u);
		v33_write16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu, aw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
		aw = v33_read16((uint16_t)(ix + 8u));
		v33_cycles((ix + 8u) & 1u ? 7u : 5u);
		v33_write16((((uint32_t)ds1_2 << 4) + 0x28u) & 0xFFFFFu, aw + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
		aw = v33_read16((uint16_t)(ix + 0xAu));
		v33_cycles((ix + 0xAu) & 1u ? 7u : 5u);
		v33_write16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu, aw + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
		ix += 0xCu;
	}
	v33_block(0x0E826);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_iy = iy_2;
}

void sub_0E82B(void)
{
	v33_block(0x0E82B);
	unk_E25AC = 0u;
	unk_E25AE = 0u;
}

void sub_0E836(uint16_t *p_bp, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t bp = 0;

	v33_block(0x0E836);
	bp = unk_E25AE;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x25A4u)) & 0xFFFFFu, ds0);
	v33_cycles((bp + 0x25A4u) & 1u ? 5u : 3u);
	bp += 2u;
	carry = bp < 8u;
	if (carry == 0u)
	{
		v33_block(0x0E847);
		bp -= 8u;
	}
	v33_block(0x0E84A);
	zero = (uint16_t)(bp - unk_E25AC) == 0u;
	if (zero)
	{
		v33_block(0x0E858);
		carry = 0u;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x0E851);
	unk_E25AE = bp;
	carry = 1u;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_0E85A(uint16_t *p_aw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0;

	v33_block(0x0E85A);
	bp = unk_E25AC;
	zero = (uint16_t)(bp - unk_E25AE) == 0u;
	if (zero)
	{
		v33_block(0x0E86C);
		aw = 0xE49Cu;
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		return;
	}
	v33_block(0x0E866);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x25A4u)) & 0xFFFFFu);
	v33_cycles((bp + 0x25A4u) & 1u ? 7u : 5u);
	carry = 1u;
	*p_aw = aw;
	*p_carry = carry;
}

void sub_0E877(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0;

	v33_block(0x0E877);
	bp = unk_E25AC;
	zero = (uint16_t)(bp - unk_E25AE) == 0u;
	if (zero)
	{
		v33_block(0x0E899);
		return;
	}
	v33_block(0x0E883);
	v33_cycles((bp + 0x25A4u) & 1u ? 7u : 5u);
	bp += 2u;
	carry = bp < 8u;
	if (carry == 0u)
	{
		v33_block(0x0E88F);
		bp -= 8u;
	}
	v33_block(0x0E892);
	unk_E25AC = bp;
}

void sub_0E89B(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x0E89B);
	dw = ds0;
	bp = unk_E25AC;
	for (;;)
	{
		v33_block(0x0E8A2);
		t1 = unk_E25AE;
		t2 = bp - t1;
		overflow = (uint32_t)(int16_t)bp - (int16_t)t1 != (uint32_t)(int16_t)(bp - t1);
		aux_carry = ((bp ^ t1 ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		if (zero)
		{
			v33_block(0x0E8C0);
			carry = 0u;
			*p_aw = aw;
			*p_dw = dw;
			*p_bp = bp;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x0E8A9);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x25A4u)) & 0xFFFFFu);
		v33_cycles((bp + 0x25A4u) & 1u ? 7u : 5u);
		t3 = dw - aw;
		overflow = (uint32_t)(int16_t)dw - (int16_t)aw != (uint32_t)(int16_t)(dw - aw);
		aux_carry = ((dw ^ aw ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		if (zero)
			break;
		v33_block(0x0E8B1);
		bp += 2u;
		carry = bp < 8u;
		if (carry)
			continue;
		v33_block(0x0E8B9);
		bp -= 8u;
	}
	v33_block(0x0E8BE);
	carry = 1u;
	*p_aw = aw;
	*p_dw = dw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0E9CE(void)
{
	v33_block(0x0E9CE);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xE9E1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_0E9E1(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;

	v33_block(0x0E9E1);
	zero = (unk_E07AA & 3u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0EA0F);
		*p_aw = aw;
		*p_dw = dw;
		*p_bp = bp;
		*p_ix = ix;
		return;
	}
	v33_block(0x0E9EA);
	ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 2u;
	carry = ix < 8u;
	if (carry == 0u)
	{
		v33_block(0x0E9F6);
		ix = 0u;
	}
	v33_block(0x0E9F9);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
	ix -= 0x163Au;
	bp = 0x17u;
	aw = v33_read16(ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EA0F);
	*p_aw = aw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0EA10(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0;

	v33_block(0x0EA10);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x13u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x1Bu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x15u);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0xFFFFu);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0EA43(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0EA2B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0;

	v33_block(0x0EA2B);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x13u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x12u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x19u);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0xFFFEu);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0EA43(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0EA43(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0EA43);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EA4B);
	v33_write16((uint32_t)ds1 << 4, 0xE9CEu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EA61);
	v33_write16((uint32_t)ds1 << 4, 0xEB66u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EA77);
	v33_write16((uint32_t)ds1 << 4, 0xEB3Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFEu);
	unk_E25A2 = 0u;
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
	sub_0E82B();
	v33_block(0x0EA97);
	bp = 0x7F6u;
	aw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EAA6);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	unk_E259C = aw;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	unk_E259E = cw;
	v33_write16(ds0 << 4, 0xEAC3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0EAC3(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x0EAC3);
	zero = (uint16_t)(unk_E259E - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x0EACD);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 1u);
	}
	v33_block(0x0EAD2);
	sub_0E85A(&ignored16, &carry);
	v33_block(0x0EAD5);
	if (carry == 0u)
	{
		v33_block(0x0EAD7);
		cw = 0u;
		bw = 0x4840u;
		sub_02763(cw, &ignored16, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0EAE2);
		v33_write16((uint32_t)ds1 << 4, 0xED0Bu);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu));
		v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
	}
	v33_block(0x0EAF7);
	bp = 0x7F6u;
	aw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EB06);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	zero = v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0EB14);
		unk_E259C = aw;
		unk_E259E = cw;
	}
	v33_block(0x0EB1D);
	aw = 0x117u;
	cw = 0xFF8Bu;
	ix = 0x5317u;
	dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	sub_0395B(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EB2F);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	carry = aw < 0x88u;
	if (carry ^ 1u)
	{
		v33_block(0x0EB3C);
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
	v33_block(0x0EB37);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0EB3D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0EB3D);
	aw = 0x7Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EB4B);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x130u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x25A0u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x25A1u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0EB89(p_aw, p_bp, p_ix, p_iy, p_ds1);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_0EB66(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0EB66);
	aw = 0x7Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EB74);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xB0u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x25A1u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x25A0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0EC4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0EB89(uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x0EB89);
	ix = 0xE8C2u;
	iy = 0u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EB94);
	zero = v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA8u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0EBA0);
		bp = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
		v33_write8((0xE0000u + bp) & 0xFFFFFu, 0u);
	}
	v33_block(0x0EBA8);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0xC0u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF80u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xEBC6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_0EBC6(&bp, &ds1);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0EBC6(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t ds1 = 0;

	v33_block(0x0EBC6);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = v33_read8((((uint32_t)ds1 << 4) + 0xA8u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0EBD2);
		if (unk_E25A2 != 0u)
		{
			v33_block(0x0EBDA);
			unk_E25A2 = 0u;
			bp = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
			v33_write8((0xE0000u + bp) & 0xFFFFFu, 1u);
			v33_write16(ds0 << 4, 0xEBF7u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		}
	}
	v33_block(0x0EBF4);
	sub_0ECDA();
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0EBF7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x0EBF7);
	aw = sub_0ECDB();
	v33_block(0x0EBFA);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0u);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EC04);
	if (carry ^ 1u)
	{
		v33_block(0x0EC47);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x0EC4C);
		sub_0ECDA();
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
	v33_block(0x0EC06);
	cw = 0x30u;
	sub_02774(cw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EC0E);
	v33_write16((uint32_t)ds1 << 4, 0x496u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	aw = 0x38u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0EC27);
		aw = 0u - aw;
	}
	v33_block(0x0EC29);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, aw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0xEC4Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_block(0x0EC47);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0EC4C);
	sub_0ECDA();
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

void sub_0EC4F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0EC4F);
	zero = v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA8u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0EC5B);
		bp = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
		v33_write8((0xE0000u + bp) & 0xFFFFFu, 2u);
	}
	v33_block(0x0EC63);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	ix = 0xE8DDu;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EC7A);
	v33_write16(ds0 << 4, 0xEC86u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0EC86(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0EC86(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x0EC86);
	zero = v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA8u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0ECA4);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0x80u);
		v33_write16(ds0 << 4, 0xECB6u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_0ECB6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x0EC92);
	bp_2 = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	if (v33_read8((0xE0000u + bp_2) & 0xFFFFFu) == 0u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_0ECB6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x0EC9C);
	bp = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	v33_write8((0xE0000u + bp) & 0xFFFFFu, 0u);
	v33_block(0x0ECA4);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0x80u);
	v33_write16(ds0 << 4, 0xECB6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0ECB6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0ECB6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x0ECB6);
	aw = sub_0ECDB();
	v33_block(0x0ECB9);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0ECBE);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0ECC3);
	if (v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) >= 0xC0u)
	{
		v33_block(0x0ECCB);
		v33_write16(ds0 << 4, 0xEB89u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0ECD7);
	sub_0ECDA();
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

void sub_0ECDA(void)
{
	v33_block(0x0ECDA);
}

uint16_t sub_0ECDB(void)
{
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x0ECDB);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) - 0x90u;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFEu);
	return aw;
}

void sub_0ED0B(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x0ED0B);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	aw = 0x23u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &ignored16, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0ED1F);
	v33_write16(ds0 << 4, 0xED2Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0ED2B(direction, p_aw, p_dw, p_bp, p_ix, p_ds1);
	*p_cw = cw;
	*p_bw = bw;
}

void sub_0ED2B(uint32_t direction, uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t aw_2 = 0, bp = 0, dw_2 = 0;

	v33_block(0x0ED2B);
	sub_0E836(&bp, &carry);
	v33_block(0x0ED2E);
	if (carry)
	{
		v33_block(0x0ED31);
		v33_write16(ds0 << 4, 0xED3Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw_2;
		*p_dw = dw_2;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_0ED3D(direction, p_aw, p_dw, p_bp, p_ix, p_ds1);
		return;
	}
	v33_block(0x0ED30);
	*p_bp = bp;
}

void sub_0ED3D(uint32_t direction, uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, dw = 0;

	v33_block(0x0ED3D);
	sub_0E85A(&aw, &carry);
	v33_block(0x0ED40);
	zero = (uint16_t)(aw - ds0) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0ED46);
		v33_write16(ds0 << 4, 0xED55u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0ED52);
	*p_aw = aw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0EE13(direction, p_aw, p_dw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_0ED55(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix_2 = 0;

	v33_block(0x0ED55);
	if (unk_E25A0 == 0u)
	{
		v33_block(0x0ED77);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x1F0u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0xFD00u);
		v33_block(0x0ED89);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + unk_E259C);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, unk_E259E - 0x7Cu);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x8800u);
		v33_write16(ds0 << 4, 0xEDADu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix_2;
		*p_ds1 = ds1;
		sub_0EDAD(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
		return;
	}
	v33_block(0x0ED5D);
	if (unk_E25A1 != 0u)
	{
		v33_block(0x0ED65);
		*p_aw = aw;
		*p_dw = dw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_0EE13(direction, p_aw, p_dw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		return;
	}
	v33_block(0x0ED68);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xFFF0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0x300u);
	v33_block(0x0ED89);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + unk_E259C);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, unk_E259E - 0x7Cu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x8800u);
	v33_write16(ds0 << 4, 0xEDADu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_ds1 = ds1;
	sub_0EDAD(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_0EDAD(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x0EDAD);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	aw = (aw ^ dw) - dw;
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = t1 < aw;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - aw);
	if (carry ^ 1u)
	{
		v33_block(0x0EDD5);
		aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
		cw = 0u;
		sub_03758(cw, &aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0EDDF);
		sub_0EE13(direction, &ignored16_2, &ignored16, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0EDE4);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		sub_0EE05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0EDBB);
	zero = unk_E25A2 == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0EDDF);
		sub_0EE13(direction, &ignored16_2, &ignored16, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0EDE4);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		sub_0EE05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0EDC3);
	unk_E25A2 = 1u;
	v33_write16(ds0 << 4, 0xEDE7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_block(0x0EDD5);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = 0u;
	sub_03758(cw, &aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EDDF);
	sub_0EE13(direction, &ignored16_2, &ignored16, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EDE4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_0EE05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
	*p_ds1 = ds1;
}

void sub_0EDE7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x0EDE7);
	sub_0E877();
	v33_block(0x0EDEA);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xEDFCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0EDFC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0EDFC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;
	uint32_t jump_target = 0;

	v33_block(0x0EDFC);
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
		sub_0EE05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
		*p_direction = direction;
		return;
	}
	v33_block(0x0EE02);
	v33_block(0x0EE1E);
	sub_0232A(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EE23);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	bw = 0xECFBu;
	negative = (ix & ix) >> 15;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x0EE31);
		ix = ~ix;
		bw = 0xED03u;
	}
	v33_block(0x0EE36);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0u);
	t2 = bw + ((uint32_t)ix << 2);
	jump_target = (((uint32_t)v33_read16((uint16_t)(t2 + 2u)) << 4) + v33_read16(t2)) & 0xFFFFFu;
	switch (jump_target)
	{
	case 0x00EE42u:
		v33_block(0x0EE42);
		aw = 0x31u;
		dw = 0x9C1Cu;
		ix = 0u;
		sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0EE50);
		aw = 0x488u;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x0EE5B);
			aw = 0u - aw;
		}
		v33_block(0x0EE5D);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x663u);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF93u);
		ix = 0xE9B7u;
		iy = 0u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0EE77);
		v33_block(0x0EEB2);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
		v33_write16(ds0 << 4, 0xEEC5u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_direction = direction;
		return;
	case 0x00EE7Au:
		v33_block(0x0EE7A);
		aw = 0x21u;
		dw = 0x9C1Cu;
		ix = 0u;
		sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0EE88);
		aw = 0x444u;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x0EE93);
			aw = 0u - aw;
		}
		v33_block(0x0EE95);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x663u);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF93u);
		ix = 0xE976u;
		iy = 0u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0EEAF);
		v33_block(0x0EEB2);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
		v33_write16(ds0 << 4, 0xEEC5u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_direction = direction;
		return;
	case 0x024CFFu:
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_24CFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	case 0x063FB8u:
		v33_block(0x63FB8);
		sub_6407B(&aw, &cw, &dw, &ignored16_3, &bp, &ix, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x63FBD);
		zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x63FC4);
			ix = 0x3422u;
			iy = 0x6000u;
			sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
		v33_block(0x63FCF);
		if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
		{
			v33_block(0x63FD6);
			ix = 0xBA7Eu;
			iy = 0x5000u;
			sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
		v33_block(0x63FE1);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x63FE6);
		v33_write16(ds0 << 4, 0x4181u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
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
	default:
		v33_invalid_jump(jump_target);
	}
}

void sub_0EE05(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x0EE05);
	sub_3DB95(&ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EE0A);
	ix = 0x1A38u;
	sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EE12);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0EE13(uint32_t direction, uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp = 0, ds1_2 = 0, dw = 0;

	v33_block(0x0EE13);
	sub_0E89B(&aw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EE16);
	if (carry)
	{
		v33_block(0x0EE1D);
		*p_aw = aw;
		*p_dw = dw;
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x0EE18);
	*p_aw = aw_2;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0EEC5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, iy = 0;

	v33_block(0x0EEC5);
	sub_3DB95(&ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EECA);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = 0u;
	sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EED4);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EED9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0EEDB);
		v33_write16(ds0 << 4, 0xEEEDu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0EEE7);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0EEEC);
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

void sub_0EEED(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0EEED);
	sub_3DB95(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EEF2);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - 8u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0EEFC);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t2 = t1 + 0x40u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0xFFC0u != (uint32_t)(int16_t)(t1 + 0x40u);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x0EF08);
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
	v33_block(0x0EF03);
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

void sub_0EF6C(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0EF6C);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EF74);
	v33_write16((uint32_t)ds1 << 4, 0x9521u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0xEF2Bu);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0EF8E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0EF8E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0EF8E);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xEF09u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0EF94(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0EF94(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0EF94);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	aw = v33_read16(bw);
	v33_cycles(bw & 1u ? 7u : 5u);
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
		sub_0EF8E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x0EFA0);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	bp = 0x7F6u;
	aw = v33_read16((uint16_t)(bw + 2u));
	v33_cycles((bw + 2u) & 1u ? 7u : 5u);
	cw = v33_read16((uint16_t)(bw + 4u));
	v33_cycles((bw + 4u) & 1u ? 7u : 5u);
	ix = v33_read16((uint16_t)(bw + 6u));
	v33_cycles((bw + 6u) & 1u ? 7u : 5u);
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EFB7);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EFBC);
	sub_08BBC(ix, ds1, direction, &aw, &ignored16, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0EFC1);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 8u);
	v33_write16(ds0 << 4, 0xEFD2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0EFD2(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0EFD2(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw_2 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x0EFD2);
	cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy_2;
		*p_ds1 = ds1_2;
		sub_0EF94(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x0EFD8);
	cw--;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
	*p_cw = cw;
}

void sub_0EFFB(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0EFFB);
	ix = 0xEFDEu;
	t1 = unk_E2556;
	t2 = t1 - 0x300u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x300u != (uint32_t)(int16_t)(t1 - 0x300u);
	aux_carry = ((t1 ^ 0x300u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x300u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0F007);
		ix = 0xF00Bu;
	}
	v33_block(0x0F00A);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0F028(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0F028);
	ix = 0xF00Bu;
	t1 = unk_E2554;
	t2 = t1 - 0x3C0u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x3C0u != (uint32_t)(int16_t)(t1 - 0x3C0u);
	aux_carry = ((t1 ^ 0x3C0u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x3C0u;
	if (t1 >= 0x3C0u)
	{
		v33_block(0x0F034);
		ix = 0xF038u;
	}
	v33_block(0x0F037);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0F11B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x0F11B);
	cw = 0u;
	bw = 0x40C0u;
	sub_02763(cw, &ignored16, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F126);
	v33_write16((uint32_t)ds1 << 4, 0x9521u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0xEFDEu);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, 0u);
	cw = 0u;
	bw = 0x40C0u;
	sub_02763(cw, &ignored16, &bw, &ignored16_3, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F14B);
	v33_write16((uint32_t)ds1 << 4, 0xF520u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x180u);
	v33_write16(ds0 << 4, 0xF16Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_0F16B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0F16B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_bw = 0, saved_cw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0F16B);
	bp = 0x7F6u;
	aw = 4u;
	cw = 2u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F179);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw + 1u);
	cw = 5u;
	bw = 0xF039u;
	do
	{
		v33_block(0x0F187);
		saved_bw = bw;
		saved_cw = cw;
		aw = v33_read16(bw);
		v33_cycles(bw & 1u ? 7u : 5u);
		ix = v33_read16((uint16_t)(bw + 2u));
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
		aw -= 0x18u;
		carry = aw < 0x1A0u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0F19F);
			dw = 9u;
			sub_03959(&aw, &ignored16, &dw, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
		v33_block(0x0F1A7);
		bw = saved_bw + 4u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0F1AE);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	t2 = t1 - 0x18u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x18u != (uint32_t)(int16_t)(t1 - 0x18u);
	negative = t2 >> 15;
	zero = t2 == 0u;
	v33_block(0x0F1B5);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0F1B6(void)
{
	v33_block(0x0F1B6);
	v33_write16(ds0 << 4, 0xF1C3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_0F1C3(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;

	v33_block(0x0F1C3);
	unk_E25B0 = 1u;
	v33_write16(ds0 << 4, 0xF1D6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0F1D6(direction, p_aw, p_bp, p_ix, p_ds1);
}

void sub_0F1D6(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, ds1_2 = 0;

	v33_block(0x0F1D6);
	zero = unk_E25B0 == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0F1E4);
		return;
	}
	v33_block(0x0F1DF);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_0F1E5(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x0F1E5);
	unk_E25B0 = 0u;
	unk_E0872 = unk_E0836;
	unk_E0874 = unk_E0838;
	bp = 0x86Eu;
	sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F204);
	bp = 0x832u;
	aw = 0xCu;
	cw = 4u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F212);
	bp = 0x86Eu;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F21A);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, bw);
	ix = 0x8A84u;
	sub_08BBC(ix, ds1, direction, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F226);
	sub_00E21();
	v33_block(0x0F22B);
	sub_00500();
	v33_block(0x0F230);
	v33_write16(ds0 << 4, 0xF23Du);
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

void sub_0F23D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0F23D);
	bp = 0x832u;
	aw = 0xCu;
	cw = 4u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F24B);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F250);
	ix = 0x8A90u;
	sub_08BBC(ix, ds1, direction, &ignored16, &cw, &ignored16_2, &bw, &ignored16_3, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F258);
	bp = 8u;
	aw = 0x152u;
	cw = (cw & ~0xFFu) | 1u;
	dw = 0x63DCu;
	sub_02158((uint8_t)cw, dw, &aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F268);
	v33_write16(ds0 << 4, 0xF275u);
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

void sub_0F275(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x0F275);
	aw = 0xB3u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F27D);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0xF0C1u);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, rom_0F089_ADDRESS);
	v33_write16(ds0 << 4, 0xF2ACu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0F2AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0F2AC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0;

	for (;;)
	{
		v33_block(0x0F2AC);
		cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
		v33_cycles(cw == 0u ? 6u : 3u);
		if (cw != 0u)
			break;
		v33_block(0x0F2BA);
		iy = v33_read16(((ds0 << 4) + 0x1Au) & 0xFFFFFu);
		aw_2 = v33_read16(iy);
		v33_cycles(iy & 1u ? 7u : 5u);
		zero = (uint16_t)(aw_2 + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0F2C6);
			iy = rom_0F089_ADDRESS;
			aw_2 = rom_0F089;
			v33_cycles(1u ? 7u : 5u);
		}
		v33_block(0x0F2CC);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw_2);
		bw = v33_read16((uint16_t)(iy + 2u));
		v33_cycles((iy + 2u) & 1u ? 7u : 5u);
		bw = (bw & ~0xFFu) | (uint8_t)((uint32_t)bw << 2);
		aw_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		bw = (bw & ~0xFFu) | (uint8_t)(bw + aw_2);
		bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + (aw_2 >> 8)) << 8);
		ds1 = unk_E086E;
		ix = v33_read16((uint16_t)(iy + 4u));
		v33_cycles((iy + 4u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy + 6u);
		sub_08BBC(ix, ds1, direction, &aw, &ignored16, &dw, &bw, &bp, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F2F4);
	}
	v33_block(0x0F2B2);
	cw--;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
	v33_block(0x0F2F6);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_037BB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0F303);
	cw = stack_4;
	aw_2 = stack;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0F307);
		v33_write16(ds0 << 4, 0xF324u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0F313);
	aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bp_2 = 0x86Eu;
	sub_014D4(aw_2, cw, bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F323);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_0F324(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0F324);
	bp = 0x86Eu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xF075u;
	sub_013F3(bp, ix, ds1, &ignored16, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F333);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0xF0FDu);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xF35Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0F35C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0F35C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0;

	v33_block(0x0F35C);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_037BB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0F369);
	cw_2 = stack_4;
	aw_2 = stack;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0F36D);
		v33_write16(ds0 << 4, 0xF38Fu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0F379);
	aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw_2 -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bp_2 = 0x86Eu;
	sub_014D4(aw_2, cw_2, bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F389);
	sub_015A1(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F38E);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_0F38F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x0F38F);
	bp = 0x86Eu;
	aw = 0x2Au;
	cw = 0xCu;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F39D);
	sub_0151A(aw, cw, bp, &bw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F3A2);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, bw);
	sub_0F415(&ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F3AB);
	bw = (v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 0x700u) & 0x3FFFu;
	cw = 0x120u;
	aw = 0x1Eu;
	dw = 0xFFFFu;
	sub_01086(aw, dw, ds1, &cw, &bw, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F3C5);
	cw = 0x120u;
	bw = (v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 0x800u) & 0x3FFFu;
	aw = 0x1Fu;
	sub_01086(aw, dw, ds1, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F3DC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xF3EFu);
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

void sub_0F3EF(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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
	uint16_t aw_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, ix_2 = 0, iy_2 = 0;
	uint8_t t1 = 0;

	v33_block(0x0F3EF);
	t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = (uint8_t)(t1 + 0x40u) < t1;
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 + 0x40u);
	if (carry ^ 1u)
	{
		sub_0F43A();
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
	v33_block(0x0F3F6);
	cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
	cw = (cw & ~0xFFu) | (uint8_t)(cw + carry);
	v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, (uint8_t)cw);
	carry = (uint8_t)cw < 8u;
	if (carry)
	{
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_ix = ix_2;
		*p_iy = iy_2;
		*p_ds1 = ds1_2;
		sub_0F415(p_aw, p_cw, p_dw, p_bw, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_bp = bp;
		return;
	}
	v33_block(0x0F406);
	v33_write16(ds0 << 4, 0xF43Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0F43B(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0F415(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0F415);
	ds1 = unk_E086E;
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	cw = 0x720u;
	sub_0131E(ds1, &ignored16, &cw, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F426);
	bw = (v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 0x800u) & 0x3FFFu;
	cw = 0x820u;
	sub_01326(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	sub_0F43A();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFF00u) | dw;
	*p_bw = bw;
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

void sub_0F43A(void)
{
	v33_block(0x0F43A);
}

void sub_0F43B(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw_2 = 0;

	v33_block(0x0F43B);
	if (unk_E25B0 == 0u)
	{
		v33_block(0x0F447);
		return;
	}
	v33_block(0x0F444);
	v33_block(0x0F448);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xF462u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0F462(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0F462(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t saved_cw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0F462);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x0F49C);
		ds1_2 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix_2 = 0xF10Fu;
		cw_2 = 0xAu;
		do
		{
			v33_block(0x0F4A6);
			saved_cw = cw_2;
			sub_3D7C8(ix_2, ds1_2, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0F4AC);
			sub_3D7EA(ix_2, ds1_2, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0F4B1);
			aw = 0x3Cu;
			sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0F4B9);
			cw_2 = saved_cw - 1u;
			v33_cycles(cw_2 != 0u ? 6u : 3u);
		} while (cw_2 != 0u);
		v33_block(0x0F4BC);
		sub_06865();
		v33_block(0x0F4C1);
		bp_2 = 0x86Eu;
		aw = 0x28u;
		cw_2 = 0xAu;
		sub_014FF(bp_2, &aw, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F4CF);
		sub_0151A(aw, cw_2, bp_2, &bw_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F4D4);
		ix_2 = 0x8B08u;
		sub_08BBC(ix_2, ds1_2, direction, &ignored16, &cw_2, &dw_2, &bw_2, &bp_2, &iy_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F4DC);
		aw = 0u;
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0xF4EEu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy_2;
		*p_ds1 = ds1_2;
		return;
	}
	v33_block(0x0F468);
	if ((v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 0xAu) == 0u)
	{
		v33_block(0x0F489);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F48E);
		t2 = aw & 7u;
		zero = t2 == 0u;
		aw = t2;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0F493);
			aw = 0x3Cu;
			sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
		v33_block(0x0F49B);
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
	v33_block(0x0F470);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xF10Fu;
	sub_3D7C8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F47C);
	zero = (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 0xFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0F489);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F48E);
		t2 = aw & 7u;
		zero = t2 == 0u;
		aw = t2;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0F493);
			aw = 0x3Cu;
			sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
		v33_block(0x0F49B);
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
	v33_block(0x0F484);
	sub_0684F();
	v33_block(0x0F489);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F48E);
	t2 = aw & 7u;
	zero = t2 == 0u;
	aw = t2;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0F493);
		aw = 0x3Cu;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x0F49B);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0F4EE(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, dw = 0;

	v33_block(0x0F4EE);
	bp = 0x86Eu;
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) + 4u);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	aw = 0u;
	sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F501);
	carry = v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) < v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 8u : 6u);
	if (carry ^ 1u)
	{
		v33_block(0x0F50F);
		sub_00E11();
		v33_block(0x0F514);
		unk_E25B0 = 0u;
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		return;
	}
	v33_block(0x0F509);
	sub_015A1(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F50E);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_0F520(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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
	uint16_t ignored16 = 0;
	uint16_t saved_iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0F520);
	t1 = unk_E2556;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x0F569);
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
	v33_block(0x0F528);
	if ((unk_E07AA & 7u) == 0u)
	{
		v33_block(0x0F569);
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
	v33_block(0x0F531);
	iy = 0xF04Du;
	if ((unk_E07AA & 8u) != 0u)
	{
		v33_block(0x0F53D);
		iy = 0xF061u;
	}
	for (;;)
	{
		v33_block(0x0F540);
		aw = v33_read16(iy);
		v33_cycles(iy & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero)
			break;
		v33_block(0x0F548);
		saved_iy = iy;
		bp = 0x7F6u;
		cw = v33_read16((uint16_t)(iy + 2u));
		v33_cycles((iy + 2u) & 1u ? 7u : 5u);
		ix = v33_read16((uint16_t)(iy + 4u));
		v33_cycles((iy + 4u) & 1u ? 7u : 5u);
		sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F559);
		sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F55E);
		sub_08BD8(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F563);
		iy = saved_iy + 6u;
	}
	v33_block(0x0F569);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0F56A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x0F56A);
	cw = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x0F5A3);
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
	v33_block(0x0F570);
	ds1 = cw;
	t1 = v33_read16((uint32_t)ds1 << 4);
	t2 = t1 - 0x2953u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x2953u != (uint32_t)(int16_t)(t1 - 0x2953u);
	aux_carry = ((t1 ^ 0x2953u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0F57B);
		t3 = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0u != (uint32_t)(int16_t)t3;
		aux_carry = ((t3 ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
	}
	v33_block(0x0F582);
	if (zero)
	{
		v33_block(0x0F59D);
		v33_write16(((ds0 << 4) + 0x70u) & 0xFFFFFu, 0u);
		v33_block(0x0F5A3);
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
	v33_block(0x0F584);
	aw = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) ^ v33_read16((((uint32_t)ds1 << 4) + 0x4Cu) & 0xFFFFFu);
	t4 = aw & 8u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8(t4);
	if (t4 == 0u)
	{
		v33_block(0x0F59D);
		v33_write16(((ds0 << 4) + 0x70u) & 0xFFFFFu, 0u);
		v33_block(0x0F5A3);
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
	v33_block(0x0F591);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu);
	dw = ds0;
	t5 = aw - dw;
	overflow = (uint32_t)(int16_t)aw - (int16_t)dw != (uint32_t)(int16_t)(aw - dw);
	aux_carry = ((aw ^ dw ^ t5) >> 4) & 1u;
	negative = t5 >> 15;
	zero = t5 == 0u;
	parity = parity8((uint8_t)t5);
	if (zero ^ 1u)
	{
		v33_block(0x0F5A3);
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
	v33_block(0x0F59B);
	carry = 1u;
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

void sub_0F5A5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0F5A5);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u) != 0u)
	{
		v33_block(0x0F5AD);
		sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F5B2);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0F5B4);
			sub_2190E(&aw, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0F5B9);
			t1 = v33_read16(((ds0 << 4) + 0x4Au) & 0xFFFFFu) | 8u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t1 >> 15;
			zero = t1 == 0u;
			parity = parity8((uint8_t)t1);
			v33_write16(((ds0 << 4) + 0x4Au) & 0xFFFFFu, t1);
			carry = 1u;
			*p_aw = aw;
			*p_cw = cw_2;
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
	}
	v33_block(0x0F5C1);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 4u);
	t2 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & ~8u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, t2);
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
}

void sub_0F5CF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0F5CF);
	sub_0F5A5(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F5D4);
	if (carry == 0u)
	{
		v33_block(0x0F5D6);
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
	v33_block(0x0F5D7);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	aw_2 = v33_read16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu);
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0F5EA);
		t2 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t2);
	}
	v33_block(0x0F5F0);
	carry = 1u;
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
}

void sub_0F60E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint8_t aw_3 = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t saved_aw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x0F60E);
	sub_0F5A5(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F613);
	if (carry == 0u)
	{
		v33_block(0x0F615);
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
	v33_block(0x0F616);
	v33_write16(((ds0 << 4) + 0x4Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Au) & 0xFFFFFu) | 8u);
	ds1_2 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, v33_read8((((uint32_t)ds1_2 << 4) + 0x2Au) & 0xFFFFFu));
	v33_write8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu, v33_read8((((uint32_t)ds1_2 << 4) + 0x2Bu) & 0xFFFFFu));
	cw_2 = v33_read16((((uint32_t)ds1_2 << 4) + 0x6Eu) & 0xFFFFFu) + v33_read16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu) - (v33_read16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu)) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	zero = (v33_read16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu) & 0x8000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0F64F);
		t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)cw_2 - (int16_t)t1 != (uint32_t)(int16_t)(cw_2 - t1);
		negative = (uint16_t)(cw_2 - t1) >> 15;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x0F655);
			cw_2 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		}
	}
	v33_block(0x0F659);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, cw_2);
	aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + 0x6Cu) & 0xFFFFFu);
	if ((v33_read16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x0F66A);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x0F66C);
	aw_2 += v33_read16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu);
	bw_2 = v33_read16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x0F67D);
		bw_2 = 0u - bw_2;
	}
	v33_block(0x0F67F);
	aw_2 = aw_2 - (bw_2 + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) + 0x80u;
	if (((aw_2 >> 8) & (aw_2 >> 8)) == 0u)
	{
		v33_block(0x0F699);
		aw_2 = (uint32_t)(uint8_t)(aw_2 + 0x80u) << 8;
	}
	else
	{
		v33_block(0x0F68C);
		aw_2 = ((uint16_t)(aw_2 - 0x80u) >> 15 ? 0xFFFFu : 0u) ^ 0x7FFFu;
	}
	v33_block(0x0F69F);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2 - v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu));
	aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + 0x28u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 0x80u;
	if (((aw_2 >> 8) & (aw_2 >> 8)) == 0u)
	{
		v33_block(0x0F6C2);
		aw_2 = (uint32_t)(uint8_t)(aw_2 - 0x80u) << 8;
	}
	else
	{
		v33_block(0x0F6B5);
		aw_2 = ((uint16_t)(aw_2 - 0x80u) >> 15 ? 0xFFFFu : 0u) ^ 0x7FFFu;
	}
	v33_block(0x0F6C9);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw_2 - v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & ~3u);
	ds1_2 = 0u;
	iy_2 = 0xF606u;
	sub_3DD76(iy_2, ds1_2, &ignored16, &ignored16_2, &ignored16_3, &bw_2, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F6EA);
	aw_3 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0u);
	saved_aw = aw_3;
	sub_3DBE6(&ignored16, &cw_2, &dw_2, &bw_2, &bp_2, &ix_2, &iy_2, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F6F6);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, saved_aw);
	ds1_2 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + 0x18u) & 0xFFFFFu) + 2u;
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw_2);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x0F710);
		aw_2 = 0u - ((int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 6);
		v33_write16((((uint32_t)ds1_2 << 4) + 0x64u) & 0xFFFFFu, v33_read16((((uint32_t)ds1_2 << 4) + 0x64u) & 0xFFFFFu) + aw_2);
	}
	v33_block(0x0F71D);
	t2 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8(t2);
	if (t2 != 0u)
	{
		v33_block(0x0F725);
		aw_2 = 0u - ((int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 6);
		t3 = v33_read16((((uint32_t)ds1_2 << 4) + 0x66u) & 0xFFFFFu);
		t4 = t3 + aw_2;
		overflow = (uint32_t)(int16_t)t3 + (int16_t)aw_2 != (uint32_t)(int16_t)(t3 + aw_2);
		aux_carry = ((t3 ^ aw_2 ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		v33_write16((((uint32_t)ds1_2 << 4) + 0x66u) & 0xFFFFFu, t4);
	}
	v33_block(0x0F732);
	carry = 1u;
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0F734(uint16_t aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, ds1_2 = 0, ignored16 = 0;
	uint16_t saved_aw = 0;

	v33_block(0x0F734);
	saved_aw = aw;
	sub_0F5A5(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F73A);
	aw_2 = saved_aw;
	if (carry)
	{
		v33_block(0x0F73E);
		ds1_2 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
		v33_write16((((uint32_t)ds1_2 << 4) + 0x46u) & 0xFFFFFu, aw_2);
		*p_cw = cw;
		*p_dw = dw;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x0F73D);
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

void sub_0F747(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x0F747);
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F74C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0F74E);
		ds1 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x70u) & 0xFFFFFu, 0u);
		v33_write16((((uint32_t)ds1 << 4) + 0x64u) & 0xFFFFFu, 0u);
		v33_write16((((uint32_t)ds1 << 4) + 0x66u) & 0xFFFFFu, 0u);
		v33_write16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0F779);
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

void sub_0F77A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t cw = 0, ds1_2 = 0;
	uint8_t t1 = 0;

	v33_block(0x0F77A);
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F77F);
	if (carry == 0u)
	{
		v33_block(0x0F781);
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
	v33_block(0x0F782);
	ds1_2 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1_2 << 4) + 0x6Au) & 0xFFFFFu);
	t1 = aw - 2u;
	overflow = (uint32_t)(int8_t)aw - (int8_t)2u != (uint32_t)(int8_t)(aw - 2u);
	aux_carry = ((uint8_t)(aw ^ 2u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = (uint8_t)aw < 2u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0F78E);
		v33_write8((((uint32_t)ds1_2 << 4) + 0x6Au) & 0xFFFFFu, 2u);
	}
	v33_block(0x0F794);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0F795(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix_2 = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0, t3 = 0;
	uint32_t jump_target = 0;

	v33_block(0x0F795);
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F79A);
	if (carry == 0u)
	{
		v33_block(0x0F79C);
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
	v33_block(0x0F79D);
	bp_2 = (uint32_t)v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu) << 4;
	ds1_2 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	ix_2 = v33_read16(((ds0 << 4) + 0x74u) & 0xFFFFFu);
	bw_2 = v33_read8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu) | ((uint32_t)v33_read8(((ds0 << 4) + 0x76u) & 0xFFFFFu) << 8);
	zero = (uint8_t)(bw_2 - (bw_2 >> 8)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x0F7B8);
		bw_2 = (bw_2 & 0xFFu) | ((uint32_t)(uint8_t)((bw_2 >> 8) - 1u) << 8);
		t1 = bw_2 - (bw_2 >> 8);
		overflow = (uint32_t)(int8_t)bw_2 - (int8_t)(bw_2 >> 8) != (uint32_t)(int8_t)(bw_2 - (bw_2 >> 8));
		aux_carry = ((uint8_t)(bw_2 ^ (bw_2 >> 8) ^ t1) >> 4) & 1u;
		negative = t1 >> 7;
		zero = t1 == 0u;
		parity = parity8(t1);
		carry = (uint8_t)bw_2 < bw_2 >> 8;
		if (carry == 0u)
		{
			v33_block(0x0F7BE);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x0F7BF);
		bw_2 = (bw_2 & 0xFFu) | ((uint32_t)(uint8_t)bw_2 << 8);
	}
	v33_block(0x0F7C1);
	bw_2 = (bw_2 & 0xFFu) | ((uint32_t)(uint8_t)((bw_2 >> 8) + 1u) << 8);
	v33_write8(((ds0 << 4) + 0x76u) & 0xFFFFFu, bw_2 >> 8);
	ix_2 += (bw_2 & 0xFFu) * 0xAu;
	bw_2 = v33_read16((((uint32_t)ds1_2 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x72u)) & 0xFFFFFu, bw_2);
	v33_cycles((bp_2 + 0x72u) & 1u ? 5u : 3u);
	carry = bw_2 < 8u;
	if (carry == 0u)
	{
		v33_block(0x0F7D9);
		error_screen();
	}
	v33_block(0x0F7DA);
	t2 = bw_2 * 2u;
	overflow = (int16_t)bw_2 * 2u != (uint32_t)(int16_t)(bw_2 * 2u);
	aux_carry = (t2 >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (int16_t)bw_2 < 0;
	bw_2 = t2;
	jump_target = v33_read16((uint16_t)(bw_2 - 0x81Fu));
	switch (jump_target)
	{
	case 0x00F7F1u:
		v33_block(0x0F7F1);
		t3 = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0xCu)) & 0xFFFFFu) & 0xDFFFu;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		v33_cycles((bp_2 + 0xCu) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0xCu)) & 0xFFFFFu, t3);
		v33_block(0x0F7F6);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 4u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 4u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, aw_2);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 6u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 6u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, aw_2);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x46u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp_2 + 0x46u) & 1u ? 5u : 3u);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	case 0x00F7F6u:
		v33_block(0x0F7F6);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 4u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 4u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, aw_2);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 6u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 6u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, aw_2);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x46u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp_2 + 0x46u) & 1u ? 5u : 3u);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	case 0x00F80Cu:
		v33_block(0x0F80C);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x2Eu)) & 0xFFFFFu, 0u);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 4u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 4u) & 1u ? 7u : 5u);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x0F81D);
			aw_2 = 0u - aw_2;
		}
		v33_block(0x0F81F);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x2Cu)) & 0xFFFFFu, aw_2);
		v33_cycles((bp_2 + 0x2Cu) & 1u ? 5u : 3u);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 6u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 6u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x32u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp_2 + 0x32u) & 1u ? 5u : 3u);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 8u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 8u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x68u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp_2 + 0x68u) & 1u ? 5u : 3u);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
		sub_65536(aw, bp_2, &ignored16, &dw, &bw_2, &ix_2, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F839);
		sub_0F747(&aw, &cw, &dw, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F83E);
		v33_block(0x0F8B7);
		v33_write8(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	case 0x00F841u:
		v33_block(0x0F841);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 4u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 4u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, aw_2);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 6u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 6u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, aw_2);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 8u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 8u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x46u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp_2 + 0x46u) & 1u ? 5u : 3u);
		aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
		stack = bp_2;
		sub_65536(aw_2, bp_2, &ignored16, &ignored16_2, &ignored16_3, &ix_2, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F860);
		bp_2 = stack;
		stack = ds0;
		ds0 = 0xE000u + (bp_2 >> 4);
		v33_write16(((ds0 << 4) + 0x5Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x5Eu) & 0xFFFFFu, ((int16_t)v33_read16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu) >> 1) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
		sub_585CA(&aw_2, &cw, &dw_2, &bw_2, &bp_2, &ix_2, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F882);
		ds0 = stack;
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	case 0x00F884u:
		v33_block(0x0F884);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
		sub_65536(aw, bp_2, &ignored16, &dw, &bw_2, &ix_2, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F88D);
		sub_0F747(&aw, &cw, &dw, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F892);
		v33_block(0x0F8B7);
		v33_write8(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	case 0x00F895u:
		v33_block(0x0F895);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
		sub_65536(aw, bp_2, &ignored16, &dw, &bw_2, &ix_2, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F89E);
		sub_0F747(&aw, &cw, &dw, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F8A3);
		v33_block(0x0F8B7);
		v33_write8(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	case 0x00F8A6u:
		v33_block(0x0F8A6);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
		v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
		sub_65536(aw, bp_2, &ignored16, &dw, &bw_2, &ix_2, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F8AF);
		sub_0F747(&aw, &cw, &dw, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F8B4);
		v33_block(0x0F8B7);
		v33_write8(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	case 0x00F8B7u:
		v33_block(0x0F8B7);
		v33_write8(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	default:
		v33_invalid_jump(jump_target);
	}
}

void sub_0F8BD(uint16_t bp, uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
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
	uint16_t aw_2 = 0, dw_2 = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x0F8BD);
	t1 = v33_read8((0xE0000u + (uint16_t)(bp + 0x6Bu)) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 != 0u)
	{
		v33_block(0x0F8C3);
		carry = 0u;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x0F8C5);
	aw_2 = ds0 << 4;
	t2 = bp - aw_2;
	overflow = (uint32_t)(int16_t)bp - (int16_t)aw_2 != (uint32_t)(int16_t)(bp - aw_2);
	aux_carry = ((bp ^ aw_2 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if (zero)
	{
		v33_block(0x0F8FF);
		carry = 0u;
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x0F8CE);
	t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) & 4u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8(t3);
	if (t3 == 0u)
	{
		v33_block(0x0F8FF);
		carry = 0u;
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x0F8D5);
	t4 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 8u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8(t4);
	if (zero ^ 1u)
	{
		v33_block(0x0F8FF);
		carry = 0u;
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x0F8DC);
	aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
	v33_cycles((bp + 0x30u) & 1u ? 7u : 5u);
	iy -= v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	sub_6541E(aw_2, cw, ix, iy, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F8FA);
	if (carry ^ 1u)
	{
		v33_block(0x0F8FF);
		carry = 0u;
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x0F8FC);
	*p_aw = aw_2;
	*p_dw = dw_2;
	sub_0F93E(bp, p_aw, p_dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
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

void sub_0F901(uint16_t bp, uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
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
	uint16_t aw_2 = 0;
	uint8_t t1 = 0;

	v33_block(0x0F901);
	t1 = v33_read8((0xE0000u + (uint16_t)(bp + 0x6Bu)) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_0F909(bp, ix, p_aw, p_cw, p_dw, p_bw, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x0F907);
	carry = 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0F909(uint16_t bp, uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw = 0, dw_2 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x0F909);
	aw = ds0 << 4;
	t1 = bp - aw;
	overflow = (uint32_t)(int16_t)bp - (int16_t)aw != (uint32_t)(int16_t)(bp - aw);
	aux_carry = ((bp ^ aw ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x0F912);
	t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) & 4u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8(t2);
	if (t2 == 0u)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x0F919);
	t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 8u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8(t3);
	if (zero ^ 1u)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x0F920);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
	v33_cycles((bp + 0x30u) & 1u ? 7u : 5u);
	aw = aw - v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x10u;
	t4 = aw - 0x20u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x20u != (uint32_t)(int16_t)(aw - 0x20u);
	aux_carry = ((aw ^ 0x20u ^ t4) >> 4) & 1u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8((uint8_t)t4);
	carry = aw < 0x20u;
	if (carry ^ 1u)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x0F92F);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x60u)) & 0xFFFFFu);
	v33_cycles((bp + 0x60u) & 1u ? 7u : 5u);
	t5 = iy + 1u;
	overflow = (uint32_t)(int16_t)iy - (int16_t)0xFFFFu != (uint32_t)(int16_t)(iy + 1u);
	aux_carry = ((iy ^ 0xFFFFu ^ t5) >> 4) & 1u;
	negative = t5 >> 15;
	zero = t5 == 0u;
	parity = parity8((uint8_t)t5);
	if (zero)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x0F937);
	sub_6543B(bp, ix, iy, &aw, &cw, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F93C);
	if (carry ^ 1u)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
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
	*p_aw = aw;
	*p_dw = dw_2;
	sub_0F93E(bp, p_aw, p_dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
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

void sub_0F93E(uint16_t bp, uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x0F93E);
	dw = 0xE000u;
	v33_write16(((ds0 << 4) + 0x70u) & 0xFFFFFu, (bp >> 4) - 0x2000u);
	aw = ds0;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x70u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x70u) & 1u ? 5u : 3u);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Au)) & 0xFFFFFu) | 8u;
	v33_cycles((bp + 0x4Au) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x4Au)) & 0xFFFFFu, t1);
	t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) | 8u;
	v33_cycles((bp + 0x4Cu) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu, t2);
	t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) & ~4u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	v33_cycles((bp + 0x4Cu) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu, t3);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x46u)) & 0xFFFFFu, 0u);
	carry = 1u;
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0F992(uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x0F992);
	t1 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x0F9C1);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0F99A);
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F99F);
	if (carry)
	{
		v33_block(0x0F9BD);
		if (carry == 0u)
		{
			v33_block(0x0F9BF);
			error_screen();
		}
		v33_block(0x0F9C0);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0F9A1);
	bp = 0x4780u;
	for (;;)
	{
		v33_block(0x0F9A4);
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
		v33_cycles((bp + 0xAu) & 1u ? 8u : 6u);
		if (t3 <= 0u)
		{
			v33_block(0x0F9C1);
			carry = 0u;
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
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
		v33_block(0x0F9B0);
		zero = v33_read8((0xE0000u + (uint16_t)(bp + 0x6Bu)) & 0xFFFFFu) == 0u;
		if (zero ^ 1u)
			continue;
		v33_block(0x0F9B6);
		sub_0F909(bp, ix, &aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F9B9);
		if (carry)
			break;
		v33_block(0x0F9BB);
	}
	v33_block(0x0F9BD);
	if (carry == 0u)
	{
		v33_block(0x0F9BF);
		error_screen();
	}
	v33_block(0x0F9C0);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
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

void sub_0F9C3(uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x0F9C3);
	t1 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x0F9E5);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0F9CB);
	bp = 0x4780u;
	for (;;)
	{
		v33_block(0x0F9CE);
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
		v33_cycles((bp + 0xAu) & 1u ? 8u : 6u);
		if (t3 <= 0u)
		{
			v33_block(0x0F9E5);
			carry = 0u;
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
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
		v33_block(0x0F9DA);
		sub_0F8BD(bp, ix, &aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0F9DD);
		if (carry)
			break;
		v33_block(0x0F9DF);
	}
	v33_block(0x0F9E1);
	if (carry == 0u)
	{
		v33_block(0x0F9E3);
		error_screen();
	}
	v33_block(0x0F9E4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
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

void sub_0F9E7(uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t t1 = 0;

	v33_block(0x0F9E7);
	t1 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x0FA16);
		carry = 0u;
		v33_block(0x0FA17);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0F9EF);
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F9F4);
	if (carry)
	{
		v33_block(0x0FA17);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0F9F6);
	bp = 0x4480u;
	sub_0F901(bp, ix, &aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0F9FC);
	if (carry)
	{
		v33_block(0x0FA17);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0F9FE);
	bp = 0x4540u;
	sub_0F901(bp, ix, &aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FA04);
	if (carry)
	{
		v33_block(0x0FA17);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FA06);
	bp = 0x4600u;
	sub_0F901(bp, ix, &aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FA0C);
	if (carry)
	{
		v33_block(0x0FA17);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FA0E);
	bp = 0x46C0u;
	sub_0F901(bp, ix, &aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FA14);
	if (carry)
	{
		v33_block(0x0FA17);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FA16);
	carry = 0u;
	v33_block(0x0FA17);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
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

void sub_0FA18(uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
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
	uint16_t bp = 0;

	v33_block(0x0FA18);
	bp = 0x4480u;
	sub_0F8BD(bp, ix, &aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FA1E);
	if (carry)
	{
		v33_block(0x0FA38);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FA20);
	bp = 0x4540u;
	sub_0F8BD(bp, ix, &aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FA26);
	if (carry)
	{
		v33_block(0x0FA38);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FA28);
	bp = 0x4600u;
	sub_0F8BD(bp, ix, &aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FA2E);
	if (carry)
	{
		v33_block(0x0FA38);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FA30);
	bp = 0x46C0u;
	sub_0F8BD(bp, ix, &aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FA36);
	v33_block(0x0FA38);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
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

void sub_0FA54(uint16_t aw, uint16_t cw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x0FA54);
	bp = 0x7F6u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FA5E);
	t1 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu) & 0x4000u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero ^ 1u)
	{
		v33_block(0x0FA6A);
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
	v33_block(0x0FA66);
	carry = 1u;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0FA6E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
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
	uint16_t aw = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw_2 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x0FA6E);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0FAB8);
		aw += ix;
		t1 = cw + iy;
		overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
		aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = (uint16_t)(cw + iy) < cw;
		cw = t1;
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FA7D);
	bp = 0x7F6u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FA85);
	zero = (v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu) & 0x4000u) == 0u;
	if (zero ^ 1u)
	{
		for (;;)
		{
			v33_block(0x0FABD);
			dw_2 = ix;
			overflow = (uint32_t)(int16_t)dw_2 - (int16_t)0xFFF8u != (uint32_t)(int16_t)(dw_2 + 8u);
			negative = (uint16_t)(dw_2 + 8u) >> 15;
			if ((negative != overflow) ^ 1u)
			{
				v33_block(0x0FACA);
				t2 = dw_2 - 8u;
				overflow = (uint32_t)(int16_t)dw_2 - (int16_t)8u != (uint32_t)(int16_t)(dw_2 - 8u);
				negative = t2 >> 15;
				zero = t2 == 0u;
				if ((zero | (negative != overflow)) == 0u)
				{
					v33_block(0x0FACF);
					dw_2 = 8u;
				}
			}
			else
			{
				v33_block(0x0FAC4);
				dw_2 = 0xFFF8u;
			}
			v33_block(0x0FAD2);
			ix -= dw_2;
			aw += dw_2;
			sub_0151A(aw, cw, bp, &bw_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0FADB);
			zero = (v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(bw_2 + 2u)) & 0xFFFFFu) & 0x4000u) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x0FAEE);
				zero = (ix & ix) == 0u;
				if ((zero ^ 1u) == 0u)
					break;
				continue;
			}
			v33_block(0x0FAE3);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 1u);
			aw -= dw_2;
			break;
		}
		for (;;)
		{
			v33_block(0x0FAF2);
			dw_2 = iy;
			overflow = (uint32_t)(int16_t)dw_2 - (int16_t)0xFFF8u != (uint32_t)(int16_t)(dw_2 + 8u);
			negative = (uint16_t)(dw_2 + 8u) >> 15;
			if ((negative != overflow) ^ 1u)
			{
				v33_block(0x0FAFF);
				t3 = dw_2 - 8u;
				overflow = (uint32_t)(int16_t)dw_2 - (int16_t)8u != (uint32_t)(int16_t)(dw_2 - 8u);
				negative = t3 >> 15;
				zero = t3 == 0u;
				if ((zero | (negative != overflow)) == 0u)
				{
					v33_block(0x0FB04);
					dw_2 = 8u;
				}
			}
			else
			{
				v33_block(0x0FAF9);
				dw_2 = 0xFFF8u;
			}
			v33_block(0x0FB07);
			iy -= dw_2;
			cw += dw_2;
			sub_0151A(aw, cw, bp, &bw_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0FB10);
			zero = (v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(bw_2 + 2u)) & 0xFFFFFu) & 0x4000u) == 0u;
			if ((zero ^ 1u) == 0u)
				break;
			v33_block(0x0FB23);
			t4 = iy & iy;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t4 >> 15;
			zero = t4 == 0u;
			parity = parity8((uint8_t)t4);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x0FB27);
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw_2;
				*p_bw = bw_2;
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
				return;
			}
		}
		v33_block(0x0FB18);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
		t5 = cw - dw_2;
		overflow = (uint32_t)(int16_t)cw - (int16_t)dw_2 != (uint32_t)(int16_t)(cw - dw_2);
		aux_carry = ((cw ^ dw_2 ^ t5) >> 4) & 1u;
		negative = t5 >> 15;
		zero = t5 == 0u;
		parity = parity8((uint8_t)t5);
		carry = cw < dw_2;
		cw = t5;
		v33_block(0x0FB27);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw_2;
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
		return;
	}
	v33_block(0x0FA8D);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 0x800u);
	v33_write16(((ds0 << 4) + 0x4Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Au) & 0xFFFFFu) | 0x800u);
	if ((iy & iy) == 0u)
	{
		v33_block(0x0FAB8);
		aw += ix;
		t1 = cw + iy;
		overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
		aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = (uint16_t)(cw + iy) < cw;
		cw = t1;
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FA9D);
	if (v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) < 0xA0u)
	{
		v33_block(0x0FAAC);
		negative = (iy & iy) >> 15;
		if (negative ^ 1u)
		{
			v33_block(0x0FAB8);
			aw += ix;
			t1 = cw + iy;
			overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
			aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
			negative = t1 >> 15;
			zero = t1 == 0u;
			parity = parity8((uint8_t)t1);
			carry = (uint16_t)(cw + iy) < cw;
			cw = t1;
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_bp = bp;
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
		v33_block(0x0FAB0);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
		iy = 0u;
		v33_block(0x0FAB8);
		aw += ix;
		t1 = cw + iy;
		overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
		aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = (uint16_t)(cw + iy) < cw;
		cw = t1;
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FAA5);
	if ((int16_t)(iy & iy) < 0)
	{
		v33_block(0x0FAB8);
		aw += ix;
		t1 = cw + iy;
		overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
		aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = (uint16_t)(cw + iy) < cw;
		cw = t1;
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FAA9);
	v33_block(0x0FAB0);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
	iy = 0u;
	v33_block(0x0FAB8);
	aw += ix;
	t1 = cw + iy;
	overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
	aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = (uint16_t)(cw + iy) < cw;
	cw = t1;
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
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

void sub_0FB28(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x0FB28);
	bp = 0x7F6u;
	aw = v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	stack = v33_read16(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
	v33_write16(((ds0 << 4) + 0x2Au) & 0xFFFFFu, stack);
	ix = (((aw >> 15 ? 0xFFFFu : 0u) & ~0xFFu) | (aw >> 8)) + carry;
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	for (;;)
	{
		v33_block(0x0FB4D);
		dw = ix;
		overflow = (uint32_t)(int16_t)dw - (int16_t)0xFFF8u != (uint32_t)(int16_t)(dw + 8u);
		negative = (uint16_t)(dw + 8u) >> 15;
		if ((negative != overflow) ^ 1u)
		{
			v33_block(0x0FB5A);
			t2 = dw - 8u;
			overflow = (uint32_t)(int16_t)dw - (int16_t)8u != (uint32_t)(int16_t)(dw - 8u);
			negative = t2 >> 15;
			zero = t2 == 0u;
			if ((zero | (negative != overflow)) == 0u)
			{
				v33_block(0x0FB5F);
				dw = 8u;
			}
		}
		else
		{
			v33_block(0x0FB54);
			dw = 0xFFF8u;
		}
		v33_block(0x0FB62);
		ix -= dw;
		aw += dw;
		sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0FB6B);
		t3 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu) & 0x4000u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		if ((zero ^ 1u) == 0u)
			break;
		v33_block(0x0FB75);
		t4 = ix & ix;
		overflow = 0u;
		aux_carry = 0u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0FB79);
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
	}
	v33_block(0x0FB73);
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

void sub_0FB7B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x0FB7B);
	saved_ds0 = ds0;
	aw = 0u;
	dw = 0x4000u;
	ds1 = unk_E07F6;
	sub_010B7(aw, dw, ds1, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FB8C);
	ds0 = saved_ds0;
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

void sub_0FBDF(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x0FBDF);
	saved_ds0 = ds0;
	ds0 = 0u;
	ix = 0xFB8Fu;
	aw = 0xE000u;
	ds1 = 0xE000u;
	iy = 0x25D4u;
	cw = 0x50u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x0FBF2);
			v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, v33_read8(((ds0 << 4) + ix) & 0xFFFFFu));
			iy += direction ? 0xFFFFu : 1u;
			ix += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(6u);
		} while (cw != 0u);
	}
	v33_block(0x0FBF4);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0FBF6(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, ds1 = 0, iy = 0;

	v33_block(0x0FBF6);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x0FBFB);
		error_screen();
	}
	v33_block(0x0FBFC);
	bw = (bw & 0xFFu) * 8u + 0x25B4u;
	ds1 = 0xE000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0xE000u;
	iy = bw;
	cw = 3u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x0FC10);
			v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, (uint8_t)aw);
			iy += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(3u);
		} while (cw != 0u);
	}
	v33_block(0x0FC12);
	iy = bw + 3u;
	aw |= 0x3Fu;
	cw = 3u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x0FC1A);
			v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, (uint8_t)aw);
			iy += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(3u);
		} while (cw != 0u);
	}
	v33_block(0x0FC1C);
	v33_write8((0xE0000u + (uint16_t)(bw + 6u)) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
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

void sub_0FC22(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t saved_ds0 = 0;
	uint8_t t8 = 0, t9 = 0, t10 = 0;
	uint16_t t1 = 0;
	uint32_t t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0;

	v33_block(0x0FC22);
	t1 = unk_E07B0 & 0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 != 0u)
	{
		v33_block(0x0FC2B);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x0FC2C);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x0FC31);
		error_screen();
	}
	v33_block(0x0FC32);
	iy_2 = (bw & 0xFFu) * 8u + 0x25B4u;
	bp_2 = 0x2624u;
	cw_2 = 3u;
	ix_2 = 0xAu;
	do
	{
		v33_block(0x0FC44);
		t2 = ix_2 == 0u;
		t3 = aw;
		t4 = v33_divu16(t3, ix_2);
		aw = t2 ? aw : (uint16_t)t4;
		dw_2 = t2 ? 0u : t4 >> 16;
		if (t2 | ((t2 ^ 1u) & v33_divu16_overflow(t3, ix_2)))
			error_screen();
		v33_block(0x0FC48);
		bw_2 = dw_2;
		t5 = ix_2 == 0u;
		t6 = aw;
		t7 = v33_divu16(t6, ix_2);
		aw = t5 ? aw : (uint16_t)t7;
		dw_2 = t5 ? 0u : t7 >> 16;
		if (t5 | ((t5 ^ 1u) & v33_divu16_overflow(t6, ix_2)))
			error_screen();
		v33_block(0x0FC4E);
		dw_2 = (uint32_t)dw_2 << 4;
		bw_2 |= dw_2;
		v33_write8((0xE0000u + bp_2) & 0xFFFFFu, (uint8_t)bw_2);
		bp_2++;
		cw_2--;
		v33_cycles(cw_2 != 0u ? 6u : 3u);
	} while (cw_2 != 0u);
	v33_block(0x0FC59);
	ix_2 = 0x2624u;
	t8 = unk_E2624 & ~0xFu;
	overflow = 0u;
	aux_carry = 0u;
	negative = t8 >> 7;
	parity = parity8(t8);
	unk_E2624 = t8;
	saved_ds0 = ds0;
	aw_2 = 0xE000u;
	ds1_2 = 0xE000u;
	cw_2 = (cw_2 & ~0xFFu) | 6u;
	t9 = (uint16_t)((uint8_t)cw_2 + 1u) / 2u;
	t10 = v33_add4s(t9, 0xE0000u, 0x2624u, 0xE0000u, iy_2);
	zero = t10 & 1u;
	carry = (t10 >> 1) & 1u;
	v33_cycles((uint16_t)(t9 * 0x12u + 2u));
	ds0 = saved_ds0;
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}
