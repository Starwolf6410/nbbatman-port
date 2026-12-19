/**
 *    Name:        main_05.c
 *    Description: the main program's functions, part 05 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_17756(uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x17756);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x1775B);
	if (carry)
	{
		v33_block(0x1776A);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x1775D);
	ix = 0x525Au;
	sub_0F9C3(ix, &bw, &bp, &ignored16_3, &carry);
	v33_block(0x17765);
	if (carry ^ 1u)
	{
		v33_block(0x1776A);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x17767);
	v33_block(0x1776C);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_1776E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint16_t ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x1776E);
	sub_0F56A(&ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x17773);
	if (carry)
	{
		v33_block(0x17782);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x17775);
	ix = 0x5236u;
	sub_0F9C3(ix, &bw, &bp, &ds1, &carry);
	v33_block(0x1777D);
	if (carry ^ 1u)
	{
		v33_block(0x17782);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x1777F);
	v33_block(0x17784);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
}

uint16_t sub_17786(void)
{
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x17786);
	aw = 0x500u;
	sub_58061(&aw, &ignored16);
	v33_block(0x1778E);
	return aw;
}

uint16_t sub_1778F(void)
{
	uint16_t aw = 0;

	v33_block(0x1778F);
	aw = (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1;
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	return aw;
}

uint16_t sub_1779E(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1779E);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x177A6);
	v33_write16((uint32_t)ds1 << 4, 0xFCBAu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	dw = 0x18u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x177CA);
		dw = 0u - dw;
	}
	v33_block(0x177CC);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw + dw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, bw - 0xCu);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x177E7);
	v33_write16((uint32_t)ds1 << 4, 0xFCE0u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	dw = 0x18u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1780B);
		dw = 0u - dw;
	}
	v33_block(0x1780D);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw + dw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, bw - 0xCu);
	return dw;
}

void sub_17821(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x17821);
	aw = 0xBAu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x1782F);
	ix = 0x3D68u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1783A);
	v33_write16(ds0 << 4, 0x7846u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17846(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17846(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;

	v33_block(0x17846);
	sub_20389(&aw, &ignored16, &ignored16_2);
	v33_block(0x1784B);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	sub_03C9A(&aw, &ignored16_3, &ignored16_4, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x17856);
	if (carry ^ 1u)
	{
		v33_block(0x1785D);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x17858);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_5, p_bp, p_ds1);
	*p_bw = bw;
	*p_direction = direction;
}

uint16_t sub_1791E(void)
{
	uint16_t aw = 0;

	v33_block(0x1791E);
	aw = 1u;
	sub_581F9(aw);
	v33_block(0x17926);
	return aw;
}

uint16_t sub_17927(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_bw = 0, saved_bw_2 = 0;

	v33_block(0x17927);
	bw = 0x18u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x17932);
		bw = 0u - bw;
	}
	v33_block(0x17934);
	saved_bw = bw;
	saved_bw_2 = bw;
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1793E);
	v33_write16((uint32_t)ds1 << 4, 0x86DAu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 1u);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, saved_bw_2);
	cw = 0u;
	sub_02774(cw, &aw, &ignored16_2, &ds1, &carry);
	v33_block(0x17961);
	v33_write16((uint32_t)ds1 << 4, 0x8697u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 1u);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, saved_bw);
	return aw;
}

void sub_1797D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x1797D);
	carry = sub_57BAA();
	v33_block(0x17982);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17990(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17985(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x17985);
	ix = 0x3F6Au;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17990(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17990(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x17990);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x79B9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_179B9(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_179B9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x179B9);
	sub_57B98();
	v33_block(0x179BE);
	sub_5765B(&aw, &carry);
	v33_block(0x179C3);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x179C8);
	sub_57684(&bw, &carry);
	v33_block(0x179CD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x179CF);
		v33_write16(ds0 << 4, 0x7A2Du);
	}
	v33_block(0x179D5);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x179DA);
	if (carry == 0u)
	{
		v33_block(0x179DC);
		v33_write16(ds0 << 4, 0x5479u);
	}
	v33_block(0x179E2);
	sub_5807C(&ds1, &carry);
	v33_block(0x179E7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x179E9);
		v33_write16(ds0 << 4, 0x7171u);
	}
	v33_block(0x179EF);
	sub_57999(&bw, &ds1, &carry);
	v33_block(0x179F4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x179F6);
		v33_write16(ds0 << 4, 0x6048u);
	}
	v33_block(0x179FC);
	sub_578D9(&ds1, &carry);
	v33_block(0x17A01);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17A03);
		v33_write16(ds0 << 4, 0x7D68u);
	}
	v33_block(0x17A09);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x17A0E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17A10);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x17A16);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x17A1B);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x17A29);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x17A2C);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_17A2D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x17A2D);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xEu);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x258u);
	ix = 0x3F77u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x17A44);
	v33_write16(ds0 << 4, 0x7A50u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17A50(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17A50(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x17A50);
	sub_57B98();
	v33_block(0x17A55);
	sub_5765B(&aw, &carry);
	v33_block(0x17A5A);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x17A5F);
	sub_57684(&bw, &carry);
	v33_block(0x17A64);
	if (carry == 0u)
	{
		v33_block(0x17A66);
		v33_write16(ds0 << 4, 0x7985u);
	}
	v33_block(0x17A6C);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x17A71);
	if (carry == 0u)
	{
		v33_block(0x17A73);
		v33_write16(ds0 << 4, 0x570Eu);
	}
	v33_block(0x17A79);
	sub_5807C(&ds1, &carry);
	v33_block(0x17A7E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17A80);
		v33_write16(ds0 << 4, 0x7171u);
	}
	v33_block(0x17A86);
	sub_57999(&bw, &ds1, &carry);
	v33_block(0x17A8B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17A8D);
		v33_write16(ds0 << 4, 0x6048u);
	}
	v33_block(0x17A93);
	sub_578D9(&ds1, &carry);
	v33_block(0x17A98);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17A9A);
		v33_write16(ds0 << 4, 0x7D68u);
	}
	v33_block(0x17AA0);
	sub_1776E(&bw, &bp, &ds1, &carry);
	v33_block(0x17AA5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17AA7);
		v33_write16(ds0 << 4, 0x7AD1u);
	}
	v33_block(0x17AAD);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x17AB2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17AB4);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x17ABA);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x17ABF);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x17ACD);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x17AD0);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_17C8C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x17C8C);
	sub_0F747(ds1);
	v33_block(0x17C91);
	carry = sub_5812D();
	v33_block(0x17C99);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17C9B);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1_2;
		sub_15474(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x17C9E);
	ix = 0x43FBu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x17CA9);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x17CAE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17CB0);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x17CB6);
	sub_653C0();
	v33_block(0x17CBB);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0x7CD8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_17CD8(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17CD8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x17CD8);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16, &carry);
	v33_block(0x17CE1);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &carry);
	v33_block(0x17CEF);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x17CF7);
		aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
		aw = (aw & ~0xFFu) | ROM8(rom_10000_ADDRESS + (uint16_t)((uint8_t)(0xCu - aw) + 0x7C4Cu));
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, (uint8_t)aw);
		if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) >= 0xBu)
		{
			v33_block(0x17D10);
			v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x2Du);
		}
		v33_block(0x17D15);
		zero = (uint8_t)(aw - 3u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x17D19);
			v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 1u);
		}
	}
	v33_block(0x17D1F);
	sub_03C9A(&aw, &ignored16_2, &ignored16_3, &bw, &bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x17D24);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17D26);
		v33_write16(ds0 << 4, 0x7985u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x1000u) != 0u)
		{
			v33_block(0x17D3A);
			aw = 0xFu;
			sub_58138(aw);
		}
	}
	v33_block(0x17D42);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x17D47);
	sub_5814A();
	v33_block(0x17D4C);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x17D51);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x17D5F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x17D62);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_17D68(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x17D68);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x18u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	aw = 0x14CCu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x17D7F);
		aw = 0u - aw;
	}
	v33_block(0x17D81);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x886u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF9Fu);
	aw = 0xA7u;
	sub_0163D(aw);
	v33_block(0x17D98);
	ix = 0x461Cu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x17DA3);
	v33_write16(ds0 << 4, 0x7DAFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17DAF(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17DAF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x17DAF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) - ((int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 3));
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x17DBE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17DC0);
		v33_write16(ds0 << 4, 0x73D4u);
	}
	v33_block(0x17DC6);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x17DCB);
	aw = 0x3Fu;
	sub_657D0(&aw, &bw, &bp, &ignored16_3);
	v33_block(0x17DD2);
	sub_57D32(&ds1, &carry);
	v33_block(0x17DD7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17DD9);
		v33_write16(ds0 << 4, 0x6441u);
	}
	v33_block(0x17DDF);
	t1 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x17DF1);
		ix = 0x5242u;
		sub_0F9C3(ix, &bw, &bp, &ds1, &carry);
	}
	else
	{
		v33_block(0x17DE6);
		ix = 0x524Eu;
		sub_0F9C3(ix, &bw, &bp, &ds1, &carry);
		v33_block(0x17DEE);
	}
	v33_block(0x17DF9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17DFB);
		v33_write16(ds0 << 4, 0x7E18u);
	}
	v33_block(0x17E01);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x17E06);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x17E14);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x17E17);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_17F25(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x17F25);
	ix = 0x3ED0u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x17F30);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17F3E(direction, p_bw, p_bp, p_ds1);
}

void sub_17F33(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x17F33);
	ix = 0x3E3Fu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17F3E(direction, p_bw, p_bp, p_ds1);
}

void sub_17F3E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x17F3E);
	aw = 9u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x17F4C);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	v33_write16(ds0 << 4, 0x7F5Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17F5E(direction, p_bw, p_bp, p_ds1);
}

void sub_17F5E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0;

	v33_block(0x17F5E);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x17F6D);
	sub_039C3(&aw, &ignored16_3, &ignored16_4, &bw, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x17F72);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17F74);
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_027CE(direction, &ignored16_6, p_bp, p_ds1);
		*p_bw = bw;
		return;
	}
	v33_block(0x17F79);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x17F7E);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_17F7F(void)
{
	v33_block(0x17F7F);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0x7F98u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
}

void sub_17F98(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp_2 = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x17F98);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x48u) & 0xFFFFFu));
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x17FAA);
		cw = 0u;
		sub_02774(cw, &ignored16, &bp, &ds1, &carry);
		v33_block(0x17FB2);
		v33_write16((uint32_t)ds1 << 4, 0x7F33u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		saved_ds1 = ds1;
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
		cw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
		ds1 = saved_ds1;
		v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
		v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
		v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 4u);
		aw = sub_04292();
		v33_block(0x17FEA);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + (aw & 6u));
	}
	v33_block(0x17FF1);
	carry = sub_5A1F1();
	v33_block(0x17FF6);
	if (carry == 0u)
	{
		v33_block(0x17FF8);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		zero = v33_read16((((uint32_t)ds1 << 4) + 0x38u) & 0xFFFFFu) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x18009);
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x18004);
	*p_bp = bp_2;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

uint16_t sub_1800A(void)
{
	uint32_t carry = 0;
	uint16_t cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1800A);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x18012);
	v33_write16((uint32_t)ds1 << 4, 0x7F25u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	return sub_18039(ds1);
}

uint16_t sub_18023(void)
{
	uint32_t carry = 0;
	uint16_t cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x18023);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1802B);
	v33_write16((uint32_t)ds1 << 4, 0x7F33u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	return sub_18039(ds1);
}

uint16_t sub_18039(uint16_t ds1)
{
	uint16_t aw = 0, cw = 0;

	v33_block(0x18039);
	aw = sub_04292();
	v33_block(0x1803E);
	aw = (aw & 0xFu) + 0x18u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1804C);
		aw = 0u - aw;
	}
	v33_block(0x1804E);
	aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, 0x20u);
	return aw;
}

void sub_180D4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x180D4);
	aw = 9u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x180E2);
	ix = 0x8067u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x180ED);
	v33_write16(ds0 << 4, 0x80F9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_180F9(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_180F9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x180F9);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0u);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x18103);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x18105);
		v33_write16(ds0 << 4, 0x8118u);
	}
	v33_block(0x1810B);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x18110);
	aw = 0x3Fu;
	sub_657D0(&aw, &bw, &bp, &ds1);
	v33_block(0x18117);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_18118(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x18118);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

void sub_1952B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1952B);
	aw = 0xAu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x19539);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x19547);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x19555);
	aw = 0xA8u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x19563);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1F0u);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0x14u);
	sub_57634();
	v33_block(0x19574);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x78u);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &ignored16_2, &ds1, &carry);
	v33_block(0x19581);
	v33_write16((uint32_t)ds1 << 4, 0x752Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw = 0x60u;
	sub_02774(cw, &ignored16_3, &ignored16_2, &ds1, &carry);
	v33_block(0x19597);
	v33_write16((uint32_t)ds1 << 4, 0x84F1u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	ix = 0x811Eu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x195B0);
	v33_write16(ds0 << 4, 0x95BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_195BC(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_195BC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x195BC);
	sub_5765B(&aw, &carry);
	v33_block(0x195C1);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x195C6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x195C8);
		v33_write16(ds0 << 4, 0x96B6u);
	}
	v33_block(0x195CE);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x195D3);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_196B6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x196B6);
	carry = sub_57BAA();
	v33_block(0x196BB);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1F0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	sub_21921(&aw, &ignored16);
	v33_block(0x196DD);
	zero = (uint8_t)(aw - 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x196E4);
		zero = (uint8_t)(aw - 3u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x196EB);
			ix = 0x81C6u;
			iy = 0x1000u;
			sub_0399F(ix, iy);
			v33_block(0x196F6);
			v33_write16(ds0 << 4, 0x9702u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_19702(p_bw, p_bp, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
		v33_block(0x196E8);
		v33_block(0x19BFA);
		ix = 0x90A1u;
		iy = 0x1000u;
		sub_0399F(ix, iy);
		v33_block(0x19C05);
		v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x600u);
		carry = sub_57BAA();
		v33_block(0x19C10);
		v33_write16(ds0 << 4, 0x9C1Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_5782B(&ignored16_2, &ignored16_3, &ignored16, &carry);
		v33_block(0x19C21);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x19C23);
			v33_write16(ds0 << 4, 0x9C2Cu);
		}
		v33_block(0x19C29);
		v33_block(0x19C5B);
		sub_57684(&ignored16_3, &carry);
		v33_block(0x19C60);
		if (carry == 0u)
		{
			v33_block(0x19C62);
			aw_2 = 4u;
			zero = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x19C6B);
				v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, aw_2);
			}
		}
		v33_block(0x19C6E);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF40u);
		sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x19C79);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x19C7B);
			t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
			zero = t1 == 0u;
			aw = t1;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x19C84);
				v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0u);
				sub_57862(&aw, &ignored16_3, &carry);
				v33_block(0x19C8F);
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x19C91);
					aw = 0x1DDu;
					if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
					{
						v33_block(0x19C9C);
						aw = 0u - aw;
					}
					v33_block(0x19C9E);
					v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
					v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
					v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDCu);
					v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x500u);
				}
				v33_block(0x19CB3);
				v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) + 0x500u);
			}
		}
		v33_block(0x19CB9);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
		sub_039C3(&aw, &ignored16_4, &ignored16_5, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x19CC4);
		ds1 = sub_21941(ds1);
		v33_block(0x19CC9);
		sub_21921(&aw, &ds1);
		v33_block(0x19CCE);
		zero = (uint8_t)(aw - 3u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x19CD2);
			v33_write16(ds0 << 4, 0x9CF6u);
		}
		v33_block(0x19CD8);
		ix = sub_5811F();
		v33_block(0x19CDD);
		ix = ((uint32_t)ix << 1) - 0x630Fu;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x19CEB);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x19CF5);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x196E1);
	v33_block(0x19D7C);
	ix = 0x9027u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x19D87);
	carry = sub_57BAA();
	v33_block(0x19D8C);
	v33_write16(ds0 << 4, 0x9D98u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_5765B(&aw, &carry);
	v33_block(0x19D9D);
	sub_03C9A(&aw, &ignored16_4, &ignored16_5, &ignored16_3, &bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x19DA2);
	sub_21941(ignored16);
	v33_block(0x19DA7);
	sub_57684(&bw, &carry);
	v33_block(0x19DAC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19DAE);
		v33_write16(ds0 << 4, 0x9E4Eu);
	}
	v33_block(0x19DB4);
	sub_57BD6(&ix, &ignored16);
	v33_block(0x19DB9);
	ix = ((uint32_t)ix << 1) - 0x6233u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x19DC7);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x19DD3);
	ix = sub_57737();
	v33_block(0x19DD8);
	ix = ((uint32_t)ix << 1) - 0x6214u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x19DE6);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x19DF4);
	sub_57796(&bw, &ix, &ignored16);
	v33_block(0x19DF9);
	if ((ix & ix) != 0u)
	{
		v33_block(0x19DFD);
		v33_write16(ds0 << 4, 0x9FA5u);
	}
	v33_block(0x19E03);
	sub_5807C(&ignored16, &carry);
	v33_block(0x19E08);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19E0A);
		v33_write16(ds0 << 4, 0xB166u);
	}
	v33_block(0x19E10);
	sub_57C74(&ignored16, &carry);
	v33_block(0x19E15);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19E17);
		v33_write16(ds0 << 4, 0xBAC6u);
	}
	v33_block(0x19E1D);
	sub_57D94(&ds1, &carry);
	v33_block(0x19E22);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19E24);
		v33_write16(ds0 << 4, 0xA518u);
	}
	v33_block(0x19E2A);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x19E2F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19E31);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x19E37);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x19E3C);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x19E4A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x19E4D);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_19702(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x19702);
	sub_57B98();
	v33_block(0x19707);
	sub_5765B(&aw, &carry);
	v33_block(0x1970C);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x19711);
	sub_57684(&bw, &carry);
	v33_block(0x19716);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19718);
		v33_write16(ds0 << 4, 0x9984u);
	}
	v33_block(0x1971E);
	sub_5807C(&ignored16_4, &carry);
	v33_block(0x19723);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19725);
		v33_write16(ds0 << 4, 0xB166u);
	}
	v33_block(0x1972B);
	sub_57BD6(&ix, &ignored16_4);
	v33_block(0x19730);
	ix = ((uint32_t)ix << 1) - 0x68BCu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1973E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1974A);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x1974F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19751);
		v33_write16(ds0 << 4, 0xB781u);
	}
	v33_block(0x19757);
	sub_57796(&bw, &ix, &ignored16_4);
	v33_block(0x1975C);
	ix = ((uint32_t)ix << 1) - 0x6B1Eu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1976A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1976D);
	ix = sub_57737();
	v33_block(0x19772);
	ix = ((uint32_t)ix << 1) - 0x687Au;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x19780);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1978E);
	sub_578BA(&ignored16_4, &carry);
	v33_block(0x19793);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19795);
		v33_write16(ds0 << 4, 0xA43Bu);
	}
	v33_block(0x1979B);
	sub_57C74(&ignored16_4, &carry);
	v33_block(0x197A0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x197A2);
		v33_write16(ds0 << 4, 0xBAC6u);
	}
	v33_block(0x197A8);
	sub_57D94(&ds1, &carry);
	v33_block(0x197AD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x197AF);
		v33_write16(ds0 << 4, 0xA518u);
	}
	v33_block(0x197B5);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x197BA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x197BC);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x197C2);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x197C7);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x197D5);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x197D8);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_197D9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x197D9);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	carry = sub_57BAA();
	v33_block(0x197E3);
	if (carry ^ 1u)
	{
		v33_block(0x197F4);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
		v33_write16(ds0 << 4, 0x9806u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_19806(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x197E5);
	v33_write16(ds0 << 4, 0x98D8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_block(0x198D8);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 2u);
	sub_57B98();
	v33_block(0x198E3);
	v33_write16(ds0 << 4, 0x98EFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_5765B(&aw, &carry);
	v33_block(0x198F4);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x198F9);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19900);
		v33_write16(ds0 << 4, 0x96BBu);
	}
	v33_block(0x19906);
	sub_57862(&ignored16_5, &bw, &carry);
	v33_block(0x1990B);
	if (carry)
	{
		v33_block(0x1992F);
		sub_57BD6(&ix, &ignored16_4);
		v33_block(0x19934);
		ix = ((uint32_t)ix << 1) - 0x66B8u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x19942);
			v33_write16(ds0 << 4, aw);
		}
	}
	else
	{
		v33_block(0x1990D);
		sub_57BD6(&ix, &ignored16_4);
		v33_block(0x19912);
		ix = ((uint32_t)ix << 1) - 0x66DAu;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x19920);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x1992C);
	}
	v33_block(0x1994E);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x19953);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19955);
		v33_write16(ds0 << 4, 0xB781u);
	}
	v33_block(0x1995B);
	sub_57796(&bw, &ix, &ignored16_4);
	v33_block(0x19960);
	ix = ((uint32_t)ix << 1) - 0x6B1Eu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1996E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x19971);
	sub_579D5(&bw, &carry);
	v33_block(0x19976);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19978);
		v33_write16(ds0 << 4, 0xA347u);
	}
	v33_block(0x1997E);
	sub_1989A(&bw, &bp, &ds1);
	v33_block(0x19983);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_19806(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x19806);
	sub_57B98();
	v33_block(0x1980B);
	sub_5765B(&aw, &carry);
	v33_block(0x19810);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19817);
		v33_write16(ds0 << 4, 0x96BBu);
	}
	v33_block(0x1981D);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x19822);
	sub_57862(&ignored16_5, &bw, &carry);
	v33_block(0x19827);
	if (carry)
	{
		v33_block(0x1984B);
		sub_57BD6(&ix, &ignored16_4);
		v33_block(0x19850);
		ix = ((uint32_t)ix << 1) - 0x679Cu;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x1985E);
			v33_write16(ds0 << 4, aw);
		}
	}
	else
	{
		v33_block(0x19829);
		sub_57BD6(&ix, &ignored16_4);
		v33_block(0x1982E);
		ix = ((uint32_t)ix << 1) - 0x67BEu;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x1983C);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x19848);
	}
	v33_block(0x1986A);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x1986F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19871);
		v33_write16(ds0 << 4, 0xB786u);
	}
	v33_block(0x19877);
	sub_57796(&bw, &ix, &ignored16_4);
	v33_block(0x1987C);
	ix = ((uint32_t)ix << 1) - 0x6B1Eu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1988A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1988D);
	sub_578BA(&ignored16_4, &carry);
	v33_block(0x19892);
	if (carry ^ 1u)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_1989A(p_bw, p_bp, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x19894);
	v33_write16(ds0 << 4, 0xA43Bu);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1989A(p_bw, p_bp, p_ds1);
	*p_direction = direction;
}

void sub_1989A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0, ix = 0;

	v33_block(0x1989A);
	sub_57C74(&ignored16, &carry);
	v33_block(0x1989F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x198A1);
		v33_write16(ds0 << 4, 0xBAC6u);
	}
	v33_block(0x198A7);
	sub_57D94(&ds1, &carry);
	v33_block(0x198AC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x198AE);
		v33_write16(ds0 << 4, 0xA518u);
	}
	v33_block(0x198B4);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x198B9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x198BB);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x198C1);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x198C6);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x198D4);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x198D7);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_19984(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x19984);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1F0u);
	ix = 0x82D0u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x19995);
	v33_write16(((ds0 << 4) + 0x88u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x88u) & 0xFFFFFu) + 1u);
	v33_write16(((ds0 << 4) + 0x88u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x88u) & 0xFFFFFu) & 3u);
	t1 = ((uint32_t)v33_read16(((ds0 << 4) + 0x88u) & 0xFFFFFu) << 1) - 0x6ADDu;
	ix = ROM16(rom_10000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x199AF);
		iy = 0x1000u;
		sub_0399F(ix, iy);
	}
	v33_block(0x199B6);
	v33_write16(ds0 << 4, 0x99C2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_199C2(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_199C2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x199C2);
	sub_57B98();
	v33_block(0x199C7);
	sub_5765B(&aw, &carry);
	v33_block(0x199CC);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x199D1);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x199D3);
		v33_write16(ds0 << 4, 0x9984u);
	}
	v33_block(0x199D9);
	sub_57684(&bw, &carry);
	v33_block(0x199DE);
	if (carry == 0u)
	{
		v33_block(0x199E0);
		v33_write16(ds0 << 4, 0x96B6u);
	}
	v33_block(0x199E6);
	sub_5807C(&ignored16_4, &carry);
	v33_block(0x199EB);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x199ED);
		v33_write16(ds0 << 4, 0xB166u);
	}
	v33_block(0x199F3);
	sub_57BD6(&ix, &ignored16_4);
	v33_block(0x199F8);
	ix = ((uint32_t)ix << 1) - 0x65F4u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x19A06);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x19A12);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x19A17);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19A19);
		v33_write16(ds0 << 4, 0xB781u);
	}
	v33_block(0x19A1F);
	sub_57796(&bw, &ix, &ignored16_4);
	v33_block(0x19A24);
	ix = ((uint32_t)ix << 1) - 0x6B1Eu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x19A32);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x19A35);
	ix = sub_57737();
	v33_block(0x19A3A);
	ix = ((uint32_t)ix << 1) - 0x65B2u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x19A48);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x19A56);
	sub_578BA(&ignored16_4, &carry);
	v33_block(0x19A5B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19A5D);
		v33_write16(ds0 << 4, 0xA43Bu);
	}
	v33_block(0x19A63);
	sub_1B69B(&bw, &bp, &carry);
	v33_block(0x19A68);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19A6A);
		v33_write16(ds0 << 4, 0xB8D2u);
	}
	v33_block(0x19A70);
	sub_57C74(&ignored16_4, &carry);
	v33_block(0x19A75);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19A77);
		v33_write16(ds0 << 4, 0xBAC6u);
	}
	v33_block(0x19A7D);
	sub_57D94(&ds1, &carry);
	v33_block(0x19A82);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19A84);
		v33_write16(ds0 << 4, 0xA518u);
	}
	v33_block(0x19A8A);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x19A8F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x19A91);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x19A97);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x19A9C);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x19AAA);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x19AAD);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1A014(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1A014);
	ix = 0x843Eu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1A01F(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A01F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x1A01F);
	sub_653C0();
	v33_block(0x1A024);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0xA0B7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1A0B7(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A0B7(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x1A0B7);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &carry);
	v33_block(0x1A0C1);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A0C6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A0C8);
		v33_write16(ds0 << 4, 0x97D9u);
	}
	v33_block(0x1A0CE);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57D94(&ignored16_3, &carry);
	v33_block(0x1A0D7);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	sub_656F5(&bw, &bp, &ignored16_3);
	v33_block(0x1A0E0);
	sub_5814A();
	v33_block(0x1A0E5);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u)
	{
		v33_block(0x1A16A);
		sub_57892(&ds1, &carry);
		v33_block(0x1A16F);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1A171);
			zero = (uint16_t)((v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu) - 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x1A17E);
				v33_write16(ds0 << 4, 0xB779u);
			}
		}
	}
	else
	{
		v33_block(0x1A0ED);
		sub_57862(&ignored16_4, &ignored16_5, &carry);
		v33_block(0x1A0F2);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1A0F4);
			sub_57BD6(&ix, &ignored16_3);
			v33_block(0x1A0F9);
			ix = ((uint32_t)ix << 1) - 0x5EF3u;
			aw = ROM16(rom_10000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x1A107);
				v33_write16(ds0 << 4, aw);
			}
		}
		v33_block(0x1A113);
		sub_57868(&bw, &ds1, &carry);
		v33_block(0x1A118);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1A11A);
			v33_write16(ds0 << 4, 0xA1A8u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu;
			carry = ix < 9u;
			if (carry == 0u)
			{
				v33_block(0x1A133);
				error_screen();
			}
			v33_block(0x1A134);
			aw_2 = ROM8(rom_10000_ADDRESS + (uint16_t)(ix - 0x6AFCu));
			t1 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
			t2 = t1 - aw_2;
			overflow = (uint32_t)(int8_t)t1 - (int8_t)aw_2 != (uint32_t)(int8_t)(t1 - aw_2);
			negative = t2 >> 7;
			zero = t2 == 0u;
			if (((zero | (negative != overflow)) ^ 1u) == 0u)
			{
				v33_block(0x1A13F);
				carry = sub_57BAA();
				v33_block(0x1A144);
				sub_57796(&bw, &ix, &ignored16_3);
				v33_block(0x1A149);
				ix = ((uint32_t)ix << 1) - 0x6B1Eu;
				aw = ROM16(rom_10000_ADDRESS + ix);
				v33_cycles(ix & 1u ? 7u : 5u);
				zero = (uint16_t)(aw + 1u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x1A157);
					v33_write16(ds0 << 4, aw);
				}
				v33_block(0x1A15A);
				sub_578BA(&ds1, &carry);
				v33_block(0x1A15F);
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x1A161);
					v33_write16(ds0 << 4, 0xA43Bu);
				}
				v33_block(0x1A167);
			}
		}
	}
	v33_block(0x1A184);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1A189);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A18B);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1A191);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1A196);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1A1A4);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1A1A7);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1A518(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x1A518);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x1A51D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A51F);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x1A525);
	sub_653C0();
	v33_block(0x1A52A);
	ix = 0x9470u;
	carry = sub_0F992(ix);
	v33_block(0x1A532);
	if (carry == 0u)
	{
		v33_block(0x1A534);
		v33_block(0x1A006);
		ix = 0x8B1Cu;
		iy = 0x1000u;
		sub_0399F(ix, iy);
		v33_block(0x1A011);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_1A01F(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1A537);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x15u);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x8C83u);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	ix = 0x8B3Cu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1A554);
	aw = 0x3Bu;
	sub_0163D(aw);
	v33_block(0x1A55C);
	sub_0F56A(&ignored16, &ignored16_4, &ignored16_3, &carry);
	v33_block(0x1A561);
	if (carry)
	{
		v33_block(0x1A566);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu) << 4) + 0x6Au) & 0xFFFFFu, 0x1Eu);
		v33_write16(ds0 << 4, 0xA57Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_1A57C(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1A563);
	v33_block(0x1AFF6);
	sub_0F747(ignored16_3);
	v33_block(0x1AFFB);
	ix = 0x8145u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1B006);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x45Cu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB3u);
	v33_write16(ds0 << 4, 0xB024u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	t1 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x1B02B);
		t2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t2 - (int16_t)0x20u != (uint32_t)(int16_t)(t2 - 0x20u);
		negative = (uint16_t)(t2 - 0x20u) >> 15;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x1B032);
			v33_write16(ds0 << 4, 0xB07Bu);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x1B03E);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B043);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B045);
		v33_write16(ds0 << 4, 0xB07Bu);
	}
	v33_block(0x1B04B);
	sub_03C9A(&aw, &ignored16_5, &ignored16_4, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B050);
	ix = sub_5811F();
	v33_block(0x1B055);
	ix = ((uint32_t)ix << 1) - 0x4F97u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B063);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B06D);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x1B076);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1A57C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x1A57C);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A581);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A586);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A588);
		sub_0F747(ignored16_3);
		v33_block(0x1A58D);
		v33_write16(ds0 << 4, 0x96B6u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x1A599);
	sub_0F795(&bw, &bp, &ignored16_3);
	v33_block(0x1A59E);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1A5A3);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1A5A8);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1A5B6);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1A5B9);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1B2CC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1B2CC);
	sub_653C0();
	v33_block(0x1B2D1);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1A0u);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x19u);
	ix = 0x83E5u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1B2E8);
	aw = 0x4Cu;
	sub_0163D(aw);
	v33_block(0x1B2F0);
	v33_block(0x1B2FE);
	sub_1B767();
	v33_block(0x1B303);
	v33_write16(ds0 << 4, 0xB30Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1B30F(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B30F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x1B30F);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5765B(&aw, &carry);
	v33_block(0x1B325);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B32A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B32C);
		aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		t2 = aw - t1;
		overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
		negative = t2 >> 15;
		zero = t2 == 0u;
		if (((zero | (negative != overflow)) ^ 1u) == 0u)
		{
			v33_block(0x1B335);
			v33_write16(ds0 << 4, 0xB786u);
		}
	}
	v33_block(0x1B33B);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1B340);
	sub_5814A();
	v33_block(0x1B345);
	sub_57999(&bw, &ds1, &carry);
	v33_block(0x1B34A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B34C);
		v33_write16(ds0 << 4, 0xA347u);
	}
	v33_block(0x1B352);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1B357);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B359);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1B35F);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1B364);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B372);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B375);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry);
	v33_block(0x1B37E);
	sub_57D94(&ds1, &carry);
	v33_block(0x1B383);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

uint16_t sub_1B673(uint32_t dw)
{
	uint32_t carry = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1B673);
	aw = 0xFFA8u;
	sub_583ED(&aw, &ignored16);
	v33_block(0x1B67B);
	sub_0F56A(&aw, &ignored16, &ignored16_2, &carry);
	v33_block(0x1B680);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B682);
		aw = 0x7Fu;
		sub_0163D(aw);
	}
	v33_block(0x1B68A);
	return aw;
}

uint16_t sub_1B68B(uint16_t aw, uint32_t dw)
{
	uint32_t carry = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1B68B);
	sub_0F56A(&aw, &ignored16, &ignored16_2, &carry);
	v33_block(0x1B690);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B692);
		aw = 0x7Fu;
		sub_0163D(aw);
	}
	v33_block(0x1B69A);
	return aw;
}

void sub_1B69B(uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x1B69B);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x1B6A0);
	if (carry)
	{
		v33_block(0x1B6AF);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x1B6A2);
	ix = 0x9488u;
	sub_0F9C3(ix, &bw, &bp, &ignored16_3, &carry);
	v33_block(0x1B6AA);
	if (carry ^ 1u)
	{
		v33_block(0x1B6AF);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x1B6AC);
	v33_block(0x1B6B1);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_1B6B3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint16_t ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x1B6B3);
	sub_0F56A(&ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1B6B8);
	if (carry)
	{
		v33_block(0x1B6C7);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x1B6BA);
	ix = 0x947Cu;
	sub_0F9C3(ix, &bw, &bp, &ds1, &carry);
	v33_block(0x1B6C2);
	if (carry ^ 1u)
	{
		v33_block(0x1B6C7);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x1B6C4);
	v33_block(0x1B6C9);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
}

uint16_t sub_1B6E3(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1B6E3);
	aw = 0x23Du;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1B6EE);
		aw = 0u - aw;
	}
	v33_block(0x1B6F0);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCCBu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF7Du);
	sub_57809(&aw, &carry);
	v33_block(0x1B704);
	if (carry)
	{
		v33_block(0x1B71A);
		return aw;
	}
	v33_block(0x1B706);
	sub_5782B(&aw, &ignored16, &ignored16_2, &carry);
	v33_block(0x1B70B);
	if (carry ^ 1u)
	{
		v33_block(0x1B714);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	}
	else
	{
		v33_block(0x1B70D);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x1B71A);
	return aw;
}

uint16_t sub_1B71B(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1B71B);
	aw = 0xF8u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1B726);
		aw = 0u - aw;
	}
	v33_block(0x1B728);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x5CDu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFA6u);
	sub_5782B(&aw, &ignored16, &ignored16_2, &carry);
	v33_block(0x1B73C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B73E);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x1B742);
	return aw;
}

void sub_1B743(void)
{
	v33_block(0x1B743);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) - 0x500u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 2);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu) << 2);
}

void sub_1B754(void)
{
	v33_block(0x1B754);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 1);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu) >> 2);
}

void sub_1B767(void)
{
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x1B767);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	sub_58061(&aw, &ignored16);
	v33_block(0x1B76F);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) * 2u);
}

void sub_1B779(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x1B779);
	carry = sub_57BAA();
	v33_block(0x1B77E);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1B791(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B786(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1B786);
	ix = 0x8193u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1B791(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B791(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x1B791);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1F0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xB7BAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_57B98();
	v33_block(0x1B7BF);
	sub_5765B(&aw, &carry);
	v33_block(0x1B7C4);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B7C9);
	sub_57684(&bw, &carry);
	v33_block(0x1B7CE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B7D0);
		v33_write16(ds0 << 4, 0xB82Eu);
	}
	v33_block(0x1B7D6);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x1B7DB);
	if (carry == 0u)
	{
		v33_block(0x1B7DD);
		v33_write16(ds0 << 4, 0x96BBu);
	}
	v33_block(0x1B7E3);
	sub_5807C(&ds1, &carry);
	v33_block(0x1B7E8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B7EA);
		v33_write16(ds0 << 4, 0xB166u);
	}
	v33_block(0x1B7F0);
	sub_57999(&bw, &ds1, &carry);
	v33_block(0x1B7F5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B7F7);
		v33_write16(ds0 << 4, 0xA347u);
	}
	v33_block(0x1B7FD);
	sub_578D9(&ds1, &carry);
	v33_block(0x1B802);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B804);
		v33_write16(ds0 << 4, 0xB2CCu);
	}
	v33_block(0x1B80A);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1B80F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B811);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1B817);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1B81C);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B82A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B82D);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1B82E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1B82E);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xEu);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x26Cu);
	ix = 0x819Cu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1B845);
	v33_write16(ds0 << 4, 0xB851u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1B851(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B851(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x1B851);
	sub_57B98();
	v33_block(0x1B856);
	sub_5765B(&aw, &carry);
	v33_block(0x1B85B);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B860);
	sub_57684(&bw, &carry);
	v33_block(0x1B865);
	if (carry == 0u)
	{
		v33_block(0x1B867);
		v33_write16(ds0 << 4, 0xB786u);
	}
	v33_block(0x1B86D);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x1B872);
	if (carry == 0u)
	{
		v33_block(0x1B874);
		v33_write16(ds0 << 4, 0x9984u);
	}
	v33_block(0x1B87A);
	sub_5807C(&ds1, &carry);
	v33_block(0x1B87F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B881);
		v33_write16(ds0 << 4, 0xB166u);
	}
	v33_block(0x1B887);
	sub_57999(&bw, &ds1, &carry);
	v33_block(0x1B88C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B88E);
		v33_write16(ds0 << 4, 0xA347u);
	}
	v33_block(0x1B894);
	sub_578D9(&ds1, &carry);
	v33_block(0x1B899);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B89B);
		v33_write16(ds0 << 4, 0xB2CCu);
	}
	v33_block(0x1B8A1);
	sub_1B6B3(&bw, &bp, &ds1, &carry);
	v33_block(0x1B8A6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B8A8);
		v33_write16(ds0 << 4, 0xB8D2u);
	}
	v33_block(0x1B8AE);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1B8B3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B8B5);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1B8BB);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1B8C0);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B8CE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B8D1);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1CD5B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1CD5B);
	aw = 0xBu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x1CD69);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x1CD77);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x1CD85);
	aw = 0xA8u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x1CD93);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x170u);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 8u);
	sub_57634();
	v33_block(0x1CDA4);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x78u);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &ignored16_2, &ds1, &carry);
	v33_block(0x1CDB1);
	v33_write16((uint32_t)ds1 << 4, 0x7572u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw = 0x60u;
	sub_02774(cw, &ignored16_3, &ignored16_2, &ds1, &carry);
	v33_block(0x1CDC7);
	v33_write16((uint32_t)ds1 << 4, 0x84F1u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	ix = 0xBCD2u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1CDE0);
	v33_write16(ds0 << 4, 0xCDECu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1CDEC(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1CDEC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x1CDEC);
	sub_5765B(&aw, &carry);
	v33_block(0x1CDF1);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1CDF6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1CDF8);
		v33_write16(ds0 << 4, 0xCEE6u);
	}
	v33_block(0x1CDFE);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1CE03);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1CEE6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x1CEE6);
	carry = sub_57BAA();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1CEEB(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1CEEB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1CEEB);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x170u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	sub_21921(&aw, &ignored16);
	v33_block(0x1CF0D);
	zero = (uint8_t)(aw - 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x1CF14);
		zero = (uint8_t)(aw - 3u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x1CF18);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_1D437(p_bw, p_bp, p_ds1);
			*p_direction = direction;
			return;
		}
		v33_block(0x1CF1B);
		ix = 0xBD87u;
		iy = 0x1000u;
		sub_0399F(ix, iy);
		v33_block(0x1CF26);
		v33_write16(ds0 << 4, 0xCF32u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_1CF32(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1CF11);
	v33_block(0x1D5BB);
	ix = 0xC86Eu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1D5C6);
	carry = sub_57BAA();
	v33_block(0x1D5CB);
	v33_write16(ds0 << 4, 0xD5D7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_5765B(&aw, &carry);
	v33_block(0x1D5DC);
	sub_03C9A(&aw, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1D5E1);
	sub_21941(ignored16);
	v33_block(0x1D5E6);
	sub_57684(&bw, &carry);
	v33_block(0x1D5EB);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D5ED);
		v33_write16(ds0 << 4, 0xD680u);
	}
	v33_block(0x1D5F3);
	sub_57BD6(&ix, &ignored16);
	v33_block(0x1D5F8);
	ix = ((uint32_t)ix << 1) - 0x29F4u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1D606);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1D612);
	ix = sub_57737();
	v33_block(0x1D617);
	ix = ((uint32_t)ix << 1) - 0x29D5u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1D625);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1D633);
	sub_57796(&bw, &ix, &ignored16);
	v33_block(0x1D638);
	if ((ix & ix) != 0u)
	{
		v33_block(0x1D63C);
		v33_write16(ds0 << 4, 0xD7D7u);
	}
	v33_block(0x1D642);
	sub_5807C(&ignored16, &carry);
	v33_block(0x1D647);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D649);
		v33_write16(ds0 << 4, 0xE889u);
	}
	v33_block(0x1D64F);
	sub_57C74(&ds1, &carry);
	v33_block(0x1D654);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D656);
		v33_write16(ds0 << 4, 0xF0ADu);
	}
	v33_block(0x1D65C);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1D661);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D663);
		v33_write16(ds0 << 4, 0xE35Fu);
	}
	v33_block(0x1D669);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1D66E);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1D67C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1D67F);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1CF32(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x1CF32);
	sub_57B98();
	v33_block(0x1CF37);
	sub_5765B(&aw, &carry);
	v33_block(0x1CF3C);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1CF41);
	sub_57684(&bw, &carry);
	v33_block(0x1CF46);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1CF48);
		v33_write16(ds0 << 4, 0xD1D8u);
	}
	v33_block(0x1CF4E);
	sub_5807C(&ignored16_4, &carry);
	v33_block(0x1CF53);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1CF55);
		v33_write16(ds0 << 4, 0xE889u);
	}
	v33_block(0x1CF5B);
	sub_57BD6(&ix, &ignored16_4);
	v33_block(0x1CF60);
	ix = ((uint32_t)ix << 1) - 0x308Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1CF6E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1CF7A);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x1CF7F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1CF81);
		v33_write16(ds0 << 4, 0xEDA3u);
	}
	v33_block(0x1CF87);
	sub_57796(&bw, &ix, &ignored16_4);
	v33_block(0x1CF8C);
	ix = ((uint32_t)ix << 1) - 0x32EFu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1CF9A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1CF9D);
	ix = sub_57737();
	v33_block(0x1CFA2);
	ix = ((uint32_t)ix << 1) - 0x304Au;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1CFB0);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1CFBE);
	sub_578BA(&ignored16_4, &carry);
	v33_block(0x1CFC3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1CFC5);
		v33_write16(ds0 << 4, 0xDC8Fu);
	}
	v33_block(0x1CFCB);
	sub_57C74(&ignored16_4, &carry);
	v33_block(0x1CFD0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1CFD2);
		v33_write16(ds0 << 4, 0xF0ADu);
	}
	v33_block(0x1CFD8);
	sub_57E83(&ix, &ds1);
	v33_block(0x1CFDD);
	ix = ((uint32_t)ix << 1) - 0x300Fu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1CFEB);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1CFF7);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1CFFC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1CFFE);
		v33_write16(ds0 << 4, 0xE35Fu);
	}
	v33_block(0x1D004);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1D009);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1D017);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1D01A);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1D1D8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1D1D8);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x170u);
	ix = 0xBDC6u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1D1E9);
	v33_write16(ds0 << 4, 0xD1F5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1D1F5(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1D1F5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x1D1F5);
	sub_57B98();
	v33_block(0x1D1FA);
	sub_5765B(&aw, &carry);
	v33_block(0x1D1FF);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1D204);
	sub_57684(&bw, &carry);
	v33_block(0x1D209);
	if (carry == 0u)
	{
		v33_block(0x1D20B);
		v33_write16(ds0 << 4, 0xCEE6u);
	}
	v33_block(0x1D211);
	sub_5807C(&ignored16_4, &carry);
	v33_block(0x1D216);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D218);
		v33_write16(ds0 << 4, 0xE889u);
	}
	v33_block(0x1D21E);
	sub_57BD6(&ix, &ignored16_4);
	v33_block(0x1D223);
	ix = ((uint32_t)ix << 1) - 0x2DC9u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1D231);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1D23D);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x1D242);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D244);
		v33_write16(ds0 << 4, 0xEDA3u);
	}
	v33_block(0x1D24A);
	sub_57796(&bw, &ix, &ignored16_4);
	v33_block(0x1D24F);
	ix = ((uint32_t)ix << 1) - 0x32EFu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1D25D);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1D260);
	ix = sub_57737();
	v33_block(0x1D265);
	ix = ((uint32_t)ix << 1) - 0x2D87u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1D273);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1D281);
	sub_578BA(&ignored16_4, &carry);
	v33_block(0x1D286);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D288);
		v33_write16(ds0 << 4, 0xDC8Fu);
	}
	v33_block(0x1D28E);
	sub_1ED40(&bw, &bp, &carry);
	v33_block(0x1D293);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D295);
		v33_write16(ds0 << 4, 0xEEE0u);
	}
	v33_block(0x1D29B);
	sub_57C74(&ignored16_4, &carry);
	v33_block(0x1D2A0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D2A2);
		v33_write16(ds0 << 4, 0xF0ADu);
	}
	v33_block(0x1D2A8);
	sub_57E83(&ix, &ds1);
	v33_block(0x1D2AD);
	ix = ((uint32_t)ix << 1) - 0x2D3Fu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1D2BB);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1D2C7);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1D2CC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D2CE);
		v33_write16(ds0 << 4, 0xE35Fu);
	}
	v33_block(0x1D2D4);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1D2D9);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1D2E7);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1D2EA);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1D344(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t negative = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1D344);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x7F8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF9Au);
	sub_21783(&aw, &cw);
	v33_block(0x1D355);
	sub_3DE80(aw, cw);
	v33_block(0x1D35A);
	ix = 0xC8ADu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1D365);
	negative = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 15;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x1D36D);
		ix = 0xC8ADu;
		iy = 0x1000u;
		sub_0399F(ix, iy);
	}
	v33_block(0x1D378);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16(ds0 << 4, 0xD38Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1D38A(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1D38A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1D38A);
	sub_21757();
	v33_block(0x1D38F);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1D394);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D396);
		sub_217B7();
		v33_block(0x1D39B);
		v33_write16(ds0 << 4, 0xCEE6u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x1D3A7);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1D3AC);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1D437(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1D437);
	ix = 0xC8DCu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1D442);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x600u);
	carry = sub_57BAA();
	v33_block(0x1D44D);
	v33_write16(ds0 << 4, 0xD459u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1D459(p_bw, p_bp, p_ds1);
}

void sub_1D459(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x1D459);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x1D45E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D460);
		v33_write16(ds0 << 4, 0xD469u);
	}
	v33_block(0x1D466);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1D498(p_bw, p_bp, p_ds1);
}

void sub_1D469(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1D469);
	ix = 0xC902u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1D474);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x500u);
	carry = sub_57BAA();
	v33_block(0x1D47F);
	v33_write16(ds0 << 4, 0xD48Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1D48B(p_bw, p_bp, p_ds1);
}

void sub_1D48B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x1D48B);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x1D490);
	if (carry)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_1D498(p_bw, p_bp, p_ds1);
		return;
	}
	v33_block(0x1D492);
	v33_write16(ds0 << 4, 0xD437u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1D498(p_bw, p_bp, p_ds1);
}

void sub_1D498(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x1D498);
	sub_57684(&ignored16, &carry);
	v33_block(0x1D49D);
	if (carry == 0u)
	{
		v33_block(0x1D49F);
		aw = 4u;
		zero = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x1D4A8);
			v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, aw);
		}
	}
	v33_block(0x1D4AB);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF40u);
	sub_57C1B(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1D4B6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D4B8);
		t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		zero = t1 == 0u;
		aw_2 = t1;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x1D4C1);
			v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0u);
			sub_57862(&aw_2, &ignored16, &carry);
			v33_block(0x1D4CC);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x1D4CE);
				aw_2 = 0x1DDu;
				if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
				{
					v33_block(0x1D4D9);
					aw_2 = 0u - aw_2;
				}
				v33_block(0x1D4DB);
				v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
				v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
				v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDCu);
				v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x500u);
			}
			v33_block(0x1D4F0);
			v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) + 0x500u);
		}
	}
	v33_block(0x1D4F6);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	sub_039C3(&aw_2, &ignored16_2, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1D501);
	ds1 = sub_21941(ds1);
	v33_block(0x1D506);
	sub_21921(&aw_2, &ds1);
	v33_block(0x1D50B);
	zero = (uint8_t)(aw_2 - 3u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1D50F);
		v33_write16(ds0 << 4, 0xD533u);
	}
	v33_block(0x1D515);
	ix = sub_5811F();
	v33_block(0x1D51A);
	ix = ((uint32_t)ix << 1) - 0x2AD2u;
	aw_2 = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1D528);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x1D532);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_1D533(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x1D533);
	ds1 = sub_0F747(ds1);
	v33_block(0x1D538);
	sub_2190E(&ignored16, &ignored16_2, &ds1);
	v33_block(0x1D53D);
	sub_5819F();
	v33_block(0x1D542);
	ix = 0xC8ADu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1D54D);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x7F8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF9Au);
	v33_write16(ds0 << 4, 0xD565u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_1D565(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1D565(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;

	v33_block(0x1D565);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x1Eu);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1D56F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1D571);
		v33_write16(ds0 << 4, 0xE6D3u);
	}
	v33_block(0x1D577);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1D57C);
	sub_57A7B();
	v33_block(0x1D581);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1D589);
		t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)t1 - (int8_t)0x14u != (uint32_t)(int8_t)(t1 - 0x14u);
		negative = (uint8_t)(t1 - 0x14u) >> 7;
		if (negative == overflow)
		{
			v33_block(0x1D590);
			v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
			v33_write16(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
			v33_write16(ds0 << 4, 0xE7A3u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x1D5A8);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry);
	v33_block(0x1D5B1);
	sub_57E83(&ignored16_4, &ds1);
	v33_block(0x1D5B6);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1E476(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1E476);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x1E47B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1E47D);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x1E483);
	ix = 0xC5AEu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1E48E);
	sub_0687B();
	v33_block(0x1E493);
	aw = 0x233u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1E49E);
		aw = 0u - aw;
	}
	v33_block(0x1E4A0);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x58Cu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB9u);
	v33_write16(ds0 << 4, 0xE4BBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1E4BB(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1E4BB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0;

	v33_block(0x1E4BB);
	ix = sub_57A05();
	v33_block(0x1E4C0);
	ix = ((uint32_t)ix << 1) - 0x1B2Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1E4CE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1E4D8);
	sub_1E5F7(&bw, &bp, &ds1, &direction);
	v33_block(0x1E4DD);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1E52F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1E52F);
	aw = 0x4Du;
	sub_0163D(aw);
	v33_block(0x1E537);
	ix = 0xC5B9u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1E542);
	v33_write16(ds0 << 4, 0xE570u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1E570(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1E570(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1E570);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x40u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	ix = sub_57C29();
	v33_block(0x1E586);
	ix = ((uint32_t)ix << 1) - 0x1A66u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1E594);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1E5A0);
	sub_03C9A(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1E5A5);
	sub_21941(ignored16_6);
	v33_block(0x1E5AA);
	sub_656F5(&ignored16_4, &ignored16_5, &ignored16_6);
	v33_block(0x1E5AF);
	sub_5814A();
	v33_block(0x1E5B4);
	sub_5816B(&bw, &bp, &ds1, &carry);
	v33_block(0x1E5B9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1E5BB);
		v33_write16(ds0 << 4, 0xE68Cu);
	}
	v33_block(0x1E5C1);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1E5C6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1E5C8);
		v33_write16(ds0 << 4, 0xE35Fu);
	}
	v33_block(0x1E5CE);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1E5D3);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1E5E1);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1E5E4);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_6, &carry);
	v33_block(0x1E5ED);
	sub_57E83(&ignored16_7, &ds1);
	v33_block(0x1E5F2);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1E5F7(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1E5F7);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_57C1B(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1E602);
	if (carry ^ 1u)
	{
		v33_block(0x1E63F);
		stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
		sub_57892(&ignored16_2, &carry);
		v33_block(0x1E648);
		sub_57E83(&ignored16_3, &ignored16_2);
		v33_block(0x1E64D);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
		sub_57F62(&aw, &carry);
		v33_block(0x1E656);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1E658);
			v33_write16(ds0 << 4, 0xDE48u);
		}
	}
	else
	{
		v33_block(0x1E604);
		v33_write16(ds0 << 4, 0xCEE6u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_57892(&ignored16_2, &carry);
		v33_block(0x1E615);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1E617);
			v33_write16(ds0 << 4, 0xEDA8u);
		}
		v33_block(0x1E61D);
		sub_57E83(&ix, &ignored16_2);
		v33_block(0x1E622);
		ix = ((uint32_t)ix << 1) - 0x19CAu;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x1E630);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x1E63C);
	}
	v33_block(0x1E65E);
	sub_03C9A(&aw, &ignored16_4, &ignored16_5, &bw, &bp, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1E663);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1E668);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1E66D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1E66F);
		v33_write16(ds0 << 4, 0xE35Fu);
	}
	v33_block(0x1E675);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1E67A);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1E688);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1E68B);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1E6D3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1E6D3);
	ix = 0xBD80u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1E6DE);
	v33_write16(ds0 << 4, 0xE6EFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x22u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1E6EF(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1E6EF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;

	v33_block(0x1E6EF);
	sub_5765B(&aw, &carry);
	v33_block(0x1E6F4);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1E6F9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1E6FB);
		v33_write16(ds0 << 4, 0xCEE6u);
	}
	v33_block(0x1E701);
	sub_57796(&bw, &ix, &ignored16_3);
	v33_block(0x1E706);
	ix = ((uint32_t)ix << 1) - 0x32EFu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1E714);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1E717);
	sub_57A7B();
	v33_block(0x1E71C);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1E724);
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu)) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x1E72D);
			t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
			overflow = (uint32_t)(int8_t)t1 - (int8_t)0x14u != (uint32_t)(int8_t)(t1 - 0x14u);
			negative = (uint8_t)(t1 - 0x14u) >> 7;
			if (negative == overflow)
			{
				v33_block(0x1E734);
				v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
				v33_write16(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
				v33_write16(ds0 << 4, 0xE7A3u);
				v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			}
		}
	}
	v33_block(0x1E74C);
	sub_57C74(&ignored16_3, &carry);
	v33_block(0x1E751);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1E753);
		v33_write16(ds0 << 4, 0xF0ADu);
	}
	v33_block(0x1E759);
	sub_57E83(&ix, &ignored16_3);
	v33_block(0x1E75E);
	ix = ((uint32_t)ix << 1) - 0x188Eu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1E76C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1E778);
	ix = sub_5811F();
	v33_block(0x1E77D);
	ix = ((uint32_t)ix << 1) - 0x186Fu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1E78B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1E795);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x1E79E);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1E889(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x1E889);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1E891);
	v33_write16((uint32_t)ds1 << 4, 0x827Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) * 2u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) * 1u);
	ix = 0xBE17u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1E8BC);
	v33_write16(ds0 << 4, 0xE8C8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1E8C8(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1E8C8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1E8C8);
	sub_5765B(&aw, &carry);
	v33_block(0x1E8CD);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1E8D2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1E8D4);
		v33_write16(ds0 << 4, 0xEAF7u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_57809(&ignored16_5, &carry);
		v33_block(0x1E8E5);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1E8E7);
			v33_write16(ds0 << 4, 0xE8B1u);
		}
	}
	v33_block(0x1E8ED);
	sub_21941(ignored16_4);
	v33_block(0x1E8F2);
	ix = sub_57A49();
	v33_block(0x1E8F7);
	ix = ((uint32_t)ix << 1) - 0x16F5u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1E905);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1E911);
	sub_580C8(&bw, &ds1, &carry);
	v33_block(0x1E916);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1E918);
		v33_write16(ds0 << 4, 0xEA7Bu);
	}
	v33_block(0x1E91E);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1E923);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1E925);
		v33_write16(ds0 << 4, 0xE35Fu);
	}
	v33_block(0x1E92B);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1E930);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1E93E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1E941);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x1E94A);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1E9F3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1E9F3);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) * 2u);
	ix = 0xBEA5u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1EA07);
	v33_write16(ds0 << 4, 0xEA13u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1EA13(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1EA13(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1EA13);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5765B(&aw, &carry);
	v33_block(0x1EA29);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1EA2E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EA30);
		v33_write16(ds0 << 4, 0xEAF7u);
	}
	v33_block(0x1EA36);
	sub_21941(ignored16_3);
	v33_block(0x1EA3B);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1EA40);
	sub_5814A();
	v33_block(0x1EA45);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1EA4A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EA4C);
		v33_write16(ds0 << 4, 0xE35Fu);
	}
	v33_block(0x1EA52);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1EA57);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1EA65);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1EA68);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry);
	v33_block(0x1EA71);
	sub_57E83(&ignored16_4, &ds1);
	v33_block(0x1EA76);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1EA9D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1EA9D);
	sub_5765B(&aw, &carry);
	v33_block(0x1EAA2);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1EAA7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EAA9);
		v33_write16(ds0 << 4, 0xCEE6u);
	}
	v33_block(0x1EAAF);
	sub_21941(ignored16_3);
	v33_block(0x1EAB4);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1EAB9);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1EABE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EAC0);
		v33_write16(ds0 << 4, 0xE35Fu);
	}
	v33_block(0x1EAC6);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1EACB);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1EAD9);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1EADC);
	cw = 0xAu;
	bp = sub_580F1(cw, bp);
	v33_block(0x1EAE4);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry);
	v33_block(0x1EAED);
	sub_57E83(&ignored16_4, &ds1);
	v33_block(0x1EAF2);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1EAF7(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1EAF7);
	ix = 0xBEC6u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1EB02);
	v33_block(0x1EA86);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	sub_581CE();
	v33_block(0x1EA91);
	v33_write16(ds0 << 4, 0xEA9Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1EA9D(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

uint16_t sub_1ECE8(void)
{
	uint32_t carry = 0;
	uint16_t cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1ECE8);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1ECF0);
	v33_write16((uint32_t)ds1 << 4, 0xD284u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 3u);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0x98u);
	v33_write8((((uint32_t)ds1 << 4) + 0x94u) & 0xFFFFFu, 1u);
	return ds1;
}

void sub_1ED40(uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x1ED40);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x1ED45);
	if (carry)
	{
		v33_block(0x1ED54);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x1ED47);
	ix = 0xCCB7u;
	sub_0F9C3(ix, &bw, &bp, &ignored16_3, &carry);
	v33_block(0x1ED4F);
	if (carry ^ 1u)
	{
		v33_block(0x1ED54);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x1ED51);
	v33_block(0x1ED56);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
}

uint16_t sub_1ED70(void)
{
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x1ED70);
	aw = 0x300u;
	sub_58061(&aw, &ignored16);
	v33_block(0x1ED78);
	return aw;
}

uint16_t sub_1ED83(void)
{
	uint16_t aw = 0;

	v33_block(0x1ED83);
	aw = (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1;
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	return aw;
}

uint16_t sub_1ED92(void)
{
	uint16_t aw = 0;

	v33_block(0x1ED92);
	aw = 3u;
	sub_581F9(aw);
	v33_block(0x1ED9A);
	return aw;
}

void sub_1EDA3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x1EDA3);
	carry = sub_57BAA();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1EDA8(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1EDA8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1EDA8);
	ix = 0xBD54u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1EDB3);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x170u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xEDDCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1EDDC(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1EDDC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1EDDC);
	sub_57B98();
	v33_block(0x1EDE1);
	sub_5765B(&aw, &carry);
	v33_block(0x1EDE6);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1EDEB);
	sub_57684(&bw, &carry);
	v33_block(0x1EDF0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EDF2);
		v33_write16(ds0 << 4, 0xEE5Du);
	}
	v33_block(0x1EDF8);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x1EDFD);
	if (carry == 0u)
	{
		v33_block(0x1EDFF);
		v33_write16(ds0 << 4, 0xCEEBu);
	}
	v33_block(0x1EE05);
	sub_5807C(&ds1, &carry);
	v33_block(0x1EE0A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EE0C);
		v33_write16(ds0 << 4, 0xE889u);
	}
	v33_block(0x1EE12);
	sub_57999(&bw, &ds1, &carry);
	v33_block(0x1EE17);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EE19);
		v33_write16(ds0 << 4, 0xDB62u);
	}
	v33_block(0x1EE1F);
	sub_578D9(&ds1, &carry);
	v33_block(0x1EE24);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EE26);
		v33_write16(ds0 << 4, 0xF1A4u);
	}
	v33_block(0x1EE2C);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1EE31);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EE33);
		v33_write16(ds0 << 4, 0xE35Fu);
	}
	v33_block(0x1EE39);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1EE3E);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1EE4C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1EE4F);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57E83(&ignored16_5, &ds1);
	v33_block(0x1EE58);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1EEE0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x1EEE0);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1EEF2(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1EEF2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1EEF2);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0xC13Cu);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	ix = 0xC133u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1EF09);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xEu);
	v33_write16(ds0 << 4, 0xEF1Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1EF1B(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1EF1B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0;

	v33_block(0x1EF1B);
	ix = sub_578F6();
	v33_block(0x1EF20);
	ix = ((uint32_t)ix << 1) - 0x32DDu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1EF2E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1EF31);
	ix = sub_5797D();
	v33_block(0x1EF36);
	ix = ((uint32_t)ix << 1) - 0x32DDu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_1EF47(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1EF44);
	v33_write16(ds0 << 4, aw);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1EF47(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1EF47(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x1EF47);
	sub_5765B(&aw, &carry);
	v33_block(0x1EF4C);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1EF51);
	if (carry ^ 1u)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_1EF69(p_bw, p_bp, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x1EF53);
	sub_0F747(ignored16_3);
	v33_block(0x1EF58);
	v33_write8(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xCEE6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1EF69(p_bw, p_bp, p_ds1);
	*p_direction = direction;
}

void sub_1EF69(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, ds1 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1EF69);
	carry = sub_57CBD();
	v33_block(0x1EF6E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EF70);
		v33_write16(ds0 << 4, 0xF278u);
	}
	v33_block(0x1EF76);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x1EF7F);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1EF88);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EF8A);
		v33_write16(ds0 << 4, 0xE35Fu);
	}
	v33_block(0x1EF90);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1EF95);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1EFA3);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1EFA6);
	sub_0F795(&bw, &bp, &ds1);
	v33_block(0x1EFAB);
	ds1 = sub_0F77A(ds1);
	v33_block(0x1EFB0);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_1EFB1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1EFB1);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0xC164u);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	ix = 0xC150u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1EFC8);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x12u);
	v33_write16(ds0 << 4, 0xEFDAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1EFDA(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1EFDA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x1EFDA);
	sub_5765B(&aw, &carry);
	v33_block(0x1EFDF);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1EFE4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1EFE6);
		v33_write16(ds0 << 4, 0xEEF2u);
	}
	v33_block(0x1EFEC);
	sub_1EF69(&bw, &bp, &ds1);
	v33_block(0x1EFF1);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1F03D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x1F03D);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0xC146u);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xF089u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_1EF47(&bw, &bp, &ds1, &direction);
	v33_block(0x1F05A);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1F089(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1F089);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x1F08E);
	if (carry ^ 1u)
	{
		v33_block(0x1F0AD);
		sub_0F747(ignored16_3);
		v33_block(0x1F0B2);
		carry = sub_5812D();
		v33_block(0x1F0BA);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1F0BC);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_1CEE6(p_bw, p_bp, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
		v33_block(0x1F0BF);
		ix = 0xC32Bu;
		iy = 0x1000u;
		sub_0399F(ix, iy);
	}
	else
	{
		v33_block(0x1F090);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu) << 4) + 0x6Au) & 0xFFFFFu, 0x28u);
		sub_0F747(ignored16_3);
		v33_block(0x1F09F);
		ix = 0xC385u;
		iy = 0x1000u;
		sub_0399F(ix, iy);
		v33_block(0x1F0AA);
	}
	v33_block(0x1F0CA);
	sub_5782B(&ignored16, &ignored16_4, &ignored16_3, &carry);
	v33_block(0x1F0CF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1F0D1);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x1F0D7);
	sub_653C0();
	v33_block(0x1F0DC);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xF0F9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1F0F9(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1F0F9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1F0F9);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16, &carry);
	v33_block(0x1F102);
	sub_57E83(&ignored16_2, &ignored16);
	v33_block(0x1F107);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &carry);
	v33_block(0x1F115);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x1F11D);
		aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
		aw = (aw & ~0xFFu) | ROM8(rom_10000_ADDRESS + (uint16_t)((uint8_t)(0xCu - aw) - 0xF93u));
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, (uint8_t)aw);
		if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) >= 0xBu)
		{
			v33_block(0x1F136);
			v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x2Du);
		}
		v33_block(0x1F13B);
		zero = (uint8_t)(aw - 3u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x1F13F);
			v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 1u);
		}
	}
	v33_block(0x1F145);
	sub_03C9A(&aw, &ignored16_3, &ignored16_4, &bw, &bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1F14A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1F14C);
		v33_write16(ds0 << 4, 0xEDA8u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x1000u) != 0u)
		{
			v33_block(0x1F160);
			aw = 0xFu;
			sub_58138(aw);
		}
	}
	v33_block(0x1F168);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1F16D);
	sub_5814A();
	v33_block(0x1F172);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1F177);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1F185);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1F188);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1F1A4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1F1A4);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x1Au);
	sub_653C0();
	v33_block(0x1F1AF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	ix = 0xC3F2u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1F1C6);
	aw = 0x38u;
	sub_0163D(aw);
	v33_block(0x1F1CE);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(ds0 << 4, 0xF1DFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1F1DF(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1F1DF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x1F1DF);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x1F1E7);
		aw = 0x170u;
		sub_58061(&aw, &ignored16);
		v33_block(0x1F1EF);
		v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0xF20Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x1F20D);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5765B(&aw, &carry);
	v33_block(0x1F218);
	sub_03C9A(&aw, &ignored16_2, &ignored16, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1F21D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1F21F);
		v33_write16(ds0 << 4, 0xEDA8u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x1F22B);
	sub_656F5(&bw, &bp, &ignored16_3);
	v33_block(0x1F230);
	sub_5814A();
	v33_block(0x1F235);
	sub_57E83(&ix, &ds1);
	v33_block(0x1F23A);
	ix = ((uint32_t)ix << 1) - 0xDB2u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1F248);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1F254);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1F259);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1F25B);
		v33_write16(ds0 << 4, 0xE35Fu);
	}
	v33_block(0x1F261);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1F266);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1F274);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1F277);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1F2FA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ds1_2 = 0, ix = 0, iy = 0;

	v33_block(0x1F2FA);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	sub_0F747(ds1);
	v33_block(0x1F305);
	sub_653C0();
	v33_block(0x1F30A);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x16u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	ix = 0xC48Bu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1F32D);
	ds1_2 = sub_1ECE8();
	v33_block(0x1F332);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x90u) & 0xFFFFFu, 3u);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x92u) & 0xFFFFFu, 0x2Cu);
	v33_write8((((uint32_t)ds1_2 << 4) + 0x94u) & 0xFFFFFu, 0u);
	aw = 0x36u;
	sub_0163D(aw);
	v33_block(0x1F34E);
	v33_write16(ds0 << 4, 0xF35Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_1F35A(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1F35A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x1F35A);
	sub_5765B(&aw, &carry);
	v33_block(0x1F35F);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1F364);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1F366);
		v33_write16(ds0 << 4, 0xF383u);
	}
	v33_block(0x1F36C);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1F371);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1F37F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1F382);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1F383(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1F383);
	aw = 0x620u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1F38E);
		aw = 0u - aw;
	}
	v33_block(0x1F390);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x700u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF90u);
	ix = 0xC4A3u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1F3AA);
	v33_write16(ds0 << 4, 0xF3B6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1F3B6(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1F3B6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1F3B6);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1F3BB);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1F3BD);
		v33_write16(ds0 << 4, 0xF54Eu);
	}
	v33_block(0x1F3C3);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1F3C8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1F3CA);
		v33_write16(ds0 << 4, 0xF41Au);
	}
	v33_block(0x1F3D0);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1F3D5);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x1F3DD);
		aw = 0x40u;
		sub_0163D(aw);
		v33_block(0x1F3E5);
		v33_write16(ds0 << 4, 0xF48Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x1F3F1);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1F3F6);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1F404);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1F407);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry);
	v33_block(0x1F410);
	sub_57E83(&ignored16_4, &ds1);
	v33_block(0x1F415);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1F41A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1F41A);
	ix = 0xC4BAu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1F425);
	v33_write16(ds0 << 4, 0xF431u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1F431(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1F431(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1F431);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1F436);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1F438);
		v33_write16(ds0 << 4, 0xF54Eu);
	}
	v33_block(0x1F43E);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1F443);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1F448);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x1F450);
		aw = 0x40u;
		sub_0163D(aw);
		v33_block(0x1F458);
		v33_write16(ds0 << 4, 0xF4A1u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x1F464);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1F469);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1F477);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1F47A);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry);
	v33_block(0x1F483);
	sub_57E83(&ignored16_4, &ds1);
	v33_block(0x1F488);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1F4A1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x1F4A1);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1F4A7(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1F4A7(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1F4A7);
	ix = 0xC506u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1F4B2);
	aw = 0x199u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1F4BD);
		aw = 0u - aw;
	}
	v33_block(0x1F4BF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x1333u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xF852u);
	v33_write16(ds0 << 4, 0xF4DAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1F4DA(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1F4DA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1F4DA);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1F4DF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1F4E1);
		v33_write16(ds0 << 4, 0xF54Eu);
	}
	v33_block(0x1F4E7);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1F4EC);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1F4F1);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x1F4F9);
		aw = 0x40u;
		sub_0163D(aw);
		v33_block(0x1F501);
		v33_write16(ds0 << 4, 0xF4A7u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
		if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) >= 8u)
		{
			v33_block(0x1F519);
			v33_write16(ds0 << 4, 0xF55Cu);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x1F525);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1F52A);
	ix = ((uint32_t)ix << 1) - 0x333Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1F538);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1F53B);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry);
	v33_block(0x1F544);
	sub_57E83(&ignored16_4, &ds1);
	v33_block(0x1F549);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1F55C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1F55C);
	ix = 0xC546u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1F567);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 8u);
	aw = 0xFE86u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1F577);
		aw = 0u - aw;
	}
	v33_block(0x1F579);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x2EEu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFE2u);
	v33_write16(ds0 << 4, 0xF594u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1F594(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}
