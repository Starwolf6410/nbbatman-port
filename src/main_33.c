/**
 *    Name:        main_33.c
 *    Description: the main program's functions, part 33 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    20-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_4A944(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A944);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A949);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A954);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD557u);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD571u);
	sub_4C9CC();
	v33_block(0x4A963);
	aw = 0xB06Du;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4A969);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A917(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A96B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A96B);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A970);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A97B);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD557u);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD571u);
	sub_4C9CC();
	v33_block(0x4A98A);
	aw = 0xB09Eu;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4A990);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A917(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A992(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A992);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A997);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, (uint8_t)aw);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD576u);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD590u);
	sub_4C9CC();
	v33_block(0x4A9A9);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) >> 2);
	ix = 0x98ADu;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A9B9);
	v33_write16(ds0 << 4, 0xA9CBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB0CFu;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A9CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A9CB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4A9CB);
	carry = sub_4C9FB();
	v33_block(0x4A9CE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A9D0);
		v33_write16(ds0 << 4, 0xA194u);
	}
	v33_block(0x4A9D6);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ignored16_3, &carry, &direction);
	v33_block(0x4A9D9);
	sub_656F5(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A9DE);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A9E1);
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

void sub_4A9E2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4A9E2);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A9ED);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A9F8);
	v33_write16(ds0 << 4, 0xAA0Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB1BCu;
	sub_4C4D1(aw, &cw, &bp, &ix);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AA0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AA0A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x4AA0A);
	sub_20030(direction, &aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AA0F);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AA14);
	if (carry == 0u)
	{
		v33_block(0x4AA16);
		v33_write16(ds0 << 4, 0xAA4Fu);
	}
	v33_block(0x4AA1C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4AA21);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AA28);
		v33_write16(ds0 << 4, 0xAB59u);
	}
	v33_block(0x4AA2E);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AA35);
		v33_write16(ds0 << 4, 0xAB61u);
	}
	v33_block(0x4AA3B);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AA48);
		v33_write16(ds0 << 4, 0xAA87u);
	}
	v33_block(0x4AA4E);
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

void sub_4AA4F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4AA4F);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 4u);
	v33_write16(ds0 << 4, 0xAA67u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAF6Au;
	sub_4C4D1(aw, &ignored16, &ignored16_2, &ignored16_3);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AA67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AA67(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4AA67);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4AA6A);
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AA71);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4AA77);
			v33_write16(ds0 << 4, 0xA536u);
		}
	}
	v33_block(0x4AA7D);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4AA86);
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

void sub_4AA87(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t dw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4AA87);
	aw = 0x5Fu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AA8F);
	sub_4C97E(dw);
	v33_block(0x4AA92);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AAA2);
	v33_write16(ds0 << 4, 0xAAB4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB297u;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AAB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AAB4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x4AAB4);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AAB9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4AABB);
		v33_write16(ds0 << 4, 0xA536u);
	}
	v33_block(0x4AAC1);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ignored16_5, &carry, &direction);
	v33_block(0x4AAC4);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AACB);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4AAD3);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4AADB);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
	}
	v33_block(0x4AAE3);
	sub_4C449(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4AAE6);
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

void sub_4AAE7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4AAE7);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AAF2);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB00(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AAF5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4AAF5);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB00(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AB00(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint8_t dw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4AB00);
	sub_4C97E(dw);
	v33_block(0x4AB03);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x4AB0A);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4AD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4AB0D);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) + 1u);
	sub_4C5B9();
	v33_block(0x4AB14);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0xAB2Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB297u;
	sub_4C4D1(aw, &ignored16, &ignored16_2, &ignored16_3);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB2C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AB2C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4AB2C);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AB31);
	sub_4C422(&ignored16, &ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &direction);
	v33_block(0x4AB34);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AB3A);
		v33_write16(ds0 << 4, 0xA10Eu);
	}
	v33_block(0x4AB40);
	sub_4C5B9();
	v33_block(0x4AB43);
	t2 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
	{
	default:
		v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
	}
}

void sub_4AB51(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AB51);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AB59(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AB59);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AB61(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AB61);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AB66(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t dw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4AB66);
	aw = 0x5Fu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AB6E);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) + 4u);
	sub_4C5B9();
	v33_block(0x4AB76);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AB7B);
	sub_4C97E(dw);
	v33_block(0x4AB7E);
	aw = 0xFE67u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4AB89);
		aw = 0u - aw;
	}
	v33_block(0x4AB8B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCAu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x203u);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ABAB);
	v33_write16(ds0 << 4, 0xABBDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB35Cu;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4ABBD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4ABBD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4ABBD);
	sub_4C8EE(&carry, &direction);
	v33_block(0x4ABC0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4ABC2);
		v33_write16(ds0 << 4, 0xAC81u);
	}
	v33_block(0x4ABC8);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4ABCB);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x4ABD7);
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
		{
			v33_block(0x4ABDE);
			v33_write16(ds0 << 4, 0xAD19u);
		}
	}
	v33_block(0x4ABE4);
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

void sub_4ABE5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4ABE5);
	aw = 0x5Fu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ABED);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) + 6u);
	sub_4C5B9();
	v33_block(0x4ABF5);
	aw = 0x90u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4AC00);
		aw = 0x170u;
	}
	v33_block(0x4AC03);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	sub_4C942();
	v33_block(0x4AC09);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AC0E);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AC22);
	v33_write16(ds0 << 4, 0xAC34u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB3C6u;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AC34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AC34(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4AC34);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AC39);
	sub_4C422(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4AC3C);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AC42);
		v33_write16(ds0 << 4, 0xAC81u);
	}
	v33_block(0x4AC48);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) - 0xCu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AC4F);
		v33_write16(ds0 << 4, 0xAC81u);
	}
	v33_block(0x4AC55);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	if (v33_read16(ds0 << 4) == 0xAC34u)
	{
		v33_block(0x4AC80);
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
	v33_block(0x4AC63);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AC68);
	t2 = aw & 1u;
	aw = t2;
	if (t2 != 0u)
	{
		v33_block(0x4AC6D);
		v33_write16(ds0 << 4, 0xA536u);
	}
	v33_block(0x4AC73);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x4AC7A);
		v33_write16(ds0 << 4, 0xAD19u);
	}
	v33_block(0x4AC80);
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

void sub_4AC81(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4AC81);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AC86);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xCB83u);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xCB9Du);
	sub_4C9CC();
	v33_block(0x4AC95);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x1Eu);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ACA5);
	v33_write16(ds0 << 4, 0xACB1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4ACB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4ACB1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4ACB1);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	carry = sub_4C9FB();
	v33_block(0x4ACB9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4ACBB);
		v33_write16(ds0 << 4, 0xACC5u);
	}
	v33_block(0x4ACC1);
	sub_4C422(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4ACC4);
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

void sub_4ACC5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ix_2 = 0, iy_2 = 0;
	uint8_t t1 = 0;
	uint32_t jump_target = 0;

	for (;;)
	{
		v33_block(0x4ACC5);
		v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x1Eu);
		v33_write16(ds0 << 4, 0xA10Eu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u;
		zero = t1 == 0u;
		if (t1 != 0u)
		{
			v33_block(0x4ACDD);
			zero = v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4ACE4);
				v33_write16(ds0 << 4, 0xA6B6u);
			}
			v33_block(0x4ACEA);
			zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) - 2u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4ACF1);
				v33_write16(ds0 << 4, 0xA8F2u);
			}
			v33_block(0x4ACF7);
			zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) - 3u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4ACFE);
				v33_write16(ds0 << 4, 0xA992u);
			}
			v33_block(0x4AD04);
			zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) - 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4AD0B);
				sub_4C361(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x4AD10);
				sub_4C0D4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			}
		}
		v33_block(0x4AD15);
		jump_target = v33_read16(ds0 << 4);
		switch (jump_target)
		{
		case 0x001331u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00134Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4134C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001368u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41368(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00139Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4139F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_413BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013DEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_413DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00145Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4145C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014CCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_414CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014FFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_414FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00153Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4153E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00155Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4155E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00156Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4156D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00158Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4158D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0015D2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_415D2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001608u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41608(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00161Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4161D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00163Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4163F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001670u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41670(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0016FFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_416FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001725u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001750u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41750(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001783u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41783(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0017C0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_417C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00181Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4181C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001839u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41839(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0018C4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_418C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001916u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41916(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001966u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0019ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_419AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41A2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41A61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41BAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BD2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41BD2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C03u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C0Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C52u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C90u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001CE7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41CE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D48u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D53u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D68u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x001DD8u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_41DD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001DF9u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_41DF9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E47u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41E47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E9Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41E9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001ED7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41ED7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EE5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41EE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EF3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41EF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F07u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F07(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F1Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F1B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F53u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_41F53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001F9Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F9B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002026u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_42026(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00213Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4213B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002166u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42166(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002195u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42195(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0021C0u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_421C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00229Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4229D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0022D4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_422D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002336u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_42336(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00235Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4235C(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00240Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4240C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002461u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42461(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024B4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_424B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024CBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_424CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002558u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002570u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_42570(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0025A1u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_425A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x002E68u:
			sub_42E68();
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
		case 0x002F73u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42F73(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FB3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42FB3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FC0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42FC0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00301Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4301C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00305Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4305D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030A0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_430A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_430FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0031B1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_431B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003207u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43207(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00329Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4329C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0032D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_432D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003339u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43339(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003391u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43391(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00345Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4345A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0034D7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_434D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003516u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43516(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003523u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43523(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003551u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43551(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003579u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43579(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035A8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_435A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_435F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003640u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43640(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003681u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43681(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0036F5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_436F5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00371Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4371D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003751u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43751(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003792u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43792(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003800u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4382A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Du:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4382D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003880u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_43880(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FA4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FC4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FE4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004342u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44342(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004367u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44367(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x00439Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4439A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_443BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043F6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_443F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00444Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4444B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0044BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_444BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0044EEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_444EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004518u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44518(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004530u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00493Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4493A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004998u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44998(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049B2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_449B2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049D5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_449D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A04u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A31u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A31(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A92u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A92(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ABDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44ABD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B08u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B47u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B6Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B6B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BAEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44BAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BCFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44BCF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C06u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44C06(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C42u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_44C42(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C84u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_44C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CC4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CD9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CD9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44D2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004DC3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44DC3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E01u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E01(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E37u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E37(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E5Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E5E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E91u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EA7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44EA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ED1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44ED1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EE4u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_44EE4(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0065B9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_465B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0065CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_465CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066BBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_466BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066DDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_466DD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006708u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46708(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006739u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00676Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4676D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006798u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46798(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_467BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067F1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_467F1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006882u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46882(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0068A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_468A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00693Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4693F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006966u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006994u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46994(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069A8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_469A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069D5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_469D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_469E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006A62u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46A62(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AA5u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46AA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AC5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46AC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B23u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46B23(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B7Fu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46B7F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B9Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46B9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006BD8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46BD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C53u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46C53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C84u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006CD0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46CD0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006D7Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46D7A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006DD4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46DD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E22u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E6Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E95u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006EFFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46EFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F5Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_46F5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F9Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006FE1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46FE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00704Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4704C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00706Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4706E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070D4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007142u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47142(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_471FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007225u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47225(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00725Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4725F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007296u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47296(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00730Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4730E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007375u:
			*p_aw = aw;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_47375(zero, p_aw, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0073DBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_473DB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073ECu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_473EC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007414u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47414(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007425u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47425(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00744Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4744C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00745Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4745D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007474u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47474(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00748Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4748A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074A1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074C7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074E3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074EFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474EF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00751Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4751D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007533u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47533(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007541u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47541(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007592u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47592(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075D6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075E6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075F8u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_475F8(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0075FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_475FE(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00762Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_4762E(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00765Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4765E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00768Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4768E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076CBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_476CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076E8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_476E8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007700u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47700(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007711u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47711(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00771Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4771C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007741u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47741(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00775Bu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4775B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007797u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47797(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007858u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47858(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00786Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4786F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00787Au:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4787A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007897u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47897(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007928u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47928(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00799Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4799C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079ADu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079BBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079D8u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079E7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A04u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A34u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A48u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A65u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A74u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A74(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AB7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47AB7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AEBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47AEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007B69u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47B69(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47C19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C86u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47C86(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007CB1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47CB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D08u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D2Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D2A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D33u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D66u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007E53u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_47E53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007EDBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47EDB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007F2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_47F2E(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x007F61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_47F61(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x007F9Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x007FC5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47FC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008034u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00805Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4805F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080A7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_480A7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00812Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4812D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081B9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_481B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081FCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_481FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008224u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48224(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00825Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4825B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008292u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48292(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0082E5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_482E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00831Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4831F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008331u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00839Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4839E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00840Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4840C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008445u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48445(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008589u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48589(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00858Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4858F(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085A1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_485A1(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_485DA(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085ECu:
			ds1_2 = sub_485EC();
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			*p_direction = direction;
			return;
		case 0x0085FFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_485FF(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008611u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48611(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00869Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4869B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086A2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086AAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086E7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008717u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48717(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008758u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48758(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0087A2u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_487A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008816u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48816(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x00883Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4883B(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x008887u:
			aw_2 = sub_48887();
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
		case 0x00889Fu:
			sub_4889F();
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
		case 0x0088ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_488AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0088F6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_488F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009CE9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D13u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D3Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D3D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D54u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D77u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D77(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DA5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DD3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49DD3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E0Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49E0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49E2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EA4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49EA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EBEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49EBE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F12u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49F12(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49F2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F57u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_49F57(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00A076u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A076(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0A2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A0A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0E0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A0E0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A10Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A10E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A13Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A13F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A194u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A194(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A1BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1DFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4A1DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A256u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A256(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A290u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A2E5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A2E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A3CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4A3CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A49Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4A49A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A536u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A536(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A568u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A568(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A59Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A59C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A5C0u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A5C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A61Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A61F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A6B6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A6B6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A739u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7C4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7E2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A7E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A808u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A808(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A826u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A826(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A83Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A83B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A859u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A859(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A89Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A89C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8B4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8DFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8F2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8F2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A92Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A92C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A992u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A992(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9CBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A9CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9E2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A9E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA0Au:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA4Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA67u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA87u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAB4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AAB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB2Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB2C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB59u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB59(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ABBDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ABBD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC34u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AC34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC81u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AC81(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACB1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ACB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACC5u:
			continue;
		case 0x00AD19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD54u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ADD4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ADD4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00ADEBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ADEB(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE33u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AE33(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE57u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4AE57(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_ds1);
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AE62u:
			sub_4AE62();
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
		case 0x00AE9Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4AE9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AF6Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AF6A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AF91u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AF91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B100u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B100(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BAACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BAAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00BAE8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BAE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB05u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB4Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB9Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB9F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBCAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBCA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBE5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBFCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBFC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF35u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF35(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF52u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF60u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF60(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFA2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFBFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFBF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFE2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFE2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C031u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C031(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C153u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C153(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1C2u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C1C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C1E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C222u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C222(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C263u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C263(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C297u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C2D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C2D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E058u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E058(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E072u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E072(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E091u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E091(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E097u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E097(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0B7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0FBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0FB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E17Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E17E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E1C8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E1C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E232u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E232(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E274u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E28Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E28E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E2CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E2CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E320u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E320(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E35Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E35E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E385u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3ABu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E40Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E40E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E441u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E441(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E46Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E46E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4B5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E4B5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4D9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E4D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E522u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E54Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E54B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E558u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E59Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E59E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5CAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E5CA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5E9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E5E9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E63Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E63C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E665u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E665(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E69Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E69C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E709u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E709(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E73Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E73E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E75Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E75D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E77Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E77D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7BCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4E7BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4E7E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E827u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E827(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E842u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E842(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8BEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E8BE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8E6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E8E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E926u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E926(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E94Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E94B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E97Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E97C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E997u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E997(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9A9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E9A9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9C1u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4E9C1(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F352u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F352(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F361u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F361(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F370u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F370(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F385u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F39Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F39A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F3DCu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F3DC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F432u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4F432(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F525u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F525(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F654u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F654(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F693u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F693(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6BBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F6BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F6F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F72Cu:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4F72C(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F85Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F85A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F8A0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F8A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F8C2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F8C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F995u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4F995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F9C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4F9C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FA30u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FA30(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAA7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FAA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAAFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FAAF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FABCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FABC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB13u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FB13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB4Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FB4A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FC5Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FC5C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FC88u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FC88(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FD0Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FD0C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD82u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FD82(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FDAEu:
			break;
		default:
			v33_invalid_jump(jump_target);
		}
		break;
	}
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
	sub_4FDAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AD19(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4AD19);
	aw = 6u;
	sub_00507(aw);
	v33_block(0x4AD20);
	aw = 0x14u;
	sub_0050C(aw);
	v33_block(0x4AD27);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~4u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AD31);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AD42);
	v33_write16(ds0 << 4, 0xAD54u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw_2 = 0xB206u;
	sub_4C4D1(aw_2, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AD54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AD54(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4AD54);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AD5E);
	sub_4C422(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4AD61);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AD67);
		v33_write16(ds0 << 4, 0xA536u);
	}
	v33_block(0x4AD6D);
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

void sub_4AD6E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AD6E);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AD83(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4AD76(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AD76);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AD83(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4AD7E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AD7E);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AD83(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4AD83(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x4AD83);
	aw = 0x5Fu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AD8B);
	aw_2 = 0xAu;
	sub_00507(aw_2);
	v33_block(0x4AD92);
	aw_2 = 0x1Eu;
	sub_0050C(aw_2);
	v33_block(0x4AD99);
	aw = 0x22u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADA1);
	sub_30BAB(&ignored16, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADA6);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADAB);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADBC);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(ds0 << 4, 0xADD4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB493u;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4ADD4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4ADD4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4ADD4);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADD9);
	sub_3DBB9(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADDE);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4ADE4);
		v33_write16(ds0 << 4, 0xADEBu);
	}
	v33_block(0x4ADEA);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_4ADEB(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4ADEB);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADF3);
	v33_write16((uint32_t)ds1 << 4, 0xBF60u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu, v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4) + 0xA0u) & 0xFFFFFu));
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AE16);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, (uint8_t)aw);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AE27);
	v33_write16(ds0 << 4, 0xAE33u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AE33(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4AE33(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4AE33);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AE38);
	sub_3DBB9(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AE3D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 0x3FFu;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AE49);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4AE4F);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
	unk_E1CF6 = (uint8_t)aw;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_4AE57(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x4AE57);
	sub_0F747(&ignored16, &cw, &dw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AE5C);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
}

void sub_4AE62(void)
{
	uint32_t carry = 0;
	uint16_t t1 = 0;

	v33_block(0x4AE62);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = (uint16_t)(t1 + 1u) < t1;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 + 1u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + carry);
}

void sub_4AE9D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_ix = 0;

	v33_block(0x4AE9D);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AEA4);
		v33_write8(((ds0 << 4) + 0x8Eu) & 0xFFFFFu, 1u);
	}
	v33_block(0x4AEA9);
	ix = (v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1;
	saved_ix = ix;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x5193u));
	v33_cycles((ix - 0x5193u) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AEC4);
	ix = saved_ix;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x517Bu));
	v33_cycles((ix - 0x517Bu) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 0x7FFFu);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x400u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(ds0 << 4, 0xAF6Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	ix = 0xAF0Au;
	sub_4C4FB(ix, &aw, &cw, &bw, &ds1);
	v33_block(0x4AEF1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_4AF6A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4AF6A);
	t1 = ((v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1) - 0x510Eu;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4AF7E);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4AF85);
	v33_write16(ds0 << 4, 0xAF91u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AF91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AF91(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0;

	v33_block(0x4AF91);
	ix = 0xAF0Au;
	sub_4C4FB(ix, &aw, &cw, &bw, &ds1);
	v33_block(0x4AF97);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AF9E);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4AFA3);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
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

void sub_4B100(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy_2 = 0;
	uint8_t t1 = 0;
	uint32_t jump_target = 0;

	for (;;)
	{
		v33_block(0x4B100);
		zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 8u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4B107);
			sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4B10C);
			zero = (uint16_t)(0xB100u - v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu)) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4B115);
				error_screen();
			}
			v33_block(0x4B116);
			v33_write16(ds0 << 4, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xDFu);
			cw = 0x60u;
			sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4B129);
			v33_write16((uint32_t)ds1 << 4, 0xBAACu);
			v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
			t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 8u;
			zero = t1 == 0u;
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, t1);
		}
		v33_block(0x4B13C);
		jump_target = v33_read16(ds0 << 4);
		switch (jump_target)
		{
		case 0x001331u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00134Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4134C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001368u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41368(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00139Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4139F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_413BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013DEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_413DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00145Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4145C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014CCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_414CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014FFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_414FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00153Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4153E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00155Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4155E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00156Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4156D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00158Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4158D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0015D2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_415D2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001608u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41608(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00161Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4161D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00163Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4163F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001670u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41670(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0016FFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_416FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001725u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001750u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41750(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001783u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41783(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0017C0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_417C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00181Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4181C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001839u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41839(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0018C4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_418C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001916u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41916(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001966u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0019ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_419AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41A2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41A61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41BAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BD2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41BD2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C03u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C0Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C52u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C90u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001CE7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41CE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D48u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D53u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D68u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x001DD8u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_41DD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001DF9u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_41DF9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E47u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41E47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E9Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41E9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001ED7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41ED7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EE5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41EE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EF3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41EF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F07u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F07(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F1Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F1B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F53u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_41F53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001F9Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F9B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002026u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_42026(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00213Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4213B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002166u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42166(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002195u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42195(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0021C0u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_421C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00229Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4229D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0022D4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_422D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002336u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_42336(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00235Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4235C(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00240Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4240C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002461u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42461(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024B4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_424B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024CBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_424CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002558u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002570u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_42570(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0025A1u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_425A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x002E68u:
			sub_42E68();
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
		case 0x002F73u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42F73(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FB3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42FB3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FC0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42FC0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00301Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4301C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00305Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4305D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030A0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_430A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_430FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0031B1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_431B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003207u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43207(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00329Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4329C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0032D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_432D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003339u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43339(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003391u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43391(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00345Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4345A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0034D7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_434D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003516u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43516(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003523u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43523(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003551u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43551(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003579u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43579(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035A8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_435A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_435F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003640u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43640(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003681u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43681(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0036F5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_436F5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00371Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4371D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003751u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43751(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003792u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43792(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003800u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4382A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Du:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4382D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003880u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_43880(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FA4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FC4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FE4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004342u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44342(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004367u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44367(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x00439Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4439A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_443BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043F6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_443F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00444Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4444B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0044BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_444BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0044EEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_444EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004518u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44518(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004530u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00493Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4493A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004998u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44998(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049B2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_449B2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049D5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_449D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A04u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A31u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A31(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A92u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A92(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ABDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44ABD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B08u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B47u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B6Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B6B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BAEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44BAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BCFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44BCF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C06u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44C06(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C42u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_44C42(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C84u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_44C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CC4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CD9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CD9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44D2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004DC3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44DC3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E01u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E01(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E37u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E37(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E5Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E5E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E91u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EA7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44EA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ED1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44ED1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EE4u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_44EE4(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0065B9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_465B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0065CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_465CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066BBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_466BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066DDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_466DD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006708u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46708(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006739u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00676Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4676D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006798u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46798(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_467BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067F1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_467F1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006882u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46882(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0068A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_468A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00693Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4693F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006966u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006994u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46994(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069A8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_469A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069D5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_469D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_469E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006A62u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46A62(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AA5u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46AA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AC5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46AC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B23u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46B23(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B7Fu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46B7F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B9Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46B9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006BD8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46BD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C53u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46C53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C84u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006CD0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46CD0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006D7Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46D7A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006DD4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46DD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E22u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E6Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E95u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006EFFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46EFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F5Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_46F5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F9Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006FE1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46FE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00704Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4704C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00706Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4706E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070D4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007142u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47142(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_471FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007225u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47225(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00725Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4725F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007296u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47296(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00730Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4730E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007375u:
			*p_aw = aw;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_47375(zero, p_aw, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0073DBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_473DB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073ECu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_473EC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007414u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47414(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007425u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47425(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00744Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4744C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00745Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4745D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007474u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47474(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00748Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4748A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074A1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074C7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074E3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074EFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474EF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00751Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4751D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007533u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47533(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007541u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47541(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007592u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47592(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075D6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075E6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075F8u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_475F8(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0075FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_475FE(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00762Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_4762E(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00765Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4765E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00768Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4768E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076CBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_476CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076E8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_476E8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007700u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47700(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007711u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47711(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00771Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4771C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007741u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47741(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00775Bu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4775B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007797u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47797(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007858u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47858(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00786Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4786F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00787Au:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4787A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007897u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47897(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007928u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47928(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00799Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4799C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079ADu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079BBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079D8u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079E7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A04u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A34u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A48u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A65u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A74u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A74(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AB7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47AB7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AEBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47AEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007B69u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47B69(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47C19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C86u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47C86(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007CB1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47CB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D08u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D2Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D2A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D33u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D66u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007E53u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_47E53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007EDBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47EDB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007F2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_47F2E(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x007F61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_47F61(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x007F9Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x007FC5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47FC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008034u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00805Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4805F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080A7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_480A7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00812Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4812D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081B9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_481B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081FCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_481FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008224u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48224(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00825Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4825B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008292u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48292(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0082E5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_482E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00831Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4831F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008331u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00839Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4839E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00840Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4840C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008445u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48445(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008589u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48589(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00858Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4858F(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085A1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_485A1(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_485DA(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085ECu:
			ds1_2 = sub_485EC();
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			*p_direction = direction;
			return;
		case 0x0085FFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_485FF(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008611u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48611(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00869Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4869B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086A2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086AAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086E7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008717u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48717(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008758u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48758(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0087A2u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_487A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008816u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48816(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x00883Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4883B(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x008887u:
			aw_2 = sub_48887();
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
		case 0x00889Fu:
			sub_4889F();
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
		case 0x0088ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_488AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0088F6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_488F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009CE9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D13u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D3Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D3D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D54u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D77u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D77(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DA5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DD3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49DD3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E0Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49E0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49E2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EA4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49EA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EBEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49EBE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F12u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49F12(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49F2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F57u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_49F57(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00A076u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A076(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0A2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A0A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0E0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A0E0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A10Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A10E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A13Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A13F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A194u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A194(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A1BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1DFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4A1DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A256u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A256(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A290u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A2E5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A2E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A3CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4A3CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A49Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4A49A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A536u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A536(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A568u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A568(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A59Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A59C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A5C0u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A5C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A61Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A61F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A6B6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A6B6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A739u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7C4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7E2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A7E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A808u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A808(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A826u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A826(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A83Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A83B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A859u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A859(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A89Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A89C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8B4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8DFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8F2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8F2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A92Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A92C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A992u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A992(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9CBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A9CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9E2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A9E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA0Au:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA4Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA67u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA87u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAB4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AAB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB2Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB2C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB59u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB59(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ABBDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ABBD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC34u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AC34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC81u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AC81(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACB1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ACB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACC5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ACC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD54u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ADD4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ADD4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00ADEBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ADEB(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE33u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AE33(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE57u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4AE57(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_ds1);
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AE62u:
			sub_4AE62();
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
		case 0x00AE9Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4AE9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AF6Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AF6A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AF91u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AF91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B100u:
			continue;
		case 0x00BAACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BAAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00BAE8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BAE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB05u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB4Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB9Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB9F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBCAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBCA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBE5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBFCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBFC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF35u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF35(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF52u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF60u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF60(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFA2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFBFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFBF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFE2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFE2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C031u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C031(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C153u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C153(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1C2u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C1C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C1E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C222u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C222(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C263u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C263(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C297u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C2D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C2D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E058u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E058(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E072u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E072(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E091u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E091(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E097u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E097(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0B7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0FBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0FB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E17Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E17E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E1C8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E1C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E232u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E232(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E274u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E28Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E28E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E2CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E2CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E320u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E320(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E35Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E35E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E385u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3ABu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E40Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E40E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E441u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E441(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E46Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E46E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4B5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E4B5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4D9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E4D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E522u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E54Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E54B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E558u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E59Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E59E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5CAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E5CA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5E9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E5E9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E63Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E63C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E665u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E665(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E69Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E69C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E709u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E709(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E73Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E73E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E75Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E75D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E77Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E77D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7BCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4E7BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4E7E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E827u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E827(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E842u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E842(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8BEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E8BE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8E6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E8E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E926u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E926(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E94Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E94B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E97Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E97C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E997u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E997(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9A9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E9A9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9C1u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4E9C1(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F352u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F352(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F361u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F361(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F370u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F370(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F385u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F39Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F39A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F3DCu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F3DC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F432u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4F432(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F525u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F525(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F654u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F654(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F693u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F693(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6BBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F6BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F6F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F72Cu:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4F72C(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F85Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F85A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F8A0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F8A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F8C2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F8C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F995u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4F995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F9C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4F9C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FA30u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FA30(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAA7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FAA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAAFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FAAF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FABCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FABC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB13u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FB13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB4Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FB4A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FC5Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FC5C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FC88u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FC88(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FD0Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FD0C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD82u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FD82(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FDAEu:
			break;
		default:
			v33_invalid_jump(jump_target);
		}
		break;
	}
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
	sub_4FDAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4BAAC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4BAAC);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BAB1);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0x71u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BAC5);
	ix = 0x9438u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BAD0);
	sub_20389(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BAD5);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x54E5u);
	v33_write16(ds0 << 4, 0xBAE8u);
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

void sub_4BAE8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4BAE8);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BAED);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4BAF2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4BAF4);
		v33_write16(ds0 << 4, 0xBB05u);
	}
	v33_block(0x4BAFA);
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

void sub_4BB05(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4BB05);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB0A);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, (aw & 0x40u) + 0x40u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xFC00u);
	aw = 0x600u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4BB24);
		aw = 0u - aw;
	}
	v33_block(0x4BB26);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x2Du);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB37);
	ix = 0x942Au;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB42);
	v33_write16(ds0 << 4, 0xBB4Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BB4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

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

void sub_4C5B9(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw_2 = 0, dw = 0;
	uint16_t aw = 0, bw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x4C5B9);
	if (v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) >= 0x80u)
	{
		v33_block(0x4C5C0);
		v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, 0x7Fu);
	}
	v33_block(0x4C5C5);
	sub_70711(&aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4C5CA);
	bw = ((uint16_t)((uint32_t)aw << 3) >> 8) & 6u;
	ix = 0xC5A1u;
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4C5DE);
		ix = 0xC5A5u;
	}
	v33_block(0x4C5E1);
	dw = ROM8(rom_40000_ADDRESS + (uint16_t)(bw + ix));
	aw = 0u;
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~2u);
	carry = v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) < dw;
	if (carry == 0u)
	{
		v33_block(0x4C5F1);
		aw += 2u;
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 2u);
	}
	v33_block(0x4C5F8);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, aw);
	bw_2 = 0u;
	ix = 0xC5A9u;
	if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4C607);
		bw_2 = 1u;
		ix = 0xC5ADu;
		if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 2u) != 0u)
		{
			v33_block(0x4C613);
			bw_2 = 2u;
			ix = 0xC5B1u;
			if ((v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 4u) != 0u)
			{
				v33_block(0x4C61F);
				bw_2 = 3u;
				ix = 0xC5B5u;
			}
		}
	}
	v33_block(0x4C624);
	ix += v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, bw_2);
	aw = ROM16(rom_40000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, aw);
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
