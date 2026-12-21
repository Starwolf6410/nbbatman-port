/**
 *    Name:        main_42.c
 *    Description: the main program's functions, part 42 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_62AC7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x62AC7);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62AD5);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62AE3);
	ix = 0x2964u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62AEE);
	v33_write16(ds0 << 4, 0x2AFAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_62AFA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_62AFA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x62AFA);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x62AFF);
	if (carry ^ 1u)
	{
		v33_block(0x62B06);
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
	v33_block(0x62B01);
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

void sub_62B07(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x62B07);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62B15);
	ix = 0x2997u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62B20);
	v33_write16(ds0 << 4, 0x2B2Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_62B2C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_62B2C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy = 0;

	v33_block(0x62B2C);
	sub_20389(&ignored16, &cw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62B31);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x62B40);
		aw = 0u - aw;
	}
	v33_block(0x62B42);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + bw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x62B4F);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((uint32_t)ds1 << 4);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu) - aw) == 0u;
	if (zero == 0u)
	{
		v33_block(0x62B5D);
		v33_write16(ds0 << 4, 0x2B70u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	}
	v33_block(0x62B6F);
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

void sub_62B70(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, ds1_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x62B70);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x62B7C);
		return;
	}
	v33_block(0x62B77);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_62B7D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x62B7D);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62B85);
	v33_write16((uint32_t)ds1 << 4, 0x2AC7u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	dw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, dw);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, bw);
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

void sub_62E26(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x62E26);
	aw = 0x46u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62E34);
	aw = 0xC0u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62E42);
	aw = 0xBFu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62E50);
	aw = 0x6Du;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &cw, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62E5E);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62E63);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x20u);
	sub_653C0(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62E6E);
	iy = 0x1Cu;
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62E76);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 0x50u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x5655u);
	v33_write16(ds0 << 4, 0x30B3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xA8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC8u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_62EA4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x62EA4);
	iy = 0x1Cu;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62EAC);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = 0x2C48u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62EBA);
	sub_3EDDE(&aw, &ignored16_4, &ignored16_5, &ignored16, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62EBF);
	sub_202D6(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62EC4);
	v33_write16(ds0 << 4, 0x2ED0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_62ED0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_62ED0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x62ED0);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	dw = 0x10u;
	sub_20298(&aw, &cw, &dw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62EEA);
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
		sub_62F1A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x62EEC);
	sub_0417B(&aw, &cw, &ignored16_5, &bw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62EF1);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (uint32_t)(uint8_t)bw << 8);
	sub_3DCCE(&ignored16_6, &ignored16_7, &dw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62EFE);
	ix = 0x2BD5u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62F09);
	v33_write16(ds0 << 4, 0x2F15u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_62F15(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_62F15(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x62F15);
	sub_20298(&ignored16, &ignored16_2, &dw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_62F1A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_62F1A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x62F1A);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 8u);
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62F25);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62F2A);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x62F2F);
	aw = 0x3Fu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62F36);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x62F3D);
		v33_write16(ds0 << 4, 0x2F84u);
	}
	v33_block(0x62F43);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62F48);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x62F4A);
		v33_write16(ds0 << 4, 0x319Eu);
	}
	v33_block(0x62F50);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62F55);
	ix = ((uint32_t)ix << 1) + 0x2DF6u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x62F63);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x62F66);
	sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62F6B);
	ix = ((uint32_t)ix << 1) + 0x2F7Fu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x62F79);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x62F83);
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

void sub_62F84(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x62F84);
	ix = 0x2C48u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62F8F);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	cw = (int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 2;
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 2);
	v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x2FC1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_62FC1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_62FC1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x62FC1);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 8u);
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62FCC);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62FD1);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x62FD6);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62FDB);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x62FE2);
		v33_write16(ds0 << 4, 0x2EA4u);
	}
	v33_block(0x62FE8);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62FED);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x62FEF);
		v33_write16(ds0 << 4, 0x319Eu);
	}
	v33_block(0x62FF5);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62FFA);
	ix = ((uint32_t)ix << 1) + 0x2DF6u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x63008);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x6300B);
	sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63010);
	ix = ((uint32_t)ix << 1) + 0x3024u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6301E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x63028);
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

void sub_63029(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x63029);
	ix = 0x2CC5u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63034);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x2Du);
	v33_write16(ds0 << 4, 0x3046u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_63046(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_63046(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x63046);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 8u);
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63051);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63056);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x6305B);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x63062);
		v33_write16(ds0 << 4, 0x309Cu);
	}
	v33_block(0x63068);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6306D);
	ix = ((uint32_t)ix << 1) + 0x2E0Eu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6307B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x6307E);
	sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63083);
	ix = ((uint32_t)ix << 1) + 0x3097u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x63091);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x6309B);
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

void sub_6309C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x6309C);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x630A1);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xA28u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF98u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_630B3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_630B3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x630B3);
	ix = 0x2D74u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x630BE);
	v33_write16(ds0 << 4, 0x30CAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_630CA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_630CA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x630CA);
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x630CF);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x630D4);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x630D9);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x630DE);
	aw = 0x3Fu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x630E5);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x630EE);
		v33_write16(ds0 << 4, 0x2EA4u);
	}
	v33_block(0x630F4);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x630F9);
	ix = ((uint32_t)ix << 1) + 0x2E0Eu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x63107);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x6310A);
	sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6310F);
	ix = ((uint32_t)ix << 1) + 0x3123u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6311D);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x63127);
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

void sub_63128(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x63128);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6312D);
	ix = 0x2CABu;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63138);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x3150u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_63150(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_63150(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x63150);
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63155);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6315A);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6315F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x63164);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63169);
	ix = ((uint32_t)ix << 1) + 0x2DF6u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x63177);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x6317A);
	sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6317F);
	ix = ((uint32_t)ix << 1) + 0x3193u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6318D);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x63197);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 0x50u);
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

void sub_6319E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, cw = 0, ds1_2 = 0, dw_2 = 0, ix = 0, iy = 0;

	v33_block(0x6319E);
	v33_write8(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 0u);
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x631A8);
	if (carry == 0u)
	{
		v33_block(0x631AA);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_62EA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x631AD);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	ix = 0x2D81u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x631BE);
	v33_write16(ds0 << 4, 0x31CAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_631CA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_631CA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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

	v33_block(0x631CA);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x631CF);
	if (carry == 0u)
	{
		v33_block(0x631D1);
		v33_write16(ds0 << 4, 0x2EA4u);
	}
	v33_block(0x631D7);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x631DC);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x631E3);
		v33_write16(ds0 << 4, 0x323Du);
	}
	v33_block(0x631E9);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x631F0);
		v33_write16(ds0 << 4, 0x3245u);
	}
	v33_block(0x631F6);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x63203);
		v33_write16(ds0 << 4, 0x3266u);
	}
	v33_block(0x63209);
	sub_20116(&ignored16_3, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6320E);
	ix_2 = ((uint32_t)ix_2 << 1) + 0x2E0Eu;
	aw_2 = ROM16(rom_60000_ADDRESS + ix_2);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6321C);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x6321F);
	sub_20225(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63224);
	ix_2 = ((uint32_t)ix_2 << 1) + 0x3238u;
	aw_2 = ROM16(rom_60000_ADDRESS + ix_2);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x63232);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x6323C);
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

void sub_6323D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x6323D);
	v33_write8(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6324A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_63245(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x63245);
	v33_write8(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6324A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6324A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x6324A);
	aw = 0xFF34u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x63255);
		aw = 0u - aw;
	}
	v33_block(0x63257);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDCu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_63266(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_63266(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x63266);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	ix = 0x2CB8u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63276);
	v33_write16(ds0 << 4, 0x3282u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_63282(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_63282(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x63282);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB4u) & 0xFFFFFu));
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6328D);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63292);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x63294);
		v33_write16(ds0 << 4, 0x3128u);
	}
	v33_block(0x6329A);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6329F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x632A4);
	aw = 0x3Fu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x632AB);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x632B2);
		aw = 0x3Fu;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x632BA);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x632BF);
	ix = ((uint32_t)ix << 1) + 0x2E0Eu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x632CD);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x632D0);
	sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x632D5);
	ix = ((uint32_t)ix << 1) + 0x32E9u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x632E3);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x632ED);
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

void sub_632EE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x632EE);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x632F3);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x2000u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~1u);
	aw = 0x199u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x6330A);
		aw = 0u - aw;
	}
	v33_block(0x6330C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x320u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFD8u);
	ix = 0x2CB8u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63326);
	v33_write16(ds0 << 4, 0x3332u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_63332(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_63332(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x63332);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63337);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6333C);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63341);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x63346);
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

void sub_63D1D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x63D1D);
	sub_63E65(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_63D22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_63D22(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x63D22);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x63D29);
		ix = 0x33F2u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x63D34);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x63D3B);
		ix = 0xBA7Eu;
		iy = 0x5000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x63D46);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x63D4B);
	v33_write16(ds0 << 4, 0x4266u);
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
}

void sub_63D58(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x63D58);
	sub_63E65(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63D5D);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0xFFFFu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_63D22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_63D65(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x63D65);
	sub_63E65(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63D6A);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x63D71);
		ix = 0x33F2u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x63D7C);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x63D83);
		ix = 0xBA7Eu;
		iy = 0x5000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x63D8E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x63D93);
	v33_write16(ds0 << 4, 0x41E1u);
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
}

void sub_63DA0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x63DA0);
	sub_63E65(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63DA5);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x63DAC);
		ix = 0x33F2u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x63DB7);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x63DBE);
		ix = 0xBA7Eu;
		iy = 0x5000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x63DC9);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x63DCE);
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
}

void sub_63E2B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x63E2B);
	sub_63E65(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63E30);
	v33_write8(((ds0 << 4) + 0xA1u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) | 0x1Au);
	v33_block(0x63DE5);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x63DEC);
		ix = 0x33F2u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x63DF7);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x63DFE);
		ix = 0xBA7Eu;
		iy = 0x5000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x63E09);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x63E0E);
	v33_write16(ds0 << 4, 0x4266u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) << 1);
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

void sub_63E65(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x63E65);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0x30u);
	sub_6411D(&ignored16, &ignored16_2, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63E70);
	aw = v33_read16(((ds0 << 4) + 0x9Au) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63E7E);
	aw = 0x63u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63E8C);
	aw = 0x14u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63E9A);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) - 0x80u);
	t1 = v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x63F01);
		v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0x40u);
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
	v33_block(0x63EAC);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_4, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63EB4);
	v33_write16((uint32_t)ds1 << 4, 0x4F10u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, ds1);
	v33_write8((((uint32_t)ds1 << 4) + 0x9Cu) & 0xFFFFFu, 0x80u);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x63EDB);
	v33_write16((uint32_t)ds1 << 4, 0x4F10u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, ds1);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0x1Au);
	v33_write8((((uint32_t)ds1 << 4) + 0x9Cu) & 0xFFFFFu, 0x40u);
	t2 = v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | 4u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, t2);
	v33_block(0x63F01);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0x40u);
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

void sub_6407B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x6407B);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0x31u);
	sub_6411D(&ignored16, &ignored16_2, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64086);
	aw = v33_read16(((ds0 << 4) + 0x9Au) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64094);
	aw = 0x63u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x640A2);
	aw = 0x14u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x640B0);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 1u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x640BD);
		cw = 0u;
		sub_02774(cw, &ignored16, &ignored16_4, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x640C5);
		v33_write16((uint32_t)ds1 << 4, 0x4F3Au);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, ds1);
		v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0xDu);
		v33_write8((((uint32_t)ds1 << 4) + 0x9Cu) & 0xFFFFFu, 0x80u);
		cw = 0u;
		sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x640EC);
		v33_write16((uint32_t)ds1 << 4, 0x4F50u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, ds1);
		v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0x27u);
		v33_write8((((uint32_t)ds1 << 4) + 0x9Cu) & 0xFFFFFu, 0x40u);
		v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	}
	v33_block(0x64112);
	t1 = v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) | 2u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	v33_write8(((ds0 << 4) + 0xA1u) & 0xFFFFFu, t1);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0x7Eu);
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

void sub_6411D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t3 = 0, t4 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x6411D);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0u);
	stack = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA1u) & 0xFFFFFu, 0u);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6413A);
	iy = 0x41Au;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64142);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, aw);
	aw = aw >> 1;
	v33_write16(((ds0 << 4) + 0x96u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, aw >> 1);
	iy = 0x428u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64157);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	iy = 0x460u;
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64162);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	t2 = t1 - 0x100u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x100u != (uint32_t)(int16_t)(t1 - 0x100u);
	aux_carry = ((t1 ^ 0x100u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x100u;
	if (t1 >= 0x100u)
	{
		v33_block(0x6416D);
		t3 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 1u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, t3);
	}
	v33_block(0x64172);
	cw = stack;
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw != 0u)
	{
		v33_block(0x64175);
		t4 = v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) | 0x80u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t4 >> 7;
		zero = t4 == 0u;
		parity = parity8(t4);
		v33_write8(((ds0 << 4) + 0xA1u) & 0xFFFFFu, t4);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xDCu);
	}
	v33_block(0x64180);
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

void sub_64181(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x64181);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64188);
		ix = 0xC078u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64193);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDCu);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0xFF00u);
	v33_write16(ds0 << 4, 0x41C4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x641BE);
		aw = 0x4F6Cu;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_641C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_641C4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x641C4);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x641C9);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x641CE);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x641D3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x641D5);
		v33_write16(ds0 << 4, 0x4266u);
	}
	v33_block(0x641DB);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x641E0);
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

void sub_641E1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x641E1);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x641E6);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x641ED);
		ix = 0x3452u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x641F8);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x641FF);
		ix = 0xC078u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x6420A);
	v33_write16(ds0 << 4, 0x4223u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6421D);
		aw = 0x4F6Cu;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_64223(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64223(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x64223);
	sub_650F8(&cw, &dw, &bw, &bp, &iy, &ds1, &carry, &direction);
	v33_block(0x64226);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x64232);
		v33_write16(ds0 << 4, 0x4266u);
	}
	v33_block(0x64238);
	sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x6423B);
	aw = sub_6532E();
	v33_block(0x6423E);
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

void sub_6423F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x6423F);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64246);
		ix = 0x3452u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64251);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64258);
		ix = 0xBB1Cu;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64263);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6428A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64266(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x64266);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6426D);
		ix = 0x3452u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64278);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x6427F);
		ix = 0xBB04u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6428A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6428A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x6428A);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	aw = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw >> 1);
	sub_65355();
	v33_block(0x6429D);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x642A2);
	v33_write16(ds0 << 4, 0x42BBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x642B5);
		aw = 0x4F6Cu;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_642BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_642BB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x642BB);
	sub_650F8(&cw, &dw, &bw, &bp, &iy, &ds1, &carry, &direction);
	v33_block(0x642BE);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu) + 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x642D5);
		if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 2u) != 0u)
		{
			v33_block(0x642DC);
			aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
			t1 = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
			zero = (uint16_t)(aw - t1) == 0u;
			carry = aw < t1;
			if (((carry | zero) ^ 1u) == 0u)
			{
				v33_block(0x642E5);
				zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 9u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x642EC);
					v33_write16(ds0 << 4, 0x4355u);
				}
				v33_block(0x642F2);
				if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x20u) != 0u)
				{
					v33_block(0x642F9);
					v33_write16(ds0 << 4, 0x47C2u);
				}
				v33_block(0x642FF);
				sub_3EC6D(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x64304);
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x64306);
					if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 1u) != 0u)
					{
						v33_block(0x6430D);
						v33_write16(ds0 << 4, 0x4459u);
					}
					v33_block(0x64313);
					if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 8u) != 0u)
					{
						v33_block(0x6431A);
						v33_write16(ds0 << 4, 0x4526u);
					}
				}
			}
		}
		v33_block(0x64320);
		sub_652E0();
		v33_block(0x64323);
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x18u) != 0u)
		{
			v33_block(0x6432A);
			v33_write16(ds0 << 4, 0x43D7u);
		}
	}
	else
	{
		v33_block(0x642C5);
		carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x50u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x642CC);
			v33_write16(ds0 << 4, 0x4F0Au);
		}
		v33_block(0x642D2);
	}
	v33_block(0x64330);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64336);
		v33_write16(ds0 << 4, 0x4897u);
	}
	v33_block(0x6433C);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 8u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x6434E);
		sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x64351);
		aw = sub_6532E();
		v33_block(0x64354);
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
	v33_block(0x64343);
	sub_65188(&cw, &dw, &bw, &bp, &ds1, &carry);
	v33_block(0x64346);
	if (carry ^ 1u)
	{
		v33_block(0x6434E);
		sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x64351);
		aw = sub_6532E();
		v33_block(0x64354);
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
	v33_block(0x64348);
	v33_write16(ds0 << 4, 0x4897u);
	v33_block(0x6434E);
	sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x64351);
	aw = sub_6532E();
	v33_block(0x64354);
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

void sub_64355(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x64355);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64365);
	sub_651B8();
	v33_block(0x64368);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6436F);
		ix = 0x34A9u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x6437A);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64381);
		ix = 0xBC5Fu;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x6438C);
	v33_write16(ds0 << 4, 0x43A5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6439F);
		aw = 0x4F6Cu;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_643A5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_643A5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x643A5);
	sub_650F8(&cw, &dw, &bw, &ignored16, &iy, &ds1, &carry, &direction);
	v33_block(0x643A8);
	sub_651EE(&cw, &dw, &bw, &bp, &iy, &carry);
	v33_block(0x643AB);
	if (carry == 0u)
	{
		v33_block(0x643AD);
		v33_write16(ds0 << 4, 0x4266u);
	}
	v33_block(0x643B3);
	sub_65188(&cw, &dw, &bw, &bp, &ds1, &carry);
	v33_block(0x643B6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x643B8);
		v33_write16(ds0 << 4, 0x4897u);
	}
	v33_block(0x643BE);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x643CA);
		v33_write16(ds0 << 4, 0x41E1u);
	}
	v33_block(0x643D0);
	sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x643D3);
	aw = sub_6532E();
	v33_block(0x643D6);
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

void sub_643D7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x643D7);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x643E1);
	sub_65287();
	v33_block(0x643E4);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x643EB);
		ix = 0x34A9u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x643F6);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x643FD);
		ix = 0xBC5Fu;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64408);
	v33_write16(ds0 << 4, 0x4421u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6441B);
		aw = 0x4F6Cu;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_64421(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64421(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x64421);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64426);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6442B);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64430);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x64435);
	carry = sub_652BD();
	v33_block(0x64438);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x6443A);
		v33_write16(ds0 << 4, 0x4266u);
	}
	v33_block(0x64440);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x6444C);
		v33_write16(ds0 << 4, 0x41E1u);
	}
	v33_block(0x64452);
	sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x64455);
	aw = sub_6532E();
	v33_block(0x64458);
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

void sub_64459(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ds1_2 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x64459);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64463);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6446A);
		ix = 0x34A9u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64475);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x6447C);
		ix = 0xBC5Fu;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64487);
	v33_write16(ds0 << 4, 0x44A0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6449A);
		aw = 0x4F6Cu;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_644A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_644A0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t saved_bp = 0;

	v33_block(0x644A0);
	sub_3EC6D(&ignored16, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x644A5);
	if (carry == 0u)
	{
		v33_block(0x644A7);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_64266(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x644AA);
	saved_bp = bp;
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	if (carry == 0u)
	{
		v33_block(0x644B9);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x644BF);
	aw = 0x40u;
	sub_20B6C(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x644C7);
	bp = saved_bp;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x644CA);
		v33_write16(ds0 << 4, 0x4897u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 8u) != 0u)
		{
			v33_block(0x644DD);
			aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
			dw = aw >> 15 ? 0xFFFFu : 0u;
			aw = (aw ^ dw) - dw;
			carry = aw < 4u;
			if (carry == 0u)
			{
				v33_block(0x644ED);
				v33_write16(ds0 << 4, 0x44A0u);
			}
		}
	}
	v33_block(0x644F3);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x644F8);
	sub_65188(&cw, &dw, &bw, &bp, &ds1, &carry);
	v33_block(0x644FB);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x644FD);
		v33_write16(ds0 << 4, 0x4897u);
	}
	v33_block(0x64503);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x6450F);
		v33_write16(ds0 << 4, 0x41E1u);
	}
	v33_block(0x64515);
	sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x64518);
	aw = sub_6532E();
	v33_block(0x6451B);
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

void sub_64526(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x64526);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6452B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6453B);
		ix = 0x34A9u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64546);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x6454D);
		ix = 0xBC5Fu;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64558);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6455F);
		aw = 0x4F6Cu;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_64565(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64565(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x64565);
	v33_write16(ds0 << 4, 0x45A4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	dw = 0x78u;
	sub_20298(&aw, &cw, &dw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64579);
	if (carry == 0u)
	{
		v33_block(0x6457B);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_64266(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x6457E);
	dw = 0x20u;
	if (carry == 0u)
	{
		v33_block(0x64583);
		dw = 0u - dw;
	}
	v33_block(0x64585);
	cw -= dw;
	sub_209CC(&aw, &cw, &ignored16_5, &bw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6458C);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) >> 1);
	sub_3DCCE(&ignored16_6, &ignored16_7, &ignored16_5, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64599);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) << 1);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) << 1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_645B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_645A4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x645A4);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &bp, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x645A9);
	if (carry == 0u)
	{
		v33_block(0x645AB);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_64266(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x645AE);
	sub_652CB(bp);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_645B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_645B1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x645B1);
	sub_20048(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x645B6);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x645BB);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x645C0);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x645C5);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 0xFu;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x645D0);
		v33_write16(ds0 << 4, 0x4565u);
	}
	v33_block(0x645D6);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x645E2);
		v33_write16(ds0 << 4, 0x41E1u);
	}
	v33_block(0x645E8);
	ds1 = 0x6000u;
	ix = 0x451Cu;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x645F4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x645F6);
		v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0xFFFFu);
	}
	v33_block(0x645FC);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu) + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64603);
		v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) + 1u);
		if (v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) >= 0x5Au)
		{
			v33_block(0x6460E);
			v33_write16(ds0 << 4, 0x461Bu);
		}
	}
	v33_block(0x64614);
	sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x64617);
	aw = sub_6532E();
	v33_block(0x6461A);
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

void sub_6461B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x6461B);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64620);
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, aw & 1u);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6462B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0x463Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6463A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6463A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t saved_bp = 0, saved_aw = 0;

	v33_block(0x6463A);
	dw = 0x20u;
	sub_20298(&aw, &cw, &dw, &ignored16, &bp, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64642);
	if (carry == 0u)
	{
		v33_block(0x64644);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_64266(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x64647);
	saved_bp = bp;
	saved_aw = aw;
	sub_652CB(bp);
	v33_block(0x6464C);
	aw = saved_aw;
	sub_0417B(&aw, &cw, &ignored16_4, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64652);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw);
	sub_3DCCE(&ignored16_5, &ignored16_6, &ignored16_4, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6465B);
	bp = saved_bp;
	if (v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x64663);
		sub_3EDE6(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x64668);
		sub_041C9(&aw, &cw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x6466D);
		zero = (uint16_t)(cw - 0x80u) == 0u;
		carry = cw < 0x80u;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x64673);
			v33_write16(ds0 << 4, 0x423Fu);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		}
	}
	v33_block(0x6467F);
	sub_20048(direction, &ignored16_5, &ignored16_6, &ignored16_4, &ignored16, &ignored16_7, &ignored16_2, &ignored16_3, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64684);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_3, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64689);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6468E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x64693);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x6469F);
		v33_write16(ds0 << 4, 0x41E1u);
	}
	v33_block(0x646A5);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 8u) != 0u)
	{
		v33_block(0x646AC);
		sub_6536B(&dw, &bw, &carry);
		v33_block(0x646AF);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x646B1);
			v33_write16(ds0 << 4, 0x46E2u);
		}
	}
	v33_block(0x646B7);
	ds1 = 0x6000u;
	ix = 0x3C3Bu;
	sub_202E8(ix, ds1, &ignored16_5, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x646C3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x646C5);
		v33_write16(ds0 << 4, 0x4897u);
	}
	v33_block(0x646CB);
	sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x646CE);
	aw = sub_6532E();
	v33_block(0x646D1);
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

void sub_646D4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x646D4);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xDFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_block(0x64706);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64710);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64715);
	aw = ROM8(rom_60000_ADDRESS + (uint16_t)((aw & 1u) + 0x46D2u));
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64720(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_646E2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x646E2);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 0x20u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x646F7);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x646FC);
	aw = (((uint8_t)aw >> 7 ? 0xFFu : 0u) << 8) | 0x30u;
	aw = aw ^ (aw >> 8);
	aw = (uint8_t)(aw - (aw >> 8));
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64720(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64720(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint8_t aw = (uint8_t)*p_aw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x64720);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, aw);
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64728);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) << 1);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x100u)
	{
		v33_block(0x64734);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x64738);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6473F);
		ix = 0x34A9u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x6474A);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64751);
		ix = 0xBB78u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x6475C);
	v33_write16(ds0 << 4, 0x4775u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6476F);
		aw_2 = 0x4F6Cu;
		sub_6530F(aw_2, ds1);
	}
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_64775(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64775(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x64775);
	sub_20048(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6477A);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6477F);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64784);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x64789);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6478F);
		v33_write16(ds0 << 4, 0x4266u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x20u) != 0u)
		{
			v33_block(0x647A2);
			v33_write16(ds0 << 4, 0x4459u);
		}
	}
	v33_block(0x647A8);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x20u) == 0u)
	{
		v33_block(0x647BB);
		sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x647BE);
		aw = sub_6532E();
		v33_block(0x647C1);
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
	v33_block(0x647AF);
	sub_3EC6D(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x647B4);
	if (carry)
	{
		v33_block(0x647BB);
		sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x647BE);
		aw = sub_6532E();
		v33_block(0x647C1);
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
	v33_block(0x647B6);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xDFu);
	v33_block(0x647BB);
	sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x647BE);
	aw = sub_6532E();
	v33_block(0x647C1);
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

void sub_647C2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x647C2);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x647CF);
		ix = 0x34A9u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x647DA);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x647E1);
		ix = 0xBB78u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x647EC);
	v33_write16(ds0 << 4, 0x4825u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x647FF);
		aw = 0x4F6Cu;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_64805(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64805(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x64805);
	sub_3EDDE(&aw, &cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6480A);
	sub_0417B(&aw, &cw, &ignored16, &bw, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6480F);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (bw + 0x10u) & 0xE0u);
	sub_3DCCE(&aw, &ignored16_6, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6481E);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
	sub_651A5((uint8_t)aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64825(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64825(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x64825);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6482A);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6482F);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64834);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x64839);
	zero = (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 0x3Fu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64841);
		v33_write16(ds0 << 4, 0x4805u);
	}
	v33_block(0x64847);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6484D);
		v33_write16(ds0 << 4, 0x4266u);
	}
	v33_block(0x64853);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x6485B);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x6485F);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x64867);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu));
	}
	v33_block(0x6486B);
	ds1 = 0x6000u;
	ix = 0x3C43u;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64877);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x64879);
		v33_write16(ds0 << 4, 0x4897u);
	}
	v33_block(0x6487F);
	sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x64882);
	aw = sub_6532E();
	v33_block(0x64885);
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

void sub_64886(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x64886);
	aw = 0x10u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x64891);
		aw = 0u - aw;
	}
	v33_block(0x64893);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64897(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64897(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x64897);
	if (v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu) != 0xFFFFu)
	{
		v33_block(0x6489E);
		sub_20E05(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x648A3);
		if (carry == 0u)
		{
			v33_block(0x648A5);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_646D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
	}
	v33_block(0x648A8);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x648B2);
	sub_3EDDE(&aw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x648B7);
	sub_202D6(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x648BC);
	ix = 0u;
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x40u) != 0u)
	{
		v33_block(0x648C5);
		ix = 1u;
	}
	v33_block(0x648C8);
	t1 = ((uint32_t)ix << 1) + 0x48E0u;
	ix = ROM16(rom_60000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x648D6);
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x648DD);
	}
	v33_block(0x648E4);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x64900);
		v33_write16(ds0 << 4, 0x493Fu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x64913);
			aw = 0x4F6Cu;
			sub_6530F(aw, ds1);
		}
		v33_block(0x64919);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_6493F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x648EB);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x648F0);
	ix = 0xBE4Au;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x648FB);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0x14u);
	v33_block(0x64900);
	v33_write16(ds0 << 4, 0x493Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64913);
		aw = 0x4F6Cu;
		sub_6530F(aw, ds1);
	}
	v33_block(0x64919);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_6493F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6491C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x6491C);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64921);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x309u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDBu);
	v33_write16(ds0 << 4, 0x493Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6493F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6493F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x6493F);
	sub_650F8(&cw, &dw, &bw, &bp, &iy, &ignored16, &carry, &direction);
	v33_block(0x64942);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x64944);
		v33_write16(ds0 << 4, 0x4266u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 8u) != 0u)
		{
			v33_block(0x64957);
			v33_write16(ds0 << 4, 0x46D4u);
		}
	}
	v33_block(0x6495D);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64964);
	sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x64967);
	aw = sub_6532E();
	v33_block(0x6496A);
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

void sub_6496B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x6496B);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6497D);
		ix = 0x3783u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64988);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x6498F);
		ix = 0xC541u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x6499A);
	aw &= ~0xFFu;
	ds1 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu) - 4u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x649A8);
		aw |= (uint8_t)~aw;
	}
	v33_block(0x649AA);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, (uint8_t)aw);
	v33_write16(ds0 << 4, 0x49C6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x649C0);
		aw = 0x4F6Cu;
		ds1 = sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_649C6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_649C6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x649C6);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x649CB);
	if (carry == 0u)
	{
		v33_block(0x649CD);
		v33_write16(ds0 << 4, 0x4A06u);
	}
	v33_block(0x649D3);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x649DA);
		v33_write16(ds0 << 4, 0x4E05u);
	}
	v33_block(0x649E0);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x649E7);
		v33_write16(ds0 << 4, 0x4B74u);
	}
	v33_block(0x649ED);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x649FA);
		v33_write16(ds0 << 4, 0x4A09u);
	}
	v33_block(0x64A00);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x64A05);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	*p_direction = direction;
}

void sub_64A06(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x64A06);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64266(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64A09(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x64A09);
	sub_65355();
	v33_block(0x64A0C);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64A11);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64A1D);
		ix = 0x37D4u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64A28);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64A2F);
		ix = 0xC422u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64A3A);
	v33_write16(ds0 << 4, 0x4A53u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64A4D);
		aw = 0x4F6Cu;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_64A53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64A53(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x64A53);
	sub_20F6F(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64A58);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64A5D);
	sub_2114F(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64A62);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x64A64);
		v33_write16(ds0 << 4, 0x4266u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	}
	v33_block(0x64A70);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x64A75);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64A7C);
		zero = v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x64A83);
			v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
		}
	}
	v33_block(0x64A89);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64A90);
		aw = 0x40u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64A97);
	aw = sub_6532E();
	v33_block(0x64A9A);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64AA1);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64AA9);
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

void sub_64AAA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x64AAA);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	sub_2034A(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64AB4);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x64ABB);
		bp = (uint32_t)v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu) << 4;
		sub_21181(bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x64AC7);
		if (carry == 0u)
		{
			v33_block(0x64AC9);
			dw = 0x40u;
			carry = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu) << 4) + 0x28u) & 0xFFFFFu) < v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			if (carry == 0u)
			{
				v33_block(0x64ADA);
				dw = 0u - dw;
			}
			v33_block(0x64ADC);
			v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, dw);
		}
	}
	v33_block(0x64AE0);
	ix = 0x3802u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64AEB);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x64B12);
		v33_write16(ds0 << 4, 0x4B2Bu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x64B25);
			aw = 0x4F6Cu;
			sub_6530F(aw, ignored16_2);
		}
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_64B2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x64AF2);
	ix = 0xC39Au;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64AFD);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64B02);
	if ((aw & 1u) == 0u)
	{
		v33_block(0x64B12);
		v33_write16(ds0 << 4, 0x4B2Bu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x64B25);
			aw = 0x4F6Cu;
			sub_6530F(aw, ignored16_2);
		}
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_64B2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x64B07);
	ix = 0xC35Du;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64B12);
	v33_write16(ds0 << 4, 0x4B2Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64B25);
		aw = 0x4F6Cu;
		sub_6530F(aw, ignored16_2);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64B2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64B2B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x64B2B);
	sub_650F8(&cw, &dw, &bw, &bp, &iy, &ds1, &carry, &direction);
	v33_block(0x64B2E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x64B30);
		v33_write16(ds0 << 4, 0x4266u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 2u) != 0u)
		{
			v33_block(0x64B43);
			zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x60u) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x64B65);
				sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
				v33_block(0x64B68);
				aw = sub_6532E();
				v33_block(0x64B6B);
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
			v33_block(0x64B4A);
			sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x64B4F);
			if ((aw & 1u) != 0u)
			{
				v33_block(0x64B54);
				v33_write16(ds0 << 4, 0x46E2u);
			}
			v33_block(0x64B5A);
			if ((aw & 2u) != 0u)
			{
				v33_block(0x64B5F);
				v33_write16(ds0 << 4, 0x4886u);
			}
		}
	}
	v33_block(0x64B65);
	sub_6512A(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x64B68);
	aw = sub_6532E();
	v33_block(0x64B6B);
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

void sub_64B6C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x64B6C);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64B7E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64B74(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x64B74);
	sub_213B1(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64B79);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64B7E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64B7E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x64B7E);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64B83);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64B88);
	aw = 0xFE67u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x64B93);
		aw = 0u - aw;
	}
	v33_block(0x64B95);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x988u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF86u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64BAB);
		ix = 0x392Bu;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64BB6);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64BBD);
		ix = 0xC422u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64BC8);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 2u);
	v33_write16(ds0 << 4, 0x4BE6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64BE0);
		aw = 0x4F6Cu;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_64BE6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64BE6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x64BE6);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu));
	sub_20F6F(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64BF1);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64BF6);
	sub_2114F(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64BFB);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x64BFD);
		v33_write16(ds0 << 4, 0x4266u);
	}
	v33_block(0x64C03);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x64C08);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64C0F);
		aw = 0x40u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64C16);
	aw = sub_6532E();
	v33_block(0x64C19);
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

void sub_64C1A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x64C1A);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64C21);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_64B6C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x64C24);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	sub_2034A(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64C2E);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64C35);
		ix = 0x395Au;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64C40);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64C47);
		ix = 0xC478u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64C52);
	v33_write16(ds0 << 4, 0x4C6Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64C65);
		aw = 0x4F6Cu;
		sub_6530F(aw, ignored16_2);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64C6B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64C6B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x64C6B);
	sub_650F8(&cw, &dw, &bw, &bp, &iy, &ds1, &carry, &direction);
	v33_block(0x64C6E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x64C70);
		v33_write16(ds0 << 4, 0x4266u);
	}
	v33_block(0x64C76);
	sub_65137(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x64C79);
	aw = sub_6532E();
	v33_block(0x64C7C);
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

void sub_64C7D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x64C7D);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0xFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	aw = 0x888u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x64C98);
		aw = 0u - aw;
	}
	v33_block(0x64C9A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x870u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB8u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64D0D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64CAC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x64CAC);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64CC8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64CB9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x64CB9);
	sub_213B1(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64CBE);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 2u);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64CC8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64CC8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x64CC8);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	aw = 0xA00u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x64CD9);
		aw = 0u - aw;
	}
	v33_block(0x64CDB);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x1000u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF00u);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_64D0D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x64CF1);
	aw = 0x199u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x64CFC);
		aw = 0u - aw;
	}
	v33_block(0x64CFE);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCAu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64D0D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64D0D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x64D0D);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64D18);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64D1F);
		ix = 0x3A43u;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64D2A);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64D31);
		ix = 0xC422u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64D3C);
	v33_write16(ds0 << 4, 0x4D55u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64D4F);
		aw = 0x505Au;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_64D55(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64D55(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x64D55);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu));
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64D60);
	sub_3DE08(&ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64D65);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x64D67);
		v33_write16(ds0 << 4, 0x4F0Au);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
		{
			v33_block(0x64D7A);
			v33_write16(ds0 << 4, 0x4DB2u);
		}
	}
	v33_block(0x64D80);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64D85);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x64D8A);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64D91);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x3CEFu);
	}
	v33_block(0x64D97);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64D9E);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = aw < 0x178u;
	carry = carry ^ 1u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x64DAB);
		v33_write16(ds0 << 4, 0x4F0Au);
	}
	v33_block(0x64DB1);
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

void sub_64DB2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x64DB2);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x3Cu);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x65Eu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF5Du);
	v33_write16(ds0 << 4, 0x4DD5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64DD5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64DD5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x64DD5);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64DDA);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64DDF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x64DE1);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	}
	v33_block(0x64DE7);
	sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64DEC);
	t1 = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) ^ 1u;
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, t1);
	if (t1 != 0u)
	{
		v33_block(0x64DF3);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x64DF8);
	t2 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64DFE);
		v33_write16(ds0 << 4, 0x4F0Au);
	}
	v33_block(0x64E04);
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

void sub_64E05(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x64E05);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64E0A);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x7803u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, (uint8_t)aw);
	ix = 0x3ABBu;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64E21);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64E28);
		v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 1u);
		aw = 0xFE67u;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x64E38);
			aw = 0u - aw;
		}
		v33_block(0x64E3A);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x988u);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF86u);
		ix = 0xC487u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x64E54);
		sub_21384(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64E59);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64E60);
		aw = 0x5Fu;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64E68);
	v33_write16(ds0 << 4, 0x4E81u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64E7B);
		aw = 0x505Au;
		sub_6530F(aw, ds1);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_64E81(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64E81(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint8_t t3 = 0, t4 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x64E81);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu));
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64E8C);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64E91);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x64E93);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	}
	v33_block(0x64E99);
	sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64E9E);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64EA5);
		aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		t2 = aw - t1;
		overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
		negative = t2 >> 15;
		zero = t2 == 0u;
		if (((zero | (negative != overflow)) ^ 1u) == 0u)
		{
			v33_block(0x64EAE);
			t3 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) ^ 1u;
			zero = t3 == 0u;
			v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t3);
			if (zero ^ 1u)
			{
				v33_block(0x64EC2);
				t4 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) - 1u;
				zero = t4 == 0u;
				v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, t4);
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x64EC8);
					v33_write16(ds0 << 4, 0x4F0Au);
				}
				v33_block(0x64ECE);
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
	}
	v33_block(0x64EB5);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x64EBA);
	if (carry ^ 1u)
	{
		v33_block(0x64EC2);
		t4 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) - 1u;
		zero = t4 == 0u;
		v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, t4);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x64EC8);
			v33_write16(ds0 << 4, 0x4F0Au);
		}
		v33_block(0x64ECE);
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
	v33_block(0x64EBC);
	v33_write16(ds0 << 4, 0x4F0Au);
	v33_block(0x64EC2);
	t4 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) - 1u;
	zero = t4 == 0u;
	v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, t4);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64EC8);
		v33_write16(ds0 << 4, 0x4F0Au);
	}
	v33_block(0x64ECE);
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

void sub_64ECF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x64ECF);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64EDB);
		ix = 0x3AAEu;
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64EE6);
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x64EED);
		ix = 0xC422u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64EF8);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x64EFF);
		aw = 0x505Au;
		sub_6530F(aw, ds1);
	}
	v33_block(0x64F05);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_20CF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64F0A(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x64F0A);
	sub_027CE(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64F0F);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_64F10(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x64F10);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x9Au) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x9Au) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64F29);
	aw = 0x14u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64F37);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64F6C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64F3A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x64F3A);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64F42);
	v33_write16((uint32_t)ds1 << 4, 0x5090u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64F50(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64F50(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x64F50);
	aw = 0x31u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64F5E);
	aw = 0x14u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64F6C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64F6C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x64F6C);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA6u) & 0xFFFFFu));
	aw = v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	ix = aw;
	carry = ix < 0xDu;
	if (carry == 0u)
	{
		v33_block(0x64F87);
		error_screen();
	}
	v33_block(0x64F88);
	t1 = ((uint32_t)(ix + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu)) << 1) + 0x3B83u;
	ix = ROM16(rom_60000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x64F98);
		iy = 0x6000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x64F9F);
	v33_write16(ds0 << 4, 0x4FABu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_64FAB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_64FAB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;

	v33_block(0x64FAB);
	sub_20389(&aw, &cw, &ignored16, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64FB0);
	aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0xA7u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, (uint8_t)aw);
	sub_03CCA(&aw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64FBC);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x64FC1);
	aw = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x64FC9);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x9Cu) & 0xFFFFFu);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) & aw) != 0u)
	{
		v33_block(0x64FD7);
		v33_write16(ds0 << 4, 0x505Au);
	}
	v33_block(0x64FDD);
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

void sub_6505A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t4 = 0;
	uint32_t t2 = 0, t3 = 0;

	v33_block(0x6505A);
	cw = 0xDu;
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	t1 = aw & aw;
	aw = t1;
	if (t1 != 0u)
	{
		v33_block(0x65063);
		t2 = cw == 0u;
		t3 = (t2 ^ 1u) & v33_divu8_overflow(aw, cw);
		aw = t2 ? aw : v33_divu8(aw, cw);
		if (t2 | t3)
			error_screen();
	}
	v33_block(0x65065);
	aw &= 0xFFu;
	zero = (uint16_t)(v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x9Au) & 0xFFFFFu) - 0xD1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x65074);
		aw += 4u;
	}
	v33_block(0x65077);
	carry = aw < 8u;
	if (carry == 0u)
	{
		v33_block(0x6507C);
		error_screen();
	}
	v33_block(0x6507D);
	t4 = ((uint32_t)aw << 1) + 0x504Au;
	ix = ROM16(rom_60000_ADDRESS + t4);
	v33_cycles(t4 & 1u ? 7u : 5u);
	sub_3D601(&ignored16, &cw_2, &bw, &ignored16_2, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6508B);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_65090(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x65090);
	aw = 0x22u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6509E);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, 0xFFu);
	v33_write16(ds0 << 4, 0x50B5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_650B5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_650B5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t saved_ix = 0;
	uint16_t t1 = 0;

	v33_block(0x650B5);
	ix = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xACu) & 0xFFFFFu);
	saved_ix = ix;
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu)) == 0u;
	if (zero)
	{
		v33_block(0x650E9);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, saved_ix);
		sub_20389(&aw, &cw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x650F2);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x650F7);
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
	v33_block(0x650C5);
	carry = ix < 3u;
	if (carry == 0u)
	{
		v33_block(0x650CA);
		error_screen();
	}
	v33_block(0x650CB);
	t1 = ((uint32_t)ix << 1) + 0x50E3u;
	ix = ROM16(rom_60000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x650E9);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, saved_ix);
		sub_20389(&aw, &cw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x650F2);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x650F7);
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
	v33_block(0x650D9);
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x650E0);
	v33_block(0x650E9);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, saved_ix);
	sub_20389(&aw, &cw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x650F2);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x650F7);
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

void sub_650F8(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x650F8);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x650FD);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65102);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65107);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x6510C);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_direction = direction;
}

void sub_6512A(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ix = 0;

	v33_block(0x6512A);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6512F);
	if (carry ^ 1u)
	{
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_65137(p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x65131);
	v33_write16(ds0 << 4, 0x496Bu);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_65137(p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_65137(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw_2 = 0, ignored16 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x65137);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6513C);
	ix = ((uint32_t)ix << 1) + 0x3BEBu;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6514A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x6514D);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65152);
	ix = ((uint32_t)ix << 1) + 0x3C03u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x65160);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x65163);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) + 1u);
	t1 = v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) & 0x1Fu;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x65187);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x6516E);
	v33_write8(((ds0 << 4) + 0xA9u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA9u) & 0xFFFFFu) + 1u);
	bw_2 = v33_read8(((ds0 << 4) + 0xA9u) & 0xFFFFFu) & 6u;
	iy = ROM16(rom_60000_ADDRESS + (uint16_t)(bw_2 + 0x5122u));
	v33_cycles((bw_2 + 0x5122u) & 1u ? 7u : 5u);
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65184);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	v33_block(0x65187);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_65188(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp_2 = 0, cw_2 = 0, ds1_2 = 0, ignored16 = 0, ix = 0;

	v33_block(0x65188);
	sub_20E05(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6518D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x6518F);
		if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 2u) != 0u)
		{
			v33_block(0x65196);
			ds1_2 = 0x6000u;
			ix = 0x3C3Bu;
			sub_202E8(ix, ds1_2, &ignored16, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x651A2);
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ds1 = ds1_2;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x651A3);
	carry = 0u;
	*p_carry = carry;
}

void sub_651A5(uint8_t aw)
{
	v33_block(0x651A5);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if ((v33_read8(((ds0 << 4) + 0x2Du) & 0xFFFFFu) & aw) != 0u)
	{
		v33_block(0x651B1);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x651B7);
}

void sub_651B8(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x651B8);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~6u);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x651C2);
	bw = 0xFE00u;
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x651D2);
		aw = 0x80u;
		bw = 0u - bw;
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x651DC);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)aw);
	v33_write8(((ds0 << 4) + 0xB4u) & 0xFFFFFu, aw - 0x80u);
	v33_write16(((ds0 << 4) + 0xB5u) & 0xFFFFFu, bw);
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x651ED);
}

void sub_651EE(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x651EE);
	sub_3EC6D(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x651F3);
	if (carry == 0u)
	{
		v33_block(0x651F5);
		v33_block(0x65283);
		carry = 0u;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		*p_carry = carry;
		return;
	}
	v33_block(0x651F8);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x65207);
		aw = 0u - aw;
	}
	v33_block(0x65209);
	if ((aw & 0x8000u) != 0u)
	{
		v33_block(0x6520E);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 2u);
	}
	v33_block(0x65213);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x6521A);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x65220);
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 4u);
		}
	}
	v33_block(0x65225);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x6522C);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0xB5u) & 0xFFFFFu));
		sub_3DCCE(&ignored16, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x65238);
		zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) - v33_read8(((ds0 << 4) + 0xB4u) & 0xFFFFFu)) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x65241);
			v33_write8(((ds0 << 4) + 0xB4u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB4u) & 0xFFFFFu) - 0x80u);
			v33_write16(((ds0 << 4) + 0xB5u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0xB5u) & 0xFFFFFu));
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~6u);
		}
	}
	v33_block(0x65255);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if ((v33_read8(((ds0 << 4) + 0x2Du) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x65262);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x65268);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x6527E);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 0x10u);
		v33_block(0x65283);
		carry = 0u;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		*p_carry = carry;
		return;
	}
	v33_block(0x65270);
	t2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = (uint16_t)(t2 - 0x88u) == 0u;
	carry = t2 < 0x88u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x65285);
		carry = 1u;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		*p_carry = carry;
		return;
	}
	v33_block(0x65278);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x88u);
	v33_block(0x6527E);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 0x10u);
	v33_block(0x65283);
	carry = 0u;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
}

void sub_65287(void)
{
	uint16_t aw = 0;

	v33_block(0x65287);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x10u) == 0u)
	{
		v33_block(0x652A9);
		if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x100u)
		{
			v33_block(0x652B1);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
			aw = 0u - aw;
		}
	}
	else
	{
		v33_block(0x65297);
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) != 0u)
		{
			v33_block(0x6529E);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
			aw = 0u - aw;
		}
		v33_block(0x652A6);
	}
	v33_block(0x652B9);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
}

uint32_t sub_652BD(void)
{
	uint32_t carry = 0;

	v33_block(0x652BD);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u)
	{
		v33_block(0x652C9);
		carry = 0u;
		return carry;
	}
	v33_block(0x652C4);
	carry = sub_652F4();
	v33_block(0x652C7);
	carry = carry ^ 1u;
	return carry;
}

void sub_652CB(uint16_t bp)
{
	uint32_t carry = 0;

	v33_block(0x652CB);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	if (carry == 0u)
	{
		v33_block(0x652D9);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x652DF);
}

void sub_652E0(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0;

	v33_block(0x652E0);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	carry = aw < 0x70u;
	if (carry == 0u)
	{
		v33_block(0x652E8);
		zero = (uint16_t)(aw - 0x190u) == 0u;
		carry = aw < 0x190u;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x652ED);
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
			return;
		}
	}
	carry = sub_65308();
}

uint32_t sub_652F4(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0;

	v33_block(0x652F4);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	carry = aw < 0x80u;
	if (carry == 0u)
	{
		v33_block(0x652FC);
		zero = (uint16_t)(aw - 0x180u) == 0u;
		carry = aw < 0x180u;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x65301);
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
			carry = 0u;
			return carry;
		}
	}
	return sub_65308();
}

uint32_t sub_65308(void)
{
	uint32_t carry = 0;

	v33_block(0x65308);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
	carry = 1u;
	return carry;
}

uint16_t sub_6530F(uint16_t aw, uint16_t ds1)
{
	uint32_t zero = 0;

	v33_block(0x6530F);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x40u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x65316);
		ds1 = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
		v33_write16((uint32_t)ds1 << 4, aw);
	}
	v33_block(0x6531E);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x65325);
		ds1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
		v33_write16((uint32_t)ds1 << 4, aw);
	}
	v33_block(0x6532D);
	return ds1;
}

uint16_t sub_6532E(void)
{
	uint32_t negative = 0, overflow = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x6532E);
	aw = v33_read16(((ds0 << 4) + 0x96u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = (uint16_t)(aw - t1) >> 15;
	if (negative == overflow)
	{
		v33_block(0x65337);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 0x40u);
	}
	v33_block(0x6533C);
	aw = v33_read16(((ds0 << 4) + 0x98u) & 0xFFFFFu);
	t2 = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)t2 != (uint32_t)(int16_t)(aw - t2);
	negative = (uint16_t)(aw - t2) >> 15;
	if (negative == overflow)
	{
		v33_block(0x65345);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 0x80u);
	}
	v33_block(0x6534A);
	return aw;
}

void sub_65355(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x65355);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6535A);
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0u);
}

void sub_6536B(uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x6536B);
	ds1 = 0x6000u;
	ix = 0x5363u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65377);
	if (carry ^ 1u)
	{
		v33_block(0x65385);
		*p_dw = dw;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x65379);
	sub_20EC2(bp, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6537E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x65380);
		sub_20277(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x65385);
	*p_dw = dw;
	*p_bw = bw;
	*p_carry = carry;
}

void sub_65386(uint16_t ds1)
{
	v33_block(0x65386);
	v33_write16((((uint32_t)ds1 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x62u) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x54u) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x58u) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x5Au) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x50u) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x52u) & 0xFFFFFu, 0xFFFFu);
}
