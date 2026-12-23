/**
 *    Name:        main_43.c
 *    Description: the main program's functions, part 43 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    23-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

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
	sub_20CF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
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

void sub_653B8(void)
{
	v33_block(0x653B8);
	unk_E3205 = 0u;
}

void sub_653C0(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x653C0);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xEFFFu);
	v33_write16(((ds0 << 4) + 0x5Au) & 0xFFFFFu, 0xFFFFu);
	aw = unk_E3205 + 1u;
	t1 = aw + 1u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0xFFFFu != (uint32_t)(int16_t)(aw + 1u);
	aux_carry = ((aw ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = aw < 0xFFFFu;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x653DC);
		overflow = aw == 0x7FFFu;
		aux_carry = ((uint16_t)((aw + 1u) ^ aw) >> 4) & 1u;
		negative = (uint16_t)(aw + 1u) >> 15;
		zero = (uint16_t)(aw + 1u) == 0u;
		parity = parity8((uint8_t)(aw + 1u));
		aw++;
	}
	v33_block(0x653DD);
	unk_E3205 = aw;
	v33_write16(((ds0 << 4) + 0x50u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_653E5(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t ds1, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x653E5);
	bw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x653F4);
		t1 = bw;
		bw = 0u - dw;
		dw = 0u - t1;
	}
	v33_block(0x653FA);
	t2 = dw - bw;
	overflow = (uint32_t)(int16_t)dw - (int16_t)bw != (uint32_t)(int16_t)(dw - bw);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x653FE);
		error_screen();
	}
	v33_block(0x653FF);
	dw -= bw;
	bw = bw - aw - 1u;
	t3 = bw + dw;
	overflow = (uint32_t)(int16_t)bw + (int16_t)dw != (uint32_t)(int16_t)(bw + dw);
	aux_carry = ((bw ^ dw ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	carry = (uint16_t)(bw + dw) < bw;
	bw = t3;
	if (carry == 0u)
	{
		v33_block(0x65408);
		*p_dw = dw;
		*p_bw = bw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x65409);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	t4 = dw - bw;
	overflow = (uint32_t)(int16_t)dw - (int16_t)bw != (uint32_t)(int16_t)(dw - bw);
	negative = t4 >> 15;
	zero = t4 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x65415);
		error_screen();
	}
	v33_block(0x65416);
	dw -= bw;
	bw = bw - cw - 1u;
	t5 = bw + dw;
	overflow = (uint32_t)(int16_t)bw + (int16_t)dw != (uint32_t)(int16_t)(bw + dw);
	aux_carry = ((bw ^ dw ^ t5) >> 4) & 1u;
	negative = t5 >> 15;
	zero = t5 == 0u;
	parity = parity8((uint8_t)t5);
	carry = (uint16_t)(bw + dw) < bw;
	bw = t5;
	*p_dw = dw;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_6541E(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t iy, uint16_t ds1, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x6541E);
	sub_653E5(aw, cw, ix, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65423);
	if (carry == 0u)
	{
		v33_block(0x65425);
		*p_dw = dw;
		*p_bw = bw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x65426);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
	v33_cycles((ix + 8u) & 1u ? 7u : 5u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
	v33_cycles((ix + 0xAu) & 1u ? 7u : 5u);
	t1 = dw - bw;
	overflow = (uint32_t)(int16_t)dw - (int16_t)bw != (uint32_t)(int16_t)(dw - bw);
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x65432);
		error_screen();
	}
	v33_block(0x65433);
	dw -= bw;
	bw = bw - iy - 1u;
	t2 = bw + dw;
	overflow = (uint32_t)(int16_t)bw + (int16_t)dw != (uint32_t)(int16_t)(bw + dw);
	aux_carry = ((bw ^ dw ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(bw + dw) < bw;
	bw = t2;
	*p_dw = dw;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_6543B(uint16_t bp, uint16_t ix, uint16_t iy, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x6543B);
	ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x6544E);
		t1 = 0u - dw;
		dw = 0u - aw;
		aw = t1;
	}
	v33_block(0x65453);
	overflow = (uint32_t)(int16_t)aw - (int16_t)dw != (uint32_t)(int16_t)(aw - dw);
	negative = (uint16_t)(aw - dw) >> 15;
	if (negative == overflow)
	{
		v33_block(0x65457);
		error_screen();
	}
	v33_block(0x65458);
	ds1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu);
	v33_cycles((bp + 0x1Cu) & 1u ? 7u : 5u);
	bw = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
	v33_cycles(iy & 1u ? 7u : 5u);
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
	v33_cycles((iy + 2u) & 1u ? 7u : 5u);
	if ((v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x65469);
		t2 = 0u - bw;
		bw = 0u - cw;
		cw = t2;
	}
	v33_block(0x6546F);
	overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
	negative = (uint16_t)(bw - cw) >> 15;
	if (negative == overflow)
	{
		v33_block(0x65473);
		error_screen();
	}
	v33_block(0x65474);
	aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	dw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	bw += v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	cw += v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	t3 = bw - dw;
	overflow = (uint32_t)(int16_t)bw - (int16_t)dw != (uint32_t)(int16_t)(bw - dw);
	aux_carry = ((bw ^ dw ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x6548A);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x65486);
	t4 = aw - cw;
	overflow = (uint32_t)(int16_t)aw - (int16_t)cw != (uint32_t)(int16_t)(aw - cw);
	aux_carry = ((aw ^ cw ^ t4) >> 4) & 1u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8((uint8_t)t4);
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x6548A);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x6548C);
	carry = aw < bw;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x65490);
		aw = bw;
	}
	v33_block(0x65492);
	carry = dw < cw;
	if (carry == 0u)
	{
		v33_block(0x65496);
		dw = cw;
	}
	v33_block(0x65498);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x5Cu)) & 0xFFFFFu, (int16_t)(dw + aw) >> 1);
	v33_cycles((bp + 0x5Cu) & 1u ? 5u : 3u);
	ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	overflow = (uint32_t)(int16_t)aw - (int16_t)dw != (uint32_t)(int16_t)(aw - dw);
	negative = (uint16_t)(aw - dw) >> 15;
	if (negative == overflow)
	{
		v33_block(0x654AF);
		error_screen();
	}
	v33_block(0x654B0);
	ds1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu);
	v33_cycles((bp + 0x1Cu) & 1u ? 7u : 5u);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu);
	v33_cycles((iy + 4u) & 1u ? 7u : 5u);
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 6u)) & 0xFFFFFu);
	v33_cycles((iy + 6u) & 1u ? 7u : 5u);
	overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
	negative = (uint16_t)(bw - cw) >> 15;
	if (negative == overflow)
	{
		v33_block(0x654BF);
		error_screen();
	}
	v33_block(0x654C0);
	cw -= bw;
	aw = 0u - (aw - dw) + cw;
	dw += v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw += v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 8u : 6u);
	dw -= bw;
	t5 = dw - aw;
	overflow = (uint32_t)(int16_t)dw - (int16_t)aw != (uint32_t)(int16_t)(dw - aw);
	aux_carry = ((dw ^ aw ^ t5) >> 4) & 1u;
	negative = t5 >> 15;
	zero = t5 == 0u;
	parity = parity8((uint8_t)t5);
	carry = dw < aw;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_654D4(uint16_t bp, uint16_t ix, uint16_t iy, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x654D4);
	sub_6543B(bp, ix, iy, &aw, &cw, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x654D9);
	if (carry == 0u)
	{
		v33_block(0x654DB);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x654DC);
	ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
	v33_cycles((ix + 8u) & 1u ? 7u : 5u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
	v33_cycles((ix + 0xAu) & 1u ? 7u : 5u);
	overflow = (uint32_t)(int16_t)aw - (int16_t)dw != (uint32_t)(int16_t)(aw - dw);
	negative = (uint16_t)(aw - dw) >> 15;
	if (negative == overflow)
	{
		v33_block(0x654EC);
		error_screen();
	}
	v33_block(0x654ED);
	ds1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu);
	v33_cycles((bp + 0x1Cu) & 1u ? 7u : 5u);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 8u)) & 0xFFFFFu);
	v33_cycles((iy + 8u) & 1u ? 7u : 5u);
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 0xAu)) & 0xFFFFFu);
	v33_cycles((iy + 0xAu) & 1u ? 7u : 5u);
	overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
	negative = (uint16_t)(bw - cw) >> 15;
	if (negative == overflow)
	{
		v33_block(0x654FC);
		error_screen();
	}
	v33_block(0x654FD);
	aw += v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	dw += v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	bw += v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
	v33_cycles((bp + 0x30u) & 1u ? 8u : 6u);
	cw += v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
	v33_cycles((bp + 0x30u) & 1u ? 8u : 6u);
	t1 = aw - cw;
	overflow = (uint32_t)(int16_t)aw - (int16_t)cw != (uint32_t)(int16_t)(aw - cw);
	aux_carry = ((aw ^ cw ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x65514);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x6550F);
	t2 = bw - dw;
	overflow = (uint32_t)(int16_t)bw - (int16_t)dw != (uint32_t)(int16_t)(bw - dw);
	aux_carry = ((bw ^ dw ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x65514);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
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
	v33_block(0x65516);
	carry = aw < bw;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x6551A);
		aw = bw;
	}
	v33_block(0x6551C);
	carry = dw < cw;
	if (carry == 0u)
	{
		v33_block(0x65520);
		dw = cw;
	}
	v33_block(0x65522);
	dw = (int16_t)(dw + aw) >> 1;
	t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Eu)) & 0xFFFFFu);
	t4 = t3 - dw;
	overflow = (uint32_t)(int16_t)t3 - (int16_t)dw != (uint32_t)(int16_t)(t3 - dw);
	aux_carry = ((t3 ^ dw ^ t4) >> 4) & 1u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8((uint8_t)t4);
	v33_cycles((bp + 0x4Eu) & 1u ? 8u : 6u);
	if (negative == overflow)
	{
		v33_block(0x6552B);
		dw = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Eu)) & 0xFFFFFu);
		v33_cycles((bp + 0x4Eu) & 1u ? 7u : 5u);
		overflow = (uint32_t)(int16_t)dw + (int16_t)0x10u != (uint32_t)(int16_t)(dw + 0x10u);
		aux_carry = ((uint16_t)(dw ^ 0x10u ^ (dw + 0x10u)) >> 4) & 1u;
		negative = (uint16_t)(dw + 0x10u) >> 15;
		zero = (uint16_t)(dw + 0x10u) == 0u;
		parity = parity8((uint8_t)(dw + 0x10u));
		dw += 0x10u;
	}
	v33_block(0x65531);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x5Eu)) & 0xFFFFFu, dw);
	v33_cycles((bp + 0x5Eu) & 1u ? 5u : 3u);
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_65536(uint16_t aw, uint16_t bp, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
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
	uint16_t aw_2 = 0, bp_2 = 0, cw = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_bp = 0, saved_aw = 0;
	uint16_t t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0;
	uint32_t t1 = 0;

	v33_block(0x65536);
	zero = (uint16_t)(bp - 0x4480u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6553C);
		zero = (uint16_t)(bp - 0x4540u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x65542);
			zero = (uint16_t)(bp - 0x4600u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x65548);
				zero = (uint16_t)(bp - 0x46C0u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x6554E);
					zero = (v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x20u) == 0u;
					if ((zero ^ 1u) == 0u)
					{
						v33_block(0x65555);
						saved_bp = bp;
						saved_aw = aw;
						bp_2 = v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu);
						zero = (uint16_t)(bp_2 + 1u) == 0u;
						if (zero == 0u)
						{
							v33_block(0x65560);
							ds1 = v33_read16((0xE0000u + (uint16_t)(bp_2 + 8u)) & 0xFFFFFu);
							v33_cycles((bp_2 + 8u) & 1u ? 7u : 5u);
							bw = (bw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu);
							zero = (uint16_t)(aw - 0x32u) == 0u;
							carry = aw < 0x32u;
							if ((carry | zero) == 0u)
							{
								v33_block(0x6556D);
								aw = 0x32u;
							}
							v33_block(0x65570);
							t1 = (uint32_t)aw * aw;
							dw = (uint16_t)(t1 >> 16);
							aw_2 = (uint16_t)t1 >> 3;
							zero = (aw_2 & aw_2) == 0u;
							if ((zero ^ 1u) == 0u)
							{
								v33_block(0x65579);
								aw_2 = 1u;
							}
							v33_block(0x6557C);
							aw_2 = aw_2 * 0xAu;
							sub_0FC22(&aw_2, &ignored16, &dw, &bw, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
						}
						v33_block(0x65584);
						aw = saved_aw;
						bp = saved_bp;
					}
				}
			}
		}
	}
	v33_block(0x65586);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
	v33_cycles((bp + 0x24u) & 1u ? 7u : 5u);
	t2 = cw - aw;
	overflow = (uint32_t)(int16_t)cw - (int16_t)aw != (uint32_t)(int16_t)(cw - aw);
	negative = t2 >> 15;
	cw = t2;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x6558D);
		t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) | 0x2000u;
		v33_cycles((bp + 0xCu) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, t3);
		t4 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & ~1u;
		v33_cycles((bp + 0xCu) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, t4);
		cw = 0u;
	}
	v33_block(0x65599);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu, cw);
	v33_cycles((bp + 0x24u) & 1u ? 5u : 3u);
	t5 = bp - 0x4480u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0x4480u != (uint32_t)(int16_t)(bp - 0x4480u);
	aux_carry = ((bp ^ 0x4480u ^ t5) >> 4) & 1u;
	negative = t5 >> 15;
	zero = t5 == 0u;
	parity = parity8((uint8_t)t5);
	carry = bp < 0x4480u;
	if (zero == 0u)
	{
		v33_block(0x655A2);
		t6 = bp - 0x4540u;
		overflow = (uint32_t)(int16_t)bp - (int16_t)0x4540u != (uint32_t)(int16_t)(bp - 0x4540u);
		aux_carry = ((bp ^ 0x4540u ^ t6) >> 4) & 1u;
		negative = t6 >> 15;
		zero = t6 == 0u;
		parity = parity8((uint8_t)t6);
		carry = bp < 0x4540u;
		if (zero == 0u)
		{
			v33_block(0x655A8);
			t7 = bp - 0x4600u;
			overflow = (uint32_t)(int16_t)bp - (int16_t)0x4600u != (uint32_t)(int16_t)(bp - 0x4600u);
			aux_carry = ((bp ^ 0x4600u ^ t7) >> 4) & 1u;
			negative = t7 >> 15;
			zero = t7 == 0u;
			parity = parity8((uint8_t)t7);
			carry = bp < 0x4600u;
			if (zero == 0u)
			{
				v33_block(0x655AE);
				t8 = bp - 0x46C0u;
				overflow = (uint32_t)(int16_t)bp - (int16_t)0x46C0u != (uint32_t)(int16_t)(bp - 0x46C0u);
				aux_carry = ((bp ^ 0x46C0u ^ t8) >> 4) & 1u;
				negative = t8 >> 15;
				zero = t8 == 0u;
				parity = parity8((uint8_t)t8);
				carry = bp < 0x46C0u;
				if (zero == 0u)
				{
					v33_block(0x655B4);
					dw = v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu);
					v33_write16((0xE0000u + (uint16_t)(bp + 0x54u)) & 0xFFFFFu, dw);
					v33_cycles((bp + 0x54u) & 1u ? 5u : 3u);
				}
			}
		}
	}
	v33_block(0x655BB);
	*p_cw = cw;
	*p_dw = dw;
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

void sub_655BC(uint16_t bp, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix_2 = 0;
	uint16_t saved_ds1 = 0, stack = 0;
	uint16_t t1 = 0;
	uint32_t t2 = 0;

	v33_block(0x655BC);
	saved_ds1 = ds1;
	zero = (v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) & 0x800u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x655CB);
		if (v33_read8((0xE0000u + (uint16_t)(bp + 0x6Bu)) & 0xFFFFFu) != 0u)
		{
			v33_block(0x655D1);
			v33_block(0x656AA);
			carry = 0u;
			ds1_2 = saved_ds1;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			*p_carry = carry;
			return;
		}
	}
	else
	{
		v33_block(0x655C4);
		zero = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x655CB);
			if (v33_read8((0xE0000u + (uint16_t)(bp + 0x6Bu)) & 0xFFFFFu) != 0u)
			{
				v33_block(0x655D1);
				v33_block(0x656AA);
				carry = 0u;
				ds1_2 = saved_ds1;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1_2;
				*p_carry = carry;
				return;
			}
		}
	}
	v33_block(0x655D4);
	zero = (uint16_t)(bp - (ds0 << 4)) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x655DD);
		v33_block(0x656AA);
		carry = 0u;
		ds1_2 = saved_ds1;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		return;
	}
	v33_block(0x655E0);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x60u)) & 0xFFFFFu);
	v33_cycles((bp + 0x60u) & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x655E8);
		v33_block(0x656AA);
		carry = 0u;
		ds1_2 = saved_ds1;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		return;
	}
	v33_block(0x655EB);
	aw = v33_read16(((ds0 << 4) + 0x50u) & 0xFFFFFu);
	zero = (uint16_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x655F3);
		sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x655F8);
		aw = v33_read16(((ds0 << 4) + 0x50u) & 0xFFFFFu);
	}
	v33_block(0x655FB);
	dw = v33_read16((0xE0000u + (uint16_t)(bp + 0x52u)) & 0xFFFFFu);
	v33_cycles((bp + 0x52u) & 1u ? 7u : 5u);
	zero = (uint16_t)(dw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x65603);
		negative = (uint16_t)(dw - aw) >> 15;
		if (negative == 0u)
		{
			v33_block(0x65607);
			negative = (uint16_t)(unk_E3205 - dw) >> 15;
			if (negative == 0u)
			{
				v33_block(0x6560E);
				v33_block(0x656AA);
				carry = 0u;
				ds1_2 = saved_ds1;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1_2;
				*p_carry = carry;
				return;
			}
		}
	}
	v33_block(0x65611);
	ix += 0xAu;
	stack = ds1;
	sub_654D4(bp, ix, iy, &ignored16, &cw, &dw, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6561A);
	ds1_2 = stack;
	if (carry == 0u)
	{
		v33_block(0x6561D);
		ix -= 0xAu;
		v33_block(0x656AA);
		carry = 0u;
		ds1_2 = saved_ds1;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		return;
	}
	v33_block(0x65623);
	ix -= 0xAu;
	aw = v33_read16(((ds0 << 4) + 0x50u) & 0xFFFFFu);
	zero = (uint16_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6562E);
		error_screen();
	}
	v33_block(0x6562F);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x52u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x52u) & 1u ? 5u : 3u);
	aw = v33_read8((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
	carry = aw < 0xCu;
	if (carry == 0u)
	{
		v33_block(0x6563D);
		error_screen();
	}
	v33_block(0x6563E);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x56u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x56u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x58u)) & 0xFFFFFu, ds0);
	v33_cycles((bp + 0x58u) & 1u ? 5u : 3u);
	ds1_2 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x200u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x65650);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
		aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
		v33_cycles((ix + 4u) & 1u ? 7u : 5u);
		ds1_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu);
		v33_cycles((bp + 0x1Cu) & 1u ? 7u : 5u);
		bw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x60u)) & 0xFFFFFu);
		v33_cycles((bp + 0x60u) & 1u ? 7u : 5u);
		t1 = bw_2 + 0xEu;
		bw_2 = v33_read16((((uint32_t)ds1_2 << 4) + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
		ds1_2 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
		cw_2 += bw_2;
		dw = aw + cw_2;
		carry = dw < (uint16_t)(cw_2 * 2u);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x65675);
			dw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
			v33_cycles((ix + 6u) & 1u ? 7u : 5u);
			negative = (aw & aw) >> 15;
			if ((negative ^ 1u) == 0u)
			{
				v33_block(0x6567D);
				dw = 0u - dw;
			}
			v33_block(0x6567F);
			v33_write16((0xE0000u + (uint16_t)(bp + 0x64u)) & 0xFFFFFu, dw);
			v33_cycles((bp + 0x64u) & 1u ? 5u : 3u);
		}
	}
	v33_block(0x65682);
	aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	bw = v33_read16((0xE0000u + (uint16_t)(bp + 0x60u)) & 0xFFFFFu);
	v33_cycles((bp + 0x60u) & 1u ? 7u : 5u);
	ds1_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu);
	v33_cycles((bp + 0x1Cu) & 1u ? 7u : 5u);
	cw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(bw + 0xCu)) & 0xFFFFFu);
	v33_cycles((bw + 0xCu) & 1u ? 7u : 5u);
	zero = (uint16_t)(cw + 1u) == 0u;
	if (zero)
	{
		v33_block(0x656AA);
		carry = 0u;
		ds1_2 = saved_ds1;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		return;
	}
	v33_block(0x65695);
	zero = (cw & cw) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x65699);
		if (v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu) << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu) == 0u)
		{
			v33_block(0x656AA);
			carry = 0u;
			ds1_2 = saved_ds1;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			*p_carry = carry;
			return;
		}
		v33_block(0x656A4);
		cw = 0x100u;
	}
	v33_block(0x656AD);
	t2 = (uint32_t)aw * cw;
	aw = ((uint16_t)t2 >> 8) | ((uint32_t)(uint8_t)(t2 >> 16) << 8);
	cw_2 = unk_E3207;
	carry = (uint16_t)(cw_2 + aw) < cw_2;
	cw_2 += aw;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x656BC);
		cw_2 = 0xFFFFu;
	}
	v33_block(0x656BF);
	unk_E3207 = cw_2;
	stack = ix;
	sub_65536(aw, bp, &cw_2, &ignored16_3, &bw, &ignored16_4, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x656CA);
	ix_2 = stack;
	aw_2 = v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu) << 4) + (uint16_t)(ix_2 + 9u)) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, aw_2);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x6Au)) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x800u);
	unk_E3209 = 1u;
	dw_2 = 0xE000u;
	v33_write16(((ds0 << 4) + 0x5Au) & 0xFFFFFu, (bp >> 4) - 0x2000u);
	carry = 1u;
	ds1_2 = saved_ds1;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	*p_carry = carry;
}

void sub_656F5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, ds1 = 0, ix = 0;

	v33_block(0x656F5);
	unk_E3207 = 0u;
	unk_E3209 = 0u;
	ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	ix = v33_read16(((ds0 << 4) + 0x62u) & 0xFFFFFu);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero ^ 1u)
	{
		for (;;)
		{
			v33_block(0x6570F);
			aw_2 = v33_read8((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
			bw_2 = aw_2 | ((aw_2 >> 7 ? 0xFFu : 0u) << 8);
			zero = (uint16_t)(bw_2 + 1u) == 0u;
			if ((zero ^ 1u) == 0u)
				break;
			v33_block(0x65725);
			carry = bw_2 < 3u;
			if (carry == 0u)
			{
				v33_block(0x6572A);
				error_screen();
			}
			v33_block(0x6572B);
			zero = unk_E2548 == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x65745);
				zero = (uint16_t)(bw_2 - 2u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x6574A);
					sub_6576E(&cw, &dw, &ix, &iy, &ds1);
					v33_block(0x6574D);
					sub_657B3(&cw, &dw, &ix, &iy, &ds1);
				}
				v33_block(0x65750);
				ix += 0x16u;
				continue;
			}
			v33_block(0x65733);
			switch (ROM16(rom_60000_ADDRESS + (uint16_t)(((uint32_t)bw_2 << 1) + 0x573Fu)))
			{
			case 0x5755u:
				sub_65755(&cw, &dw, &ix, &iy, &ds1);
				break;
			case 0x576Eu:
				sub_6576E(&cw, &dw, &ix, &iy, &ds1);
				break;
			case 0x57B3u:
				sub_657B3(&cw, &dw, &ix, &iy, &ds1);
				break;
			default:
				v33_invalid_jump(0x60000u + ROM16(rom_60000_ADDRESS + (uint16_t)(((uint32_t)bw_2 << 1) + 0x573Fu)));
			}
			v33_block(0x6573A);
			ix += 0x16u;
		}
		v33_block(0x6571A);
		ix -= 0x16u;
		sub_6579E(&cw, &dw, &bw_2, &bp_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x65720);
		aw = unk_E3207;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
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
	v33_block(0x6570C);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0u;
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

void sub_65755(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp = 0;

	v33_block(0x65755);
	bp = 0x4480u;
	sub_6576A(bp, &cw, &dw, &ix, &iy, &ds1);
	v33_block(0x6575B);
	bp = 0x4540u;
	sub_6576A(bp, &cw, &dw, &ix, &iy, &ds1);
	v33_block(0x65761);
	bp = 0x4600u;
	sub_6576A(bp, &cw, &dw, &ix, &iy, &ds1);
	v33_block(0x65767);
	bp = 0x46C0u;
	*p_cw = cw;
	*p_dw = dw;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6576A(bp, p_cw, p_dw, p_ix, p_iy, p_ds1);
}

void sub_6576A(uint16_t bp, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t ignored16 = 0;

	v33_block(0x6576A);
	sub_655BC(bp, &cw, &dw, &ignored16, &ix, &iy, &ds1, &carry);
	v33_block(0x6576D);
	*p_cw = cw;
	*p_dw = dw;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_6576E(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x6576E);
	bp = 0x4480u;
	zero = (uint16_t)(0x4480u - v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x65777);
		sub_6576A(bp, &cw, &dw, &ix, &iy, &ds1);
	}
	v33_block(0x6577A);
	bp = 0x4540u;
	zero = (uint16_t)(0x4540u - v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x65783);
		sub_6576A(bp, &cw, &dw, &ix, &iy, &ds1);
	}
	v33_block(0x65786);
	bp = 0x4600u;
	zero = (uint16_t)(0x4600u - v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6578F);
		sub_6576A(bp, &cw, &dw, &ix, &iy, &ds1);
	}
	v33_block(0x65792);
	bp = 0x46C0u;
	zero = (uint16_t)(0x46C0u - v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6579B);
		sub_6576A(bp, &cw, &dw, &ix, &iy, &ds1);
	}
	*p_cw = cw;
	*p_dw = dw;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6579E(p_cw, p_dw, &ignored16, &ignored16_2, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_6579E(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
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
	uint16_t bp = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x6579E);
	bp = 0x4840u;
	for (;;)
	{
		v33_block(0x657A1);
		t1 = bp + 6u;
		bp = v33_read16((0xE0000u + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
		bp = (uint32_t)bp << 4;
		t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t2 - (int16_t)0u != (uint32_t)(int16_t)t2;
		aux_carry = ((t2 ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = t2 < 0u;
		v33_cycles((bp + 0xAu) & 1u ? 8u : 6u);
		if (t2 <= 0u)
			break;
		v33_block(0x657AD);
		sub_655BC(bp, &cw, &dw, &bw, &ix, &iy, &ds1, &carry);
		v33_block(0x657B0);
	}
	v33_block(0x657B2);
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

void sub_657B3(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t bp = 0, ignored16 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x657B3);
	bp = 0x4780u;
	for (;;)
	{
		v33_block(0x657B6);
		t1 = bp + 6u;
		bp = v33_read16((0xE0000u + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
		bp = (uint32_t)bp << 4;
		t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
		v33_cycles((bp + 0xAu) & 1u ? 8u : 6u);
		if (t2 <= 0u)
			break;
		v33_block(0x657C2);
		sub_655BC(bp, &cw, &dw, &ignored16, &ix, &iy, &ds1, &carry);
		v33_block(0x657C5);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x657C7);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x1000u);
		}
		v33_block(0x657CD);
	}
	v33_block(0x657CF);
	*p_cw = cw;
	*p_dw = dw;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_657D0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint8_t aw = (uint8_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t saved_aw = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x657D0);
	saved_aw = aw;
	sub_656F5(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x657D6);
	t1 = unk_E3209;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	aw_2 = saved_aw;
	if (t1 != 0u)
	{
		v33_block(0x657E0);
		t2 = aw_2 + 1u;
		overflow = (uint32_t)(int8_t)aw_2 - (int8_t)0xFFu != (uint32_t)(int8_t)(aw_2 + 1u);
		aux_carry = ((uint8_t)(aw_2 ^ 0xFFu ^ t2) >> 4) & 1u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		carry = (uint8_t)aw_2 < 0xFFu;
		if (zero == 0u)
		{
			v33_block(0x657E4);
			aw_2 &= 0xFFu;
			sub_0163D(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
	}
	v33_block(0x657EB);
	aw_2 = unk_E3207;
	*p_aw = aw_2;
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

uint16_t sub_657F0(void)
{
	uint8_t aw = 0;
	uint16_t aw_2 = 0;

	v33_block(0x657F0);
	aw = 0xCu;
	sub_00507(aw);
	v33_block(0x657F8);
	aw_2 = 0x1Eu;
	sub_0050C((uint8_t)aw_2);
	v33_block(0x65800);
	return aw_2;
}

void sub_65801(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint8_t t1 = 0;

	v33_block(0x65801);
	aw = 0xCu;
	sub_0050C((uint8_t)aw);
	v33_block(0x65809);
	t1 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x65810);
		v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0xAu);
	}
	v33_block(0x65815);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_65816(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t ds1_2 = 0, iy_2 = 0;
	uint16_t saved_iy = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x65816);
	t1 = unk_E07A0 & 0x8000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6581F);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x65820);
	ds1_2 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	iy_2 = v33_read16(((ds0 << 4) + 0x60u) & 0xFFFFFu);
	zero = (uint16_t)(iy_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6582D);
		dw = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
		ix = 0x463Au;
		sub_65860(iy_2, ds1_2, &aw, &cw, &dw, &bw, &bp, &ix);
	}
	v33_block(0x65839);
	iy_2 = v33_read16(((ds0 << 4) + 0x62u) & 0xFFFFFu);
	t2 = iy_2 + 1u;
	overflow = (uint32_t)(int16_t)iy_2 - (int16_t)0xFFFFu != (uint32_t)(int16_t)(iy_2 + 1u);
	aux_carry = ((iy_2 ^ 0xFFFFu ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = iy_2 < 0xFFFFu;
	if (zero)
	{
		v33_block(0x6585F);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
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
	for (;;)
	{
		v33_block(0x65842);
		ds1_2 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
		t3 = v33_read16((((uint32_t)ds1_2 << 4) + iy_2) & 0xFFFFFu);
		t4 = t3 + 1u;
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0xFFFFu != (uint32_t)(int16_t)(t3 + 1u);
		aux_carry = ((t3 ^ 0xFFFFu ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		carry = t3 < 0xFFFFu;
		v33_cycles(iy_2 & 1u ? 8u : 6u);
		if (t3 == 0xFFFFu)
			break;
		v33_block(0x6584C);
		saved_iy = iy_2;
		iy_2 += 0xAu;
		dw = 0x20u;
		ix = 0x4642u;
		sub_65860(iy_2, ds1_2, &aw, &cw, &dw, &bw, &bp, &ix);
		v33_block(0x65859);
		iy_2 = saved_iy + 0x16u;
	}
	v33_block(0x6585F);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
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

void sub_65860(uint16_t iy, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw_2 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t saved_ix = 0, saved_dw = 0, saved_iy = 0;

	v33_block(0x65860);
	aw = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
	v33_cycles(iy & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x6586B);
		aw = 0u - aw;
	}
	v33_block(0x6586D);
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 8u)) & 0xFFFFFu);
	v33_cycles((iy + 8u) & 1u ? 7u : 5u);
	aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = cw + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	bw = 0u;
	dw = (dw & 0xFFu) | ((uint32_t)((dw >> 8) ^ v33_read8(((ds0 << 4) + 0xDu) & 0xFFFFFu)) << 8);
	saved_ix = ix;
	saved_dw = dw;
	saved_iy = iy;
	sub_023A3(cw, dw, &aw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6588B);
	iy_2 = saved_iy;
	dw_2 = saved_dw;
	ix_2 = saved_ix;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy_2 + 2u)) & 0xFFFFFu);
	v33_cycles((iy_2 + 2u) & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x6589A);
		aw = 0u - aw;
	}
	v33_block(0x6589C);
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy_2 + 0xAu)) & 0xFFFFFu);
	v33_cycles((iy_2 + 0xAu) & 1u ? 7u : 5u);
	aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = cw + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	bw = 0u;
	dw_2 ^= 0x300u;
	sub_023A3(cw, dw_2, &aw, &bw, &bp, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x658B7);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
}

void sub_65BA0(uint16_t ix, uint16_t iy, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0;

	v33_block(0x65BA0);
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x65BA6);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x65BAD);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x65BB2);
		if (zero == 0u)
		{
			v33_block(0x65BB4);
			v33_write16((0xE0000u + bp) & 0xFFFFFu, ix);
			v33_cycles(bp & 1u ? 5u : 3u);
			v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, iy);
			v33_cycles((bp + 2u) & 1u ? 5u : 3u);
			v33_write16((0xE0000u + (uint16_t)(bp + 0x88u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x88u) & 0xFFFFFu));
			v33_cycles((bp + 0x88u) & 1u ? 5u : 3u);
			v33_write16((0xE0000u + (uint16_t)(bp + 0x8Au)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x8Au) & 0xFFFFFu));
			v33_cycles((bp + 0x8Au) & 1u ? 5u : 3u);
			aw = v33_read16(((ds0 << 4) + 0x8Cu) & 0xFFFFFu);
			v33_write16((0xE0000u + (uint16_t)(bp + 0x8Cu)) & 0xFFFFFu, aw);
			v33_cycles((bp + 0x8Cu) & 1u ? 5u : 3u);
		}
		v33_block(0x65BCF);
		overflow = (uint32_t)(int16_t)bp + (int16_t)0xC0u != (uint32_t)(int16_t)(bp + 0xC0u);
		aux_carry = ((uint16_t)(bp ^ 0xC0u ^ (bp + 0xC0u)) >> 4) & 1u;
		negative = (uint16_t)(bp + 0xC0u) >> 15;
		zero = (uint16_t)(bp + 0xC0u) == 0u;
		parity = parity8((uint8_t)(bp + 0xC0u));
		carry = (uint16_t)(bp + 0xC0u) < bp;
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x65BD5);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_65BD6(void)
{
	uint16_t aw = 0;

	v33_block(0x65BD6);
	aw = v33_read16(((ds0 << 4) + 0x88u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - aw);
}

void sub_65BE2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x65BE2);
	stack = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu);
	sub_3DBB9(&ignored16, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65BEB);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, stack);
	t1 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) ^ v33_read16(((ds0 << 4) + 0x88u) & 0xFFFFFu);
	aw = t1;
	if ((int16_t)t1 >= 0)
	{
		v33_block(0x65BF8);
		aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		carry = aw < 0x180u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x65C00);
			v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
		}
	}
	v33_block(0x65C03);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_65C04(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ix = 0;
	uint16_t saved_dw = 0, saved_aw = 0;

	v33_block(0x65C04);
	saved_dw = dw;
	saved_aw = aw;
	ds1 = 0xE000u;
	unk_E3FBC = saved_aw;
	unk_E3FBE = saved_dw;
	ix = 0x3FBCu;
	sub_06A6C(ix, ds1, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65C11);
	aw_2 = saved_aw;
	dw_2 = saved_dw;
	*p_aw = aw_2;
	*p_dw = dw_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint16_t sub_65C14(uint16_t dw, uint16_t ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x65C14);
	sub_2190E(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65C19);
	sub_0F747(&ignored16, &ignored16_2, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65C1E);
	sub_57634();
	v33_block(0x65C23);
	sub_65BD6();
	v33_block(0x65C26);
	bw = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
	aw = ROM16(rom_60000_ADDRESS + (uint16_t)(bw + 0x5B98u));
	v33_cycles((bw + 0x5B98u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, aw);
	return dw;
}

void sub_65C35(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0, ix = 0, iy = 0;

	v33_block(0x65C35);
	ix = 0x5CBDu;
	iy = 0x6000u;
	sub_65BA0(ix, iy, &aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65C3E);
	*p_aw = aw;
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

void sub_65C3F(uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0, ix = 0, iy = 0;

	v33_block(0x65C3F);
	ix = 0x5E44u;
	iy = 0x6000u;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x65C4B);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x65C52);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x65C57);
		if (zero == 0u)
		{
			v33_block(0x65C59);
			if ((v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x2000u) != 0u)
			{
				v33_block(0x65C60);
				v33_write16((0xE0000u + bp) & 0xFFFFFu, ix);
				v33_cycles(bp & 1u ? 5u : 3u);
				v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, iy);
				v33_cycles((bp + 2u) & 1u ? 5u : 3u);
			}
		}
		v33_block(0x65C66);
		overflow = (uint32_t)(int16_t)bp + (int16_t)0xC0u != (uint32_t)(int16_t)(bp + 0xC0u);
		aux_carry = ((uint16_t)(bp ^ 0xC0u ^ (bp + 0xC0u)) >> 4) & 1u;
		negative = (uint16_t)(bp + 0xC0u) >> 15;
		zero = (uint16_t)(bp + 0xC0u) == 0u;
		parity = parity8((uint8_t)(bp + 0xC0u));
		carry = (uint16_t)(bp + 0xC0u) < bp;
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x65C6C);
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

void sub_65C6D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x65C6D);
	sub_65C04(&aw, &dw, &ignored16, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65C72);
	aw -= dw;
	v33_write16(((ds0 << 4) + 0x88u) & 0xFFFFFu, aw);
	ix = 0x5D57u;
	iy = 0x6000u;
	sub_65BA0(ix, iy, &aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65C80);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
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

void sub_65C81(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x65C81);
	sub_65C04(&aw, &dw, &ignored16, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65C86);
	aw -= dw;
	v33_write16(((ds0 << 4) + 0x88u) & 0xFFFFFu, aw);
	ix = 0x5EECu;
	iy = 0x6000u;
	sub_65BA0(ix, iy, &aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65C94);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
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

void sub_65C95(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x65C95);
	sub_65C04(&aw, &dw, &ignored16, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65C9A);
	aw -= dw;
	v33_write16(((ds0 << 4) + 0x88u) & 0xFFFFFu, aw);
	ix = 0x5F8Du;
	iy = 0x6000u;
	sub_65BA0(ix, iy, &aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65CA8);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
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

void sub_65CA9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x65CA9);
	sub_65C04(&aw, &dw, &ignored16, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65CAE);
	aw -= dw;
	v33_write16(((ds0 << 4) + 0x88u) & 0xFFFFFu, aw);
	ix = 0x6070u;
	iy = 0x6000u;
	sub_65BA0(ix, iy, &aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65CBC);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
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

void sub_65CBD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x65CBD);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x5CDEu;
	iy = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x65CD0);
		t1 = ix + 2u;
		ix = ROM16(rom_60000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x65CDB);
	}
	v33_block(0x65CEE);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x578u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFD8u);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x5B88u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	carry = aw < v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	if (carry == 0u)
	{
		v33_block(0x65D14);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x65D1A);
	cw = ROM16(rom_60000_ADDRESS + (uint16_t)(ix + 2u));
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	sub_3DE80(&aw, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65D23);
	sub_2190E(&ignored16, &ignored16_5, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65D28);
	sub_0F747(&ignored16, &ignored16_5, &ignored16_2, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65D2D);
	v33_write16(ds0 << 4, 0x5D39u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_65D39(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_65D39(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x65D39);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65D3E);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65D43);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x65D45);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	}
	v33_block(0x65D51);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x65D56);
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

void sub_65D57(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, dw_2 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x65D57);
	sub_65C14(dw, ds1);
	v33_block(0x65D5A);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x5D7Bu;
	iy = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x65D6D);
		t1 = ix + 2u;
		ix = ROM16(rom_60000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x65D78);
	}
	v33_block(0x65D8B);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x800u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC0u);
	v33_write16(ds0 << 4, 0x5DA3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_65DA3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_65DA3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x65DA3);
	negative = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 15;
	if (negative ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_65DCF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x65DAB);
	v33_write16(ds0 << 4, 0x5DCFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65DC2);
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
		sub_65DCF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x65DC4);
	ds1 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_65DCF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_65DCF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x65DCF);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) - ((int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 5));
	sub_65BE2(&aw, &cw, &dw, &bp, &ix);
	v33_block(0x65DDC);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65DE1);
	if (carry ^ 1u)
	{
		v33_block(0x65E30);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x65E3B);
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
	v33_block(0x65DE3);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x80u);
	sub_0F56A(&ignored16, &cw, &dw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65DEE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x65DF0);
		ds1 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
		v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & ~0x80u);
	}
	v33_block(0x65DFB);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x2Du);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x5E20u;
	aw = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		v33_block(0x65E30);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x65E3B);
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
	v33_block(0x65E13);
	v33_write16(ds0 << 4, aw);
	aw = ROM16(rom_60000_ADDRESS + (uint16_t)(ix + 2u));
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, aw);
	v33_block(0x65E30);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x65E3B);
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

void sub_65E44(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x65E44);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65E49);
	sub_2190E(&ignored16, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65E4E);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x5E75u;
	iy = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x65E67);
		t1 = ix + 2u;
		ix = ROM16(rom_60000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x65E72);
	}
	v33_block(0x65E85);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x21Cu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDCu);
	v33_write16(ds0 << 4, 0x5E9Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_65E9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_65E9D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x65E9D);
	ds1 = 0x6000u;
	iy = 0x5E3Cu;
	sub_3DD76(iy, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65EAA);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65EAF);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65EB4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x65EB6);
		ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x5ED6u;
		aw = ROM16(rom_60000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x65EC9);
			v33_write16(ds0 << 4, aw);
			aw = ROM16(rom_60000_ADDRESS + (uint16_t)(ix + 2u));
			v33_cycles((ix + 2u) & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, aw);
		}
	}
	v33_block(0x65EE6);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x65EEB);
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

void sub_65EEC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, dw_2 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x65EEC);
	sub_65C14(dw, ds1);
	v33_block(0x65EEF);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x5F10u;
	iy = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x65F02);
		t1 = ix + 2u;
		ix = ROM16(rom_60000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x65F0D);
	}
	v33_block(0x65F20);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x400u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC0u);
	v33_write16(ds0 << 4, 0x5F38u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_65F38(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_65F38(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x65F38);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) - ((int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 5));
	sub_65BE2(&aw, &cw, &dw, &bp, &ix);
	v33_block(0x65F45);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x65F4A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x65F4C);
		v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x2Du);
		ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x5F71u;
		aw = ROM16(rom_60000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x65F64);
			v33_write16(ds0 << 4, aw);
			aw = ROM16(rom_60000_ADDRESS + (uint16_t)(ix + 2u));
			v33_cycles((ix + 2u) & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, aw);
		}
	}
	v33_block(0x65F81);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x65F8C);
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

void sub_65F8D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, dw_2 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x65F8D);
	sub_65C14(dw, ds1);
	v33_block(0x65F90);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x5FB1u;
	iy = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x65FA3);
		t1 = ix + 2u;
		ix = ROM16(rom_60000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x65FAE);
	}
	v33_block(0x65FC1);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x800u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x5FD9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_65FD9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_65FD9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x65FD9);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (zero | (negative != overflow))
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_66025(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x65FE2);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFA0u);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x6009u;
	iy = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x66019);
		v33_write16(ds0 << 4, 0x6025u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_66025(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x65FFB);
	t3 = ix + 2u;
	ix = ROM16(rom_60000_ADDRESS + t3);
	v33_cycles(t3 & 1u ? 7u : 5u);
	t4 = ix;
	ix = iy;
	iy = t4;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x66006);
	v33_block(0x66019);
	v33_write16(ds0 << 4, 0x6025u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_66025(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_66025(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x66025);
	sub_65BE2(&aw, &cw, &dw, &bp, &ix);
	v33_block(0x66028);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6602D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x6602F);
		v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x2Du);
		ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x6054u;
		aw = ROM16(rom_60000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x66047);
			v33_write16(ds0 << 4, aw);
			aw = ROM16(rom_60000_ADDRESS + (uint16_t)(ix + 2u));
			v33_cycles((ix + 2u) & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, aw);
		}
	}
	v33_block(0x66064);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x6606F);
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

void sub_66070(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x66070);
	dw = sub_65C14(dw, ds1);
	v33_block(0x66073);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x66080);
	v33_write16((uint32_t)ds1_2 << 4, 0x620Du);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x60AFu;
	iy = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x660BF);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0x60D1u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_660D1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x660A1);
	t1 = ix + 2u;
	ix = ROM16(rom_60000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x660AC);
	v33_block(0x660BF);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x60D1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_660D1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_660D1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, iy = 0;

	v33_block(0x660D1);
	AS8(unk_E2580) = 1u;
	sub_3DB95(&ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x660DC);
	aw = 0u - v33_read16(((ds0 << 4) + 0x88u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, aw);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x660E9);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x660EE);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x660F5);
		v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0x6107u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	}
	v33_block(0x66106);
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

void sub_66107(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x66107);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2) + 0x6128u;
	iy = ROM16(rom_60000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6611A);
		t1 = ix + 2u;
		ix = ROM16(rom_60000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x66125);
	}
	v33_block(0x66138);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0x60u);
	v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x6150u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_66150(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_66150(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x66150);
	sub_65BE2(&ignored16, &cw, &dw, &bp, &ix);
	v33_block(0x66153);
	aw = (int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 4;
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) - aw);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x66162);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x66167);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t1 = aw - 0x20u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x20u != (uint32_t)(int16_t)(aw - 0x20u);
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x66173);
		v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 1u);
		v33_write16(ds0 << 4, 0x5FD9u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	}
	v33_block(0x66184);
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

void sub_6620D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x6620D);
	aw = 0x37u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6621B);
	ix = 0x6185u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x66226);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + 0x100u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x40u);
	ix = (uint32_t)v33_read16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu) << 1;
	aw = ROM16(rom_60000_ADDRESS + (uint16_t)(ix + 0x6205u));
	v33_cycles((ix + 0x6205u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0x6262u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_66262(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_66262(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, iy = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x66262);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = (uint32_t)(v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) << 4;
	cw = (uint32_t)(v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) << 4;
	sub_03758(cw, &aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x66282);
	aw = (uint32_t)(v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu)) << 5;
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t1 = v33_read8(((ds0 << 4) + 0x34u) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8(((ds0 << 4) + 0x34u) & 0xFFFFFu, t1 + aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + dw + carry);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x662A1);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x662A7);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, 1u);
		v33_write16(ds0 << 4, 0x62BEu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	}
	v33_block(0x662BD);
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

void sub_662BE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, iy = 0;

	v33_block(0x662BE);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x662E7);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if (v33_read8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x662F3);
		v33_write16(ds0 << 4, 0x6300u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	}
	v33_block(0x662FF);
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

void sub_66300(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x66300);
	ix = 0x61B0u;
	iy = 0x6000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6630B);
	sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x66310);
	v33_write16(ds0 << 4, 0x631Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_6631C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_6631C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x6631C);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x66321);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x66326);
	if (carry ^ 1u)
	{
		v33_block(0x6632D);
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
	v33_block(0x66328);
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

void sub_6632E(uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x6632E);
	t1 = (uint8_t)unk_E07B2;
	t2 = t1 - 0x3Cu;
	overflow = (uint32_t)(int8_t)t1 - (int8_t)0x3Cu != (uint32_t)(int8_t)(t1 - 0x3Cu);
	aux_carry = ((t1 ^ 0x3Cu ^ t2) >> 4) & 1u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	if (t1 < 0x3Cu)
	{
		v33_block(0x6634E);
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
	v33_block(0x66336);
	t3 = (uint8_t)unk_E07B8;
	overflow = 0u;
	aux_carry = 0u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	if (t3 == 0u)
	{
		v33_block(0x6634E);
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
	v33_block(0x6633E);
	sub_3EF5B(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x66343);
	if (carry)
	{
		v33_block(0x6634E);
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
	v33_block(0x66345);
	sub_5A22D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6634A);
	if (carry)
	{
		v33_block(0x6634E);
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
	v33_block(0x6634C);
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

void sub_66350(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x66350);
	sub_6632E(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x66355);
	if (carry == 0u)
	{
		v33_block(0x66357);
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x66358);
	AS8(unk_E1D3C) = 1u;
	aw_2 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	dw_2 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_65C95(&aw_2, &cw_2, &dw_2, &bp_2, &ix_2, &iy_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6636A);
	v33_write16(ds0 << 4, 0x6376u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_ds1 = ds1_2;
	sub_66376(direction, p_aw, p_bp, p_ix, p_ds1);
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_iy = iy_2;
}
