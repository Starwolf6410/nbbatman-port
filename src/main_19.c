/**
 *    Name:        main_19.c
 *    Description: the main program's functions, part 19 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_2AD80(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2AD80);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AD85);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AD8A);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AD8F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2AD94);
	carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x80 && v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) <= 0x17E;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2AD9F);
		v33_write16(ds0 << 4, 0xADA8u);
	}
	v33_block(0x2ADA5);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_2ADA8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x2ADA8);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x126u);
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2ADB3);
	aw = ((v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) >> 7 ? 0xFFu : 0u) << 8) | 0x40u;
	aw = aw ^ (aw >> 8);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, aw - (aw >> 8));
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA481u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	sub_2B738(&ignored16, &ignored16_5);
	v33_block(0x2ADCF);
	v33_write16(ds0 << 4, 0xADDBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2ADDB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2ADDB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2ADDB);
	zero = (unk_E07AA & 0x1Fu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2ADE4);
		sub_3ED04(&ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2ADE9);
		sub_20C51(bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x2ADEE);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_4, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2ADF3);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_5, &bp, &ix, &ignored16_4, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2ADF8);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2ADFD);
	sub_03C9A(&aw, &cw, &dw, &ignored16_5, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2AE02);
	sub_3DD4C(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AE07);
	sub_3DCCE(&ignored16, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AE0C);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2AE12);
		v33_write16(ds0 << 4, 0xAE4Fu);
	}
	v33_block(0x2AE18);
	sub_2AAA0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AE1D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2AE1F);
		v33_write16(ds0 << 4, 0xAEB5u);
	}
	v33_block(0x2AE25);
	sub_2AAB1(&ignored16, &cw, &dw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AE2A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2AE2C);
		v33_write16(ds0 << 4, 0xAF35u);
	}
	v33_block(0x2AE32);
	sub_2AB99(&ignored16, &cw, &dw, &bw, &bp, &ignored16_7, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AE37);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2AE39);
		v33_write16(ds0 << 4, 0xB023u);
	}
	v33_block(0x2AE3F);
	sub_2AB5D(&ignored16, &cw, &dw, &bw, &bp, &ignored16_7, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AE44);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2AE46);
		v33_write16(ds0 << 4, 0xAF75u);
	}
	v33_block(0x2AE4C);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_2AE4F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2AE4F);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA4A7u);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2AE58);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	cw = 0x5Au;
	sub_0436D(cw, &ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AE6C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, dw + 1u);
	v33_write16(ds0 << 4, 0xAE7Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2AE7D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2AE7D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2AE7D);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AE82);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AE87);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2AE8C);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2AE92);
		v33_write16(ds0 << 4, 0xADA8u);
	}
	v33_block(0x2AE98);
	sub_2AAA0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AE9D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2AE9F);
		v33_write16(ds0 << 4, 0xAEB5u);
	}
	v33_block(0x2AEA5);
	sub_2AB99(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AEAA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2AEAC);
		v33_write16(ds0 << 4, 0xB023u);
	}
	v33_block(0x2AEB2);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_2AEB5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2AEB5);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA481u);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2AEC4);
	v33_write16(ds0 << 4, 0xAED0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2AED0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2AED0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2AED0);
	carry = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) < 0x400u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2AED8);
		v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) + 0x20u);
	}
	v33_block(0x2AEDF);
	aw = 0u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2AEE9);
		aw = 0x8000u;
	}
	v33_block(0x2AEEB);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + ((int16_t)(aw - v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu)) >> 5));
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AEFB);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AF00);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_8, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AF05);
	sub_3DD4C(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AF0A);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) == 0u)
	{
		v33_block(0x2AF21);
		aw = (aw & ~0xFFu) | 2u;
		zero = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x2AF2A);
			v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, (uint8_t)aw);
		}
		v33_block(0x2AF2D);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x2AF32);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x2AF12);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AF1D);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + aw);
	v33_block(0x2AF21);
	aw = (aw & ~0xFFu) | 2u;
	zero = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2AF2A);
		v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, (uint8_t)aw);
	}
	v33_block(0x2AF2D);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2AF32);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_2AF35(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2AF35);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA4EDu);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2AF3E);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xAF56u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2AF56(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2AF56(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2AF56);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AF5B);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AF60);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AF65);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2AF6A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2AF6C);
		v33_write16(ds0 << 4, 0xADA8u);
	}
	v33_block(0x2AF72);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_2AF75(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2AF75);
	cw = 0x30u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AF7D);
	v33_write16((uint32_t)ds1 << 4, 0xB7FEu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	if (carry == 0u)
	{
		v33_block(0x2AF8D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2ADA8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2AF90);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu));
	v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) & ~2u);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) & ~1u);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) | 4u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA50Du);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2AFB2);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xAFCAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2AFCA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2AFCA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2AFCA);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AFCF);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AFD4);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2AFD9);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2AFDE);
	if ((v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x2AFE6);
		v33_write16(ds0 << 4, 0xAFEFu);
	}
	v33_block(0x2AFEC);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_2AFEF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2AFEF);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA55Eu);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2AFF8);
	v33_write16(ds0 << 4, 0xB004u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B004(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B004(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2B004);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B009);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B00E);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B013);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B018);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2B01A);
		v33_write16(ds0 << 4, 0xADA8u);
	}
	v33_block(0x2B020);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_2B023(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2B023);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA481u);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B02C);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xB044u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B044(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B044(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t saved_aw = 0, stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2B044);
	bp = v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	dw = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u;
	aw = 0u - ((0x50u ^ dw) - dw) + v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	saved_aw = aw;
	dw = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (0x266u ^ dw) - dw);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B075);
	sub_3DBE6(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B07A);
	aw = stack;
	cw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	dw = saved_aw - cw;
	t1 = cw - aw;
	zero = t1 == 0u;
	cw = t1;
	if (zero == 0u)
	{
		v33_block(0x2B086);
		t2 = dw ^ cw;
		negative = t2 >> 15;
		dw = t2;
		if ((negative ^ 1u) == 0u)
		{
			v33_block(0x2B08A);
			v33_write16(ds0 << 4, 0xADA8u);
		}
	}
	v33_block(0x2B090);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x2B098);
		v33_write16(ds0 << 4, 0xADA8u);
	}
	v33_block(0x2B09E);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B0A3);
	aw = (aw & ~0xFFu) | 2u;
	zero = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2B0AC);
		v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, (uint8_t)aw);
	}
	v33_block(0x2B0AF);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B0B4);
	sub_2ABBB(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B0B9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2B0BB);
		v33_write16(ds0 << 4, 0xB0C4u);
	}
	v33_block(0x2B0C1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_2B0C4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x2B0C4);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA5AAu);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B0CD);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	iy = 0x32Cu;
	sub_706E1(iy, &aw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B0E1);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw + 1u);
	aw = 0xFE67u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2B0F0);
		aw = 0u - aw;
	}
	v33_block(0x2B0F2);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x4C9u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF0Bu);
	v33_write16(ds0 << 4, 0xB10Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B10D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B10D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2B10D);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B112);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B117);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 0x10u);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B121);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2B123);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	}
	v33_block(0x2B129);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B12E);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2B134);
		v33_write16(ds0 << 4, 0xB13Du);
	}
	v33_block(0x2B13A);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_2B13D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2B13D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA677u);
	aw = 0x9Eu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B151);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B154);
	v33_write16(ds0 << 4, 0xB160u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B160(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B160(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2B160);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B165);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B16A);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B16F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B174);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2B176);
		v33_write16(ds0 << 4, 0xADA8u);
	}
	v33_block(0x2B17C);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B183);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_2B186(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2B186);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA6ADu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B1AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B18F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2B18F);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA6E3u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B1AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B198(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2B198);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA719u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B1AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B1A1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2B1A1);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA74Fu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B1AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B1AA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2B1AA);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B1AD);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	sub_2AACD(&ignored16, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_2, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B1C4);
	v33_write16(ds0 << 4, 0xB1D0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B1D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B1D0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2B1D0);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B1D5);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B1DA);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B1DF);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B1E4);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2B1EA);
		v33_write16(ds0 << 4, 0xADA8u);
	}
	v33_block(0x2B1F0);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_2B1F3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2B1F3);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA771u);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B1FC);
	aw = 0xFE67u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2B207);
		aw = 0u - aw;
	}
	v33_block(0x2B209);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x988u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF86u);
	sub_2AACD(&ignored16, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_2, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B21D);
	v33_write16(ds0 << 4, 0xB229u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B229(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B229(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2B229);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B34D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_2B231(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2B231);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA771u);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B23A);
	ix = 0xAA06u;
	sub_3D08F(ix, &ignored16, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B242);
	ix = 0xAA0Cu;
	sub_3D0AA(ix, &ignored16, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B24A);
	aw = 0xFE67u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2B255);
		aw = 0u - aw;
	}
	v33_block(0x2B257);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x988u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF86u);
	sub_2AACD(&ignored16, &ignored16_3, &ignored16_7, &ignored16_8, &ignored16_4, &ignored16_2, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B26B);
	v33_write16(ds0 << 4, 0xB277u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B277(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B277(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2B277);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B34D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_2B27F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x2B27F);
	sub_2ABD8(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B284);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA771u);
	sub_2B738(&ignored16, &ignored16_5);
	v33_block(0x2B28D);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20C87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B292(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x2B292);
	sub_2ABD8(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B297);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA771u);
	sub_2B738(&ignored16, &ignored16_5);
	v33_block(0x2B2A0);
	ix = 0xAA06u;
	sub_3D08F(ix, &ignored16, &ignored16_2, &ignored16_4, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B2A8);
	ix = 0xAA0Cu;
	sub_3D0AA(ix, &ignored16, &ignored16_2, &ignored16_4, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B2B0);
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

void sub_2B2B5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x2B2B5);
	sub_2ABD8(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B2BA);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA771u);
	sub_2B738(&ignored16, &ignored16_5);
	v33_block(0x2B2C3);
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

void sub_2B2C8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2B2C8);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA771u);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B2D1);
	aw = 0xEFA5u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2B2DC);
		aw = 0u - aw;
	}
	v33_block(0x2B2DE);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x9D8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC8u);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B2F2);
	v33_write16(ds0 << 4, 0xB2FEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B2FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B2FE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2B2FE);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	sub_2B34D(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B309);
	aw = 0x3Fu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B310);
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

void sub_2B311(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2B311);
	aw = 0xFD9Au;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2B31C);
		aw = 0u - aw;
	}
	v33_block(0x2B31E);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x988u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF86u);
	sub_2AACD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B332(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B332(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2B332);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0x17u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA771u);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B341);
	v33_write16(ds0 << 4, 0xB34Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B34D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_2B34D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2B34D);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B352);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B357);
	sub_20DE8(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B35C);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B361);
	if (carry ^ 1u)
	{
		v33_block(0x2B384);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x2B389);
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
		*p_direction = direction;
		return;
	}
	v33_block(0x2B363);
	aw = 0x6Du;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B36B);
	v33_write16(ds0 << 4, 0xB3DBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_3DE3B(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B37C);
	if (carry)
	{
		v33_block(0x2B384);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x2B389);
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
		*p_direction = direction;
		return;
	}
	v33_block(0x2B37E);
	v33_write16(ds0 << 4, 0xB332u);
	v33_block(0x2B384);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B389);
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
	*p_direction = direction;
}

void sub_2B38A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2B38A);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA82Au);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B393);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xB3ABu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B3AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B3AB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2B3AB);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B3B0);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B3B5);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFEu);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B3C0);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B3C5);
	if (carry)
	{
		v33_block(0x2B3C8);
		v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0x17u);
		v33_write16(ds0 << 4, 0xB3DBu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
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
	v33_block(0x2B3C7);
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

void sub_2B3DB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x2B3DB);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u)
	{
		v33_block(0x2B3E6);
		v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA79Au);
		sub_2B738(&ignored16, &ignored16_2);
		v33_block(0x2B3EF);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0xB42Bu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		cw = 0x60u;
		sub_02774(cw, &ignored16, &ignored16_3, &ignored16_2, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2B40F);
		v33_write16((uint32_t)ds1 << 4, 0x5D8u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		v33_write16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu, v33_read16(ds0 << 4));
		v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, 0x40u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2B42B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2B3E3);
	v33_block(0x2B4DA);
	sub_2ABD8(&ignored16, &ignored16_5, &ignored16_6, &ignored16_3, &ignored16_2, &ignored16_4, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B4DF);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA79Au);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B4E8);
	aw = 0xA88Du;
	dw = 0x2000u;
	cw = 0x46u;
	sub_3D53D(cw, dw, &aw, &ignored16_6, &ignored16_3, &ignored16_2, &ignored16_4, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B4F6);
	aw = 0x6Fu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B4FE);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xB510u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B510(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B42B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2B42B);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B430);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B435);
	sub_03C9A(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B43A);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA8DEu;
	sub_203A7(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B446);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B44B);
	ix = ((uint32_t)ix << 1) - 0x562Eu;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2B459);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2B45C);
	t1 = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - 1u;
	negative = t1 >> 15;
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, t1);
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x2B463);
		v33_write16(ds0 << 4, 0xB531u);
	}
	v33_block(0x2B469);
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

void sub_2B46A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2B46A);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA7D0u);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B473);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	sub_2AACD(&ignored16, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_2, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B47E);
	v33_write16(ds0 << 4, 0xB49Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) >> 1);
	t1 = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - 1u;
	negative = t1 >> 15;
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, t1);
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
		sub_2B49B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2B495);
	v33_write16(ds0 << 4, 0xB531u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B49B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B49B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2B49B);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B4A0);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B4A5);
	sub_03C9A(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B4AA);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA8DEu;
	sub_203A7(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B4B6);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	negative = t1 >> 15;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x2B4BD);
		v33_write16(ds0 << 4, 0xB3DBu);
	}
	v33_block(0x2B4C3);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B4C8);
	ix = ((uint32_t)ix << 1) - 0x562Eu;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2B4D6);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2B4D9);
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

void sub_2B510(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2B510);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B51B);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B520);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B525);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x2B530);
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
	v33_block(0x2B52B);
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

void sub_2B531(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2B531);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA7EEu);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B53A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xB552u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B552(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B552(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2B552);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B557);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B55C);
	sub_03C9A(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B561);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B566);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2B568);
		v33_write16(ds0 << 4, 0xADA8u);
	}
	v33_block(0x2B56E);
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

void sub_2B56F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2B56F);
	aw = 0x95u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B577);
	zero = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x2B59B);
		v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA786u);
		sub_2B738(&ignored16, &ignored16_2);
		v33_block(0x2B5A4);
		v33_write16(ds0 << 4, 0xB5B0u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2B5B0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2B57F);
	aw = 0xFF34u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2B58A);
		aw = 0u - aw;
	}
	v33_block(0x2B58C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x65Eu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF5Du);
	v33_block(0x2B59B);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA786u);
	sub_2B738(&ignored16, &ignored16_2);
	v33_block(0x2B5A4);
	v33_write16(ds0 << 4, 0xB5B0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B5B0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B5B0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2B5B0);
	sub_2B34D(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B5B5);
	aw = 0x3Fu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B5BC);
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

void sub_2B5BD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint16_t bw = 0, ix = 0, iy = 0;

	v33_block(0x2B5BD);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) & ~4u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA818u);
	sub_2B738(&aw, &ix);
	v33_block(0x2B5CC);
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0x10u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x30u);
	v33_write16(ds0 << 4, 0xB5E4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B5E4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B5E4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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

	v33_block(0x2B5E4);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B5E9);
	if (carry == 0u)
	{
		v33_block(0x2B5EB);
		v33_write16(ds0 << 4, 0xADA8u);
	}
	v33_block(0x2B5F1);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2B5F8);
		v33_write16(ds0 << 4, 0xB1F3u);
	}
	v33_block(0x2B5FE);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2B605);
		v33_write16(ds0 << 4, 0xB231u);
	}
	v33_block(0x2B60B);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2B618);
		v33_write16(ds0 << 4, 0xB56Fu);
	}
	v33_block(0x2B61E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B623);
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

void sub_2B624(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x2B624);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B629);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2B62B);
		v33_write16(ds0 << 4, 0xB5BDu);
	}
	v33_block(0x2B631);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B636);
	if ((ix & ix) == 0u)
	{
		v33_block(0x2B651);
		sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2B656);
		ix = ((uint32_t)ix << 1) - 0x5616u;
		aw = ROM16(rom_20000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x2B664);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x2B667);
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
	v33_block(0x2B63A);
	ix = ((uint32_t)ix << 1) - 0x5646u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2B648);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2B64B);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) & ~4u);
	v33_block(0x2B651);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B656);
	ix = ((uint32_t)ix << 1) - 0x5616u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2B664);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2B667);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_2B668(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2B668);
	aw = 0x46u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B676);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	ix = 0xAA02u;
	iy = 0xAA04u;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_20B36(ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B68B);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0xB6AEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_2B6AE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix_2 = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2B6AE);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read16((((uint32_t)ds1 << 4) + 0x4Cu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2B6BB);
		v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu));
		sub_2B738(&ignored16, &ix);
	}
	v33_block(0x2B6C7);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x8Fu) & 0xFFFFFu));
	sub_20389(&aw, &cw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B6D3);
	sub_03CCA(&aw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B6D8);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B6DD);
	sub_656F5(&ignored16, &cw, &dw, &bw, &bp, &ix_2, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B6E2);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (zero | (negative != overflow))
	{
		v33_block(0x2B721);
		ix_2 = 0xA89Cu;
		sub_3D601(&ignored16, &cw, &bw, &ignored16_5, &ix_2, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2B729);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA4u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_direction = direction;
		return;
	}
	v33_block(0x2B6F0);
	zero = v33_read8((((uint32_t)ds1 << 4) + 0xAAu) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2B6F8);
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
	v33_block(0x2B6F9);
	cw = 0x30u;
	bw = 0x4780u;
	sub_02763(cw, &ignored16, &bw, &bp_2, &ignored16_4, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B704);
	v33_write16((uint32_t)ds1 << 4, 0xB752u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix_2 = 0xA4F1u;
	sub_20A7A(bp_2, ix_2, ds1, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B71E);
	v33_block(0x2B729);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA4u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_2B738(uint16_t *p_aw, uint16_t *p_ix)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2B738);
	t1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) + ((uint32_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) << 1);
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2B74A);
		iy = 0x2000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x2B751);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_ix = ix;
}

void sub_2B752(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x2B752);
	aw = 0x46u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B760);
	ix = 0xA82Eu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B76B);
	aw = 0x670u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2B776);
		aw = 0u - aw;
	}
	v33_block(0x2B778);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x554Bu);
	v33_write16(ds0 << 4, 0xB790u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B790(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B790(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2B790);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B795);
	sub_3DBE6(&ignored16, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B79A);
	sub_3DDF4(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B79F);
	if (carry)
	{
		v33_block(0x2B7A6);
		sub_2BA37(&cw, &bp, &ix);
		v33_block(0x2B7A9);
		aw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	}
	else
	{
		v33_block(0x2B7A1);
		aw = 0u;
	}
	v33_block(0x2B7AC);
	aw = (int16_t)(aw - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu)) >> 4;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) + aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B7BC);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B7C1);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x2B7DA);
		aw = 0x3Cu;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2B7E2);
		sub_3D767(&ignored16, &cw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2B7E7);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
		v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
		v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
		v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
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
	v33_block(0x2B7C9);
	zero = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x2B7DA);
		aw = 0x3Cu;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2B7E2);
		sub_3D767(&ignored16, &cw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2B7E7);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
		v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
		v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
		v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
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
	v33_block(0x2B7D1);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2B7D9);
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
	v33_block(0x2B7DA);
	aw = 0x3Cu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B7E2);
	sub_3D767(&ignored16, &cw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B7E7);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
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

void sub_2B7FE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x2B7FE);
	aw = 0x46u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B80C);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	v33_write16(ds0 << 4, 0xB81Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_2B81F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2B81F);
	ix = 0xA85Au;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B82A);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) - 1u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + 0x40u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B84C);
	v33_write16(ds0 << 4, 0xB858u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B858(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B858(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2B858);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B85D);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B862);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B867);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2B869);
		v33_write16(ds0 << 4, 0xB9B3u);
	}
	v33_block(0x2B86F);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read16((((uint32_t)ds1 << 4) + 0xACu) & 0xFFFFFu) & 4u) == 0u)
	{
		v33_block(0x2B8BC);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x2B8C1);
		sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2B8C6);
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
	v33_block(0x2B87C);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	iy = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xAA48u;
	sub_6541E(aw, cw, ix, iy, ds1, &dw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B8A2);
	if (carry ^ 1u)
	{
		v33_block(0x2B8BC);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x2B8C1);
		sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2B8C6);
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
	v33_block(0x2B8A4);
	v33_write16(ds0 << 4, 0xB8C7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + 0x30u);
	v33_block(0x2B8BC);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B8C1);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B8C6);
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

void sub_2B8C7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2B8C7);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0xACu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xACu) & 0xFFFFFu) | 1u);
	bp = (uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA4F7u;
	sub_20AB7(bp, ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B8E5);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B8F0);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0xACu) & 0xFFFFFu);
	zero = (aw & 4u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2B8FD);
		v33_write16(ds0 << 4, 0xB90Fu);
	}
	v33_block(0x2B903);
	if ((aw & 2u) != 0u)
	{
		v33_block(0x2B908);
		v33_write16(ds0 << 4, 0xB937u);
	}
	v33_block(0x2B90E);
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

void sub_2B90F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2B90F);
	bp = (uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA4F7u;
	sub_20AB7(bp, ix, ds1, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B922);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x6D6u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF83u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B962(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B937(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x2B937);
	bp = (uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA4F7u;
	sub_20AB7(bp, ix, ds1, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B94A);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x922u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF59u);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_3DE80(&aw, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B962(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B962(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2B962);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16(ds0 << 4, 0xB974u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B974(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B974(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2B974);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B979);
	sub_3DBE6(&ignored16, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B97E);
	aw = (int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 6;
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) - aw);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B997);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2B999);
		v33_write16(ds0 << 4, 0xB9B3u);
	}
	v33_block(0x2B99F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B9A4);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	zero = t1 == 0u;
	aw = t1;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2B9AD);
		sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x2B9B2);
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

void sub_2B9B3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2B9B3);
	ix = 0xA86Au;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B9BE);
	aw = 0x91u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B9C6);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xB9D8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2B9D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2B9D8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2B9D8);
	carry = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 0x28u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2B9DF);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	}
	v33_block(0x2B9E5);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B9EA);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2B9EF);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2B9F4);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x2B9FF);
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
	v33_block(0x2B9FA);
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

void sub_2BA37(uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x2BA37);
	zero = (unk_E07AA & 3u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x2BA6E);
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		return;
	}
	v33_block(0x2BA40);
	cw = 0x30u;
	bw = 0x40C0u;
	sub_02763(cw, &ignored16, &bw, &bp, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BA4B);
	v33_write16((uint32_t)ds1 << 4, 0xBA6Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xBA31u;
	sub_20A7A(bp, ix, ds1, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BA65);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 8u);
	v33_cycles((bp + 0x18u) & 1u ? 5u : 3u);
	v33_block(0x2BA6E);
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_2BA6F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2BA6F);
	aw = 0x44u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BA7D);
	ix = 0xBA00u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BA88);
	v33_write16(ds0 << 4, 0xBA94u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2BA94(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2BA94(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x2BA94);
	sub_3DB95(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BA99);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2BA9E);
	if (carry ^ 1u)
	{
		v33_block(0x2BAA5);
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
	v33_block(0x2BAA0);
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

void sub_2BD79(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2BD79);
	sub_2BDE0(&aw, &cw, &dw, &bw, &bp, &ignored16, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BD7E);
	ix = 0xBAA6u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BD89);
	v33_write16(ds0 << 4, 0xBE2Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_2BD96(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x2BD96);
	aw = 0x27u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BDA4);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &bw, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BDB2);
	cw = 0x60u;
	sub_02774(cw, &aw, &bp, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BDBA);
	v33_write16((uint32_t)ds1 << 4, 0xC1A3u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	ix = 0xBD0Fu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BDD3);
	v33_write16(ds0 << 4, 0xC04Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_2BDE0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x2BDE0);
	aw = 0x27u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BDEE);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BDFC);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE01);
	iy = 0u;
	sub_706E1(iy, &aw, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE09);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 0x14u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	cw = 0x60u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE20);
	v33_write16((uint32_t)ds1 << 4, 0xC1A3u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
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

void sub_2BE2F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2BE2F);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	ix = 0xBAB2u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE46);
	v33_write16(ds0 << 4, 0xBE52u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2BE52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2BE52(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2BE52);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE57);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE5C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2BE61);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2BE63);
		v33_write16(ds0 << 4, 0xBE80u);
	}
	v33_block(0x2BE69);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE6E);
	ix = ((uint32_t)ix << 1) - 0x42DBu;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2BE7C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2BE7F);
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

void sub_2BE80(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x2BE80);
	ix = 0xBAD0u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE8B);
	sub_3EDDE(&aw, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE90);
	sub_202D6(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE95);
	sub_0417B(&aw, &cw, &ignored16_2, &bw, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE9A);
	sub_20266(&ignored16, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BE9F);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (bw & 0xFFu) | ((uint32_t)(uint8_t)bw << 8));
	sub_3DCCE(&ignored16, &ignored16_7, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BEAA);
	aw = 0x155u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2BEB5);
		aw = 0u - aw;
	}
	v33_block(0x2BEB7);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x54Cu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF8Fu);
	v33_write16(ds0 << 4, 0xBED2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2BED2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2BED2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2BED2);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BED7);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BEDC);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2BEE1);
	sub_3DE08(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BEE6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2BEE8);
		v33_write16(ds0 << 4, 0xBE2Fu);
	}
	v33_block(0x2BEEE);
	sub_2C179(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BEF3);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BEF8);
	ix = ((uint32_t)ix << 1) - 0x42DBu;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2BF06);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2BF09);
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

void sub_2BF1B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2BF1B);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BF20);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BF25);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2BF2A);
	sub_3DE08(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BF2F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2BF31);
		v33_write16(ds0 << 4, 0xBE2Fu);
	}
	v33_block(0x2BF37);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BF3C);
	ix = ((uint32_t)ix << 1) - 0x42DBu;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2BF4A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2BF4D);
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

void sub_2BF4E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x2BF4E);
	ix = 0xBD4Du;
	sub_0FA18(ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BF56);
	if (carry == 0u)
	{
		v33_block(0x2BF58);
		v33_block(0x2BF0A);
		sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2BF0F);
		v33_write16(ds0 << 4, 0xBF1Bu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2BF1B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2BF5A);
	sub_02861(direction, &ignored16, &ignored16_5, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BF5F);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x40u);
	ds1 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	zero = v33_read16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2BF87);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x24u);
	}
	v33_block(0x2BF8D);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu) - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2BF95);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x30u);
	}
	v33_block(0x2BF9B);
	v33_write8((((uint32_t)ds1 << 4) + 0x6Au) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x6Au) & 0xFFFFFu) + 0x27u);
	ix = 0xBAD9u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BFAC);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0xBBD8u);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xBFD6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2BFD6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2BFD6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2BFD6);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BFDB);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BFE0);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu);
	aw = aw & ~0xFEu;
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, (uint8_t)aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2BFED);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2BFEF);
		v33_write16(ds0 << 4, 0xC075u);
	}
	v33_block(0x2BFF5);
	sub_0F56A(&aw, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2BFFA);
	if (carry == 0u)
	{
		v33_block(0x2BFFC);
		v33_write16(ds0 << 4, 0xC075u);
	}
	v33_block(0x2C002);
	sub_0F795(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C007);
	if (v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) > 0x2Cu)
	{
		v33_block(0x2C00E);
		v33_write16(ds0 << 4, 0xC020u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	}
	v33_block(0x2C01A);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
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

void sub_2C020(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x2C020);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C025);
	aw = 0xFE56u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2C030);
		aw = 0u - aw;
	}
	v33_block(0x2C032);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x54Cu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF8Fu);
	ix = 0xBCE6u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2C04C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2C04C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2C04C);
	v33_write16(ds0 << 4, 0xC058u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2C058(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2C058(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2C058);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C05D);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C062);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C067);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2C069);
		v33_write16(ds0 << 4, 0xC075u);
	}
	v33_block(0x2C06F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2C074);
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

void sub_2C075(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x2C075);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C07A);
	sub_02861(direction, &ignored16, &ignored16_5, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C07F);
	aw = 0x3Cu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C087);
	ix = 0xBCF7u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C092);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_5, &ignored16_6, &ignored16_7, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C09A);
	v33_write16((uint32_t)ds1 << 4, 0xCF12u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	cw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 1u;
	dw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) + 1u;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, dw);
	v33_write16(ds0 << 4, 0xC0E1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2C0E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2C0E1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2C0E1);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C0E6);
	sub_3DBB9(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C0EB);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2C0F0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2C0F2);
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
	v33_block(0x2C0F7);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C0FC);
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

void sub_2C16C(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0;

	v33_block(0x2C16C);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~1u);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x2000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t1);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_2C179(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x2C179);
	aw = 0x2000u;
	ds1 = 0x2000u;
	ix = 0xBD59u;
	sub_202E8(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C185);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2C187);
		v33_write16(ds0 << 4, 0xBF4Eu);
	}
	v33_block(0x2C18D);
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

void sub_2C1A3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2C1A3);
	aw = 0x27u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C1B1);
	ix = 0xC18Eu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C1BC);
	v33_write16(ds0 << 4, 0xC1C8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2C1C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2C1C8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x2C1C8);
	sub_20389(&aw, &cw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2C1CD);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2C1D2);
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

void sub_2CB6B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2CB6B);
	sub_2E858();
	v33_block(0x2CB6E);
	sub_2CC23(&aw, &cw, &dw, &bp);
	v33_block(0x2CB71);
	ix = 0xC1D4u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CB7C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2CB81);
	v33_write16(ds0 << 4, 0xD035u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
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

void sub_2CB8E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2CB8E);
	sub_2E858();
	v33_block(0x2CB91);
	v33_write8(((ds0 << 4) + 0x90u) & 0xFFFFFu, 1u);
	sub_2CC23(&aw, &cw, &dw, &bp);
	v33_block(0x2CB99);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 4u);
	ix = 0xC1D4u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CBA9);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2CBAE);
	v33_write16(ds0 << 4, 0xCD3Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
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

void sub_2CBBB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2CBBB);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CBC1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CBC1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2CBC1);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu));
	sub_2CC23(&aw, &cw, &dw, &bp);
	v33_block(0x2CBD0);
	ix = 0xC1E5u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CBDB);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2CBE0);
	v33_write16(ds0 << 4, 0xCDA3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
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

void sub_2CBED(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2CBED);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CBF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CBF3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2CBF3);
	sub_2CC23(&aw, &cw, &dw, &bp);
	v33_block(0x2CBF6);
	ix = 0xC1F6u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CC01);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2CC06);
	v33_write16(ds0 << 4, 0xCC90u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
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

void sub_2CC23(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x2CC23);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CC28);
	iy = 0x3F0u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CC30);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	iy = 0x3E2u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CC3B);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, aw);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	carry = (uint8_t)aw == 0u;
	aw = (uint8_t)(aw - 1u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CC45);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x2CC4A);
	aw &= 3u;
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, aw);
	bw = (uint32_t)aw << 1;
	aw = ROM16(rom_20000_ADDRESS + (uint16_t)(bw - 0x33EDu));
	v33_cycles((bw - 0x33EDu) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, aw);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CC64);
	v33_write16((uint32_t)ds1 << 4, 0xE225u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, aw);
	ix = (uint32_t)aw << 1;
	aw = ROM16(rom_20000_ADDRESS + (uint16_t)(ix - 0x33E5u));
	v33_cycles((ix - 0x33E5u) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CC8F);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
}

void sub_2CC90(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CC90);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CC95);
	ix = 0xC248u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CCA0);
	v33_write16(ds0 << 4, 0xCCACu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CCAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CCAC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2CCAC);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CCB1);
	sub_2E5F8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2CCB4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CCB6);
		v33_write16(ds0 << 4, 0xCCBDu);
	}
	v33_block(0x2CCBC);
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

void sub_2CCBD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CCBD);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CCC2);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0xFE00u);
	ix = 0xC2CFu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CCD6);
	v33_write16(ds0 << 4, 0xCCE2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CCE2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CCE2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2CCE2);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CCE7);
	sub_2E5F8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &direction);
	v33_block(0x2CCEA);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	sub_0FA54(aw, cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CCF5);
	if (carry == 0u)
	{
		v33_block(0x2CCF7);
		v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
		if (v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) >= 6u)
		{
			v33_block(0x2CD02);
			v33_write16(ds0 << 4, 0xD035u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		}
	}
	v33_block(0x2CD0E);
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

void sub_2CD26(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2CD26);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CD2B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CD2D);
		v33_write16(ds0 << 4, 0xCD59u);
	}
	v33_block(0x2CD33);
	sub_2E5F8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2CD36);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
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

void sub_2CD3D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CD3D);
	aw = 0x200u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2CD48);
		aw = 0u - aw;
	}
	v33_block(0x2CD4A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CD59(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2CD0F);
	ix = 0xC22Cu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CD1A);
	v33_write16(ds0 << 4, 0xCD26u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CD26(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CD59(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CD59);
	ix = 0xC2CFu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CD64);
	v33_write16(ds0 << 4, 0xCD70u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CD70(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CD70(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2CD70);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CD7A);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2CD7D);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x2CD8F);
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		carry = aw < 0x80u;
		if (carry == 0u)
		{
			v33_block(0x2CD97);
			carry = aw < 0x180u;
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x2CD9C);
				v33_write16(ds0 << 4, 0xD9AAu);
			}
		}
	}
	v33_block(0x2CDA2);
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

void sub_2CDA3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2CDA3);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CDA8);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0xCDB7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CDB7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CDB7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2CDB7);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CDBC);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2CDC1);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	t1 = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 0x258u) == 0u;
	carry = t1 < 0x258u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x2CDCD);
		aw = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
		carry = aw < v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		if (carry == 0u)
		{
			v33_block(0x2CDD6);
			t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
			zero = t2 == 0u;
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x2CDDC);
				v33_write16(ds0 << 4, 0xCDE3u);
			}
		}
		v33_block(0x2CDE2);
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
	v33_block(0x2CDD6);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2CDDC);
		v33_write16(ds0 << 4, 0xCDE3u);
	}
	v33_block(0x2CDE2);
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

void sub_2CDE3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CDE3);
	ix = 0xC207u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CDEE);
	v33_write16(ds0 << 4, 0xCDFAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CDFA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CDFA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2CDFA);
	sub_2E5F8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2CDFD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CDFF);
		v33_write16(ds0 << 4, 0xCE06u);
	}
	v33_block(0x2CE05);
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

void sub_2CE06(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CE06);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0xFE00u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	ix = 0xC22Cu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE1D);
	v33_write16(ds0 << 4, 0xCE29u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CE29(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CE29(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2CE29);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE2E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CE30);
		v33_write16(ds0 << 4, 0xCE40u);
	}
	v33_block(0x2CE36);
	sub_2E5F8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2CE39);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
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

void sub_2CE40(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CE40);
	ix = 0xC23Au;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE4B);
	v33_write16(ds0 << 4, 0xCE57u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CE57(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CE57(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CE57);
	sub_2E5F8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &direction);
	v33_block(0x2CE5A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CE5C);
		v33_write16(ds0 << 4, 0xCE76u);
	}
	v33_block(0x2CE62);
	sub_0FA54(aw, cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE67);
	if (carry)
	{
		v33_block(0x2CE6F);
		v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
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
	v33_block(0x2CE69);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE6E);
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

void sub_2CE76(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CE76);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE7B);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE83);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, (aw & 0xFu) + 0xAu);
	ix = 0xC30Fu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE97);
	v33_write16(ds0 << 4, 0xCEA3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CEA3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CEA3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2CEA3);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CEA8);
	sub_2E5F8(&aw, &ignored16_3, &dw, &bw, &ignored16_4, &ix, &ignored16_5, &ds1, &carry, &direction);
	v33_block(0x2CEAB);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) >= 0x14u)
	{
		v33_block(0x2CEB6);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x2CEBC);
			v33_write16(ds0 << 4, 0xD035u);
		}
	}
	v33_block(0x2CEC2);
	sub_2E6AA(&aw, &cw, &dw, &bw, &bp, &iy, &carry);
	v33_block(0x2CEC5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CEC7);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2CECD);
	switch (v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu))
	{
	case 0x4Bu:
		sub_2004B(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x50u:
		sub_20050(iy, direction, &aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xBEu:
		sub_200BE(aw, cw, dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xE708u:
		sub_2E708(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xE746u:
		sub_2E746(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xE784u:
		sub_2E784(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xE7C2u:
		sub_2E7C2(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	default:
		v33_invalid_jump(0x20000u + v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu));
	}
	v33_block(0x2CED1);
	ix = ((uint32_t)ix << 1) - 0x1922u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2CEDF);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2CEE2);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2CEE5);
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

void sub_2CEE6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CEE6);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CEEB);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	ix = 0xC363u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CEFC);
	v33_write16(ds0 << 4, 0xCF0Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_2E2F1();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CF0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CF0B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2CF0B);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CF10);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2CF13);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2CF19);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2CF1F);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2CF22);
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

void sub_2CF2B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2CF2B);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CF30);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	t1 = ((v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) & 3u) << 1) - 0x30ADu;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2CF5B);
		v33_write16(ds0 << 4, 0xCF67u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2CF49);
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CF50);
	v33_block(0x2CF5B);
	v33_write16(ds0 << 4, 0xCF67u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CF67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CF67(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x2CF67);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CF6C);
	sub_2E5F8(&ignored16, &ignored16_3, &dw, &bw, &ignored16_4, &ignored16_5, &iy, &ignored16_6, &carry, &direction);
	v33_block(0x2CF6F);
	sub_3EC6D(&ignored16, &ignored16_3, &dw, &bw, &ignored16_4, &ignored16_5, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CF74);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CF76);
		v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) + 1u);
		t1 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) & 0xFu;
		zero = t1 == 0u;
		v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x2CF81);
			v33_write16(ds0 << 4, 0xD035u);
		}
	}
	v33_block(0x2CF87);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	if (v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) >= 0xF0u)
	{
		v33_block(0x2CF92);
		v33_write16(ds0 << 4, 0xD681u);
	}
	v33_block(0x2CF98);
	ds1 = 0x2000u;
	ix = 0xCF23u;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFA4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CFA6);
		v33_write16(ds0 << 4, 0xD681u);
	}
	v33_block(0x2CFAC);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2CFAF);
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

void sub_2CFB0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CFB0);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFB5);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0x100u);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFC3);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, (aw & 0x1Fu) + 0x14u);
	ix = 0xC2CFu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFD7);
	v33_write16(ds0 << 4, 0xCFE3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CFE3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CFE3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2CFE3);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFE8);
	sub_3DDF4(&ignored16, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFED);
	sub_2E5F8(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2CFF0);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	t1 = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) & 0xFu;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2CFFC);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu));
	}
	v33_block(0x2D000);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D006);
		v33_write16(ds0 << 4, 0xD025u);
	}
	v33_block(0x2D00C);
	switch (v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu))
	{
	case 0x4Bu:
		sub_2004B(direction, &aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x50u:
		sub_20050(iy, direction, &aw, &cw, &dw_2, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xBEu:
		sub_200BE(aw, cw, dw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xE708u:
		sub_2E708(&cw, &dw_2, &bw, &bp, &ix, &ds1);
		break;
	default:
		v33_invalid_jump(0x20000u + v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu));
	}
	v33_block(0x2D010);
	ix = ((uint32_t)ix << 1) - 0x1922u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2D01E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2D021);
	sub_2E618(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D024);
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

void sub_2D025(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2D025);
	aw = v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu);
	v33_write16(ds0 << 4, aw);
	switch (aw)
	{
	case 0x00D45Eu:
		break;
	default:
		v33_invalid_jump(aw);
	}
	v33_block(0x2D45E);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xD467u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D6F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}
