/**
 *    Name:        main_32.c
 *    Description: the main program's functions, part 32 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_480A7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x480A7);
	aw = 0x49u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x480B5);
	ix = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xB4u) & 0xFFFFFu);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x480C3);
		error_screen();
	}
	v33_block(0x480C4);
	t1 = ((uint32_t)ix << 1) - 0x7F78u;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x480D0);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x480D7);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_48053(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_480DA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x480DA);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x480E2);
	v33_write16((uint32_t)ds1 << 4, 0x8224u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_480F0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_480F0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x480F0);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x20u);
	aw = 0x50u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48104);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	ix = 0x5F12u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48121);
	v33_write16(ds0 << 4, 0x812Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4812D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4812D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x4812D);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu));
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4813E);
	sub_3DBB9(&ignored16, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48143);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4815A);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u)
	{
		v33_block(0x4818E);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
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
	v33_block(0x48162);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 1u);
	ds1 = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ds1);
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x66DDu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x48179);
		v33_write16(ds0 << 4, 0x81B9u);
	}
	v33_block(0x4817F);
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) + 0x7E04u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x48188);
		v33_write16(ds0 << 4, 0x81B9u);
	}
	v33_block(0x4818E);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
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

void sub_481B9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x481B9);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) >> 1);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	dw = 0x400u;
	carry = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) << 4) + 0x26u) & 0xFFFFFu) < v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	if (carry == 0u)
	{
		v33_block(0x481D4);
		dw = 0u - dw;
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x481DC);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, dw);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x481E5);
	ix = 0x5F2Bu;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x481F0);
	v33_write16(ds0 << 4, 0x81FCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_481FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_481FC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x481FC);
	sub_48D1E(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ignored16_3, &carry, &direction);
	v33_block(0x481FF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x48201);
		v33_write16(ds0 << 4, 0x75F8u);
	}
	v33_block(0x48207);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4820E);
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

void sub_4820F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x4820F);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48214);
	ix = 0x8195u;
	if ((aw & 1u) != 0u)
	{
		v33_block(0x4821B);
		ix = 0x81A7u;
	}
	v33_block(0x4821E);
	sub_3D601(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48223);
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

void sub_48224(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x48224);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1FFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x384u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0x49u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &bw, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48244);
	ix = 0x5F4Eu;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4824F);
	v33_write16(ds0 << 4, 0x825Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4825B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4825B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x4825B);
	sub_48499(&aw, &cw, &bp);
	v33_block(0x4825E);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	zero = (uint16_t)(aw - 0x1FFu) == 0u;
	carry = aw < 0x1FFu;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x4826A);
		sub_039C3(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4826F);
		dw_2 = 0x18u;
		aw = 0u;
		cw = 0x30u;
		ix = 0x1569u;
		sub_0395B(&aw, &cw, &dw_2, &bw, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x48280);
	sub_48ED0(&aw, &cw, &dw_2, &bp, &carry);
	v33_block(0x48283);
	if (carry == 0u)
	{
		v33_block(0x48285);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4828B);
			v33_write16(ds0 << 4, 0x75F8u);
		}
	}
	v33_block(0x48291);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_48292(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x48292);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4829A);
	v33_write16((uint32_t)ds1 << 4, 0x869Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x482B0);
	v33_write16((uint32_t)ds1 << 4, 0x86A2u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x482C6);
	v33_write16((uint32_t)ds1 << 4, 0x86AAu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x82E5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_482E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_482E5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x482E5);
	ds1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, aw);
	zero = (uint16_t)(aw - 1u) == 0u;
	if (zero)
	{
		v33_block(0x48309);
		cw = 0u;
		sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x48311);
		v33_write16((uint32_t)ds1 << 4, 0x858Fu);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4831F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x482F5);
	sub_48499(&aw, &cw, &bp);
	v33_block(0x482F8);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1F0u);
	sub_48474(&aw, &cw, &dw, &bw, &bp, &ix, &carry);
	v33_block(0x48308);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_4831F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x4831F);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xA00u);
	v33_write16(ds0 << 4, 0x8331u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_48331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_48331(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x48331);
	ds1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, aw);
	zero = (uint16_t)(aw - 2u) == 0u;
	if (zero)
	{
		v33_block(0x4835E);
		ds1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xB4u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xB6u) & 0xFFFFFu));
		bp = 0x14u;
		aw = 0xACu;
		dw = 0x63DCu;
		sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4837E);
		bp = 0x16u;
		aw = 0xADu;
		dw = 0x63DCu;
		sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4838C);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x700u);
		v33_write16(ds0 << 4, 0x839Eu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4839E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x48341);
	sub_48499(&aw, &cw, &ignored16);
	v33_block(0x48344);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1F0u);
	sub_484AE();
	v33_block(0x48354);
	sub_484DC();
	v33_block(0x48357);
	bp = sub_484F6();
	v33_block(0x4835A);
	sub_48474(&aw, &cw, &dw, &bw, &bp, &ix, &carry);
	v33_block(0x4835D);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_4839E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x4839E);
	ds1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, aw);
	zero = (uint16_t)(aw - 4u) == 0u;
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
		sub_483D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x483AE);
	sub_48499(&aw, &cw, &ignored16);
	v33_block(0x483B1);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1F0u);
	sub_484AE();
	v33_block(0x483C1);
	bp = sub_48511();
	v33_block(0x483C4);
	sub_48474(&aw, &cw, &dw, &bw, &bp, &ix, &carry);
	v33_block(0x483C7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x483C9);
		v33_write16(ds0 << 4, 0x83D0u);
	}
	v33_block(0x483CF);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_483D0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x483D0);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x83E1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_483E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_483E1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x483E1);
	zero = (uint8_t)((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 7u) - 7u) == 0u;
	if (zero)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_4840C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x483EA);
	sub_48499(&aw, &cw, &ignored16);
	v33_block(0x483ED);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1F0u);
	sub_484AE();
	v33_block(0x483FD);
	bp = sub_48511();
	v33_block(0x48400);
	sub_48474(&aw, &cw, &dw, &bw, &bp, &ix, &carry);
	v33_block(0x48403);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x48405);
		v33_write16(ds0 << 4, 0x840Cu);
	}
	v33_block(0x4840B);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_4840C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x4840C);
	iy = sub_4853C(iy);
	v33_block(0x4840F);
	bp = 0x14u;
	aw = 0x4Cu;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4841D);
	bp = 0x16u;
	aw = 0x50u;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4842B);
	bp = 0x18u;
	aw = 0x54u;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48439);
	v33_write16(ds0 << 4, 0x8445u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_48445(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_48445(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x48445);
	ds1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, aw);
	zero = (uint16_t)(aw - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x48455);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4831F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x48458);
	sub_48499(&aw, &cw, &bp);
	v33_block(0x4845B);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1F0u);
	sub_48474(&aw, &cw, &dw, &bw, &bp, &ix, &carry);
	v33_block(0x4846B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4846D);
		v33_write16(ds0 << 4, 0x831Fu);
	}
	v33_block(0x48473);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_48474(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x48474);
	dw = 0x18u;
	aw = 0u;
	cw = 0x30u;
	ix = 0x1569u;
	sub_0395B(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48485);
	zero = unk_E254C == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4848D);
		zero = unk_E1CF6 == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x48495);
			carry = 0u;
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x48497);
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
}

void sub_48499(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0;

	v33_block(0x48499);
	aw = 0x5Cu;
	cw = 5u;
	bp = 0x7F6u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x484A7);
	aw += 0x10u;
	cw -= 0x28u;
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
}

void sub_484AE(void)
{
	uint32_t carry = 0, zero = 0;
	uint8_t t1 = 0;

	v33_block(0x484AE);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	carry = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) < v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
	if (carry == 0u)
	{
		v33_block(0x484BB);
		v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) + 1u);
		t1 = v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) & 3u;
		zero = t1 == 0u;
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x484CB);
			v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) + 1u);
		}
	}
	v33_block(0x484CF);
}

void sub_484DC(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, dw = 0;

	v33_block(0x484DC);
	bp = 0x16u;
	aw = ROM8(rom_40000_ADDRESS + (uint16_t)(v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) - 0x7B30u));
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	sub_484F6();
}

uint16_t sub_484F6(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, dw = 0;

	v33_block(0x484F6);
	bp = 0x18u;
	aw = ROM8(rom_40000_ADDRESS + (uint16_t)(v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) - 0x7B2Cu));
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48510);
	return bp;
}

uint16_t sub_48511(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, dw = 0;

	v33_block(0x48511);
	bp = 0x18u;
	aw = ROM8(rom_40000_ADDRESS + (uint16_t)(v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) - 0x7B28u));
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4852B);
	return bp;
}

uint16_t sub_4853C(uint16_t iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x4853C);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48544);
	v33_write16((uint32_t)ds1 << 4, 0x8816u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu));
	ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu) & 3u;
	aw = ROM8(rom_40000_ADDRESS + (uint16_t)(ix - 0x7ACCu));
	v33_write16((((uint32_t)ds1 << 4) + 0x94u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x96u) & 0xFFFFFu, ROM8(rom_40000_ADDRESS + (uint16_t)(ix - 0x7AC8u)));
	ix = (uint32_t)ix << 1;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x7AD4u));
	v33_cycles((ix - 0x7AD4u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, aw);
	return iy;
}

void sub_48589(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x48589);
	ix = 0x87D8u;
	sub_48644(ix, direction, &aw, &cw, &dw, &bw, &bp, &iy);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4858F(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4858F(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = 0;

	v33_block(0x4858F);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xFu);
	v33_write16(ds0 << 4, 0x85A1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_485A1(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_485A1(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, zero = 0;
	uint16_t bw_2 = 0, ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x485A1);
	t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x485C7);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu) - 2u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x485D3);
			v33_write16(ds0 << 4, 0x85DAu);
		}
		v33_block(0x485D9);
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
	v33_block(0x485A7);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xFu);
	bw_2 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) ^ 1u);
	carry = bw_2 < 2u;
	if (carry == 0u)
	{
		v33_block(0x485BC);
		error_screen();
	}
	v33_block(0x485BD);
	bw_2 = (uint32_t)bw_2 << 1;
	ix = ROM16(rom_40000_ADDRESS + (uint16_t)(bw_2 - 0x7A7Fu));
	v33_cycles((bw_2 - 0x7A7Fu) & 1u ? 7u : 5u);
	sub_48644(ix, direction, &aw, &cw, &dw, &bw, &bp, &iy);
	v33_block(0x485C7);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu) - 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x485D3);
		v33_write16(ds0 << 4, 0x85DAu);
	}
	v33_block(0x485D9);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_485DA(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x485DA);
	ix = 0x87D8u;
	sub_48644(ix, direction, &aw, &cw, &dw, &bw, &bp, &iy);
	v33_block(0x485E0);
	v33_write16(ds0 << 4, 0x85ECu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	ds1 = sub_485EC();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

uint16_t sub_485EC(void)
{
	uint32_t zero = 0;
	uint16_t ds1 = 0;

	v33_block(0x485EC);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu) - 4u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x485F8);
		v33_write16(ds0 << 4, 0x85FFu);
	}
	v33_block(0x485FE);
	return ds1;
}

void sub_485FF(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = 0;

	v33_block(0x485FF);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x24u);
	v33_write16(ds0 << 4, 0x8611u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_48611(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_48611(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t zero = 0;
	uint16_t bw_2 = 0, ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x48611);
	t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x48617);
		v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xFu);
		bw_2 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
		v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) ^ 1u);
		bw_2 = (uint32_t)bw_2 << 1;
		ix = ROM16(rom_40000_ADDRESS + (uint16_t)(bw_2 - 0x7A7Bu));
		v33_cycles((bw_2 - 0x7A7Bu) & 1u ? 7u : 5u);
		sub_48644(ix, direction, &aw, &cw, &dw, &bw, &bp, &iy);
	}
	v33_block(0x48631);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu) - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4863D);
		v33_write16(ds0 << 4, 0x8589u);
	}
	v33_block(0x48643);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_48644(uint16_t ix, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ix = 0;

	v33_block(0x48644);
	saved_ix = ix;
	bp = 0x7F6u;
	aw = 0x59u;
	cw = 6u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48653);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48658);
	ix_2 = saved_ix;
	sub_08BBC(ix_2, ds1, direction, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4865E);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
}

void sub_4869B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4869B);
	aw = 0u;
	bw = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_486AF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_486A2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x486A2);
	aw = 1u;
	bw = 2u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_486AF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_486AA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x486AA);
	aw = 2u;
	bw = 4u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_486AF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_486AF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint8_t bw = (uint8_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_3 = 0;
	uint16_t aw_2 = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x486AF);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, bw);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xB8u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, aw);
	ix = (uint32_t)aw << 2;
	aw_2 = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x79A1u));
	v33_cycles((ix - 0x79A1u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
	aw_3 = (uint8_t)ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x799Fu));
	v33_cycles((ix - 0x799Fu) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, (aw_3 & 0xFFu) | ((uint32_t)(uint8_t)aw_3 << 8));
	aw_2 = 0x49u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw_2, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x486E1);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_486E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_486E7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x486E7);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xB8u) & 0xFFFFFu, ix);
	t1 = ((uint32_t)ix << 1) - 0x7995u;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x48704);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4870B);
	v33_write16(ds0 << 4, 0x8717u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_48717(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_48717(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;

	v33_block(0x48717);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if (v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu) != 2u)
	{
		v33_block(0x48723);
		sub_20389(&ignored16, &cw_2, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x48728);
		v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu));
		aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1F8u);
		sub_039C3(&aw, &cw_2, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x48742);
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
	v33_block(0x48743);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xB4u) & 0xFFFFFu));
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_48758(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_48758(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x48758);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x20u);
	carry = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 8u;
	if (carry ^ 1u)
	{
		v33_block(0x4876B);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	else
	{
		v33_block(0x48765);
		aw = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
	}
	v33_block(0x48770);
	aw &= 3u;
	ix = v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu);
	zero = (uint16_t)(ix - aw) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4877B);
		aw++;
		aw = aw & 3u;
	}
	v33_block(0x4877E);
	t1 = ((uint32_t)ix << 1) - 0x798Du;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xB8u) & 0xFFFFFu, aw);
	t2 = ((uint32_t)aw << 1) + ix;
	ix = ROM16(rom_40000_ADDRESS + t2);
	v33_cycles(t2 & 1u ? 7u : 5u);
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48796);
	v33_write16(ds0 << 4, 0x87A2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_487A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_487A2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x487A2);
	cw = sub_487E3(cw);
	v33_block(0x487A5);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) - 0x20u;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1F8u);
	t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x487CA);
		v33_write16(ds0 << 4, 0x86E7u);
	}
	v33_block(0x487D0);
	sub_48801(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x487D5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x487D7);
		v33_write16(ds0 << 4, 0x8758u);
	}
	v33_block(0x487DD);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x487E2);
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

uint16_t sub_487E3(uint16_t cw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x487E3);
	t1 = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 0x40u) == 0u;
	carry = t1 < 0x40u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x48800);
		return cw;
	}
	v33_block(0x487EA);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	sub_21123(&aw, &cw, &bw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x487F3);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u - ((uint32_t)aw << 3));
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	v33_block(0x48800);
	return cw;
}

void sub_48801(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x48801);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48806);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x48808);
		aw = 0u;
		t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu);
		t2 = 0u - t1;
		overflow = (uint32_t)(int8_t)0u - (int8_t)t1 != (uint32_t)(int8_t)(0u - t1);
		aux_carry = ((t1 ^ t2) >> 4) & 1u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		carry = t1 > 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x48810);
			overflow = aw == 0x7FFFu;
			aux_carry = (uint16_t)((aw + 1u) ^ aw) >> 4;
			negative = (uint16_t)(aw + 1u) >> 15;
			zero = (uint16_t)(aw + 1u) == 0u;
			parity = parity8((uint16_t)(aw + 1u));
			aw++;
			v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, (uint8_t)aw);
			carry = 0u;
		}
	}
	v33_block(0x48815);
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_48816(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0;

	v33_block(0x48816);
	aw = 1u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 1u);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) + 0x7754u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x48827);
		aw = 0x70u;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4882F);
	v33_write16(ds0 << 4, 0x883Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4883B(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4883B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4883B);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x48878);
		if (unk_E254C != 0u)
		{
			v33_block(0x48880);
			v33_write16(ds0 << 4, 0x75F8u);
		}
		v33_block(0x48886);
		*p_aw = aw;
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x48841);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x96u) & 0xFFFFFu));
	t2 = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4884D);
		v33_write16(ds0 << 4, 0x8887u);
	}
	v33_block(0x48853);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4885B);
	v33_write16((uint32_t)ds1 << 4, 0x88ACu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((uint32_t)ds1 << 4, v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | aw);
	v33_block(0x48878);
	if (unk_E254C != 0u)
	{
		v33_block(0x48880);
		v33_write16(ds0 << 4, 0x75F8u);
	}
	v33_block(0x48886);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

uint16_t sub_48887(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0;

	v33_block(0x48887);
	aw = 0u;
	zero = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xF0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x48898);
		v33_write16(ds0 << 4, 0x889Fu);
	}
	v33_block(0x4889E);
	return aw;
}

void sub_4889F(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x4889F);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x488A5);
		v33_write16(ds0 << 4, 0x75F8u);
	}
	v33_block(0x488AB);
}

void sub_488AC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x488AC);
	sub_490DE();
	v33_block(0x488AF);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x488B4);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x488B9);
	t1 = ((aw & 3u) << 1) + 0x623Bu;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x488CA);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x488D1);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 7u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0x53u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x488EA);
	v33_write16(ds0 << 4, 0x88F6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_488F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_488F6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x488F6);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x488FB);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x488FD);
		v33_write16(ds0 << 4, 0x75F8u);
	}
	v33_block(0x48903);
	sub_4912C();
	v33_block(0x48906);
	sub_48D1E(&ignored16, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ignored16_5, &carry, &direction);
	v33_block(0x48909);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x649Du);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x6395u);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4891C);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48921);
	t1 = ix & ix;
	ix = t1;
	if (t1 == 0u)
	{
		v33_block(0x48928);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, 4u);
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
	v33_block(0x48925);
	v33_block(0x48CE1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20CF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_48CF0(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x48CF0);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48CF8);
	v33_write16((uint32_t)ds1 << 4, 0xCB0Eu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	bw = 2u;
	sub_3CAA0(direction, &aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D0D);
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

void sub_48D0E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x48D0E);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D13);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D18);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x48D1D);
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

void sub_48D1E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x48D1E);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D23);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D28);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x48D2D);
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

void sub_48D2E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x48D2E);
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D33);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D38);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x48D3D);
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

void sub_48D3E(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x48D3E);
	sub_48E29(&ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x48D41);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D46);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D4B);
	sub_03C9A(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x48D50);
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_direction = direction;
}

void sub_48D51(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x48D51);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D56);
	if (carry ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_48D5E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x48D58);
	v33_write16(ds0 << 4, 0x6EFFu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_48D5E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_48D5E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x48D5E);
	sub_20188(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D63);
	ix = ((uint32_t)ix << 1) + 0x62F9u;
	aw = ROM16(rom_40000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x48D71);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x48D74);
	sub_48F24(&ix, &ds1);
	v33_block(0x48D77);
	ix = ((uint32_t)ix << 1) - 0x70E4u;
	aw = ROM16(rom_40000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x48D85);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x48D88);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x48D90);
		v33_write16(ds0 << 4, 0x7541u);
	}
	v33_block(0x48D96);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_48D97(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, ignored16 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x48D97);
	sub_20188(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48D9C);
	aw = ROM8(rom_40000_ADDRESS + (uint16_t)(ix + 0x6311u));
	t1 = aw & aw;
	aw = t1;
	if (t1 != 0u)
	{
		v33_block(0x48DA5);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, aw);
		v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0x1Eu);
	}
	v33_block(0x48DAD);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x48DB2);
		bp = (uint32_t)v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu) << 4;
		sub_211A4(bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x48DBE);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x48DC0);
			v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x1Eu);
		}
	}
	v33_block(0x48DC5);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x48DCD);
		v33_write16(ds0 << 4, 0x7541u);
	}
	v33_block(0x48DD3);
	aw_2 = v33_read16(ds0 << 4);
	zero = (uint16_t)(aw_2 - v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu)) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x48DDC);
		if (v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu) != 0u)
		{
			v33_block(0x48DE3);
			v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu) - 1u);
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
	}
	v33_block(0x48DE8);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_48DF6(uint16_t iy, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, cw_2 = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x48DF6);
	sub_20BC9(iy, &aw, &cw, &ignored16, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48DFB);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x20u) != 0u)
	{
		v33_block(0x48E02);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) << 1);
		if (v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) >= 0x14u)
		{
			v33_block(0x48E0D);
			v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) << 1);
		}
	}
	v33_block(0x48E11);
	iy_2 = 0x8DEEu;
	ds1 = 0x4000u;
	sub_3DD76(iy_2, ds1, &ignored16_3, &ignored16_4, &ignored16, &ignored16_2, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48E1E);
	sub_3DBE6(&aw_2, &cw_2, &dw, &ignored16_2, &bp, &ix_2, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48E23);
	sub_3DD4C(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48E28);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix_2;
}

void sub_48E29(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, cw_2 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x48E29);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) == 0u)
	{
		v33_block(0x48E6D);
		sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x48E72);
		*p_aw = aw;
		*p_dw = dw;
		return;
	}
	v33_block(0x48E30);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x48E6D);
		sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x48E72);
		*p_aw = aw;
		*p_dw = dw;
		return;
	}
	v33_block(0x48E37);
	sub_04292(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48E3C);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + (aw_2 & 7u));
	sub_21123(&aw_2, &cw_2, &bw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48E4B);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw_2);
	sub_3DE08(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48E53);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t2 = t1 - 0x18u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x18u != (uint32_t)(int16_t)(t1 - 0x18u);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x48E5A);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x18u);
		zero = (v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) & 0x80u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x48E67);
			v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x80u);
		}
	}
	v33_block(0x48E6C);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
}

uint16_t sub_48E73(uint16_t bp)
{
	uint32_t carry = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x48E73);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	carry = aw < t1;
	aw -= t1;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x48E82);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x48E88);
	return aw;
}

void sub_48E89(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x48E89);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	t1 = v33_read8(((ds0 << 4) + 0x2Du) & 0xFFFFFu) & 0x80u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 != 0u)
	{
		v33_block(0x48E96);
		t2 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t2);
	}
	v33_block(0x48E9C);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint16_t sub_48EB2(uint16_t dw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x48EB2);
	sub_0F747(&ignored16, &ignored16_2, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48EB7);
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x70u) & 0xFFFFFu, 0u);
	return dw;
}

uint32_t sub_48EC3(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0;

	v33_block(0x48EC3);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	carry = aw < 0x70u;
	if (carry == 0u)
	{
		v33_block(0x48ECB);
		carry = aw < 0x190u;
		carry = carry ^ 1u;
	}
	v33_block(0x48ECF);
	return carry;
}

void sub_48ED0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0;

	v33_block(0x48ED0);
	aw = 0x59u;
	cw = 4u;
	bp = 0x7F6u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48EDE);
	aw -= 0x60u;
	dw = aw >> 15 ? 0xFFFFu : 0u;
	aw = (aw ^ dw) - dw;
	carry = aw == 0u;
	carry = carry ^ 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_48EEB(uint16_t aw, uint16_t cw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x48EEB);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x48EF9);
		v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, aw);
		v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, aw);
	}
	else
	{
		v33_block(0x48EF2);
		zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x48EF9);
			v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, aw);
			v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, aw);
			v33_block(0x48F09);
			t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t1 >> 7;
			zero = t1 == 0u;
			parity = parity8(t1);
			if (t1 != 0u)
			{
				v33_block(0x48F10);
				bw = cw;
			}
			v33_block(0x48F12);
			ds1 = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
			v33_write16((uint32_t)ds1 << 4, bw);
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
	v33_block(0x48F09);
	t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 != 0u)
	{
		v33_block(0x48F10);
		bw = cw;
	}
	v33_block(0x48F12);
	ds1 = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	v33_write16((uint32_t)ds1 << 4, bw);
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_48F24(uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x48F24);
	ix = 0u;
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) == 0u)
	{
		v33_block(0x48F88);
		carry = ix < 4u;
		if (carry == 0u)
		{
			v33_block(0x48F8D);
			error_screen();
		}
		v33_block(0x48F8E);
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x48F2D);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x48F34);
		ix++;
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~4u);
		v33_block(0x48F88);
		carry = ix < 4u;
		if (carry == 0u)
		{
			v33_block(0x48F8D);
			error_screen();
		}
		v33_block(0x48F8E);
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x48F3F);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) == 0u)
	{
		v33_block(0x48F88);
		carry = ix < 4u;
		if (carry == 0u)
		{
			v33_block(0x48F8D);
			error_screen();
		}
		v33_block(0x48F8E);
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x48F46);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) != 0u)
	{
		v33_block(0x48F4D);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
		v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0x7928u);
		ds1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
		v33_write16((uint32_t)ds1 << 4, 0x7928u);
		v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x5655u);
		v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x92FAu);
		ix = 2u;
		v33_block(0x48F88);
		carry = ix < 4u;
		if (carry == 0u)
		{
			v33_block(0x48F8D);
			error_screen();
		}
		v33_block(0x48F8E);
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x48F7D);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u)
	{
		v33_block(0x48F88);
		carry = ix < 4u;
		if (carry == 0u)
		{
			v33_block(0x48F8D);
			error_screen();
		}
		v33_block(0x48F8E);
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x48F85);
	ix = 3u;
	v33_block(0x48F88);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x48F8D);
		error_screen();
	}
	v33_block(0x48F8E);
	*p_ix = ix;
	*p_ds1 = ds1;
}

uint16_t sub_48F9F(void)
{
	uint16_t bw = 0;

	v33_block(0x48F9F);
	bw = 0x8F8Fu;
	sub_48FA8(bw);
	return bw;
}

uint16_t sub_48FA5(void)
{
	uint16_t bw = 0;

	v33_block(0x48FA5);
	bw = 0x8F97u;
	sub_48FA8(bw);
	return bw;
}

void sub_48FA8(uint16_t bw)
{
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x48FA8);
	t1 = bw + ((v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 3u) << 1);
	aw = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, aw);
}

void sub_48FB9(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x48FB9);
	aw = 0x42u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x48FC2);
	if ((aw & aw) == 0u)
	{
		v33_block(0x48FDC);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x48FC6);
	ds1 = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
	zero = (uint8_t)(v33_read8((((uint32_t)ds1 << 4) + 0x56u) & 0xFFFFFu) - 6u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x48FD2);
		aw = ds1;
		sub_47DEC(aw, &cw, &bp, &ignored16, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x48FD9);
	sub_49221(&cw, &dw, &bw);
	v33_block(0x48FDC);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_48FDD(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x48FDD);
	aw = v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x48FE8);
		aw = 0u - aw;
	}
	v33_block(0x48FEA);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0u);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x60u != (uint32_t)(int16_t)(t1 - 0x60u);
	negative = (uint16_t)(t1 - 0x60u) >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x48FFA);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x60u);
	}
	v33_block(0x49000);
	t2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	t3 = t2 - 0x1A0u;
	overflow = (uint32_t)(int16_t)t2 - (int16_t)0x1A0u != (uint32_t)(int16_t)(t2 - 0x1A0u);
	negative = t3 >> 15;
	zero = t3 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x49008);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x1A0u);
	}
	v33_block(0x4900E);
}

void sub_4900F(uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4900F);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read8((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu);
	carry = aw < 0x14u;
	if (carry == 0u)
	{
		v33_block(0x4901D);
		error_screen();
	}
	v33_block(0x4901E);
	aw += v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	carry = aw < 0x50u;
	if (carry == 0u)
	{
		v33_block(0x49027);
		error_screen();
	}
	v33_block(0x49028);
	t1 = ((uint32_t)aw << 1) - 0x6FC2u;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x49036);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4903D);
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_490DE(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x490DE);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x490E3);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, (aw & 0x3Fu) + 0xE0u);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x490F1);
	aw = (aw & 0x1Fu) + 0xB0u;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x118u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if ((aw & 1u) != 0u)
	{
		v33_block(0x4910B);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x49111);
	sub_4914F();
	v33_block(0x49114);
	v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xBEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu));
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49125);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
}

void sub_4912C(void)
{
	uint32_t zero = 0;

	v33_block(0x4912C);
	zero = (uint16_t)(0u - v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu)) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x49134);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xBCu) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xBEu) & 0xFFFFFu));
		if (v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >= 0x400u)
		{
			v33_block(0x49148);
			v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x400u);
		}
	}
	v33_block(0x4914E);
}

void sub_4914F(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, dw = 0;
	uint16_t saved_aw = 0;

	v33_block(0x4914F);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49154);
	saved_aw = aw;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (aw & 0x1FFu) + 0x300u);
	sub_49183();
	v33_block(0x49161);
	aw = (int16_t)saved_aw >> 1;
	saved_aw = aw;
	dw = aw >> 15 ? 0xFFFFu : 0u;
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, ((aw ^ dw) & 0x1FFu) ^ dw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, ((saved_aw >> 1) & 0x1FFu) + 0x200u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
}

void sub_49183(void)
{
	v33_block(0x49183);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4918B);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x4918F);
}

void sub_491D0(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw_2 = 0, cw_2 = 0, dw_2 = 0;

	v33_block(0x491D0);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 0x20u);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x49215);
		v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x92FAu);
		return;
	}
	v33_block(0x491DC);
	sub_70711(&aw, &cw_2, &dw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x491E1);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + ((uint16_t)((uint32_t)(uint8_t)(((uint16_t)((uint32_t)aw << 2) >> 8) + 2u) << 8) >> 8));
	bw_2 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) >> 3;
	carry = bw_2 < 4u;
	if (carry == 0u)
	{
		v33_block(0x491F9);
		bw_2 = 3u;
	}
	v33_block(0x491FC);
	carry = bw_2 < 4u;
	if (carry == 0u)
	{
		v33_block(0x49201);
		error_screen();
	}
	v33_block(0x49202);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, (uint8_t)bw_2);
	bw_2 = (uint32_t)bw_2 << 1;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(bw_2 - 0x6E42u));
	v33_cycles((bw_2 - 0x6E42u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, aw);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu) + 1u);
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
}

void sub_49221(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;

	v33_block(0x49221);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) >> 1);
	sub_491D0(&cw, &dw, &bw);
	v33_block(0x49228);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_49229(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ix = 0;

	v33_block(0x49229);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xDFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 0x78u)
	{
		v33_block(0x49261);
		ix = 0u;
		v33_block(0x49263);
		carry = ix < 3u;
		if (carry == 0u)
		{
			v33_block(0x49268);
			error_screen();
		}
		v33_block(0x49269);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x49239);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x63DDu;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49245);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x49247);
		ix = 1u;
		v33_block(0x49263);
		carry = ix < 3u;
		if (carry == 0u)
		{
			v33_block(0x49268);
			error_screen();
		}
		v33_block(0x49269);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x4924D);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x63DDu;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49259);
	if (carry)
	{
		v33_block(0x49261);
		ix = 0u;
		v33_block(0x49263);
		carry = ix < 3u;
		if (carry == 0u)
		{
			v33_block(0x49268);
			error_screen();
		}
		v33_block(0x49269);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x4925B);
	ix = 2u;
	v33_block(0x49263);
	carry = ix < 3u;
	if (carry == 0u)
	{
		v33_block(0x49268);
		error_screen();
	}
	v33_block(0x49269);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_492FA(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ix = 0;

	v33_block(0x492FA);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 0x20u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 0x1Eu)
	{
		v33_block(0x49325);
		ix = 0u;
		v33_block(0x49327);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x4932C);
			error_screen();
		}
		v33_block(0x4932D);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x4930A);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x63DDu;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49316);
	if (carry ^ 1u)
	{
		v33_block(0x4931F);
		ix = 2u;
		v33_block(0x49327);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x4932C);
			error_screen();
		}
		v33_block(0x4932D);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x49318);
	if (v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 0x5Au)
	{
		v33_block(0x49325);
		ix = 0u;
		v33_block(0x49327);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x4932C);
			error_screen();
		}
		v33_block(0x4932D);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x4931F);
	ix = 2u;
	v33_block(0x49327);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x4932C);
		error_screen();
	}
	v33_block(0x4932D);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_49CB9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x49CB9);
	aw = 0x71u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49CC7);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49CCC);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x300u);
	ix = 0x932Eu;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49CDD);
	v33_write16(ds0 << 4, 0x9CE9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_49CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_49CE9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x49CE9);
	zero = (uint16_t)(unk_E07B4 - 1u) == 0u;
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
		sub_49D13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x49CF1);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49CF9);
	v33_write16((uint32_t)ds1 << 4, 0x9DD3u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16(ds0 << 4, 0x9D13u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_49D13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_49D13(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x49D13);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1FFu);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49D24);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49D29);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x49D2E);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) - 0x7777u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x49D36);
		v33_write16(ds0 << 4, 0x9D3Du);
	}
	v33_block(0x49D3C);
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

void sub_49D3D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x49D3D);
	ix = 0x933Au;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49D48);
	v33_write16(ds0 << 4, 0x9D54u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_49D54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_49D54(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x49D54);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49D5F);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49D64);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49D69);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x49D6E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x49D70);
		v33_write16(ds0 << 4, 0x9D77u);
	}
	v33_block(0x49D76);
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

void sub_49D77(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x49D77);
	ix = 0x9361u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49D82);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xFE80u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0xFF40u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0x20u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x10u);
	v33_write16(ds0 << 4, 0x9DA5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_49DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_49DA5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x49DA5);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49DB0);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49DB5);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49DBA);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x49DBF);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x49DC5);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
		aw = (uint32_t)v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) << 1;
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	}
	v33_block(0x49DD2);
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

void sub_49DD3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x49DD3);
	ix = 0x9368u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49DDE);
	aw = 0x74u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49DEC);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x50u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x70u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x10u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x180u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_49E0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_49E0A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x49E0A);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x10u);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	sub_20EFA(ds1, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49E19);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw);
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49E22);
	v33_write16(ds0 << 4, 0x9E2Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_49E2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_49E2E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x49E2E);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x2000u);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49E3F);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + (aw & 7u));
	sub_21123(&aw, &ignored16, &bw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49E4E);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, (uint32_t)aw << 1);
	sub_20078(direction, &ignored16_4, &ignored16, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49E58);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_8, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49E5D);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49E62);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x49E67);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x49E6D);
		v33_write16(ds0 << 4, 0x9E0Au);
	}
	v33_block(0x49E73);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9983u);
	sub_656F5(&ignored16_4, &ignored16, &ignored16_5, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49E7E);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_041C9(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49E98);
	carry = cw < 0x10u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x49E9D);
		v33_write16(ds0 << 4, 0x9EA4u);
	}
	v33_block(0x49EA3);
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

void sub_49EA4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x49EA4);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49EA9);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x200u);
	v33_write16(ds0 << 4, 0x9EBEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_49EBE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_49EBE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x49EBE);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x2000u);
	cw = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x30u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	zero = (uint16_t)(cw - t1) == 0u;
	carry = cw < t1;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x49EDC);
		aw = 0u - aw;
	}
	v33_block(0x49EDE);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49EE6);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49EEB);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49EF0);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x49EF5);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	aw = (aw ^ dw) - dw;
	carry = aw < 8u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x49F0B);
		v33_write16(ds0 << 4, 0x9F12u);
	}
	v33_block(0x49F11);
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

void sub_49F12(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x49F12);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49F17);
	ix = 0x9381u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49F22);
	v33_write16(ds0 << 4, 0x9F2Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_49F2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_49F2E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x49F2E);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x2000u);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49F3F);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49F44);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49F49);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x49F4E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x49F50);
		v33_write16(ds0 << 4, 0x9F57u);
	}
	v33_block(0x49F56);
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

void sub_49F57(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x49F57);
	v33_write16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 0x7777u);
	sub_027CE(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49F67);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_49F68(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t saved_cw = 0, saved_ix = 0;

	v33_block(0x49F68);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49F6D);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	v33_write8(((ds0 << 4) + 0x8Eu) & 0xFFFFFu, 1u);
	aw = 0x71u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49F86);
	aw = 0xA8u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49F94);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49FA2);
	iy = 0x5B0u;
	sub_706E1(iy, &aw, &ignored16_2, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49FAA);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, aw);
	iy = 0x5BEu;
	sub_706E1(iy, &aw, &ignored16_2, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49FB5);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &ignored16_3, &ignored16_6, &ignored16_7, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49FC0);
	v33_write16((uint32_t)ds1 << 4, 0xCB0Eu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	bw = 3u;
	sub_3CAA0(direction, &ignored16_5, &ignored16, &ignored16_8, &bw, &ignored16_6, &ignored16_7, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49FD5);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &ignored16_3, &ignored16_6, &ignored16_7, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x49FDD);
	v33_write16((uint32_t)ds1 << 4, 0xAE62u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, ds1);
	aw = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu, aw);
	aw = aw >> 2;
	dw = aw;
	v33_write16((((uint32_t)ds1 << 4) + 0xBEu) & 0xFFFFFu, aw);
	aw = (uint32_t)aw << 1;
	v33_write16((((uint32_t)ds1 << 4) + 0xBCu) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0xBAu) & 0xFFFFFu, aw + dw);
	cw = 0xCu;
	ix = 0xA0u;
	do
	{
		v33_block(0x4A011);
		saved_cw = cw;
		saved_ix = ix;
		cw = 0u;
		sub_02774(cw, &ignored16_5, &ignored16_3, &ignored16_6, &ignored16_7, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A01B);
		v33_write16((uint32_t)ds1 << 4, 0xAE9Du);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		ix = saved_ix;
		cw = saved_cw;
		v33_write8((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu, 0xCu - cw);
		v33_write16((((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4) + ix) & 0xFFFFFu, ds1);
		v33_cycles(ix & 1u ? 5u : 3u);
		ix += 2u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x4A041);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x1F0u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x54E5u);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A05E);
	sub_2113A(&ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A063);
	sub_4C5B9();
	v33_block(0x4A066);
	sub_4C422(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4A069);
	v33_write16(ds0 << 4, 0xA076u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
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

void sub_4A076(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4A076);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xCD93u);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xCDADu);
	sub_4C9CC();
	v33_block(0x4A08B);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A096);
	v33_write16(ds0 << 4, 0xA0A2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A0A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A0A2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4A0A2);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	carry = sub_4C9FB();
	v33_block(0x4A0AB);
	sub_4C422(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4A0AE);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x170u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A0C1);
		v33_write16(ds0 << 4, 0xA0E0u);
	}
	v33_block(0x4A0C7);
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

void sub_4A0E0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x4A0E0);
	ds1 = 0x4000u;
	ix = 0xA0C8u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A0EC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A0EE);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A853(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A0F1);
	ix = 0xA0D0u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A0F9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A0FB);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A992(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A0FE);
	ix = 0xA0D8u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A106);
	if (carry ^ 1u)
	{
		v33_block(0x4A10B);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A10E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A108);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A536(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A10E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A10E);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A113);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (zero | (negative != overflow))
	{
		v33_block(0x4A122);
		ix = 0x98A6u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A12D);
		v33_write16(ds0 << 4, 0xA13Fu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		aw = 0xAF6Au;
		sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A13F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A11F);
	v33_block(0x4A509);
	zero = (v33_read8(((ds0 << 4) + 0x69u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A510);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	}
	v33_block(0x4A516);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A521);
	v33_write16(ds0 << 4, 0xA3CDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAF6Au;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4A533);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A3CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A13F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0;
	uint16_t t1 = 0;

	v33_block(0x4A13F);
	sub_4C422(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &direction);
	v33_block(0x4A142);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A144);
		v33_write16(ds0 << 4, 0xA194u);
	}
	v33_block(0x4A14A);
	sub_4C5B9();
	v33_block(0x4A14D);
	t1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
	{
	default:
		v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
	}
}

void sub_4A194(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4A194);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A199);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xCC3Cu);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xCC56u);
	sub_4C9CC();
	v33_block(0x4A1A8);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A1B3);
	v33_write16(ds0 << 4, 0xA1BFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A1BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A1BF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4A1BF);
	carry = sub_4C9FB();
	v33_block(0x4A1C2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A1C4);
		v33_write16(ds0 << 4, 0xA1DFu);
	}
	v33_block(0x4A1CA);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A1CD);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A1D6);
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

void sub_4A1DF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;

	v33_block(0x4A1DF);
	v33_write16(ds0 << 4, 0xA256u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	ds1 = 0x4000u;
	ix = 0xA1D7u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A1F7);
	if (carry == 0u)
	{
		v33_block(0x4A1F9);
		ix = ((v33_read16(((ds0 << 4) + 0xABu) & 0xFFFFFu) & 0xFFu) << 1) - 0x5DEBu;
		aw = ROM16(rom_40000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x4A20F);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x4A21D);
	sub_4C5B9();
	v33_block(0x4A220);
	switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
	{
	default:
		v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
	}
}

void sub_4A256(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x4A256);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) - 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4A26A);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xCD93u);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xCDADu);
		sub_4C9CC();
		v33_block(0x4A279);
		ix = 0x9798u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A284);
		v33_write16(ds0 << 4, 0xA290u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A25D);
	sub_3ED3D(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A262);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x4A26A);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xCD93u);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xCDADu);
		sub_4C9CC();
		v33_block(0x4A279);
		ix = 0x9798u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A284);
		v33_write16(ds0 << 4, 0xA290u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A267);
	v33_block(0x4A443);
	sub_3ED3D(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A448);
	zero = (uint16_t)(bp + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A44D);
		v33_block(0x4A26A);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xCD93u);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xCDADu);
		sub_4C9CC();
		v33_block(0x4A279);
		ix = 0x9798u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A284);
		v33_write16(ds0 << 4, 0xA290u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A450);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x552u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF1Du);
	dw = 0x80u;
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A466);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x21Cu);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDCu);
		dw = 0x58u;
	}
	v33_block(0x4A475);
	sub_4C99B(dw, bp, &aw, &cw);
	v33_block(0x4A478);
	sub_3DE80(&aw, &cw, &ignored16_3, &ignored16_6, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A47D);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A488);
	v33_write16(ds0 << 4, 0xA49Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAF6Au;
	sub_4C4D1(aw, &ignored16_2, &ignored16_7, &ignored16_6);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A49A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A290(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4A290);
	carry = sub_4C9FB();
	v33_block(0x4A293);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A295);
		v33_write16(ds0 << 4, 0xA2E5u);
	}
	v33_block(0x4A29B);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A29E);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4A2A6);
		v33_write16(ds0 << 4, 0xA859u);
	}
	v33_block(0x4A2AC);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) == 0u)
	{
		v33_block(0x4A2CB);
		v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
		sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x4A2D4);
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
	v33_block(0x4A2B3);
	sub_4C5B9();
	v33_block(0x4A2B6);
	t1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
	{
	default:
		v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
	}
}

void sub_4A2E5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;

	v33_block(0x4A2E5);
	v33_write16(ds0 << 4, 0xA256u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	ds1 = 0x4000u;
	ix = 0xA2D5u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A2FD);
	if (carry == 0u)
	{
		v33_block(0x4A2FF);
		ix = ((v33_read16(((ds0 << 4) + 0xABu) & 0xFFFFFu) & 0xFFu) << 1) - 0x5CE5u;
		aw = ROM16(rom_40000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x4A315);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x4A323);
	sub_3ECBB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A328);
	zero = (uint16_t)(bp + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A32D);
		v33_write16(ds0 << 4, 0xA256u);
	}
	v33_block(0x4A333);
	sub_4C5B9();
	v33_block(0x4A336);
	switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
	{
	default:
		v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
	}
}

void sub_4A36B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x4A36B);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x992u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF0Bu);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A37E);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A383);
		if ((aw & 3u) != 0u)
		{
			v33_block(0x4A387);
			v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x988u);
			v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF86u);
		}
	}
	v33_block(0x4A393);
	sub_3ED3D(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A398);
	zero = (uint16_t)(bp + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A39D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A194(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A3A0);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	sub_3DE80(&aw, &cw, &ignored16_3, &ignored16_6, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A3AB);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A3B0);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A3BB);
	v33_write16(ds0 << 4, 0xA3CDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAF6Au;
	sub_4C4D1(aw, &ignored16_2, &ignored16_7, &ignored16_6);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A3CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A3CD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4A3CD);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A3D2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A3D4);
		v33_write16(ds0 << 4, 0xA194u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		cw = 0x60u;
		bw = 0x4780u;
		sub_02763(cw, &ignored16, &bw, &ignored16_3, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A3EB);
		v33_write16((uint32_t)ds1 << 4, 0xBF35u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		sub_06865();
		v33_block(0x4A3FE);
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) != 0u)
		{
			v33_block(0x4A405);
			v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0x5Au);
			sub_4C5B9();
			v33_block(0x4A40D);
			t1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
			switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
			{
			default:
				v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
			}
		}
	}
	v33_block(0x4A422);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &direction);
	v33_block(0x4A425);
	carry = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) < 4u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A42C);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9A53u);
		aw = 0x41u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4A439);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A442);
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

void sub_4A49A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4A49A);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A49F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A4A1);
		v33_write16(ds0 << 4, 0xA194u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		cw = 0x60u;
		bw = 0x4780u;
		sub_02763(cw, &ignored16, &bw, &ignored16_3, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A4B8);
		v33_write16((uint32_t)ds1 << 4, 0xBF35u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		sub_06865();
		v33_block(0x4A4CB);
		v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0x5Au);
		sub_4C5B9();
		v33_block(0x4A4D3);
		t1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
		switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
		{
		default:
			v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
		}
	}
	v33_block(0x4A4E8);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &direction);
	v33_block(0x4A4EB);
	carry = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) < 4u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A4F2);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9A53u);
		aw = 0x41u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4A4FF);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A508);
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

void sub_4A536(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A536);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x4A53D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4AD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A540);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A545);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A556);
	v33_write16(ds0 << 4, 0xA568u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAFA9u;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A568(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A568(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4A568);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A572);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A577);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4A57C);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A582);
		v33_write16(ds0 << 4, 0xA59Cu);
	}
	v33_block(0x4A588);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A58B);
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

void sub_4A59C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4A59C);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) - 3u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4A5A6);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
		sub_4C98C();
		v33_block(0x4A5AE);
		v33_write16(ds0 << 4, 0xA5C0u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		aw = 0xAFA9u;
		sub_4C4D1(aw, &cw, &bp, &ix);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A5C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A5A3);
	v33_block(0x4A602);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	sub_4C98C();
	v33_block(0x4A60D);
	v33_write16(ds0 << 4, 0xA61Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAFA9u;
	sub_4C4D1(aw, &ignored16, &ignored16_2, &ix);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A61F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A5C0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ix_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4A5C0);
	bw = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	bw = (bw >> 2) & 0xCu;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(bw - 0x5A74u));
	v33_cycles((bw - 0x5A74u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(bw - 0x5A72u));
	v33_cycles((bw - 0x5A72u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	sub_4C942();
	v33_block(0x4A5E2);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4A5E7);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A5F8);
		v33_write16(ds0 << 4, 0xACC5u);
	}
	v33_block(0x4A5FE);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1);
	v33_block(0x4A601);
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

void sub_4A61F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4A61F);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x180u);
	sub_3ED3D(&ignored16, &cw, &dw, &ignored16_2, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A62A);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4A62F);
		t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
		if (t1 >= 0x100u)
		{
			v33_block(0x4A636);
			v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x80u);
		}
	}
	v33_block(0x4A63C);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) & 0xFu);
	aw = ((uint32_t)v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) << 3) + 0x88u;
	carry = aw < 0xE0u;
	if (carry == 0u)
	{
		v33_block(0x4A654);
		aw = 0xE0u;
	}
	v33_block(0x4A657);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	sub_4C942();
	v33_block(0x4A65D);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4A662);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if (zero ^ 1u)
	{
		v33_block(0x4A69A);
		sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1);
		v33_block(0x4A69D);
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
	v33_block(0x4A673);
	v33_write16(ds0 << 4, 0xA10Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	sub_3ED3D(&ignored16, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A684);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x4A69A);
		sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1);
		v33_block(0x4A69D);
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
	v33_block(0x4A689);
	v33_write16(ds0 << 4, 0xA992u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0xCu);
	v33_block(0x4A69A);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1);
	v33_block(0x4A69D);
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

void sub_4A6B6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x4A6B6);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A6C0);
	zero = (aw & 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A6C5);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A757(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A6C8);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A6CD);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA69Eu;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A6D9);
	if (carry)
	{
		v33_block(0x4A703);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD1B1u);
	}
	else
	{
		v33_block(0x4A6DB);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD1CBu);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0xA6A6u;
		sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A6ED);
		if (carry == 0u)
		{
			v33_block(0x4A6EF);
			v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD1E5u);
			ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
			ix = 0xA6AEu;
			sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4A701);
			if (carry == 0u)
			{
				v33_block(0x4A703);
				v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD1B1u);
			}
		}
	}
	v33_block(0x4A709);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD1FFu);
	sub_4C9CC();
	v33_block(0x4A712);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A719);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A71E);
		zero = (aw & 3u) == 0u;
	}
	v33_block(0x4A722);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A72D);
	v33_write16(ds0 << 4, 0xA739u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A739(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4A739);
	carry = sub_4C9FB();
	v33_block(0x4A73C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A73E);
		v33_write16(ds0 << 4, 0xA194u);
	}
	v33_block(0x4A744);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A747);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A750);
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

void sub_4A757(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x4A757);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A75C);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA69Eu;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A768);
	if (carry)
	{
		v33_block(0x4A792);
		v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 0u);
		v33_block(0x4A798);
		ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
		aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x58AFu));
		v33_cycles((ix - 0x58AFu) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD54Eu);
		sub_4C9CC();
		v33_block(0x4A7AD);
		ix = 0x98A6u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A7B8);
		v33_write16(ds0 << 4, 0xA7C4u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A76A);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 2u);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA6A6u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A77C);
	if (carry)
	{
		v33_block(0x4A798);
		ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
		aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x58AFu));
		v33_cycles((ix - 0x58AFu) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD54Eu);
		sub_4C9CC();
		v33_block(0x4A7AD);
		ix = 0x98A6u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A7B8);
		v33_write16(ds0 << 4, 0xA7C4u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A77E);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 4u);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA6AEu;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A790);
	if (carry)
	{
		v33_block(0x4A798);
		ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
		aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x58AFu));
		v33_cycles((ix - 0x58AFu) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD54Eu);
		sub_4C9CC();
		v33_block(0x4A7AD);
		ix = 0x98A6u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A7B8);
		v33_write16(ds0 << 4, 0xA7C4u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A792);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 0u);
	v33_block(0x4A798);
	ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x58AFu));
	v33_cycles((ix - 0x58AFu) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD54Eu);
	sub_4C9CC();
	v33_block(0x4A7AD);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A7B8);
	v33_write16(ds0 << 4, 0xA7C4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A7C4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4A7C4);
	carry = sub_4C9FB();
	v33_block(0x4A7C7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A7C9);
		v33_write16(ds0 << 4, 0xA7E2u);
	}
	v33_block(0x4A7CF);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A7D2);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A7DB);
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

void sub_4A7E2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4A7E2);
	ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x5824u));
	v33_cycles((ix - 0x5824u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD550u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	sub_4C9CC();
	v33_block(0x4A7FC);
	v33_write16(ds0 << 4, 0xA808u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A808(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}
