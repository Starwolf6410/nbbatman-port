/**
 *    Name:        main_06.c
 *    Description: the main program's functions, part 06 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_1F594(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x1F594);
	sub_57A7B();
	v33_block(0x1F599);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1F5A1);
		t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)t1 - (int8_t)0x1Cu != (uint32_t)(int8_t)(t1 - 0x1Cu);
		negative = (uint8_t)(t1 - 0x1Cu) >> 7;
		if (negative == overflow)
		{
			v33_block(0x1F5A8);
			v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
			v33_write16(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
			v33_write16(ds0 << 4, 0xE7A3u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x1F5C0);
	sub_1E5F7(&bw, &bp, &ds1, &direction);
	v33_block(0x1F5C5);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

uint16_t sub_1F5DF(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1F5DF);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1F5E7);
	v33_write16((uint32_t)ds1 << 4, 0xF69Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	dw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x20u;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, dw);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u));
	aw = v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x54u) & 0xFFFFFu, aw);
	return aw;
}

void sub_1F69D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x1F69D);
	aw = 8u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x1F6AB);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x1F6B9);
	aw = 0x140u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1F6C4);
		aw = 0u - aw;
	}
	v33_block(0x1F6C6);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x80u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFE0u);
	ix = 0xF62Bu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1F6E0);
	v33_write16(ds0 << 4, 0xF6ECu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1F6EC(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1F6EC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x1F6EC);
	sub_3DBE6(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5);
	v33_block(0x1F6F1);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1F6F6);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	aw = t2;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x1F6FF);
		v33_write16(ds0 << 4, 0xF78Du);
	}
	v33_block(0x1F705);
	sub_03C9A(&aw, &ignored16_6, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1F70A);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1F78D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x1F78D);
	ix = 0xF647u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1F798);
	sub_653C0();
	v33_block(0x1F79D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1F7B7);
	v33_write16((uint32_t)ds1 << 4, 0xCF12u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	cw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	dw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 1u;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, dw);
	aw = 0x3Cu;
	sub_0163D(aw);
	v33_block(0x1F7F2);
	v33_write16(ds0 << 4, 0xF7FEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1F7FE(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1F7FE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0;

	v33_block(0x1F7FE);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x1F803);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1F808);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1F80A);
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_027CE(direction, &ignored16_6, p_bp, p_ds1);
		*p_bw = bw;
		*p_direction = direction;
		return;
	}
	v33_block(0x1F80F);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1F814);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1F92D(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x1F92D);
	ix = 0xF8FBu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1F938);
	aw = 0xBu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x1F946);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	v33_write16(ds0 << 4, 0xF98Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_1F959(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x1F959);
	ix = 0xF914u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1F964);
	aw = 0xBu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x1F972);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	v33_write16(ds0 << 4, 0xF998u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_1F98B(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1F98B);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x1F990);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 0x1Au);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1F99D(aw, direction, p_bw, p_bp, p_ds1);
}

void sub_1F998(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1F998);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1F99D(aw, direction, p_bw, p_bp, p_ds1);
}

void sub_1F99D(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x1F99D);
	sub_039C3(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1F9A2);
	if (carry ^ 1u)
	{
		v33_block(0x1F9A9);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x1F9A4);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_3, p_bp, p_ds1);
	*p_bw = bw;
}

uint16_t sub_1F9AA(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x1F9AA);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1F9B2);
	v33_write16((uint32_t)ds1 << 4, 0xF92Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	aw = 0x1Eu;
	sub_1F9E7(ds1, &aw, &ignored16_3);
	v33_block(0x1F9C8);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1F9D0);
	v33_write16((uint32_t)ds1 << 4, 0xF959u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	aw = 0x1Eu;
	sub_1F9E7(ds1, &aw, &ignored16_3);
	v33_block(0x1F9E6);
	return aw;
}

void sub_1F9E7(uint16_t ds1, uint16_t *p_aw, uint16_t *p_dw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = 0, dw = 0;

	v33_block(0x1F9E7);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1F9EF);
		v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
		aw = 0u - aw;
	}
	v33_block(0x1F9F8);
	aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	dw = 0x29u + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, dw);
	*p_aw = aw;
	*p_dw = dw;
}

uint16_t sub_1FA16(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x1FA16);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1FA1E);
	v33_write16((uint32_t)ds1 << 4, 0xF92Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	aw = 0x3Au;
	sub_1F9E7(ds1, &aw, &ignored16_3);
	v33_block(0x1FA34);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1FA3C);
	v33_write16((uint32_t)ds1 << 4, 0xF959u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	aw = 0x3Au;
	sub_1F9E7(ds1, &aw, &ignored16_3);
	v33_block(0x1FA52);
	return aw;
}

uint16_t sub_1FA53(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x1FA53);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1FA5B);
	v33_write16((uint32_t)ds1 << 4, 0xF92Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	aw = 0x56u;
	sub_1F9E7(ds1, &aw, &ignored16_3);
	v33_block(0x1FA71);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1FA79);
	v33_write16((uint32_t)ds1 << 4, 0xF959u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	aw = 0x56u;
	sub_1F9E7(ds1, &aw, &ignored16_3);
	v33_block(0x1FA8F);
	return aw;
}

void sub_20000(void)
{
	v33_block(0x20000);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 1u);
}

void sub_20030(uint32_t bw, uint32_t direction)
{
	uint32_t zero = 0;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_4 = 0, iy = 0;

	v33_block(0x20030);
	ds1 = 0x2000u;
	iy = 8u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x20040);
		sub_3DD76(iy, ds1);
	}
	v33_block(0x20045);
	sub_20078(0u, direction, &ignored16, &ignored16_4);
}

void sub_20048(uint32_t bw, uint32_t direction)
{
	uint32_t zero = 0;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_4 = 0, iy = 0;

	v33_block(0x20048);
	ds1 = 0x2000u;
	iy = 0x10u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x20058);
		sub_3DD76(iy, ds1);
	}
	v33_block(0x2005D);
	sub_20078(0u, direction, &ignored16, &ignored16_4);
}

void sub_20060(uint32_t direction)
{
	uint32_t zero = 0;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_4 = 0, iy = 0;

	v33_block(0x20060);
	ds1 = 0x2000u;
	iy = 0x18u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x20070);
		sub_3DD76(iy, ds1);
	}
	v33_block(0x20075);
	sub_20078(0u, direction, &ignored16, &ignored16_4);
}

void sub_20078(uint32_t dw, uint32_t direction, uint16_t *p_aw, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x20078);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x2008C);
		*p_aw = aw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x20080);
	sub_2008D(&aw, &ignored16, &ds1, &carry);
	v33_block(0x20085);
	if (carry ^ 1u)
	{
		v33_block(0x2008C);
		*p_aw = aw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x20087);
	*p_aw = aw_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, &ignored16_2, p_ds1);
}

void sub_2008D(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x2008D);
	ds1 = 0x2000u;
	ix = 0x28u;
	cw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	aw = rom_20028;
	v33_cycles(0u ? 7u : 5u);
	dw = rom_2002A;
	v33_cycles(0u ? 7u : 5u);
	carry = aw < dw;
	if (carry == 0u)
	{
		v33_block(0x200A4);
		error_screen();
	}
	v33_block(0x200A5);
	carry = cw < aw;
	if (carry == 0u)
	{
		v33_block(0x200A9);
		zero = (uint16_t)(cw - dw) == 0u;
		carry = cw < dw;
		if ((carry | zero) ^ 1u)
		{
			v33_block(0x200C8);
			carry = 1u;
			*p_aw = aw;
			*p_dw = dw;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x200AD);
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		aw = v33_read16(((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u));
		v33_cycles((ix + 4u) & 1u ? 7u : 5u);
		dw = v33_read16(((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u));
		v33_cycles((ix + 6u) & 1u ? 7u : 5u);
		carry = aw < dw;
		if (carry == 0u)
		{
			v33_block(0x200BD);
			error_screen();
		}
		v33_block(0x200BE);
		carry = cw < aw;
		if (carry == 0u)
		{
			v33_block(0x200C2);
			zero = (uint16_t)(cw - dw) == 0u;
			carry = cw < dw;
			if (((carry | zero) ^ 1u) == 0u)
			{
				v33_block(0x200C6);
				carry = 0u;
				*p_aw = aw;
				*p_dw = dw;
				*p_ds1 = ds1;
				*p_carry = carry;
				return;
			}
		}
	}
	v33_block(0x200C8);
	carry = 1u;
	*p_aw = aw;
	*p_dw = dw;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_20116(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x20116);
	ix = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu);
	if ((ix & ix) == 0u)
	{
		v33_block(0x20178);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2011E);
	zero = (uint16_t)(v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu) << 4) + 0x48u) & 0xFFFFFu) - 0x13u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x20132);
		bp = sub_3CD58(bp);
		v33_block(0x20137);
		sub_0F747(ds1);
		v33_block(0x2013C);
		bw = 0xE6u;
		t1 = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu) * 2u + 0xE6u;
		ix = ROM16(rom_20000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		ds1 = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u) | (((uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u) & 0x100u));
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
		v33_block(0x20178);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2012A);
	sub_585CA(&ignored16, &bp, &ds1);
	v33_block(0x2012F);
	v33_block(0x20137);
	sub_0F747(ds1);
	v33_block(0x2013C);
	bw = 0xE6u;
	t1 = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu) * 2u + 0xE6u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	ds1 = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u) | (((uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u) & 0x100u));
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_block(0x20178);
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_20188(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t ix = 0;
	uint16_t stack = 0;

	v33_block(0x20188);
	stack = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	sub_20116(&bw, &bp, &ix, &ds1);
	v33_block(0x20197);
	v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_201CC(uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x201CC);
	ix = 0u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u)
	{
		v33_block(0x20224);
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x201D6);
	ix = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu) * 2u;
	bw = 0x19Cu;
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x201E8);
		bw = 0x1B4u;
	}
	v33_block(0x201EB);
	t3 = ix + bw;
	ix = ROM16(rom_20000_ADDRESS + t3);
	v33_cycles(t3 & 1u ? 7u : 5u);
	ds1 = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u) | (((uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u) & 0x100u));
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	zero = ix == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x20223);
		error_screen();
	}
	v33_block(0x20224);
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
}

uint16_t sub_20225(void)
{
	uint16_t ix = 0;

	v33_block(0x20225);
	ix = 0u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x2022F);
		ix = 1u;
	}
	v33_block(0x20232);
	return ix;
}

void sub_20233(uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x20233);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x20241);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x2000u);
	}
	v33_block(0x20247);
	ix = sub_20225();
	v33_block(0x2024C);
	*p_ix = ix;
	*p_ds1 = ds1;
}

uint16_t sub_20266(uint16_t bw)
{
	uint8_t aw = 0;
	uint16_t bw_2 = 0;
	uint16_t saved_bw = 0;

	v33_block(0x20266);
	saved_bw = bw;
	aw = ROM8(rom_20000_ADDRESS + (uint16_t)(((bw & 0xFFu) >> 6) + 0x262u));
	bw_2 = saved_bw;
	bw_2 = (bw_2 & ~0xFFu) | ((uint8_t)bw_2 >> 1);
	bw_2 = (bw_2 & ~0xFFu) | (uint8_t)(bw_2 + aw);
	return bw_2;
}

uint32_t sub_20277(uint16_t bp)
{
	uint32_t carry = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x20277);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
	v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
	if (t1 != 2u)
	{
		v33_block(0x2027D);
		t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
		v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
		if (t2 != 3u)
		{
			v33_block(0x20283);
			carry = 0u;
			return carry;
		}
	}
	v33_block(0x20285);
	carry = 1u;
	return carry;
}

void sub_20298(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0;
	uint16_t t1 = 0;

	v33_block(0x20298);
	sub_202A3(&aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2029D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2029F);
		t1 = aw + dw;
		overflow = (uint32_t)(int16_t)aw + (int16_t)dw != (uint32_t)(int16_t)(aw + dw);
		aux_carry = ((aw ^ dw ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		aw = t1;
		carry = 1u;
	}
	v33_block(0x202A2);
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

void sub_202A3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, dw_2 = 0;
	uint16_t saved_dw = 0, saved_bw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x202A3);
	saved_dw = dw;
	sub_3EC6D(dw, &bw, &bp, &carry);
	v33_block(0x202A9);
	if (carry)
	{
		v33_block(0x202B5);
		zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x8000u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x202AB);
			aw = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = 0u;
			zero = 0u == 0u;
			parity = parity8(0u);
			cw = 0u;
			bw_2 = 0xFFFFu;
			dw_2 = saved_dw;
			carry = 0u;
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x202BD);
		saved_bw = bw;
		sub_20C51(bp);
		v33_block(0x202C3);
		sub_3EDE6(bp, &aw, &cw);
		v33_block(0x202C8);
		bw_2 = saved_bw;
		dw_2 = saved_dw;
		t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x202D2);
			t2 = 0u - dw_2;
			overflow = (uint32_t)(int16_t)0u - (int16_t)dw_2 != (uint32_t)(int16_t)(0u - dw_2);
			aux_carry = ((dw_2 ^ t2) >> 4) & 1u;
			negative = t2 >> 15;
			zero = t2 == 0u;
			parity = parity8((uint8_t)t2);
			dw_2 = t2;
		}
		v33_block(0x202D4);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x202AB);
	aw = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	cw = 0u;
	bw_2 = 0xFFFFu;
	dw_2 = saved_dw;
	carry = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_202D6(uint16_t aw)
{
	uint32_t negative = 0, overflow = 0;

	v33_block(0x202D6);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x202E1);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x202E7);
}

void sub_202E8(uint16_t ix, uint16_t ds1, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t bp = 0, cw = 0;
	uint16_t saved_cw = 0, saved_bp = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x202E8);
	bp = 0x4480u;
	cw = 4u;
	for (;;)
	{
		v33_block(0x202EE);
		saved_cw = cw;
		saved_bp = bp;
		sub_3EEDB(bp, ix, ds1, &bw, &carry);
		v33_block(0x202F5);
		bp = saved_bp;
		cw = saved_cw;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x202F9);
			t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
			v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
			if (t1 != 0xDu)
			{
				v33_block(0x202FF);
				t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
				v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
				if (t2 != 0xCu)
				{
					v33_block(0x20305);
					t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
					v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
					if (t3 != 4u)
					{
						v33_block(0x2030B);
						zero = (v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x2000u) == 0u;
						if ((zero ^ 1u) == 0u)
							break;
					}
				}
			}
		}
		v33_block(0x20315);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
		if (cw == 0u)
		{
			v33_block(0x2031B);
			carry = 0u;
			*p_bw = bw;
			*p_bp = bp;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x20312);
	v33_block(0x2031D);
	sub_653C0();
	v33_block(0x20322);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_20324(void)
{
	v33_block(0x20324);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2032C);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x20330);
}

uint16_t sub_20331(uint16_t aw)
{
	uint32_t zero = 0;
	uint16_t aw_2 = 0;

	v33_block(0x20331);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x20339);
		zero = (uint8_t)aw == 0u;
		if (zero == 0u)
		{
			v33_block(0x2033D);
			aw &= 0xFFu;
			sub_0163D(aw);
			v33_block(0x20344);
			aw_2 = 0u;
			return aw_2;
		}
	}
	v33_block(0x20348);
	return aw;
}

uint16_t sub_20366(void)
{
	uint16_t cw = 0, dw = 0;

	v33_block(0x20366);
	cw = 5u;
	dw = sub_042C0(cw);
	v33_block(0x2036E);
	dw = (uint32_t)dw << 4;
	return dw;
}

void sub_20389(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x20389);
	sub_582C0(&bw, &ds1);
	v33_block(0x2038E);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | (v33_read16((((uint32_t)ds1 << 4) + 0xEu) & 0xFFFFFu) & 0x100u));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_203A7(uint16_t ix, uint16_t ds1, uint16_t *p_bw, uint16_t *p_bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0;
	uint16_t saved_dw = 0, saved_bw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x203A7);
	bp = 0x4480u;
	dw = 4u;
	bw = 0u;
	do
	{
		v33_block(0x203B0);
		saved_dw = dw;
		zero = (uint16_t)(bp - 0x4480u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x203B7);
			zero = (uint16_t)(bp - 0x4540u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x203BD);
				zero = (uint16_t)(bp - 0x4600u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x203C3);
					zero = (uint16_t)(bp - 0x46C0u) == 0u;
					if (zero == 0u)
					{
						v33_block(0x203C9);
						error_screen();
					}
				}
			}
		}
		v33_block(0x203CA);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x203D1);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x203D6);
		if (zero == 0u)
		{
			v33_block(0x203D8);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			cw = v33_read16((0xE0000u + (uint16_t)(bp + 0xAEu)) & 0xFFFFFu);
			v33_cycles((bp + 0xAEu) & 1u ? 7u : 5u);
			if ((v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x100u) != 0u)
			{
				v33_block(0x203E6);
				cw = 0u - cw;
			}
			v33_block(0x203E8);
			aw = aw + cw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
			v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
			cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			saved_bw = bw;
			sub_653E5(aw, cw, ix, ds1, &ignored16, &carry);
			v33_block(0x203FB);
			bw = saved_bw;
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x203FE);
				t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Au)) & 0xFFFFFu) | 0x200u;
				v33_cycles((bp + 0x4Au) & 1u ? 0xBu : 7u);
				v33_write16((0xE0000u + (uint16_t)(bp + 0x4Au)) & 0xFFFFFu, t1);
				bw++;
			}
		}
		v33_block(0x20406);
		bp += 0xC0u;
		t2 = saved_dw - 1u;
		zero = t2 == 0u;
		dw = t2;
	} while (zero ^ 1u);
	v33_block(0x2040E);
	*p_bw = bw;
	*p_bp = bp;
}

uint32_t sub_2041E(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t ix = 0;

	v33_block(0x2041E);
	ix = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	carry = ix < 0xBu;
	if (carry == 0u)
	{
		v33_block(0x20427);
		error_screen();
	}
	v33_block(0x20428);
	zero = (uint16_t)(ix - 0xAu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x2042F);
		carry = 0u;
		return carry;
	}
	v33_block(0x2042D);
	carry = 1u;
	return carry;
}

void sub_20496(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x20496);
	aw = 0x22u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x204A4);
	ix = 0x471u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x204AF);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(ds0 << 4, 0x4C6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_204C6(direction, p_bw, p_bp, p_ds1);
}

void sub_204C6(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;

	v33_block(0x204C6);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x204CB);
	sub_039C3(&aw, &ignored16_3, &ignored16_4, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x204D0);
	if (carry ^ 1u)
	{
		v33_block(0x204D7);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x204D2);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_5, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_204D8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x204D8);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x204E0);
	v33_write16((uint32_t)ds1 << 4, 0xCFF9u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, cw);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_205D8(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x205D8);
	aw = 3u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x205E6);
	ix = 0x58Au;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x205F1);
	if ((v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x205FE);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu));
	}
	v33_block(0x20602);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 4u);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x20610);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + aw);
	}
	v33_block(0x20614);
	v33_write16(ds0 << 4, 0x620u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_20620(direction, p_bw, p_bp, p_ds1);
}

void sub_20620(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x20620);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_20633(direction, p_bw, p_bp, p_ds1);
		return;
	}
	v33_block(0x20627);
	v33_write16(ds0 << 4, 0x65Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_20633(direction, p_bw, p_bp, p_ds1);
}

void sub_20633(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x20633);
	sub_20389(&ignored16, &bw, &ds1);
	v33_block(0x20638);
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x20642);
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_027CE(direction, &ignored16, p_bp, p_ds1);
		*p_bw = bw;
		return;
	}
	v33_block(0x20648);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + aw);
	sub_039C3(&aw, &ignored16_2, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2065B);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_2065C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2065C);
	ix = 0x5A5u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x20667);
	v33_write16(ds0 << 4, 0x633u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_20633(direction, p_bw, p_bp, p_ds1);
}

void sub_20698(void)
{
	uint32_t zero = 0;

	v33_block(0x20698);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x8000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x206A0);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	}
	v33_block(0x206AC);
}

uint16_t sub_209B0(uint16_t aw, uint16_t cw)
{
	uint16_t ix = 0;

	v33_block(0x209B0);
	ix = 0x6ADu;
	return sub_209B3(aw, cw, ix);
}

uint16_t sub_209B3(uint16_t aw, uint16_t cw, uint16_t ix)
{
	uint16_t bw = 0;
	uint16_t saved_ix = 0;

	v33_block(0x209B3);
	saved_ix = ix;
	bw = sub_0417B(aw, cw);
	v33_block(0x209B9);
	bw &= 0xFFu;
	bw = ROM8(rom_20000_ADDRESS + (uint16_t)(bw + saved_ix));
	return bw;
}

uint16_t sub_209C2(uint16_t aw, uint16_t cw)
{
	uint16_t ix = 0;

	v33_block(0x209C2);
	ix = 0x7AEu;
	return sub_209B3(aw, cw, ix);
}

uint16_t sub_209C7(uint16_t aw, uint16_t cw)
{
	uint16_t ix = 0;

	v33_block(0x209C7);
	ix = 0x8AFu;
	return sub_209B3(aw, cw, ix);
}

void sub_20A7A(uint16_t bp, uint16_t ix, uint16_t ds1)
{
	uint16_t aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x20A7A);
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x20A85);
		aw = 0u - aw;
	}
	v33_block(0x20A87);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, aw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, aw + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & ~0x100u;
	v33_cycles((bp + 0xCu) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, t1);
	if ((v33_read16(((ds0 << 4) + 0xEu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x20AB1);
		t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) | 0x100u;
		v33_cycles((bp + 0xCu) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, t2);
	}
	v33_block(0x20AB6);
}

void sub_20B17(uint16_t bp, uint16_t ix, uint16_t ds1)
{
	uint16_t aw = 0;

	v33_block(0x20B17);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x20B23);
		aw = 0u - aw;
	}
	v33_block(0x20B25);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x2Cu) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x32u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x32u) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x68u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x68u) & 1u ? 5u : 3u);
}

uint16_t sub_20B36(uint16_t ix, uint16_t iy, uint16_t ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ignored16 = 0, iy_2 = 0;
	uint16_t saved_ds1 = 0;

	v33_block(0x20B36);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 0u);
	cw = iy;
	do
	{
		v33_block(0x20B3E);
		iy_2 = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
		v33_cycles(ix & 1u ? 7u : 5u);
		saved_ds1 = ds1;
		sub_706E1(iy_2, &aw, &bw, &ignored16);
		v33_block(0x20B47);
		ds1 = saved_ds1;
		v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu) + aw);
		ix += 2u;
		carry = ix < cw;
	} while (carry);
	v33_block(0x20B53);
	return bw;
}

uint32_t sub_20B6C(uint16_t aw, uint16_t bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t cw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x20B6C);
	carry = sub_3EF04(bp);
	v33_block(0x20B71);
	if (carry ^ 1u)
	{
		v33_block(0x20BAA);
		carry = 1u;
		return carry;
	}
	v33_block(0x20B73);
	zero = (v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x20B7A);
		aw = 0u - aw;
	}
	v33_block(0x20B7C);
	dw = aw;
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	aw += ix;
	cw = ((int16_t)(v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - iy) >> 2) + iy;
	if ((int16_t)(dw ^ (aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu))) < 0)
	{
		v33_block(0x20BAA);
		carry = 1u;
		return carry;
	}
	v33_block(0x20B9B);
	sub_20BAC(aw, cw, ix, iy);
	v33_block(0x20BA0);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x20BAA);
		carry = 1u;
		return carry;
	}
	v33_block(0x20BA8);
	carry = 0u;
	return carry;
}

void sub_20BAC(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t iy)
{
	uint16_t ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, iy_2 = 0;

	v33_block(0x20BAC);
	sub_20BC9(aw, cw, ix, iy);
	v33_block(0x20BB1);
	ds1 = 0x2000u;
	iy_2 = 0xB64u;
	sub_3DD76(iy_2, ds1);
	v33_block(0x20BBE);
	sub_3DBE6(&ignored16_2, &ignored16_3, &ignored16, &ignored16_4, &ignored16_5);
	v33_block(0x20BC3);
	sub_3DD4C(ignored16_2);
	v33_block(0x20BC8);
}

void sub_20BC9(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t iy)
{
	uint16_t bw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x20BC9);
	bw = sub_20BE2(aw, cw, ix, iy);
	v33_block(0x20BCE);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + ((int16_t)(((uint32_t)(uint8_t)bw << 8) - v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu)) >> 1));
	sub_3DCCE(&ignored16, &ignored16_2);
	v33_block(0x20BE1);
}

uint16_t sub_20BE2(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t iy)
{
	uint8_t aw_3 = 0;
	uint16_t aw_2 = 0, bw = 0, cw_2 = 0;
	uint16_t stack = 0, saved_cw = 0;
	uint8_t t1 = 0;

	v33_block(0x20BE2);
	stack = aw;
	saved_cw = cw;
	aw -= ix;
	cw = (uint32_t)(cw - iy) << 1;
	bw = sub_0417B(aw, cw);
	v33_block(0x20BEF);
	aw_2 = stack;
	stack = bw;
	aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw_2 = (uint32_t)(saved_cw - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) << 1;
	bw = sub_0417B(aw_2, cw_2);
	v33_block(0x20C01);
	t1 = stack - bw + 0x40u;
	aw_3 = t1;
	if ((int8_t)t1 >= 0)
	{
		v33_block(0x20C08);
		bw = (bw & ~0xFFu) | (uint8_t)(bw - (((aw_3 + 0x40u) & 0x7Fu) - 0x40u));
	}
	v33_block(0x20C10);
	return bw;
}

void sub_20C11(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, ds1 = 0;

	v33_block(0x20C11);
	bp = 0x4780u;
	ds1 = unk_E4786;
	v33_cycles(0u ? 7u : 5u);
	for (;;)
	{
		v33_block(0x20C17);
		if (v33_read16((((uint32_t)ds1 << 4) + 0xAu) & 0xFFFFFu) == 0u)
			break;
		v33_block(0x20C1F);
		v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | 0x2800u);
		v33_write8((((uint32_t)ds1 << 4) + 0x56u) & 0xFFFFFu, 5u);
		v33_write16((((uint32_t)ds1 << 4) + 0x58u) & 0xFFFFFu, 0xE49Cu);
		v33_write16((((uint32_t)ds1 << 4) + 0x5Cu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
		v33_write16((((uint32_t)ds1 << 4) + 0x5Eu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu));
		ds1 = v33_read16((((uint32_t)ds1 << 4) + 6u) & 0xFFFFFu);
	}
	v33_block(0x20C50);
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_20C51(uint16_t bp)
{
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x20C51);
	carry = bp < 0x4480u;
	if (carry == 0u)
	{
		v33_block(0x20C57);
		zero = (uint16_t)(bp - 0x46C0u) == 0u;
		carry = bp < 0x46C0u;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x20C5D);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
			negative = (uint16_t)(aw - t1) >> 15;
			if (((negative != overflow) ^ 1u) == 0u)
			{
				v33_block(0x20C6C);
				v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
			}
		}
	}
	v33_block(0x20C72);
}

void sub_20CB4(uint8_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x20CB4);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 2u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_20D26(aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_20CE9(uint8_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x20CE9);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 1u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_20D26(aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_20D26(uint8_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, iy = 0;

	v33_block(0x20D26);
	if ((v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) & aw) != 0u)
	{
		v33_block(0x20D2C);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, (unk_E07AA & 3u) | (v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) & ~3u));
	}
	v33_block(0x20D40);
	ds1 = 0x2000u;
	iy = 0xC7Fu;
	sub_3DD76(iy, ds1);
	v33_block(0x20D4D);
	sub_3DBE6(&aw_2, &ignored16_2, &ignored16, &ignored16_3, &ignored16_4);
	v33_block(0x20D52);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x20D5A);
		aw_2 = (int16_t)(0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu)) >> 1;
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
		v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x20D6E);
	sub_3DE08(&aw_2, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20D73);
	if (carry)
	{
		v33_block(0x20D81);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, (int16_t)(0u - v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu)) >> 1);
		v33_write16(ds0 << 4, 0xD97u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_20D97(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x20D75);
	sub_03C9A(&aw_2, &ignored16_5, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x20D7A);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_20D97(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x20D97);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x20D9C);
	sub_3DE08(&aw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20DA1);
	if (carry)
	{
		v33_block(0x20DAF);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
		v33_write16(ds0 << 4, 0xDC1u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_20DC1(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x20DA3);
	sub_03C9A(&aw, &ignored16_4, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x20DA8);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_20DC1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;
	uint16_t t1 = 0;

	v33_block(0x20DC1);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x20DC6);
	sub_3DE08(&aw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20DCB);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	sub_03C9A(&aw, &ignored16_4, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x20DD6);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x20DE7);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x20DE2);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_5, p_bp, p_ds1);
	*p_bw = bw;
	*p_direction = direction;
}

uint32_t sub_20E05(void)
{
	uint32_t carry = 0;

	v33_block(0x20E05);
	carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x60 && v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) <= 0x19E;
	return carry;
}

void sub_20E89(uint16_t bp, uint16_t *p_ix, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x20E89);
	ix = 0xFFFFu;
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x20EBE);
		carry = 0u;
		*p_ix = ix;
		*p_carry = carry;
		return;
	}
	v33_block(0x20E91);
	sub_3EDE6(bp, &aw, &ignored16);
	v33_block(0x20E96);
	carry = aw >> 15;
	ix = (uint16_t)((((carry << 16) << 3) | ((carry << 16) >> 14)) & 0x1FFFFu);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu);
	v33_cycles((bp + 0xCu) & 1u ? 7u : 5u);
	if ((aw & 0x100u) != 0u)
	{
		v33_block(0x20EA5);
		ix |= 2u;
	}
	v33_block(0x20EA9);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x20EB1);
		ix |= 1u;
	}
	v33_block(0x20EB5);
	t1 = ix & ix;
	ix = t1;
	if (t1 != 0u)
	{
		v33_block(0x20EB9);
		zero = (uint16_t)(ix - 7u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x20EBE);
			carry = 0u;
			*p_ix = ix;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x20EC0);
	carry = 1u;
	*p_ix = ix;
	*p_carry = carry;
}

uint32_t sub_20EC2(uint16_t bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t cw = 0, ix = 0;

	v33_block(0x20EC2);
	sub_20E89(bp, &ix, &carry);
	v33_block(0x20EC7);
	if (carry == 0u)
	{
		v33_block(0x20EC9);
		cw = ix >> 1;
		v33_cycles(cw == 0u ? 6u : 3u);
		if (cw != 0u)
		{
			v33_block(0x20ECF);
			zero = (uint16_t)(cw - 3u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x20ED4);
				carry = 1u;
				return carry;
			}
		}
	}
	v33_block(0x20ED6);
	carry = 0u;
	return carry;
}

void sub_20F6F(uint32_t direction)
{
	uint16_t iy = 0;

	v33_block(0x20F6F);
	iy = 0xF5Fu;
	sub_20F72(iy, direction);
}

void sub_20F72(uint16_t iy, uint32_t direction)
{
	uint32_t zero = 0;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_4 = 0;

	v33_block(0x20F72);
	ds1 = 0x2000u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x20F7E);
		sub_3DD76(iy, ds1);
	}
	v33_block(0x20F83);
	sub_20078(0u, direction, &ignored16, &ignored16_4);
	v33_block(0x20F88);
}

void sub_20F89(uint32_t direction)
{
	uint16_t iy = 0;

	v33_block(0x20F89);
	iy = 0xF67u;
	sub_20F72(iy, direction);
}

void sub_21123(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x21123);
	bw = (bw & 0xFFu) << 1;
	ds1 = 0u;
	aw = v33_read16((uint16_t)(bw + 0x3CF9u));
	v33_cycles((bw + 0x3CF9u) & 1u ? 7u : 5u);
	bw += 0x80u;
	v33_cycles((bw + 0x3CF9u) & 1u ? 7u : 5u);
	*p_aw = aw;
	*p_bw = bw;
	*p_ds1 = ds1;
}

uint16_t sub_2113A(void)
{
	uint16_t aw = 0;

	v33_block(0x2113A);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
	return aw;
}

uint32_t sub_2114F(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0;
	uint8_t t1 = 0;

	v33_block(0x2114F);
	if (v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x2117F);
		carry = 1u;
		return carry;
	}
	v33_block(0x21156);
	zero = (v33_read8(((ds0 << 4) + 0x69u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2115D);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	}
	v33_block(0x21163);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x21168);
	if (carry ^ 1u)
	{
		v33_block(0x2117D);
		carry = 0u;
		return carry;
	}
	v33_block(0x2116D);
	t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x2117F);
		carry = 1u;
		return carry;
	}
	v33_block(0x21175);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 1);
	v33_block(0x2117D);
	carry = 0u;
	return carry;
}

void sub_211C5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x211C5);
	sub_20298(&aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x211CA);
	stack = 0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11);
	if (carry ^ 1u)
	{
		v33_block(0x211E4);
		carry = stack & 1u;
		direction = (stack >> 10) & 1u;
		v33_interrupts((stack >> 9) & 1u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		*p_direction = direction;
		return;
	}
	v33_block(0x211CD);
	sub_2120E(aw, cw, &ix, &carry);
	v33_block(0x211D2);
	if (carry ^ 1u)
	{
		v33_block(0x211E4);
		carry = stack & 1u;
		direction = (stack >> 10) & 1u;
		v33_interrupts((stack >> 9) & 1u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		*p_direction = direction;
		return;
	}
	v33_block(0x211D4);
	if ((ix & 1u) != 0u)
	{
		v33_block(0x211DA);
		aw = 0u - aw;
	}
	v33_block(0x211DC);
	if ((ix & 2u) != 0u)
	{
		v33_block(0x211E2);
		cw = 0u - cw;
	}
	v33_block(0x211E4);
	carry = stack & 1u;
	direction = (stack >> 10) & 1u;
	v33_interrupts((stack >> 9) & 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
	*p_direction = direction;
}

void sub_2120E(uint16_t aw, uint16_t cw, uint16_t *p_ix, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t2 = 0;
	uint32_t t1 = 0;

	v33_block(0x2120E);
	ix = 0x11E6u;
	v33_block(0x21223);
	sub_2123A(aw, ix, &iy, &carry);
	v33_block(0x21226);
	stack = ((((carry << 16) | iy) << 16) | (((carry << 16) | iy) >> 1)) & 0x1FFFFu;
	carry = sub_2124B(cw, ix);
	v33_block(0x2122C);
	t1 = ((((carry << 16) | stack) << 1) | (((carry << 16) | stack) >> 16)) & 0x1FFFFu;
	carry = t1 >> 16;
	t2 = ((((carry << 16) | (uint16_t)t1) << 1) | (((carry << 16) | (uint16_t)t1) >> 16)) & 0x1FFFFu & 3u;
	carry = 0u;
	zero = t2 == 0u;
	ix = t2;
	if (zero ^ 1u)
	{
		v33_block(0x21238);
		carry = 1u;
		*p_ix = ix;
		*p_carry = carry;
		return;
	}
	v33_block(0x21237);
	*p_ix = ix;
	*p_carry = carry;
}

void sub_2123A(uint16_t aw, uint16_t ix, uint16_t *p_iy, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t iy = 0;

	v33_block(0x2123A);
	iy = aw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	carry = iy < ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 8u : 6u);
	if (carry == 0u)
	{
		v33_block(0x21245);
		carry = iy < ROM16(rom_20000_ADDRESS + (uint16_t)(ix + 2u));
		v33_cycles((ix + 2u) & 1u ? 8u : 6u);
		carry = carry ^ 1u;
	}
	v33_block(0x2124A);
	*p_iy = iy;
	*p_carry = carry;
}

uint32_t sub_2124B(uint16_t cw, uint16_t ix)
{
	uint32_t carry = 0;
	uint16_t iy = 0;

	v33_block(0x2124B);
	iy = cw + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	carry = iy < ROM16(rom_20000_ADDRESS + (uint16_t)(ix + 4u));
	v33_cycles((ix + 4u) & 1u ? 8u : 6u);
	if (carry == 0u)
	{
		v33_block(0x21257);
		carry = iy < ROM16(rom_20000_ADDRESS + (uint16_t)(ix + 6u));
		v33_cycles((ix + 6u) & 1u ? 8u : 6u);
		carry = carry ^ 1u;
	}
	v33_block(0x2125C);
	return carry;
}

void sub_2125D(uint16_t aw, uint16_t cw, uint16_t dw, uint16_t bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;
	uint16_t bp_2 = 0, cw_2 = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_aw = 0, saved_bw = 0, saved_cw = 0, saved_dw = 0, saved_bp = 0;

	v33_block(0x2125D);
	saved_aw = aw;
	saved_bw = bw;
	saved_cw = cw;
	saved_dw = dw;
	saved_bp = bp;
	cw_2 = 0x60u;
	sub_02774(cw_2, &ignored16, &bp_2, &ds1, &carry);
	v33_block(0x2126A);
	v33_write16((uint32_t)ds1 << 4, 0x1292u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, saved_bp);
	v33_write16((((uint32_t)ds1 << 4) + 0x98u) & 0xFFFFFu, saved_dw);
	v33_write16((((uint32_t)ds1 << 4) + 0x96u) & 0xFFFFFu, saved_cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x94u) & 0xFFFFFu, saved_bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, saved_aw);
	*p_bp = bp_2;
	*p_ds1 = ds1;
}

void sub_21292(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x21292);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x212A0);
	aw = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x212AE);
	aw = v33_read16(((ds0 << 4) + 0x96u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x212BC);
	aw = v33_read16(((ds0 << 4) + 0x98u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &ignored16, &bp);
	v33_block(0x212CA);
	*p_bw = bw;
	*p_ds1 = ds1;
	sub_212FE(p_bw, p_ds1);
	*p_bp = bp;
}

void sub_212CD(uint16_t aw, uint16_t cw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, cw_2 = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_aw = 0, saved_cw = 0;

	v33_block(0x212CD);
	saved_aw = aw;
	saved_cw = cw;
	cw_2 = 0x60u;
	sub_02774(cw_2, &ignored16, &bp, &ds1, &carry);
	v33_block(0x212D7);
	v33_write16((uint32_t)ds1 << 4, 0x12F0u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, saved_cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, saved_aw);
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_212F0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x212F0);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &bp);
	*p_bw = bw;
	*p_ds1 = ds1;
	sub_212FE(p_bw, p_ds1);
	*p_bp = bp;
}

void sub_212FE(uint16_t *p_bw, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x212FE);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	t1 = aw & aw;
	zero = t1 == 0u;
	aw = t1;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2130B);
		aw++;
	}
	v33_block(0x2130C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	sub_20389(&ignored16, &bw, &ds1);
	v33_block(0x21314);
	v33_write16(((ds0 << 4) + 0x22u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x22u) & 0xFFFFFu));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x1Au) & 0xFFFFFu);
	ds1 = v33_read16((((uint32_t)ds1 << 4) + 0x1Cu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu, ds1);
	v33_write8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x133Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_2133E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x2133E);
	sub_20078(0u, direction, &ignored16_2, &ds1);
	v33_block(0x21343);
	sub_3DBB9(&aw, &bw, &bp);
	v33_block(0x21348);
	t1 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) ^ 1u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if (t1 == 0u)
	{
		v33_block(0x21360);
		t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t2 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
		if (zero ^ 1u)
		{
			v33_block(0x2136B);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x21366);
		*p_bp = bp;
		*p_ds1 = ds1_2;
		sub_027CE(direction, &ignored16_2, p_bp, p_ds1);
		*p_bw = bw;
		return;
	}
	v33_block(0x2134F);
	sub_039C3(&aw, &ignored16_3, &ignored16, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x21354);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xFFFFu);
	v33_block(0x21360);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if (zero ^ 1u)
	{
		v33_block(0x2136B);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x21366);
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16_2, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_213DF(uint16_t aw)
{
	uint32_t zero = 0;
	uint16_t aw_2 = 0;

	v33_block(0x213DF);
	zero = (unk_E07B0 & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x213E8);
		unk_E2628 = aw;
		if (unk_E262A != 0u)
		{
			v33_block(0x213F4);
			aw_2 = unk_E2628;
			sub_0163D(aw_2);
		}
	}
	v33_block(0x213FD);
}

void sub_21415(void)
{
	v33_block(0x21415);
	unk_E262A = 1u;
}

void sub_2141C(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x2141C);
	aw = 8u;
	sub_213DF(aw);
	v33_block(0x21422);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

void sub_21529(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t bw_2 = 0, ix = 0;

	v33_block(0x21529);
	bw = (bw & 0xFFu) * 2u;
	ix = ROM16(rom_20000_ADDRESS + (uint16_t)(bw + 0x14ABu));
	v33_cycles((bw + 0x14ABu) & 1u ? 7u : 5u);
	sub_03919(ix, &bw_2, &bp);
	v33_block(0x21537);
	*p_bw = bw_2;
	*p_bp = bp;
}

void sub_21538(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x21538);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x21546);
	aw = 0x4Eu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &bp);
	v33_block(0x21554);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	bw = sub_066E4();
	v33_block(0x2155F);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xF0u);
	v33_write16(ds0 << 4, 0x1572u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_21572(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0, saved_aw = 0;
	uint32_t t1 = 0, t2 = 0;

	v33_block(0x21572);
	sub_066F5(&aw, &carry);
	v33_block(0x21577);
	if (carry)
	{
		v33_block(0x2157C);
		stack = aw;
		if (v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) == 0u)
		{
			v33_block(0x2158C);
			aw = sub_0697B();
			v33_block(0x21591);
			zero = (aw & aw) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x215A4);
				zero = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x215AC);
					v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 1u);
					if ((int16_t)(aw & aw) < 0)
					{
						v33_block(0x215CA);
						ix = 0x150Du;
						iy = 0x2000u;
						sub_0399F(ix, iy);
						v33_block(0x215D5);
						v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x88u);
					}
					else
					{
						v33_block(0x215B6);
						ix = 0x14F1u;
						iy = 0x2000u;
						sub_0399F(ix, iy);
						v33_block(0x215C1);
						v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x178u);
					}
				}
				v33_block(0x215DB);
				v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x13Cu);
				v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 1u);
				sub_039C3(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x215EB);
				v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
			}
			else
			{
				v33_block(0x21595);
				v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
				v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xF0u);
			}
		}
		else
		{
			v33_block(0x21585);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) - 1u);
		}
		v33_block(0x215F0);
		aw = stack;
	}
	else
		v33_block(0x21579);
	v33_block(0x215F1);
	aw = aw >> 8;
	zero = (aw & aw) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x215F9);
		sub_04FDE();
		v33_block(0x215FE);
		cw = 0u;
		sub_02774(cw, &ignored16_4, &bp, &ds1, &carry);
		v33_block(0x21606);
		v33_write16((uint32_t)ds1 << 4, 0x1690u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		v33_write16(ds0 << 4, 0x1625u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		aw = 0u;
	}
	v33_block(0x21646);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	t1 = 0xAu == 0u;
	t2 = (t1 ^ 1u) & v33_div8_overflow(aw, 0xAu);
	aw = t1 ? aw : v33_div8(aw, 0xAu);
	if (t1 | t2)
		error_screen();
	v33_block(0x21652);
	bw = aw >> 8;
	saved_aw = aw;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x108u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x168u);
	sub_21529(&bw, &bp);
	v33_block(0x21666);
	bw = (uint8_t)saved_aw;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xF8u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x168u);
	sub_21529(&bw, &bp);
	v33_block(0x2167A);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, stack_4);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, stack);
	if ((uint8_t)unk_E1CF6 == 0u)
	{
		v33_block(0x2168F);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2168A);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16_4, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_216F6(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint16_t cw = 0, ignored16 = 0;

	v33_block(0x216F6);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x20u) == 0u)
	{
		v33_block(0x21713);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x216FE);
	cw = v33_read16(((ds0 << 4) + 0x7Au) & 0xFFFFFu);
	sub_21721(cw, &ignored16, &ds1, &carry);
	v33_block(0x21707);
	if (carry ^ 1u)
	{
		v33_block(0x21713);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x21709);
	v33_write16(((ds0 << 4) + 0x78u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x7Au) & 0xFFFFFu));
	carry = 1u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_21715(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint16_t aw = 0, cw = 0;

	v33_block(0x21715);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x10u) == 0u)
	{
		sub_21753(&aw, &carry);
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x2171D);
	cw = v33_read16(((ds0 << 4) + 0x78u) & 0xFFFFFu);
	sub_21721(cw, &aw, &ds1, &carry);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_21721(uint16_t cw, uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0;

	v33_block(0x21721);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		sub_21753(&aw, &carry);
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x21723);
	ds1 = cw;
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2172E);
		zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
	}
	v33_block(0x21735);
	if (zero == 0u)
	{
		v33_block(0x21737);
		zero = (v33_read16((((uint32_t)ds1 << 4) + 0x4Au) & 0xFFFFFu) & 0x40u) == 0u;
		if (zero ^ 1u)
		{
			sub_21753(&aw, &carry);
			*p_aw = (*p_aw & 0xFF00u) | aw;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x21740);
		v33_write16((((uint32_t)ds1 << 4) + 0x4Au) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x4Au) & 0xFFFFFu) | 0x40u);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 0x40u);
		aw = v33_read8((((uint32_t)ds1 << 4) + 0x7Eu) & 0xFFFFFu);
		carry = 1u;
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	sub_21753(&aw, &carry);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_21753(uint16_t *p_aw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0;

	v33_block(0x21753);
	aw = 0u;
	carry = 0u;
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_carry = carry;
}

void sub_21757(void)
{
	uint32_t zero = 0;
	uint16_t cw = 0, ds1 = 0;

	v33_block(0x21757);
	cw = v33_read16(((ds0 << 4) + 0x78u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x21782);
		return;
	}
	v33_block(0x2175D);
	ds1 = v33_read16(((ds0 << 4) + 0x78u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2176C);
		zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
	}
	v33_block(0x21773);
	if (zero == 0u)
	{
		v33_block(0x21775);
		v33_write16((((uint32_t)ds1 << 4) + 0x4Au) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x4Au) & 0xFFFFFu) | 0x40u);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 0x40u);
	}
	v33_block(0x21782);
}

void sub_21783(uint16_t *p_aw, uint16_t *p_cw)
{
	uint32_t zero = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0;

	v33_block(0x21783);
	cw = v33_read16(((ds0 << 4) + 0x78u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x217AF);
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		*p_aw = aw;
		*p_cw = cw;
		return;
	}
	v33_block(0x21789);
	ds1 = cw;
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x21794);
		zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
	}
	v33_block(0x2179B);
	if (zero == 0u)
	{
		v33_block(0x2179D);
		if (v33_read8((((uint32_t)ds1 << 4) + 0x7Eu) & 0xFFFFFu) != 0u)
		{
			v33_block(0x217A5);
			aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
			cw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
			*p_aw = aw;
			*p_cw = cw;
			return;
		}
	}
	v33_block(0x217AF);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	*p_aw = aw;
	*p_cw = cw;
}

void sub_217B7(void)
{
	uint32_t zero = 0;
	uint16_t cw = 0, ds1 = 0;

	v33_block(0x217B7);
	cw = v33_read16(((ds0 << 4) + 0x78u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x217D8);
		return;
	}
	v33_block(0x217BD);
	ds1 = cw;
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x217C8);
		zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
	}
	v33_block(0x217CF);
	if (zero)
	{
		v33_block(0x217D8);
		return;
	}
	v33_block(0x217D1);
	v33_write16((((uint32_t)ds1 << 4) + 0x78u) & 0xFFFFFu, ds0);
}

void sub_217DA(uint16_t ix, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, bp_2 = 0, cw = 0, ds1_2 = 0, dw = 0, iy = 0;
	uint16_t saved_dw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x217DA);
	if (v33_read16(((ds0 << 4) + 0x78u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x217E2);
		ds1_2 = v33_read16(((ds0 << 4) + 0x78u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x54u) & 0xFFFFFu, v33_read16((((uint32_t)ds1_2 << 4) + 0x54u) & 0xFFFFFu));
		carry = 1u;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		return;
	}
	v33_block(0x217EF);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x40u) != 0u)
	{
		v33_block(0x217F7);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 3u);
		v33_write16(((ds0 << 4) + 0x4Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Au) & 0xFFFFFu) | 3u);
		carry = 0u;
		*p_carry = carry;
		return;
	}
	v33_block(0x21805);
	bp_2 = 0x4480u;
	dw = 4u;
	for (;;)
	{
		v33_block(0x2180B);
		saved_dw = dw;
		zero = (uint16_t)(bp_2 - 0x4480u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x21812);
			zero = (uint16_t)(bp_2 - 0x4540u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x21818);
				zero = (uint16_t)(bp_2 - 0x4600u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x2181E);
					zero = (uint16_t)(bp_2 - 0x46C0u) == 0u;
					if (zero == 0u)
					{
						v33_block(0x21824);
						error_screen();
					}
				}
			}
		}
		v33_block(0x21825);
		zero = (uint16_t)(v33_read16((0xE0000u + bp_2) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp_2 & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x2182C);
			zero = v33_read16((0xE0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp_2 + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x21831);
		if (zero == 0u)
		{
			v33_block(0x21833);
			aw = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp_2 + 0x26u) & 1u ? 7u : 5u);
			aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0x28u)) & 0xFFFFFu);
			v33_cycles((bp_2 + 0x28u) & 1u ? 7u : 5u);
			cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			iy = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0x30u)) & 0xFFFFFu);
			v33_cycles((bp_2 + 0x30u) & 1u ? 7u : 5u);
			iy -= v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
			bw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
			v33_cycles(ix & 1u ? 7u : 5u);
			dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
			v33_cycles((ix + 2u) & 1u ? 7u : 5u);
			carry = (uint16_t)(aw - bw) < (uint16_t)(dw - bw);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x21857);
				bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
				v33_cycles((ix + 4u) & 1u ? 7u : 5u);
				dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
				v33_cycles((ix + 6u) & 1u ? 7u : 5u);
				carry = (uint16_t)(cw - bw) < (uint16_t)(dw - bw);
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x21867);
					bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
					v33_cycles((ix + 8u) & 1u ? 7u : 5u);
					dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
					v33_cycles((ix + 0xAu) & 1u ? 7u : 5u);
					carry = (uint16_t)(iy - bw) < (uint16_t)(dw - bw);
					if ((carry ^ 1u) == 0u)
					{
						v33_block(0x21877);
						zero = (v33_read16((0xE0000u + (uint16_t)(bp_2 + 0x4Cu)) & 0xFFFFFu) & 0x40u) == 0u;
						if ((zero ^ 1u) == 0u)
						{
							v33_block(0x2187E);
							if (v33_read8(((ds0 << 4) + 0x7Eu) & 0xFFFFFu) == 3u)
							{
								v33_block(0x21890);
								t1 = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0x4Au)) & 0xFFFFFu) | 0x20u;
								v33_cycles((bp_2 + 0x4Au) & 1u ? 0xBu : 7u);
								v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x4Au)) & 0xFFFFFu, t1);
								v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x7Au)) & 0xFFFFFu, ds0);
								v33_cycles((bp_2 + 0x7Au) & 1u ? 5u : 3u);
							}
							else
							{
								v33_block(0x21885);
								t2 = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0x4Au)) & 0xFFFFFu) | 0x10u;
								v33_cycles((bp_2 + 0x4Au) & 1u ? 0xBu : 7u);
								v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x4Au)) & 0xFFFFFu, t2);
								v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x78u)) & 0xFFFFFu, ds0);
								v33_cycles((bp_2 + 0x78u) & 1u ? 5u : 3u);
							}
						}
					}
				}
			}
		}
		v33_block(0x21898);
		carry = (uint16_t)(bp_2 + 0xC0u) < bp_2;
		bp_2 += 0xC0u;
		t3 = saved_dw;
		dw = t3 - 1u;
		if (t3 == 1u)
			break;
		v33_block(0x218A0);
	}
	v33_block(0x218A3);
	*p_bw = bw;
	*p_bp = bp_2;
	*p_carry = carry;
}

void sub_218A4(uint16_t ix, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint8_t aw = 0;
	uint16_t cw = 0;

	v33_block(0x218A4);
	sub_217DA(ix, &bw, &bp, &ds1, &carry);
	v33_block(0x218A9);
	if (carry == 0u)
	{
		v33_block(0x218AB);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x218AC);
	cw = v33_read16(((ds0 << 4) + 0x78u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x218F3);
		v33_write16(((ds0 << 4) + 0x78u) & 0xFFFFFu, 0u);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x218B2);
	ds1 = cw;
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x218BD);
		zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
	}
	v33_block(0x218C4);
	if (zero)
	{
		v33_block(0x218F3);
		v33_write16(((ds0 << 4) + 0x78u) & 0xFFFFFu, 0u);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x218C6);
	v33_write16((((uint32_t)ds1 << 4) + 0x7Cu) & 0xFFFFFu, ds0);
	v33_write16(((ds0 << 4) + 0x7Cu) & 0xFFFFFu, ds1);
	aw = v33_read8(((ds0 << 4) + 0x7Eu) & 0xFFFFFu);
	zero = aw == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x218D6);
		error_screen();
	}
	v33_block(0x218D7);
	zero = (uint8_t)(aw - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x218DB);
		error_screen();
	}
	v33_block(0x218DC);
	carry = aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x218E0);
		error_screen();
	}
	v33_block(0x218E1);
	v33_write8((((uint32_t)ds1 << 4) + 0x7Eu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x78u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_2190E(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;

	v33_block(0x2190E);
	sub_21A0E(&aw, &dw, &ds1, &carry);
	v33_block(0x21911);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x21913);
		v33_write16((((uint32_t)ds1 << 4) + 0x7Cu) & 0xFFFFFu, 0u);
	}
	v33_block(0x2191A);
	v33_write16(((ds0 << 4) + 0x7Cu) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_dw = dw;
	*p_ds1 = ds1;
}

void sub_21921(uint16_t *p_aw, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t ignored16 = 0;

	v33_block(0x21921);
	sub_21A0E(&aw, &ignored16, &ds1, &carry);
	v33_block(0x21924);
	if (carry ^ 1u)
	{
		v33_block(0x2192A);
		aw &= ~0xFFu;
		*p_aw = aw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x21926);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x7Eu) & 0xFFFFFu);
	*p_aw = aw;
	*p_ds1 = ds1;
}

void sub_2192D(uint16_t ds1)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x2192D);
	sub_2190E(&ignored16, &ignored16_2, &ds1);
	v33_block(0x21932);
	sub_21A36(&ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x21935);
	sub_3DBA7();
	v33_block(0x2193A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xBFFFu);
}

uint16_t sub_21941(uint16_t ds1)
{
	uint32_t carry = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0;

	v33_block(0x21941);
	sub_21A0E(&ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x21944);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x21946);
		ds1 = v33_read16(((ds0 << 4) + 0x7Cu) & 0xFFFFFu);
		v33_write16((((uint32_t)ds1 << 4) + 0x4Au) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x4Au) & 0xFFFFFu) | 0x40u);
		v33_write16((((uint32_t)ds1 << 4) + 0x80u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x80u) & 0xFFFFFu));
		v33_write16((((uint32_t)ds1 << 4) + 0x82u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu));
		v33_write8((((uint32_t)ds1 << 4) + 0x7Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu));
	}
	v33_block(0x21966);
	return ds1;
}

void sub_21978(uint16_t *p_aw, uint32_t *p_carry)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x21978);
	sub_21A0E(&aw, &ignored16, &ignored16_2, &carry);
	v33_block(0x2197B);
	if (carry == 0u)
	{
		v33_block(0x2197D);
		sub_21A36(&aw, &ignored16, &ignored16_2);
		v33_block(0x21980);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xBFFFu);
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		return;
	}
	v33_block(0x21988);
	bp = (uint32_t)v33_read16(((ds0 << 4) + 0x7Cu) & 0xFFFFFu) << 4;
	ix = v33_read16(((ds0 << 4) + 0x80u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x82u) & 0xFFFFFu);
	ds1 = bw;
	aw_2 = 0u;
	dw = 0u;
	zero = (ix & ix) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x219A7);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
		aw_2 = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
		v33_cycles(ix & 1u ? 7u : 5u);
		if ((v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x219B7);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
			aw_2 = 0u - aw_2;
		}
		v33_block(0x219BF);
		dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
		v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	}
	else
	{
		v33_block(0x219A3);
		if ((bw & bw) != 0u)
		{
			v33_block(0x219A7);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
			aw_2 = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
			v33_cycles(ix & 1u ? 7u : 5u);
			if ((v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x100u) != 0u)
			{
				v33_block(0x219B7);
				v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
				aw_2 = 0u - aw_2;
			}
			v33_block(0x219BF);
			dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
			v33_cycles((ix + 4u) & 1u ? 7u : 5u);
		}
	}
	v33_block(0x219C3);
	aw_2 += v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	dw += v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
	v33_cycles((bp + 0x30u) & 1u ? 8u : 6u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, dw);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	cw += v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 8u : 6u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xBFFFu);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x40u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x219ED);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x4000u);
	}
	v33_block(0x219F3);
	carry = 1u;
	*p_aw = aw_2;
	*p_carry = carry;
}

uint16_t sub_219F5(uint16_t aw, uint32_t dw)
{
	uint32_t carry = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0;
	uint16_t stack = 0;

	v33_block(0x219F5);
	sub_21A0E(&aw, &ignored16, &ignored16_2, &carry);
	v33_block(0x219F8);
	if (carry ^ 1u)
	{
		v33_block(0x21A0D);
		return aw;
	}
	v33_block(0x219FA);
	stack = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x7Cu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, aw);
	aw = sub_03CCA(aw);
	v33_block(0x21A09);
	v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, stack);
	v33_block(0x21A0D);
	return aw;
}

void sub_21A0E(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t cw = 0;

	v33_block(0x21A0E);
	cw = v33_read16(((ds0 << 4) + 0x7Cu) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x21A34);
		carry = 0u;
		*p_aw = aw;
		*p_dw = dw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x21A14);
	ds1 = cw;
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x21A1F);
		zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
	}
	v33_block(0x21A26);
	if (zero == 0u)
	{
		v33_block(0x21A28);
		aw = v33_read16((((uint32_t)ds1 << 4) + 0x7Cu) & 0xFFFFFu);
		dw = ds0;
		zero = (uint16_t)(aw - dw) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x21A32);
			carry = 1u;
			*p_aw = aw;
			*p_dw = dw;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x21A34);
	carry = 0u;
	*p_aw = aw;
	*p_dw = dw;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_21A36(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t aw_2 = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x21A36);
	ix = v33_read16(((ds0 << 4) + 0x80u) & 0xFFFFFu);
	iy = v33_read16(((ds0 << 4) + 0x82u) & 0xFFFFFu);
	ds1 = iy;
	if ((iy | ix) != 0u)
	{
		v33_block(0x21A44);
		v33_write16(((ds0 << 4) + 0x80u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x82u) & 0xFFFFFu, 0u);
		aw_2 = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
		v33_cycles(ix & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - aw_2);
		cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - cw);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (uint32_t)aw_2 << 8);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (uint32_t)cw << 8);
		sub_3DBE6(&aw, &dw, &ignored16, &ignored16_2, &ds1);
	}
	v33_block(0x21A71);
	*p_aw = aw;
	*p_dw = dw;
	*p_ds1 = ds1;
}

void sub_227F6(uint16_t *p_bw, uint32_t *p_zero)
{
	uint32_t zero = *p_zero;
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, cw = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0, t3 = 0;

	v33_block(0x227F6);
	aw = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	bw = 0x27E6u;
	for (;;)
	{
		v33_block(0x227FE);
		cw = ROM16(rom_20000_ADDRESS + (uint16_t)(bw + 2u));
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		t1 = ROM16(rom_20000_ADDRESS + bw);
		zero = (uint16_t)(aw - t1) == 0u;
		carry = aw < t1;
		v33_cycles(bw & 1u ? 8u : 6u);
		if (carry | zero)
			break;
		v33_block(0x22807);
		bw += 4u;
	}
	v33_block(0x2280C);
	aw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	cw += aw;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, cw);
	t2 = (aw >> 8) - (cw >> 8);
	zero = t2 == 0u;
	aw = (uint32_t)t2 << 8;
	if (zero == 0u)
	{
		v33_block(0x22819);
		aw = 0x100u;
	}
	v33_block(0x2281B);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, aw >> 8);
	t3 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 1u;
	zero = t3 == 0u;
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, t3);
	*p_bw = bw;
	*p_zero = zero;
}

void sub_22824(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x22824);
	aw = 1u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x22832);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x22840);
	v33_write8(((ds0 << 4) + 0x7Eu) & 0xFFFFFu, 3u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x258u);
	v33_write16(ds0 << 4, 0x288Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_2288C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2288C);
	ix = 0x26ABu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x22897);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x28AEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_228AE(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_228AE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;

	v33_block(0x228AE);
	sub_20078(0u, direction, &ignored16_2, &ignored16_3);
	v33_block(0x228B3);
	sub_3DBE6(&aw, &ignored16, &ignored16_4, &ignored16_5, &ignored16_3);
	v33_block(0x228B8);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x228BD);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x2786u;
	aw = sub_3E03F(aw, ix, ds1);
	v33_block(0x228C9);
	sub_03C9A(&aw, &ignored16_6, &ignored16, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x228CE);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x277Au;
	sub_218A4(ix, &bw, &bp, &ds1, &carry);
	v33_block(0x228DA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x228DC);
		v33_write16(ds0 << 4, 0x28E3u);
	}
	v33_block(0x228E2);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_228E3(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x228E3);
	ix = 0x26B9u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x228EE);
	v33_write16(ds0 << 4, 0x28FAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_228FA(aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_228FA(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x228FA);
	zero = (unk_E07AA & 0x1Fu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x22903);
		aw = 0x63u;
		sub_0163D(aw);
	}
	v33_block(0x2290B);
	sub_21978(&aw, &carry);
	v33_block(0x22910);
	if (carry == 0u)
	{
		v33_block(0x22912);
		v33_write16(ds0 << 4, 0x288Cu);
	}
	v33_block(0x22918);
	zero = v33_read8(((ds0 << 4) + 0x7Fu) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2291F);
		v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, 0x26B9u);
	}
	v33_block(0x22925);
	aw = sub_219F5(aw, 0u);
	v33_block(0x2292A);
	sub_03C9A(&aw, &ignored16_2, &ignored16, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2292F);
	aw_2 = 0x44u;
	sub_657D0(&aw_2, &ignored16_3, &bp, &ds1);
	v33_block(0x22936);
	sub_227F6(&bw, &zero);
	v33_block(0x2293B);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2293D);
		v33_write16(ds0 << 4, 0x2944u);
	}
	v33_block(0x22943);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_22944(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, cw = 0, ds1_2 = 0, ix = 0, iy = 0;

	v33_block(0x22944);
	sub_2192D(ds1);
	v33_block(0x22949);
	ix = 0x26D9u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x22954);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
	cw = 4u;
	ix = 0x279Eu;
	sub_3D659(cw, ix);
	v33_block(0x2296A);
	v33_write16(ds0 << 4, 0x2976u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_22976(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_22976(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;

	v33_block(0x22976);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
	zero = (cw & 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2298B);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0x2792u;
		sub_3D7C8(ix, ds1);
	}
	v33_block(0x22997);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x2299C);
	sub_20078(ignored16, direction, &aw, &ignored16_4);
	v33_block(0x229A1);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x229A6);
	if (carry ^ 1u)
	{
		v33_block(0x229AD);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x229A8);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_6, p_bp, p_ds1);
	*p_bw = bw;
	*p_direction = direction;
}

void sub_23E90(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x23E90);
	aw = 0x15u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x23E9E);
	ix = 0x3C2Bu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x23EA9);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x3D96u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 3u);
	v33_block(0x23EB8);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	v33_write16(ds0 << 4, 0x3ECBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_23ECB(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;

	v33_block(0x23ECB);
	sub_20078(0u, direction, &ignored16_2, &ignored16_3);
	v33_block(0x23ED0);
	sub_3DBB9(&aw, &ignored16_4, &ignored16_5);
	v33_block(0x23ED5);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x23EDA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x23EDC);
		aw = sub_3DE3B(ignored16);
		v33_block(0x23EE1);
		ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
		ix = v33_read16(((ds0 << 4) + 0x60u) & 0xFFFFFu);
		aw = sub_3E03F(aw, ix, ds1);
	}
	v33_block(0x23EEE);
	sub_039C3(&aw, &ignored16_6, &ignored16, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x23EF3);
	sub_20116(&bw, &bp, &ix, &ds1);
	v33_block(0x23EF8);
	if ((ix & ix) != 0u)
	{
		v33_block(0x23EFC);
		v33_write16(ds0 << 4, 0x3F03u);
	}
	v33_block(0x23F02);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_249DB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x249DB);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xB8u) & 0xFFFFFu, 0u);
	sub_24E8A(&bw, &bp, &ds1);
	v33_block(0x249EC);
	v33_write16(ds0 << 4, 0x5712u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_24A4B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x24A4B);
	v33_write16(((ds0 << 4) + 0xB8u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0xFFFFu);
	sub_24E8A(&bw, &bp, &ds1);
	v33_block(0x24A5C);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16(ds0 << 4, 0x5BB2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_24A77(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x24A77);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xB8u) & 0xFFFFFu, 0u);
	sub_24E8A(&bw, &bp, &ds1);
	v33_block(0x24A88);
	v33_write16(ds0 << 4, 0x5464u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_24CFF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x24CFF);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xB8u) & 0xFFFFFu, 0u);
	sub_24E8A(&bw, &bp, &ds1);
	v33_block(0x24D10);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	v33_write16(ds0 << 4, 0x6C8Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}
