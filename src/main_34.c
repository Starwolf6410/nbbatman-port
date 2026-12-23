/**
 *    Name:        main_34.c
 *    Description: the main program's functions, part 34 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    23-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_4BB4E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4BB4E);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB53);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ignored16_4, &carry, &direction);
	v33_block(0x4BB56);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4BB5C);
		v33_write16(ds0 << 4, 0xBBE5u);
	}
	v33_block(0x4BB62);
	sub_20188(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB67);
	t2 = ix & ix;
	ix = t2;
	if (t2 == 0u)
	{
		v33_block(0x4BB81);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9BE7u);
		v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x9A1Bu);
		aw = 0x41u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4BB94);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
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
	v33_block(0x4BB6B);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 6u);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x4BB75);
		v33_write16(ds0 << 4, 0xBB9Fu);
	}
	v33_block(0x4BB7B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu));
	v33_block(0x4BB81);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9BE7u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x9A1Bu);
	aw = 0x41u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB94);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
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

void sub_4BB9F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4BB9F);
	sub_4C92E();
	v33_block(0x4BBA2);
	aw = 0xFF78u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4BBAD);
		aw = 0u - aw;
	}
	v33_block(0x4BBAF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFE5u);
	v33_write16(ds0 << 4, 0xBBCAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BBCA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4BBCA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4BBCA);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BBCF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4BBD1);
		v33_write16(ds0 << 4, 0xBBE5u);
	}
	v33_block(0x4BBD7);
	sub_4C422(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &direction);
	v33_block(0x4BBDA);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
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

void sub_4BBE5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4BBE5);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3003u);
	v33_write16(ds0 << 4, 0xBBFCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BBFC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4BBFC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x4BBFC);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BC01);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4BC03);
		sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4BC08);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BC0D);
	sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BC12);
	t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) ^ 8u;
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, t1);
	if (t1 != 0u)
	{
		v33_block(0x4BC19);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4BC1E);
	t2 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4BC24);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4BC2A);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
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

uint16_t sub_4BC41(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x4BC41);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0x71u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BC55);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x84u) & 0xFFFFFu));
	aw_2 = 0x80u;
	if ((v33_read16((((uint32_t)v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu) << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4BC77);
		aw_2 = 0u;
	}
	v33_block(0x4BC79);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw_2);
	return bp;
}

void sub_4BC7D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4BC7D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	bp = sub_4BC41();
	v33_block(0x4BC86);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BC8B);
	ix = 0x9490u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BC96);
	v33_write16(ds0 << 4, 0xBCA2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BCA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4BCA2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint32_t t1 = 0;

	v33_block(0x4BCA2);
	ix = 0xBC35u;
	sub_4C530(ix);
	v33_block(0x4BCA8);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 0x20u);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4BCB8);
		v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 0x40u);
	}
	v33_block(0x4BCBD);
	sub_21123(&aw, &cw, &bw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BCC2);
	t1 = (uint32_t)(int16_t)aw * (int16_t)0x40u;
	dw = (uint16_t)(t1 >> 16);
	aw = ((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)dw << 8);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BCD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_4BCD4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t zero = 0;
	uint16_t aw = 0, ds1 = 0, ix = 0;

	v33_block(0x4BCD4);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4BCDB);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9AE1u);
	}
	v33_block(0x4BCE1);
	sub_4C7D3(&cw, &dw, &bw, &bp, &ix, &iy);
	v33_block(0x4BCE4);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
	ds1 = v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	zero = (uint16_t)(aw - v33_read16((uint32_t)ds1 << 4)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4BCFD);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4BD03);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_4BD10(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4BD10);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	bp = sub_4BC41();
	v33_block(0x4BD19);
	aw = 0xE0u;
	if (v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) != 0u)
	{
		v33_block(0x4BD22);
		aw = 0xA0u;
	}
	v33_block(0x4BD24);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BD2C);
	ix = 0x9499u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BD37);
	v33_write16(ds0 << 4, 0xBD43u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BD43(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4BD43(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint32_t t1 = 0;

	v33_block(0x4BD43);
	if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) != 0u)
	{
		v33_block(0x4BD4A);
		sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp_2, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4BD4F);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp_2, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4BD54);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4BCD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x4BD57);
	ix = 0xBD04u;
	sub_4C530(ix);
	v33_block(0x4BD5D);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 0x20u);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4BD6D);
		v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 0x40u);
	}
	v33_block(0x4BD72);
	sub_21123(&aw, &cw, &bw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BD77);
	t1 = (uint32_t)(int16_t)aw * (int16_t)0x30u;
	aw = ((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)(t1 >> 16) << 8);
	dw = aw;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4BD8A);
		aw = 0u - aw;
	}
	v33_block(0x4BD8C);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	aw = dw + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x4BD9B);
		aw = 0u;
	}
	v33_block(0x4BD9D);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4BDA5);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BCD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_4BDB4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4BDB4);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	bp = sub_4BC41();
	v33_block(0x4BDBD);
	aw = 0xE0u;
	zero = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4BDC6);
		aw = 0xA0u;
	}
	v33_block(0x4BDC8);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BDD0);
	ix = 0x94A2u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BDDB);
	v33_write16(ds0 << 4, 0xBDE7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BDE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4BDE7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint32_t t1 = 0;

	v33_block(0x4BDE7);
	if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) != 0u)
	{
		v33_block(0x4BDEE);
		sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp_2, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4BDF3);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp_2, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4BDF8);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4BCD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x4BDFB);
	ix = 0xBDA8u;
	sub_4C530(ix);
	v33_block(0x4BE01);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 0x20u);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4BE11);
		v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 0x40u);
	}
	v33_block(0x4BE16);
	sub_21123(&aw, &cw, &bw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BE1B);
	t1 = (uint32_t)(int16_t)aw * (int16_t)0x30u;
	aw = ((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)(t1 >> 16) << 8);
	dw = aw;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4BE2E);
		aw = 0u - aw;
	}
	v33_block(0x4BE30);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - aw);
	aw = dw + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x4BE3F);
		aw = 0u;
	}
	v33_block(0x4BE41);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4BE49);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BCD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_4BE4C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4BE4C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	bp = sub_4BC41();
	v33_block(0x4BE55);
	ix = (v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) - 2u;
	carry = ix < 3u;
	if (carry == 0u)
	{
		v33_block(0x4BE65);
		error_screen();
	}
	v33_block(0x4BE66);
	t1 = ((uint32_t)ix << 1) - 0x4182u;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x4BE84);
		v33_write16(ds0 << 4, 0xBE90u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4BE90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4BE74);
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BE7B);
	v33_block(0x4BE84);
	v33_write16(ds0 << 4, 0xBE90u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BE90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4BE90(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint32_t t1 = 0;

	v33_block(0x4BE90);
	ix = 0xBC35u;
	sub_4C530(ix);
	v33_block(0x4BE96);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 0x20u);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4BEA6);
		v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 0x40u);
	}
	v33_block(0x4BEAB);
	sub_21123(&aw, &cw, &bw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BEB0);
	t1 = (uint32_t)(int16_t)aw * (int16_t)0x60u;
	dw = (uint16_t)(t1 >> 16);
	aw = ((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)dw << 8);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4BEC2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4BEC4);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4BECA);
	sub_4C7D3(&cw, &dw, &bw, &bp, &ix, &iy);
	v33_block(0x4BECD);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
	ds1 = v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	zero = (uint16_t)(aw - v33_read16((uint32_t)ds1 << 4)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4BEE6);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4BEEC);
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

void sub_4BF2F(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x4BF2F);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_4BF35(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x4BF35);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	ix = 0x9829u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BF46);
	v33_write16(ds0 << 4, 0xBF52u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BF52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4BF52(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x4BF52);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4BF57);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4BF59);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4BF5F);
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

void sub_4BF60(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4BF60);
	aw = 0x74u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BF6E);
	sub_20389(&aw, &cw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BF73);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x10u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0xFF80u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x100u);
	ix = 0x93A0u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BF90);
	v33_write16(ds0 << 4, 0xBFA2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4BFA1);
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

void sub_4BFA2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x4BFA2);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BFA7);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BFAC);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BFB1);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4BFB6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4BFB8);
		v33_write16(ds0 << 4, 0xBFBFu);
	}
	v33_block(0x4BFBE);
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

void sub_4BFBF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4BFBF);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	ix = 0x9789u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BFD6);
	v33_write16(ds0 << 4, 0xBFE2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BFE2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4BFE2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4BFE2);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BFE7);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + (aw & 7u));
	sub_21123(&aw, &ignored16, &bw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BFF6);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, (uint32_t)aw << 1);
	sub_20078(direction, &ignored16_4, &ignored16, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C000);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_8, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C005);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C00A);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4C00F);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4C015);
		v33_write16(ds0 << 4, 0xC031u);
	}
	v33_block(0x4C01B);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4C023);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x4C027);
	sub_4C92E();
	v33_block(0x4C02A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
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

void sub_4C031(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4C031);
	aw = 0x10u;
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x100u)
	{
		v33_block(0x4C03B);
		aw = 0x70u;
	}
	v33_block(0x4C03D);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x200u);
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C04B);
	v33_write16(ds0 << 4, 0xBFE2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BFE2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4C05E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x4C05E);
	stack = 0xFFACu;
	cw = 0x30u;
	bw = 0x4780u;
	sub_02763(cw, &ignored16, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C06D);
	v33_write16((uint32_t)ds1 << 4, 0xC092u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	sub_20A64(ds1);
	v33_block(0x4C080);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + stack);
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

void sub_4C092(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4C092);
	aw = 0x73u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C0A0);
	ix = 0x979Fu;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C0AB);
	v33_write16(ds0 << 4, 0xC0B7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4C0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4C0B7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4C0B7);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C0BC);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4C0C1);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4C0C3);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4C0C9);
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

void sub_4C0D4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t saved_cw = 0, saved_ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4C0D4);
	sub_70711(&aw, &ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C0D9);
	aw = ((aw >> 4) + 3u) & 0xFEu;
	carry = aw < 0xAu;
	if (carry == 0u)
	{
		v33_block(0x4C0E7);
		aw = 0xAu;
	}
	v33_block(0x4C0EA);
	cw = aw;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C0F2);
	ix = aw & 6u;
	do
	{
		v33_block(0x4C0F8);
		saved_cw = cw;
		saved_ix = ix;
		cw = 0x60u;
		bw = 0x4780u;
		sub_02763(cw, &ignored16_2, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4C105);
		v33_write16((uint32_t)ds1 << 4, 0xC153u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		aw = sub_20A64(ds1);
		v33_block(0x4C118);
		ix = saved_ix;
		aw = (aw & ~0xFFu) | ROM8(rom_40000_ADDRESS + (uint16_t)(ix - 0x3F36u));
		bw = 0u;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x4C128);
			aw = (aw & ~0xFFu) | (uint8_t)(aw - 0x80u);
			bw = 0u - bw;
		}
		v33_block(0x4C12C);
		v33_write8((((uint32_t)ds1 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)aw);
		if ((aw & 0x80u) != 0u)
		{
			v33_block(0x4C134);
			aw = (0x20u ^ bw) - bw;
			v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) + aw);
		}
		v33_block(0x4C140);
		v33_write16((((uint32_t)ds1 << 4) + 0x3Cu) & 0xFFFFFu, 0x200u);
		cw = saved_cw;
		ix++;
		t1 = ix - 0xAu;
		overflow = (uint32_t)(int16_t)ix - (int16_t)0xAu != (uint32_t)(int16_t)(ix - 0xAu);
		aux_carry = ((ix ^ 0xAu ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = ix < 0xAu;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4C14E);
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = 0u;
			zero = 0u == 0u;
			parity = parity8(0u);
			ix = 0u;
		}
		v33_block(0x4C150);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x4C152);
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

void sub_4C153(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4C153);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C161);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C16F);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	sub_653C0(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C17A);
	sub_3DCCE(&ignored16_4, &cw, &dw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C17F);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + ((int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 3));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + ((int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 4));
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x60u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x32Au);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFAFu);
	ix = 0x983Du;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C1B6);
	v33_write16(ds0 << 4, 0xC1C2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4C1C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4C1C2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4C1C2);
	sub_20078(direction, &ignored16, &cw, &dw, &ignored16_2, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C1C7);
	sub_3DB95(&ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C1CC);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4C1D8);
		v33_write16(ds0 << 4, 0xC1E1u);
	}
	v33_block(0x4C1DE);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4C1F8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4C1E1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x4C1E1);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C1E6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4C1E8);
		v33_write16(ds0 << 4, 0xC222u);
	}
	v33_block(0x4C1EE);
	sub_20078(direction, &ignored16, &ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C1F3);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4C1F8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4C1F8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4C1F8);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4C1FD);
	aw_2 = 0x40u;
	sub_657D0(&aw_2, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C204);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x4C20C);
		v33_write16(ds0 << 4, 0xC222u);
	}
	v33_block(0x4C212);
	sub_20188(&aw_2, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C217);
	t1 = ix_2 & ix_2;
	ix_2 = t1;
	if (t1 != 0u)
	{
		v33_block(0x4C21B);
		v33_write16(ds0 << 4, 0xC222u);
	}
	v33_block(0x4C221);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_4C222(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4C222);
	aw = 0x78u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C22A);
	ix = 0x9897u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C235);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C23D);
	v33_write16((uint32_t)ds1 << 4, 0xCF12u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	sub_20A64(ds1);
	v33_block(0x4C250);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu));
	v33_write16(ds0 << 4, 0xC263u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4C263(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4C263(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4C263);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C268);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4C26D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4C26F);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4C275);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C27A);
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

void sub_4C27B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x4C27B);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C283);
	v33_write16((uint32_t)ds1 << 4, 0xC297u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = sub_20A64(ds1);
	v33_block(0x4C296);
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

void sub_4C297(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4C297);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C2AB);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C2B9);
	ix = 0x9864u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C2C4);
	v33_write16(ds0 << 4, 0xC2D0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4C2D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4C2D0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4C2D0);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C2D5);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4C2DA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4C2DC);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4C2E2);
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

void sub_4C2E3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4C2E3);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	aw = 0xB5u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C2F7);
	*p_aw = aw;
	*p_ix = ix;
	*p_iy = iy;
	sub_42540(p_aw, p_ix, p_iy);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_4C2FC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x4C2FC);
	cw = 0x30u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C304);
	v33_write16((uint32_t)ds1 << 4, 0xC313u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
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

void sub_4C313(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4C313);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0x71u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C327);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	sub_20389(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C332);
	ix = 0x9726u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C33D);
	v33_write16(ds0 << 4, 0xC34Au);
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

void sub_4C34A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4C34A);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C34F);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4C354);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4C35A);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4C360);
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

void sub_4C361(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0;
	uint8_t t3 = 0, t4 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4C361);
	ds1 = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4) + 0xB0u) & 0xFFFFFu);
	t1 = v33_read16((uint32_t)ds1 << 4);
	t2 = t1 + 0x4F00u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0xB100u != (uint32_t)(int16_t)(t1 + 0x4F00u);
	aux_carry = ((t1 ^ 0xB100u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0xB100u;
	if (t1 != 0xB100u)
	{
		v33_block(0x4C374);
		t3 = v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) & 0x20u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4C37C);
			if (v33_read8((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu) != 8u)
			{
				v33_block(0x4C384);
				error_screen();
			}
			v33_block(0x4C385);
			aw = v33_read16((uint32_t)ds1 << 4);
			v33_write16((((uint32_t)ds1 << 4) + 0xAEu) & 0xFFFFFu, aw);
			v33_write16((uint32_t)ds1 << 4, 0xB100u);
			t4 = v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | 0x20u;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t4 >> 7;
			zero = t4 == 0u;
			parity = parity8(t4);
			v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, t4);
		}
	}
	v33_block(0x4C39A);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_4C39C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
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
	uint16_t bp = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0;

	v33_block(0x4C39C);
	bp = 0x4480u;
	for (;;)
	{
		v33_block(0x4C39F);
		zero = (uint16_t)(bp - 0x4480u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x4C3A5);
			zero = (uint16_t)(bp - 0x4540u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x4C3AB);
				zero = (uint16_t)(bp - 0x4600u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x4C3B1);
					zero = (uint16_t)(bp - 0x46C0u) == 0u;
					if (zero == 0u)
					{
						v33_block(0x4C3B7);
						error_screen();
					}
				}
			}
		}
		v33_block(0x4C3B8);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4C3BF);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x4C3C4);
		if (zero == 0u)
		{
			v33_block(0x4C3C6);
			saved_bp = bp;
			cw_2 = 0u;
			bw_2 = 0x4780u;
			sub_02763(cw_2, &ignored16, &bw_2, &ignored16_2, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4C3D2);
			v33_write16((uint32_t)ds1_2 << 4, 0xBF2Fu);
			v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0x4000u);
			bp = saved_bp;
			v33_write16((((uint32_t)ds1_2 << 4) + 0x90u) & 0xFFFFFu, bp);
			v33_write16((((uint32_t)ds1_2 << 4) + 0x92u) & 0xFFFFFu, 0u);
			saved_bp = bp;
			cw = 0u;
			bw = 0x4780u;
			sub_02763(cw, &aw, &bw, &ignored16_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4C3F9);
			v33_write16((uint32_t)ds1 << 4, 0xBF2Fu);
			v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
			bp = saved_bp;
			v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, bp);
			v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 1u);
		}
		v33_block(0x4C414);
		t1 = bp - 0x46C0u;
		overflow = (uint32_t)(int16_t)bp - (int16_t)0x46C0u != (uint32_t)(int16_t)(bp - 0x46C0u);
		aux_carry = ((bp ^ 0x46C0u ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = bp < 0x46C0u;
		if (zero)
			break;
		v33_block(0x4C41A);
		bp += 0xC0u;
	}
	v33_block(0x4C421);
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

void sub_4C422(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4C422);
	sub_200CA(&ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C427);
	sub_4C831();
	v33_block(0x4C42A);
	sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C42F);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	zero = t1 == 0u;
	carry = t1 < 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x4C436);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4C43B);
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

void sub_4C43C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1_2 = 0, ignored16 = 0, ix = 0;

	v33_block(0x4C43C);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C441);
	if (carry ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_4C449(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x4C443);
	v33_write16(ds0 << 4, 0xA9E2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_4C449(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4C449(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x4C449);
	sub_20188(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C44E);
	ix = ((uint32_t)ix << 1) - 0x6728u;
	aw = ROM16(rom_40000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4C45C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x4C45F);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C464);
	ix = ((uint32_t)ix << 1) - 0x6705u;
	aw = ROM16(rom_40000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4C472);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x4C475);
	aw = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0xBCu) & 0xFFFFFu);
	zero = (uint16_t)(aw - t1) == 0u;
	carry = aw < t1;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x4C483);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 1u);
	}
	v33_block(0x4C488);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4C48F);
		t2 = v33_read16((((uint32_t)ds1 << 4) + 0xBAu) & 0xFFFFFu);
		zero = (uint16_t)(aw - t2) == 0u;
		carry = aw < t2;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x4C496);
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 4u);
			v33_write8(((ds0 << 4) + 0xA1u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) | 1u);
		}
	}
	v33_block(0x4C4A0);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4C4A7);
		t3 = v33_read16((((uint32_t)ds1 << 4) + 0xBCu) & 0xFFFFFu);
		zero = (uint16_t)(aw - t3) == 0u;
		carry = aw < t3;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x4C4AE);
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 4u);
			v33_write8(((ds0 << 4) + 0xA1u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) | 2u);
		}
	}
	v33_block(0x4C4B8);
	zero = (v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 4u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4C4BF);
		t4 = v33_read16((((uint32_t)ds1 << 4) + 0xBEu) & 0xFFFFFu);
		zero = (uint16_t)(aw - t4) == 0u;
		carry = aw < t4;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x4C4C6);
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 4u);
			v33_write8(((ds0 << 4) + 0xA1u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) | 4u);
		}
	}
	v33_block(0x4C4D0);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_4C4D1(uint16_t aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t zero = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4C4D1);
	cw = 0xCu;
	bp = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4;
	ix = 0xA0u;
	do
	{
		v33_block(0x4C4DE);
		t1 = bp + ix;
		ds1 = v33_read16((0xE0000u + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
		zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) & 0x20u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4C4E8);
			v33_write16((uint32_t)ds1 << 4, aw);
		}
		v33_block(0x4C4EC);
		v33_write16((((uint32_t)ds1 << 4) + 0xAEu) & 0xFFFFFu, aw);
		v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) & 0xDFu);
		ix += 2u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x4C4FA);
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_4C4FB(uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0;
	uint16_t saved_ix = 0;

	v33_block(0x4C4FB);
	saved_ix = ix;
	sub_20389(&ignored16, &cw, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C501);
	ix_2 = saved_ix;
	bw = (uint32_t)v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 2;
	aw = ROM8(rom_40000_ADDRESS + (uint16_t)(bw + ix_2));
	aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4C517);
		aw = 0u - aw;
	}
	v33_block(0x4C519);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	aw_2 = ROM8(rom_40000_ADDRESS + (uint16_t)(bw + ix_2 + 1u));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + (aw_2 | ((aw_2 >> 7 ? 0xFFu : 0u) << 8)));
	aw = ROM8(rom_40000_ADDRESS + (uint16_t)(bw + ix_2 + 2u));
	aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_4C530(uint16_t ix)
{
	uint16_t aw = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4C530);
	ds1 = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 8u) & 0xFFFFFu);
	bw = v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	bw = (uint32_t)(uint8_t)(bw - 2u) << 2;
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | (v33_read16((((uint32_t)ds1 << 4) + 0xEu) & 0xFFFFFu) & 0x100u));
	t1 = bw + ix;
	aw = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4C561);
		aw = 0u - aw;
	}
	v33_block(0x4C563);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw + v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	t2 = bw + ix + 2u;
	aw = ROM16(rom_40000_ADDRESS + t2);
	v33_cycles(t2 & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw + v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw - 6u);
}

uint16_t sub_4C585(uint16_t aw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t cw = 0, dw = 0;

	v33_block(0x4C585);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	aw = (uint32_t)(uint8_t)aw << 8;
	cw = 3u;
	do
	{
		v33_block(0x4C58F);
		carry = dw & 1u;
		dw = (int16_t)dw >> 1;
		aw = (uint16_t)(((((carry << 16) | aw) << 16) | (((carry << 16) | aw) >> 1)) & 0x1FFFFu);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x4C595);
	zero = dw == 0u;
	if (zero == 0u)
	{
		v33_block(0x4C59A);
		zero = (uint16_t)(dw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x4C59F);
			error_screen();
		}
	}
	v33_block(0x4C5A0);
	return aw;
}

void sub_4C5B9(uint16_t *p_dw, uint16_t *p_bw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x4C5B9);
	if (v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) >= 0x80u)
	{
		v33_block(0x4C5C0);
		v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, 0x7Fu);
	}
	v33_block(0x4C5C5);
	sub_70711(&aw, &ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C5CA);
	bw = ((uint16_t)((uint32_t)aw << 3) >> 8) & 6u;
	ix = 0xC5A1u;
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4C5DE);
		ix = 0xC5A5u;
	}
	v33_block(0x4C5E1);
	dw = (dw & ~0xFFu) | ROM8(rom_40000_ADDRESS + (uint16_t)(bw + ix));
	aw = 0u;
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~2u);
	carry = v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) < (uint8_t)dw;
	if (carry == 0u)
	{
		v33_block(0x4C5F1);
		aw += 2u;
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 2u);
	}
	v33_block(0x4C5F8);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, aw);
	bw = 0u;
	ix = 0xC5A9u;
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4C607);
		bw = 1u;
		ix = 0xC5ADu;
		if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 2u) != 0u)
		{
			v33_block(0x4C613);
			bw = 2u;
			ix = 0xC5B1u;
			if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 4u) != 0u)
			{
				v33_block(0x4C61F);
				bw = 3u;
				ix = 0xC5B5u;
			}
		}
	}
	v33_block(0x4C624);
	ix += v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, (uint8_t)bw);
	aw = ROM16(rom_40000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, aw);
	*p_dw = dw;
	*p_bw = bw;
}

void sub_4C643(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x4C643);
	t1 = v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	carry = (uint8_t)(t1 + 1u) < t1;
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, t1 + 1u);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) - carry);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xC633u;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C659);
	if (carry)
	{
		v33_block(0x4C672);
		v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
		ix = 1u;
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) != 0u)
		{
			v33_block(0x4C681);
			ix++;
		}
	}
	else
	{
		v33_block(0x4C65B);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0xC63Bu;
		sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4C667);
		if (carry)
		{
			v33_block(0x4C672);
			v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
			ix = 1u;
			if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) != 0u)
			{
				v33_block(0x4C681);
				ix++;
			}
			v33_block(0x4C682);
			carry = ix < 8u;
			if (carry == 0u)
			{
				v33_block(0x4C687);
				error_screen();
			}
			v33_block(0x4C688);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x4C669);
		ix = 0u;
		if (v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) >= 0x3Cu)
		{
			v33_block(0x4C672);
			v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
			ix = 1u;
			if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) != 0u)
			{
				v33_block(0x4C681);
				ix++;
			}
			v33_block(0x4C682);
			carry = ix < 8u;
			if (carry == 0u)
			{
				v33_block(0x4C687);
				error_screen();
			}
			v33_block(0x4C688);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x4C682);
	carry = ix < 8u;
	if (carry == 0u)
	{
		v33_block(0x4C687);
		error_screen();
	}
	v33_block(0x4C688);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_4C699(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x4C699);
	t1 = v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	carry = (uint8_t)(t1 + 1u) < t1;
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, t1 + 1u);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) - carry);
	if (v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) < 0x1Eu)
	{
		v33_block(0x4C6C5);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0xC689u;
		sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4C6D1);
		if (carry == 0u)
		{
			v33_block(0x4C6D3);
			sub_4C39C(&ignored16, &cw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
	}
	else
	{
		v33_block(0x4C6AA);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0xC689u;
		sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4C6B6);
		if (carry ^ 1u)
		{
			v33_block(0x4C6C5);
			ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
			ix = 0xC689u;
			sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4C6D1);
			if (carry == 0u)
			{
				v33_block(0x4C6D3);
				sub_4C39C(&ignored16, &cw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			}
			v33_block(0x4C6D8);
			if (v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) >= 0x5Au)
			{
				v33_block(0x4C6DF);
				v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
				sub_4C0D4(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			}
			v33_block(0x4C6E9);
			ix = 0u;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x4C6B8);
		sub_4C361(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4C6BD);
		v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	}
	v33_block(0x4C6D8);
	if (v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) >= 0x5Au)
	{
		v33_block(0x4C6DF);
		v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
		sub_4C0D4(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4C6E9);
	ix = 0u;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_4C6F4(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x4C6F4);
	t1 = v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	carry = (uint8_t)(t1 + 1u) < t1;
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, t1 + 1u);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) - carry);
	sub_4C79C(&cw, &dw, &bw, &bp, &ix, &ds1);
	v33_block(0x4C701);
	t2 = ix & ix;
	zero = t2 == 0u;
	ix = t2;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4C705);
		ix = 0u;
		if (v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) < 0x1Eu)
		{
			v33_block(0x4C731);
			carry = ix < 8u;
			if (carry == 0u)
			{
				v33_block(0x4C736);
				error_screen();
			}
			v33_block(0x4C737);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x4C70E);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0xC6ECu;
		sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4C71A);
		ix = 0u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x4C71F);
			ix = 4u;
		}
		v33_block(0x4C722);
		if (v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) >= 0x5Au)
		{
			v33_block(0x4C729);
			v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
			ix = 4u;
		}
	}
	v33_block(0x4C731);
	carry = ix < 8u;
	if (carry == 0u)
	{
		v33_block(0x4C736);
		error_screen();
	}
	v33_block(0x4C737);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_4C740(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x4C740);
	t1 = v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	carry = (uint8_t)(t1 + 1u) < t1;
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, t1 + 1u);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) - carry);
	sub_4C79C(&cw, &dw, &bw, &bp, &ix, &ds1);
	v33_block(0x4C74D);
	t2 = ix & ix;
	zero = t2 == 0u;
	ix = t2;
	if (zero ^ 1u)
	{
		v33_block(0x4C785);
		carry = ix < 8u;
		if (carry == 0u)
		{
			v33_block(0x4C78A);
			error_screen();
		}
		v33_block(0x4C78B);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x4C751);
	sub_3ECBB(&ignored16, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C756);
	ix = 0u;
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x4C785);
		carry = ix < 8u;
		if (carry == 0u)
		{
			v33_block(0x4C78A);
			error_screen();
		}
		v33_block(0x4C78B);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x4C75D);
	ix = 0u;
	if (v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) < 0x14u)
	{
		v33_block(0x4C785);
		carry = ix < 8u;
		if (carry == 0u)
		{
			v33_block(0x4C78A);
			error_screen();
		}
		v33_block(0x4C78B);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x4C766);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xC738u;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C772);
	if (carry)
	{
		v33_block(0x4C77D);
		v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
		ix = 7u;
		v33_block(0x4C785);
		carry = ix < 8u;
		if (carry == 0u)
		{
			v33_block(0x4C78A);
			error_screen();
		}
		v33_block(0x4C78B);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x4C774);
	ix = 0u;
	if (v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) < 0x2Du)
	{
		v33_block(0x4C785);
		carry = ix < 8u;
		if (carry == 0u)
		{
			v33_block(0x4C78A);
			error_screen();
		}
		v33_block(0x4C78B);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x4C77D);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	ix = 7u;
	v33_block(0x4C785);
	carry = ix < 8u;
	if (carry == 0u)
	{
		v33_block(0x4C78A);
		error_screen();
	}
	v33_block(0x4C78B);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_4C79C(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4C79C);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xC78Cu;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C7A8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4C7AA);
		t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
		v33_cycles((bp + 0x30u) & 1u ? 8u : 6u);
		if (t1 != 0u)
		{
			v33_block(0x4C7B0);
			ix = 5u;
			v33_block(0x4C7D2);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x4C7B6);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xC794u;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C7C2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4C7C4);
		t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
		v33_cycles((bp + 0x30u) & 1u ? 8u : 6u);
		if (t2 != 0u)
		{
			v33_block(0x4C7CA);
			ix = 6u;
			v33_block(0x4C7D2);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x4C7D0);
	ix = 0u;
	v33_block(0x4C7D2);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_4C7D3(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x4C7D3);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C7DC);
	if ((aw & aw) != 0u)
	{
		v33_block(0x4C7E0);
		sub_4C7EC(&cw, &dw, &bw, &bp, &ix, &iy);
	}
	v33_block(0x4C7E3);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_4C7EC(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw_2 = 0;
	uint16_t aw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x4C7EC);
	aw = v33_read16(((ds0 << 4) + 0x5Au) & 0xFFFFFu);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		v33_block(0x4C820);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x4C7F4);
	bw = v33_read8((((uint32_t)aw << 4) + 0x90u) & 0xFFFFFu);
	carry = bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x4C802);
		error_screen();
	}
	v33_block(0x4C803);
	bw = (uint32_t)bw << 1;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(bw - 0x381Cu));
	v33_cycles((bw - 0x381Cu) & 1u ? 7u : 5u);
	cw_2 = (uint8_t)aw;
	aw = aw >> 8;
	t1 = cw_2;
	cw = aw | ((aw >> 7 ? 0xFFu : 0u) << 8);
	aw = t1 | ((t1 >> 7 ? 0xFFu : 0u) << 8);
	dw = 0x18u;
	sub_30ABF(aw, cw, dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C819);
	v33_write16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x5Au) & 0xFFFFFu));
	v33_block(0x4C820);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_4C831(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t bp = 0, cw = 0, ignored16 = 0;

	v33_block(0x4C831);
	cw = 0x17u;
	bp = 0x7F6u;
	sub_014FF(bp, &ignored16, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C83F);
	cw -= 0x10u;
	aw = v33_read8(((ds0 << 4) + 0x2Fu) & 0xFFFFFu);
	zero = (aw & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4C849);
		carry = (uint16_t)((aw | ((aw >> 7 ? 0xFFu : 0u) << 8)) + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) < cw;
		if (carry == 0u)
		{
			v33_block(0x4C852);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
		}
	}
	v33_block(0x4C858);
}

void sub_4C859(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t dw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw_2 = 0, ignored16 = 0;
	uint8_t t1 = 0, t7 = 0;
	uint16_t t2 = 0, t3 = 0, t4 = 0, t8 = 0, t9 = 0, t10 = 0;
	uint32_t t5 = 0, t6 = 0, t11 = 0, t12 = 0;

	v33_block(0x4C859);
	cw = 0x16u;
	bp = 0x7F6u;
	sub_014FF(bp, &ignored16, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C867);
	aw = 0x100u - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = ((int16_t)(cw - 0x98u) >> 1) + 0x88u - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	dw = (uint8_t)(aw >> 15 ? 0xFFFFu : 0u);
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) ^ dw) << 8);
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) - dw) << 8);
	t1 = (aw >> 8) & (aw >> 8);
	aw = (aw & 0xFFu) | ((uint32_t)t1 << 8);
	if (t1 != 0u)
	{
		v33_block(0x4C885);
		aw = (uint8_t)(0xFFu ^ dw);
	}
	v33_block(0x4C88B);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	t3 = 0x78u - t2;
	zero = t3 == 0u;
	carry = t2 > 0x78u;
	bw = t3;
	if ((carry | zero) == 0u)
	{
		v33_block(0x4C895);
		aw = (uint32_t)(uint8_t)aw << 8;
		t4 = aw & aw;
		aw = t4;
		if (t4 != 0u)
		{
			v33_block(0x4C89D);
			t5 = bw == 0u;
			t6 = ((aw >> 15 ? 0xFFFFu : 0u) << 16) | aw;
			aw = t5 ? aw : (uint16_t)v33_div16(t6, bw);
			if (t5 | ((t5 ^ 1u) & v33_div16_overflow(t6, bw)))
				error_screen();
			v33_block(0x4C8A0);
			dw_2 = aw >> 15 ? 0xFFFFu : 0u;
			aw = (aw ^ dw_2) - dw_2;
			carry = aw < 0x100u;
			if (carry == 0u)
			{
				v33_block(0x4C8AA);
				aw = 0x100u;
			}
			v33_block(0x4C8AD);
			aw = (aw ^ dw_2) - dw_2;
		}
	}
	v33_block(0x4C8B1);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	aw = cw;
	dw = (uint8_t)(aw >> 15 ? 0xFFFFu : 0u);
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) ^ dw) << 8);
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) - dw) << 8);
	t7 = (aw >> 8) & (aw >> 8);
	aw = (aw & 0xFFu) | ((uint32_t)t7 << 8);
	if (t7 != 0u)
	{
		v33_block(0x4C8BF);
		aw = (uint8_t)(0xFFu ^ dw);
	}
	v33_block(0x4C8C5);
	t8 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	t9 = 0x78u - t8;
	zero = t9 == 0u;
	carry = t8 > 0x78u;
	bw = t9;
	if ((carry | zero) == 0u)
	{
		v33_block(0x4C8CE);
		aw = (uint32_t)(uint8_t)aw << 8;
		t10 = aw & aw;
		aw = t10;
		if (t10 == 0u)
		{
			v33_block(0x4C8EA);
			v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
			return;
		}
		v33_block(0x4C8D6);
		t11 = bw == 0u;
		t12 = ((aw >> 15 ? 0xFFFFu : 0u) << 16) | aw;
		aw = t11 ? aw : (uint16_t)v33_div16(t12, bw);
		if (t11 | ((t11 ^ 1u) & v33_div16_overflow(t12, bw)))
			error_screen();
		v33_block(0x4C8D9);
		dw_2 = aw >> 15 ? 0xFFFFu : 0u;
		aw = (aw ^ dw_2) - dw_2;
		carry = aw < 0x100u;
		if (carry == 0u)
		{
			v33_block(0x4C8E3);
			aw = 0x100u;
		}
		v33_block(0x4C8E6);
		aw = (aw ^ dw_2) - dw_2;
	}
	v33_block(0x4C8EA);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
}

void sub_4C8EE(uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t stack = 0;

	v33_block(0x4C8EE);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C8F3);
	stack = 0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x4C900);
		aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
		zero = (uint8_t)(aw - (aw >> 8)) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4C907);
			sub_06865();
		}
	}
	v33_block(0x4C90C);
	carry = stack & 1u;
	direction = (stack >> 10) & 1u;
	v33_interrupts((stack >> 9) & 1u);
	*p_carry = carry;
	*p_direction = direction;
}

void sub_4C92E(void)
{
	v33_block(0x4C92E);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if ((v33_read8(((ds0 << 4) + 0x2Du) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x4C93B);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x4C941);
}

void sub_4C942(void)
{
	v33_block(0x4C942);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x100u)
	{
		v33_block(0x4C950);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x4C956);
}

void sub_4C957(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x4C957);
	aw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 0x90u) == 0u;
	carry = t1 < 0x90u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x4C962);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	}
	v33_block(0x4C968);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x170u)
	{
		v33_block(0x4C970);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x4C976);
	zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
		v33_block(0x4C97C);
	v33_block(0x4C97D);
}

void sub_4C97E(uint16_t dw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x4C97E);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C983);
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0u);
}

void sub_4C98C(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0;

	v33_block(0x4C98C);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C991);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, (aw & 0x3Fu) + 0x2Du);
}

void sub_4C99B(uint16_t dw, uint16_t bp, uint16_t *p_aw, uint16_t *p_cw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0;

	v33_block(0x4C99B);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	bw = aw;
	carry = aw < v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	if (carry == 0u)
	{
		v33_block(0x4C9A6);
		dw = 0u - dw;
	}
	v33_block(0x4C9A8);
	aw += dw;
	zero = (uint16_t)(aw - 0x1A0u) == 0u;
	carry = aw < 0x1A0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x4C9B4);
		aw = bw - dw;
	}
	else
	{
		v33_block(0x4C9AF);
		zero = (uint16_t)(aw - 0x60u) == 0u;
		carry = aw < 0x60u;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x4C9B4);
			aw = bw - dw;
			v33_block(0x4C9B8);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
			carry = aw < bw;
			if (carry == 0u)
			{
				v33_block(0x4C9C2);
				v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
			}
			v33_block(0x4C9C8);
			cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
			v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
			*p_aw = aw;
			*p_cw = cw;
			return;
		}
	}
	v33_block(0x4C9B8);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	carry = aw < bw;
	if (carry == 0u)
	{
		v33_block(0x4C9C2);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x4C9C8);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	*p_aw = aw;
	*p_cw = cw;
}

void sub_4C9CC(void)
{
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x4C9CC);
	v33_write8(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x9Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) & 0x1FFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) & 0x1FFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) & 0x1FFu);
	sub_4CA62();
	v33_block(0x4C9E6);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu) + 1u);
	v33_write16(((ds0 << 4) + 0x9Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x9Eu) & 0xFFFFFu) + 6u);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xBFu);
	aw = 0xAFF4u;
	sub_4C4D1(aw, &ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x4C9FA);
}

uint32_t sub_4C9FB(void)
{
	uint32_t carry = 0, zero = 0;
	uint8_t t1 = 0;

	v33_block(0x4C9FB);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu));
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4CA32);
		carry = 0u;
		return carry;
	}
	v33_block(0x4CA0E);
	t1 = v33_read8(((ds0 << 4) + 0x96u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x96u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x4CA34);
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x40u) != 0u)
		{
			v33_block(0x4CA3B);
			v33_write8(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0u);
			v33_write16(((ds0 << 4) + 0x9Eu) & 0xFFFFFu, 0u);
		}
		v33_block(0x4CA43);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xBFu);
		sub_4CA62();
		v33_block(0x4CA4B);
		v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu) + 1u);
		v33_write16(((ds0 << 4) + 0x9Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x9Eu) & 0xFFFFFu) + 6u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu));
		carry = 0u;
		return carry;
	}
	v33_block(0x4CA14);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x96u) & 0xFFFFFu) - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4CA1B);
		zero = (uint8_t)(ROM8(rom_40000_ADDRESS + (uint16_t)(v33_read8(((ds0 << 4) + 0x94u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x9Au) & 0xFFFFFu))) + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4CA2B);
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 0x40u);
			carry = 1u;
			return carry;
		}
	}
	v33_block(0x4CA32);
	carry = 0u;
	return carry;
}

void sub_4CA62(void)
{
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x4CA62);
	cw = ROM8(rom_40000_ADDRESS + (uint16_t)(v33_read16(((ds0 << 4) + 0x9Au) & 0xFFFFFu) + v33_read8(((ds0 << 4) + 0x94u) & 0xFFFFFu)));
	zero = (uint8_t)(cw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4CA77);
		error_screen();
	}
	v33_block(0x4CA78);
	v33_write16(((ds0 << 4) + 0x96u) & 0xFFFFFu, cw);
	iy = v33_read16(((ds0 << 4) + 0x98u) & 0xFFFFFu);
	ix = ROM16(rom_40000_ADDRESS + iy);
	v33_cycles(iy & 1u ? 7u : 5u);
	ix += v33_read16(((ds0 << 4) + 0x9Eu) & 0xFFFFFu);
	ds1 = ds0;
	stack = v33_read16(ds0 << 4);
	sub_4CAC1(cw, ix, ds1);
	v33_block(0x4CA92);
	v33_write16(ds0 << 4, stack);
	bp = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4;
	iy = 0xA0u;
	bw = v33_read16(((ds0 << 4) + 0x98u) & 0xFFFFFu);
	do
	{
		v33_block(0x4CAA4);
		bw += 2u;
		ix = ROM16(rom_40000_ADDRESS + bw);
		v33_cycles(bw & 1u ? 7u : 5u);
		ix += v33_read16(((ds0 << 4) + 0x9Eu) & 0xFFFFFu);
		t1 = bp + iy;
		ds1 = v33_read16((0xE0000u + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
		cw = v33_read16(((ds0 << 4) + 0x96u) & 0xFFFFFu);
		sub_4CAC1(cw, ix, ds1);
		v33_block(0x4CAB7);
		iy += 2u;
		zero = (uint16_t)(iy - 0xB8u) == 0u;
	} while (zero ^ 1u);
	v33_block(0x4CAC0);
}

void sub_4CAC1(uint16_t cw, uint16_t ix, uint16_t ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1_2 = 0, ignored16 = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4CAC1);
	saved_ds0 = ds0;
	aw = ds0;
	ds0 = ds1;
	ds1_2 = aw;
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
	cw = (uint32_t)cw << 2;
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x4CB20);
		t1 = ROM16(rom_40000_ADDRESS + (uint16_t)(ix + 4u));
		v33_cycles((ix + 4u) & 1u ? 8u : 6u);
		if (t1 != 0xFFFFu)
		{
			v33_block(0x4CB27);
			iy = 0x4000u;
			t2 = ix + 4u;
			ix_2 = ROM16(rom_40000_ADDRESS + t2);
			v33_cycles(t2 & 1u ? 7u : 5u);
			sub_0399F(ix_2, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4CB36);
		}
		v33_block(0x4CB38);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | aw);
		ds0 = saved_ds0;
		return;
	}
	v33_block(0x4CADB);
	aw = ROM16(rom_40000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	if ((v33_read16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4CAE7);
		aw = 0u - aw;
	}
	v33_block(0x4CAE9);
	aw = aw + v33_read16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	aw = sub_4CB4C(aw, cw);
	v33_block(0x4CAF5);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	aw = ROM8(rom_40000_ADDRESS + (uint16_t)(ix + 2u));
	aw = (aw | ((aw >> 7 ? 0xFFu : 0u) << 8)) + v33_read16((((uint32_t)ds1_2 << 4) + 0x28u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	aw = sub_4CB4C(aw, cw);
	v33_block(0x4CB09);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, aw);
	aw = ROM8(rom_40000_ADDRESS + (uint16_t)(ix + 3u));
	aw = (aw | ((aw >> 7 ? 0xFFu : 0u) << 8)) + v33_read16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	aw = sub_4CB4C(aw, cw);
	v33_block(0x4CB1D);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, aw);
	v33_block(0x4CB20);
	t1 = ROM16(rom_40000_ADDRESS + (uint16_t)(ix + 4u));
	v33_cycles((ix + 4u) & 1u ? 8u : 6u);
	if (t1 != 0xFFFFu)
	{
		v33_block(0x4CB27);
		iy = 0x4000u;
		t2 = ix + 4u;
		ix_2 = ROM16(rom_40000_ADDRESS + t2);
		v33_cycles(t2 & 1u ? 7u : 5u);
		sub_0399F(ix_2, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4CB36);
	}
	v33_block(0x4CB38);
	aw = v33_read16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | aw);
	ds0 = saved_ds0;
}

uint16_t sub_4CB4C(uint16_t aw, uint16_t cw)
{
	uint16_t aw_2 = 0, dw = 0;
	uint16_t t1 = 0;
	uint32_t t2 = 0, t3 = 0;

	v33_block(0x4CB4C);
	t1 = aw & aw;
	aw_2 = t1;
	if (t1 == 0u)
	{
		v33_block(0x4CB5C);
		return aw_2;
	}
	v33_block(0x4CB50);
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw_2 >> 8);
	aw_2 = (uint32_t)(uint8_t)aw_2 << 8;
	t2 = cw == 0u;
	t3 = ((uint32_t)dw << 16) | aw_2;
	aw_2 = t2 ? aw_2 : (uint16_t)v33_div16(t3, cw);
	if (t2 | ((t2 ^ 1u) & v33_div16_overflow(t3, cw)))
		error_screen();
	v33_block(0x4CB59);
	aw_2 = (uint32_t)aw_2 << 2;
	v33_block(0x4CB5C);
	return aw_2;
}

void sub_4CB5D(void)
{
	uint16_t ds1 = 0;

	v33_block(0x4CB5D);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x2Cu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x2Eu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x32u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu));
}

void sub_4DF10(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x4DF10);
	v33_write8(((ds0 << 4) + 0x8Eu) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x10u);
	aw = 0x78u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DF29);
	aw = 0x79u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DF37);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DF3C);
	sub_3ED3D(&ignored16_4, &ignored16, &ignored16_5, &ignored16_2, &bp, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DF41);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, bp);
	iy = 0x23Eu;
	sub_706E1(iy, &aw, &ignored16_2, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DF4D);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = 0xDD2Au;
	iy = 0xDD34u;
	ds1 = 0x4000u;
	sub_20B36(ds1, &ignored16_4, &ignored16, &ignored16_2, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DF5F);
	v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu));
	ix = 0xDD2Au;
	iy = 0xDD36u;
	ds1 = 0x4000u;
	sub_20B36(ds1, &ignored16_4, &ignored16, &ignored16_2, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DF74);
	bw = 4u;
	sub_3CAA0(direction, &ignored16_4, &ignored16, &dw, &bw, &ignored16_8, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DF7B);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ignored16_8, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DF83);
	v33_write16((uint32_t)ds1 << 4, 0xCB0Eu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ignored16_8, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DF99);
	v33_write16((uint32_t)ds1 << 4, 0xF361u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 0xBAu) & 0xFFFFFu, 0x101u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ignored16_8, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DFB6);
	v33_write16((uint32_t)ds1 << 4, 0xF352u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 0xBAu) & 0xFFFFFu, 0x101u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ignored16_8, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DFD3);
	v33_write16((uint32_t)ds1 << 4, 0xF39Au);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 0xBAu) & 0xFFFFFu, 0x100u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ignored16_8, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4DFF0);
	v33_write16((uint32_t)ds1 << 4, 0xF385u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 0xBAu) & 0xFFFFFu, 0x101u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &bp, &ignored16_8, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E00D);
	v33_write16((uint32_t)ds1 << 4, 0xF370u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 0xBAu) & 0xFFFFFu, 0x101u);
	v33_write16(ds0 << 4, 0xE058u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDD44u);
	sub_4EDAD(&ignored16_4, &bw, &ix, &ignored16_6);
	v33_block(0x4E043);
	direction = 0u;
	ds1 = ds0;
	aw = 0u;
	cw = 8u;
	iy = 0x90u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x4E050);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x4E052);
	v33_write8(((ds0 << 4) + 0x99u) & 0xFFFFFu, 0u);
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

void sub_4E058(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E058);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDD44u);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E061);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E066);
	v33_write16(ds0 << 4, 0xE072u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E072(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E072(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4E072);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E077);
	sub_4E9DB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4E07A);
	if (carry ^ 1u)
	{
		v33_block(0x4E090);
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
	v33_block(0x4E07C);
	aw = 0x7Au;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E084);
	v33_write16(ds0 << 4, 0xE385u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_block(0x4E090);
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

void sub_4E091(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4E091);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0x100u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E097(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E097(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E097);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E09C);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDD60u);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E0A5);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	v33_write16(ds0 << 4, 0xE0B7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E0B7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4E0B7);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E0BC);
	sub_4E9DB(&ignored16, &ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_6, &iy, &ignored16_7, &carry, &direction);
	v33_block(0x4E0BF);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E0C5);
		v33_write16(ds0 << 4, 0xE0DAu);
	}
	v33_block(0x4E0CB);
	sub_4EA34(&cw, &dw, &bw, &bp, &iy, &ds1);
	v33_block(0x4E0CE);
	sub_4E9EB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4E0D1);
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

void sub_4E0DA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E0DA);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDD52u);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E0E9);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x12Cu);
	v33_write16(ds0 << 4, 0xE0FBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E0FB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E0FB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4E0FB);
	sub_439DB(&ignored16, &ignored16_2, &dw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E100);
	sub_4ED53(&ignored16, &cw, &dw_2, &ignored16_3, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E105);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E10B);
		v33_write16(ds0 << 4, 0xE091u);
	}
	v33_block(0x4E111);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x4E11D);
		v33_write16(ds0 << 4, 0xE097u);
	}
	v33_block(0x4E123);
	zero = (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 3u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4E172);
		sub_03C9A(&aw, &cw, &dw_2, &ignored16_3, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4E177);
		sub_4EA34(&cw, &dw_2, &bw, &bp, &iy, &ds1);
		v33_block(0x4E17A);
		sub_4E9EB(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x4E17D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x4E12B);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xE0D2u;
	sub_202E8(ix, ds1, &aw, &cw, &dw_2, &ignored16_3, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E137);
	if (carry ^ 1u)
	{
		v33_block(0x4E172);
		sub_03C9A(&aw, &cw, &dw_2, &ignored16_3, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4E177);
		sub_4EA34(&cw, &dw_2, &bw, &bp, &iy, &ds1);
		v33_block(0x4E17A);
		sub_4E9EB(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x4E17D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x4E139);
	sub_20EC2(bp, &aw, &cw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E13E);
	if (carry ^ 1u)
	{
		v33_block(0x4E172);
		sub_03C9A(&aw, &cw, &dw_2, &ignored16_3, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4E177);
		sub_4EA34(&cw, &dw_2, &bw, &bp, &iy, &ds1);
		v33_block(0x4E17A);
		sub_4E9EB(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x4E17D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x4E140);
	sub_20277(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E145);
	if (carry ^ 1u)
	{
		v33_block(0x4E172);
		sub_03C9A(&aw, &cw, &dw_2, &ignored16_3, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4E177);
		sub_4EA34(&cw, &dw_2, &bw, &bp, &iy, &ds1);
		v33_block(0x4E17A);
		sub_4E9EB(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x4E17D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x4E147);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E14C);
	if ((aw & 1u) != 0u)
	{
		v33_block(0x4E150);
		v33_write16(ds0 << 4, 0xE232u);
	}
	v33_block(0x4E156);
	cw = (cw & ~0xFFu) | 5u;
	zero = (v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) & shl32(1u, (int)((uint8_t)cw))) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E15F);
		v33_write16(ds0 << 4, 0xE232u);
	}
	v33_block(0x4E165);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x99u) & 0xFFFFFu) - 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4E172);
		sub_03C9A(&aw, &cw, &dw_2, &ignored16_3, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4E177);
		sub_4EA34(&cw, &dw_2, &bw, &bp, &iy, &ds1);
		v33_block(0x4E17A);
		sub_4E9EB(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x4E17D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x4E16C);
	v33_write16(ds0 << 4, 0xE232u);
	v33_block(0x4E172);
	sub_03C9A(&aw, &cw, &dw_2, &ignored16_3, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4E177);
	sub_4EA34(&cw, &dw_2, &bw, &bp, &iy, &ds1);
	v33_block(0x4E17A);
	sub_4E9EB(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4E17D);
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

void sub_4E17E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E17E);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E183);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDD60u);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E18F);
	ix = 0xDAC0u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E19A);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCAu);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x99u) & 0xFFFFFu) - 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E1AD);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x663u);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF93u);
	}
	v33_block(0x4E1B9);
	sub_4ECD5();
	v33_block(0x4E1BC);
	v33_write16(ds0 << 4, 0xE1C8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E1C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E1C8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4E1C8);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E1CD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4E1CF);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4E1D7);
		sub_06865();
		v33_block(0x4E1DC);
		sub_4E9C6();
		v33_block(0x4E1DF);
		v33_write16(ds0 << 4, 0xE097u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4E1F0);
		if ((aw & 7u) == 0u)
		{
			v33_block(0x4E1FC);
			sub_4EA34(&ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7);
			v33_block(0x4E1FF);
			sub_4EB0C(&ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_7);
		}
		else
		{
			v33_block(0x4E1F5);
			zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x99u) & 0xFFFFFu) - 2u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4E1FC);
				sub_4EA34(&ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7);
				v33_block(0x4E1FF);
				sub_4EB0C(&ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_7);
			}
		}
	}
	v33_block(0x4E202);
	sub_4E9DB(&ignored16, &cw, &dw, &bw, &bp, &ignored16_8, &iy, &ds1, &carry, &direction);
	v33_block(0x4E205);
	if ((v33_read8(((ds0 << 4) + 0x33u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x4E22E);
		sub_4E9EB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x4E231);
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
	v33_block(0x4E20C);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 8u) == 0u;
	carry = t1 < 8u;
	if (((carry | zero) ^ 1u) == 0u)
		v33_block(0x4E216);
	v33_block(0x4E219);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xDE32u);
	aw = 0x41u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_8, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E226);
	if ((aw & aw) == 0u)
	{
		v33_block(0x4E22E);
		sub_4E9EB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x4E231);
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
	v33_block(0x4E22A);
	v33_write8(((ds0 << 4) + 0x96u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x96u) & 0xFFFFFu) + 1u);
	v33_block(0x4E22E);
	sub_4E9EB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4E231);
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

void sub_4E232(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E232);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x1554u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFC72u);
	if (v33_read8(((ds0 << 4) + 0x99u) & 0xFFFFFu) != 2u)
	{
		v33_block(0x4E245);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCC6u);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF26u);
	}
	v33_block(0x4E251);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDD60u);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E25A);
	ix = 0xDAC0u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E265);
	sub_4ECB8();
	v33_block(0x4E268);
	v33_write16(ds0 << 4, 0xE274u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E274(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4E274);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E279);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4E27B);
		v33_write16(ds0 << 4, 0xE28Eu);
	}
	v33_block(0x4E281);
	sub_4E9DB(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x4E284);
	sub_4E9EB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4E287);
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

void sub_4E28E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x4E28E);
	aw = 0x400u;
	sub_58061(&aw, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E296);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x99u) & 0xFFFFFu) - 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E29D);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) << 1);
	}
	v33_block(0x4E2A1);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x99u) & 0xFFFFFu) - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E2A8);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) << 3);
	}
	v33_block(0x4E2AD);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDD7Cu);
	sub_4EDAD(&ignored16_4, &ignored16_3, &ignored16_5, &ignored16_6);
	v33_block(0x4E2B6);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xE2CDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E2CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E2CD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x4E2CD);
	sub_4E9DB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &iy, &ignored16_6, &carry, &direction);
	v33_block(0x4E2D0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4E2D2);
		v33_write16(ds0 << 4, 0xE0DAu);
	}
	v33_block(0x4E2D8);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x99u) & 0xFFFFFu) - 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E2DF);
		v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
		zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 0xAu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4E2EA);
			sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4E2EF);
			zero = (aw & 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4E2F3);
				v33_write16(ds0 << 4, 0xE385u);
			}
		}
	}
	v33_block(0x4E2F9);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x4E305);
		v33_write16(ds0 << 4, 0xE097u);
	}
	v33_block(0x4E30B);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4E313);
		v33_write16(ds0 << 4, 0xE385u);
	}
	v33_block(0x4E319);
	sub_4EAC3(&cw, &dw, &bw, &bp, &ds1);
	v33_block(0x4E31C);
	sub_4E9EB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4E31F);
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

void sub_4E320(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E320);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
	v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 1);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDD8Au);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E347);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x96u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x96u) & 0xFFFFFu) + 2u);
	v33_write16(ds0 << 4, 0xE35Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E35E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E35E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4E35E);
	sub_4E9DB(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4E361);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4E363);
		v33_write16(ds0 << 4, 0xE097u);
	}
	v33_block(0x4E369);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x4E375);
		v33_write16(ds0 << 4, 0xE097u);
	}
	v33_block(0x4E37B);
	sub_4E9F8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4E37E);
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

void sub_4E385(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E385);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E38A);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDDB4u);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E393);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xE3ABu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E3AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E3AB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4E3AB);
	sub_4E9DB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &iy, &ignored16_6, &carry, &direction);
	v33_block(0x4E3AE);
	aw = 0x42u;
	sub_657D0(&aw, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E3B5);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E3BB);
		v33_write16(ds0 << 4, 0xE3DAu);
	}
	v33_block(0x4E3C1);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x4E3CD);
		v33_write16(ds0 << 4, 0xE097u);
	}
	v33_block(0x4E3D3);
	sub_4EB0C(&cw, &dw, &bw, &bp, &ds1);
	v33_block(0x4E3D6);
	sub_4EA0E(&aw, &ix);
	v33_block(0x4E3D9);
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

void sub_4E3DA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ix = 0, iy = 0;

	v33_block(0x4E3DA);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E3DF);
	if ((aw & 7u) == 0u)
	{
		v33_block(0x4E3E6);
		v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x14u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4E17E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4E3E3);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E0DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E3F4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E3F4);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E3F9);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDD98u);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E402);
	v33_write16(ds0 << 4, 0xE40Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E40E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E40E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4E40E);
	sub_4E9DB(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4E411);
	if (carry ^ 1u)
	{
		v33_block(0x4E42B);
		aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
		negative = aw >> 15;
		zero = aw == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x4E437);
			v33_write16(ds0 << 4, 0xE097u);
		}
		v33_block(0x4E43D);
		sub_4E9EB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x4E440);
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
	v33_block(0x4E413);
	v33_write16(ds0 << 4, 0xE441u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	sub_4F560(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry);
	v33_block(0x4E422);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, ds1);
	if (carry)
	{
		v33_block(0x4E440);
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
	v33_block(0x4E428);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E4B5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E441(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E441);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0x100u);
	v33_write8(((ds0 << 4) + 0x96u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x96u) & 0xFFFFFu) + 1u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0xFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDDA6u);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E45F);
	v33_write16(ds0 << 4, 0xE46Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E47B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E46E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4E46E);
	if (v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) == 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4E47B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4E475);
	v33_write16(ds0 << 4, 0xE4B5u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E47B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E47B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4E47B);
	sub_4E9DB(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4E47E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4E480);
		v33_write16(ds0 << 4, 0xE385u);
	}
	v33_block(0x4E486);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x4E492);
		v33_write16(ds0 << 4, 0xE097u);
	}
	v33_block(0x4E498);
	sub_4E9F8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4E49B);
	if (v33_read16(ds0 << 4) != 0xE46Eu)
	{
		v33_block(0x4E4A3);
		ds1 = v33_read16(((ds0 << 4) + 0x9Au) & 0xFFFFFu);
		v33_write16((uint32_t)ds1 << 4, 0xE9C1u);
	}
	v33_block(0x4E4AE);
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

void sub_4E4B5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E4B5);
	v33_write8(((ds0 << 4) + 0x96u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x96u) & 0xFFFFFu) + 1u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E4BE);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDD6Eu);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E4C7);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xE4D9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E4D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E4D9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4E4D9);
	sub_4E9DB(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4E4DC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4E4DE);
		v33_write16(ds0 << 4, 0xE0DAu);
	}
	v33_block(0x4E4E4);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x4E4F0);
		v33_write16(ds0 << 4, 0xE097u);
	}
	v33_block(0x4E4F6);
	sub_4E9EB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4E4F9);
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

void sub_4E4FA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4E4FA);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDDD0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E509(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E503(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4E503);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDDDEu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E509(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E509(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E509);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xFFFFu);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E512);
	v33_write8(((ds0 << 4) + 0x97u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x97u) & 0xFFFFFu) + 1u);
	v33_write16(ds0 << 4, 0xE522u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E522(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4E522);
	sub_4E9DB(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4E525);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4E527);
		v33_write16(ds0 << 4, 0xE097u);
	}
	v33_block(0x4E52D);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x4E539);
		v33_write16(ds0 << 4, 0xE097u);
	}
	v33_block(0x4E53F);
	sub_4E9EB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4E542);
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

void sub_4E543(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4E543);
	v33_write8(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E562(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E54B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x4E54B);
	sub_21384(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E550);
	v33_write8(((ds0 << 4) + 0x98u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E562(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E558(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x4E558);
	sub_213B1(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E55D);
	v33_write8(((ds0 << 4) + 0x98u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E562(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E562(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E562);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E567);
	aw = 0xFD9Au;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4E572);
		aw = 0u - aw;
	}
	v33_block(0x4E574);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x514u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCCu);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDDECu);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E592);
	v33_write16(ds0 << 4, 0xE59Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E59E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E59E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4E59E);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E5A3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4E5A5);
		v33_write16(ds0 << 4, 0xE5E9u);
	}
	v33_block(0x4E5AB);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x98u) & 0xFFFFFu));
	sub_4E9DB(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x4E5B4);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4E5BC);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x4E5C6);
	sub_4EA0E(&aw, &ix);
	v33_block(0x4E5C9);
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

void sub_4E5CA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4E5CA);
	v33_write8(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E5E9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E5E9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4E5E9);
	aw = 0x6Du;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E5F1);
	sub_06865();
	v33_block(0x4E5F6);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E5FB);
	aw = 0xFF34u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4E606);
		aw = 0u - aw;
	}
	v33_block(0x4E608);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x320u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFD8u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E617(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E617(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E617);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDDFAu);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E626);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	v33_write8(((ds0 << 4) + 0x97u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x97u) & 0xFFFFFu) + 5u);
	v33_write16(ds0 << 4, 0xE63Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E63C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E63C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E63C);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x98u) & 0xFFFFFu));
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E647);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4E649);
		v33_write16(ds0 << 4, 0xE665u);
	}
	v33_block(0x4E64F);
	sub_4E9DB(&ignored16, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &direction);
	v33_block(0x4E652);
	sub_4EA0E(&aw, &ix);
	v33_block(0x4E655);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E65C);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4E664);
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

void sub_4E665(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4E665);
	v33_write8(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E66F);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDE08u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E684(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E67E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4E67E);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDE16u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E684(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E684(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E684);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E687);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x6Eu);
	v33_write16(ds0 << 4, 0xE69Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	sub_4ECF6();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E69C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E69C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4E69C);
	sub_4E9DB(&ignored16, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &iy, &ignored16_6, &carry, &direction);
	v33_block(0x4E69F);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xDE52u;
	sub_203A7(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E6AB);
	sub_4ED3C(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E6B0);
	if ((ix & ix) == 0u)
	{
		v33_block(0x4E6C1);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4E6C7);
			v33_write16(ds0 << 4, 0xE75Du);
		}
		v33_block(0x4E6CD);
		sub_4EA0E(&aw, &ix);
		v33_block(0x4E6D0);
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
	v33_block(0x4E6B4);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDE16u);
	sub_4EDAD(&ignored16, &bw, &ignored16_5, &iy);
	v33_block(0x4E6BD);
	v33_write8(((ds0 << 4) + 0x97u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x97u) & 0xFFFFFu) + 1u);
	v33_block(0x4E6C1);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E6C7);
		v33_write16(ds0 << 4, 0xE75Du);
	}
	v33_block(0x4E6CD);
	sub_4EA0E(&aw, &ix);
	v33_block(0x4E6D0);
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

void sub_4E6D1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x4E6D1);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E6D6);
	aw = 0xA00u;
	sub_58061(&aw, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E6DE);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x800u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDDECu);
	sub_4EDAD(&ignored16, &ignored16_4, &ignored16_5, &ignored16_6);
	v33_block(0x4E6FD);
	v33_write16(ds0 << 4, 0xE709u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E709(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E709(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4E709);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E70E);
	sub_4E9DB(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ignored16_4, &carry, &direction);
	v33_block(0x4E711);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E717);
		v33_write16(ds0 << 4, 0xE73Eu);
	}
	v33_block(0x4E71D);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xDEB0u);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E72A);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = aw < 0x178u;
	carry = carry ^ 1u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4E737);
		v33_write16(ds0 << 4, 0xE73Eu);
	}
	v33_block(0x4E73D);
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

void sub_4E73E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4E73E);
	aw = 0x199u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4E749);
		aw = 0u - aw;
	}
	v33_block(0x4E74B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x32Au);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFAFu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E617(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E75D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4E75D);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0xDE24u);
	sub_4EDAD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4E76C);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xE77Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4E77D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4E77D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x4E77D);
	sub_4E9DB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &iy, &ds1, &carry, &direction);
	v33_block(0x4E780);
	if (carry ^ 1u)
	{
		v33_block(0x4E7B5);
		sub_4EB0C(&cw, &dw, &bw, &bp, &ds1);
		v33_block(0x4E7B8);
		sub_4EA0E(&aw, &ix);
		v33_block(0x4E7BB);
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
	v33_block(0x4E782);
	v33_write16(ds0 << 4, 0xE385u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E793);
	zero = (aw & 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4E798);
		v33_write16(ds0 << 4, 0xE17Eu);
	}
	v33_block(0x4E79E);
	zero = v33_read8(((ds0 << 4) + 0x99u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4E7B5);
		sub_4EB0C(&cw, &dw, &bw, &bp, &ds1);
		v33_block(0x4E7B8);
		sub_4EA0E(&aw, &ix);
		v33_block(0x4E7BB);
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
	v33_block(0x4E7A5);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4E7AA);
	if ((aw & 3u) == 0u)
	{
		v33_block(0x4E7B5);
		sub_4EB0C(&cw, &dw, &bw, &bp, &ds1);
		v33_block(0x4E7B8);
		sub_4EA0E(&aw, &ix);
		v33_block(0x4E7BB);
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
	v33_block(0x4E7AF);
	v33_write16(ds0 << 4, 0xE097u);
	v33_block(0x4E7B5);
	sub_4EB0C(&cw, &dw, &bw, &bp, &ds1);
	v33_block(0x4E7B8);
	sub_4EA0E(&aw, &ix);
	v33_block(0x4E7BB);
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
