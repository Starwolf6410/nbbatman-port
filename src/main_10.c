/**
 *    Name:        main_10.c
 *    Description: the main program's functions, part 10 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_578BA(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t ds1 = 0;

	v33_block(0x578BA);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x578C6);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0xFu) != 0u)
		{
			v33_block(0x578D5);
			carry = 1u;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x578D7);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_578D9(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;

	v33_block(0x578D9);
	if (v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu) == 0xEu)
	{
		v33_block(0x578E2);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) != 0u)
		{
			v33_block(0x578EE);
			v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xFu);
			carry = 1u;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x578E0);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

uint16_t sub_578F6(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x578F6);
	ix = 0u;
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x578FD);
	if (carry == 0u)
	{
		v33_block(0x578FF);
		return ix;
	}
	v33_block(0x57901);
	zero = (v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u;
	if (zero ^ 1u)
		return sub_57910();
	v33_block(0x5790D);
	sub_5797B();
	return ix;
}

uint16_t sub_57910(void)
{
	uint32_t carry = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x57910);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	sub_5784D(&ignored16, &carry);
	v33_block(0x57921);
	if (carry)
	{
		v33_block(0x57938);
		ix = 6u;
		aw = (uint8_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)aw - (int8_t)3u != (uint32_t)(int8_t)(aw - 3u);
		negative = (uint8_t)(aw - 3u) >> 7;
		if (negative == overflow)
		{
			v33_block(0x57942);
			ix = 7u;
		}
		v33_block(0x57945);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 1u);
		sub_5797B();
		return ix;
	}
	v33_block(0x57923);
	sub_5785E(&ignored16, &carry);
	v33_block(0x57928);
	if (carry)
	{
		v33_block(0x57965);
		sub_5782B(&ignored16_2, &ignored16_3, &ignored16, &carry);
		v33_block(0x5796A);
		if (carry)
		{
			v33_block(0x57972);
			ix = 5u;
		}
		else
		{
			v33_block(0x5796C);
			ix = 4u;
		}
		v33_block(0x57975);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 5u);
		sub_5797B();
		return ix;
	}
	v33_block(0x5792A);
	sub_57809(&ignored16_2, &carry);
	v33_block(0x5792F);
	if (carry)
	{
		v33_block(0x57953);
		ix = 1u;
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xFu);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
		sub_5797B();
		return ix;
	}
	v33_block(0x57931);
	sub_5782B(&ignored16_2, &ignored16_3, &ignored16, &carry);
	v33_block(0x57936);
	if (carry)
	{
		v33_block(0x57972);
		ix = 5u;
		v33_block(0x57975);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 5u);
		sub_5797B();
		return ix;
	}
	v33_block(0x57938);
	ix = 6u;
	aw = (uint8_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)aw - (int8_t)3u != (uint32_t)(int8_t)(aw - 3u);
	negative = (uint8_t)(aw - 3u) >> 7;
	if (negative == overflow)
	{
		v33_block(0x57942);
		ix = 7u;
	}
	v33_block(0x57945);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 1u);
	sub_5797B();
	return ix;
}

void sub_5797B(void)
{
	v33_block(0x5797B);
}

uint16_t sub_5797D(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x5797D);
	ix = 0u;
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x57984);
	if (carry == 0u)
	{
		v33_block(0x57986);
		return ix;
	}
	v33_block(0x57988);
	zero = (v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57996);
		return sub_57910();
	}
	v33_block(0x57994);
	sub_5797B();
	return ix;
}

void sub_57999(uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t bw_2 = 0, ds1_2 = 0, ignored16 = 0;

	v33_block(0x57999);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x200u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x579A3);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 0x80u) == 0u)
		{
			v33_block(0x579A1);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x579AF);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x579A1);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x579BB);
		sub_5782B(&ignored16, &bw_2, &ds1_2, &carry);
		v33_block(0x579C0);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x579C2);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		}
		v33_block(0x579C8);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
		sub_653C0();
		v33_block(0x579D3);
		carry = 1u;
		*p_bw = bw_2;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		return;
	}
	v33_block(0x579A1);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_579D5(uint16_t *p_bw, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t bw_2 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x579D5);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x200u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x579DF);
		if ((v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u)
		{
			v33_block(0x579DD);
			carry = 0u;
			*p_carry = carry;
			return;
		}
		v33_block(0x579EB);
		sub_5782B(&ignored16, &bw_2, &ignored16_2, &carry);
		v33_block(0x579F0);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x579F2);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		}
		v33_block(0x579F8);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
		sub_653C0();
		v33_block(0x57A03);
		carry = 1u;
		*p_bw = bw_2;
		*p_carry = carry;
		return;
	}
	v33_block(0x579DD);
	carry = 0u;
	*p_carry = carry;
}

uint16_t sub_57A05(void)
{
	uint16_t ix = 0;

	v33_block(0x57A05);
	ix = 0u;
	if ((v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x57A1D);
		return ix;
	}
	v33_block(0x57A13);
	ix = 1u;
	sub_653C0();
	v33_block(0x57A1B);
	return ix;
}

uint16_t sub_57A1F(void)
{
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x57A1F);
	ix = 0u;
	if ((v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x57A2D);
		carry = (v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu) < 3u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x57A38);
			ix = 1u;
			sub_653C0();
			v33_block(0x57A40);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 1u);
			return ix;
		}
	}
	v33_block(0x57A47);
	return ix;
}

uint16_t sub_57A49(void)
{
	uint32_t zero = 0;
	uint16_t ds1 = 0, ix = 0;

	v33_block(0x57A49);
	ix = 0u;
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57A60);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 7u);
		ix = 1u;
		v33_block(0x57A75);
		sub_653C0();
		v33_block(0x57A7A);
		return ix;
	}
	v33_block(0x57A57);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x57A5F);
		return ix;
	}
	v33_block(0x57A6C);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 6u);
	ix = 2u;
	v33_block(0x57A75);
	sub_653C0();
	v33_block(0x57A7A);
	return ix;
}

void sub_57A7B(void)
{
	uint32_t negative = 0, overflow = 0;
	uint16_t aw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x57A7B);
	aw = v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA5u) & 0xFFFFFu) | 0x800u;
	aw = (aw & 0xFFu) | (((aw >> 8) | 4u) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) | 1u) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) | 2u) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) | 0x80u) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) | 0x40u) << 8);
	if ((aw & (aw >> 8)) == 0u)
	{
		v33_block(0x57AB0);
		v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu) + 1u);
		t1 = v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)t1 - (int8_t)0x10u != (uint32_t)(int8_t)(t1 - 0x10u);
		negative = (uint8_t)(t1 - 0x10u) >> 7;
		if (negative != overflow)
		{
			v33_block(0x57AAE);
			return;
		}
		v33_block(0x57ABC);
		v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
		v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
		return;
	}
	v33_block(0x57A98);
	t2 = v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)t2 - (int8_t)8u != (uint32_t)(int8_t)(t2 - 8u);
	negative = (uint8_t)(t2 - 8u) >> 7;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x57A9F);
		v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + 1u);
	}
	v33_block(0x57AA4);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + 1u);
	v33_block(0x57AAE);
}

void sub_57B41(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x57B41);
	ix = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x57B4D);
		ix = 3u;
	}
	v33_block(0x57B50);
	if ((ix & ix) == 0u)
	{
		v33_block(0x57B97);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x57B54);
	saved_ix = ix;
	sub_3CD31(&bp, &ds1);
	v33_block(0x57B5A);
	ds1 = sub_0F747(ds1);
	v33_block(0x57B5F);
	sub_2190E(&ignored16, &ignored16_2, &ds1);
	v33_block(0x57B64);
	ix = saved_ix;
	bw = 0x7B11u;
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x57B71);
		bw = 0x7B29u;
	}
	v33_block(0x57B74);
	t3 = ix * 2u + bw;
	ix = ROM16(rom_50000_ADDRESS + t3);
	v33_cycles(t3 & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xCu);
	carry = ix < 3u;
	if (carry == 0u)
	{
		v33_block(0x57B86);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xDu);
	}
	v33_block(0x57B8C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_block(0x57B97);
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_57B98(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0;

	v33_block(0x57B98);
	aw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + 1u) << 8);
	zero = (uint8_t)((aw >> 8) + 0x10u) == 0u;
	carry = aw >> 8 < 0xF0u;
	if ((carry | zero) == 0u)
	{
		v33_block(0x57BA2);
		aw = 1u;
	}
	v33_block(0x57BA6);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
}

uint32_t sub_57BAA(void)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw = 0;

	v33_block(0x57BAA);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x57BB2);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
		carry = 1u;
		return carry;
	}
	v33_block(0x57BBE);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	aw = (uint8_t)(v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 1u);
	zero = (uint8_t)(aw - 4u) == 0u;
	carry = aw < 4u;
	if ((carry | zero) == 0u)
	{
		v33_block(0x57BCD);
		aw = 1u;
	}
	v33_block(0x57BCF);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	carry = 0u;
	return carry;
}

void sub_57BD6(uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint16_t ds1 = 0, ix = 0;

	v33_block(0x57BD6);
	ix = 0u;
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) != 0u)
	{
		v33_block(0x57BE4);
		v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
		v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0u);
		ix = 1u;
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xAu);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 3u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x57C0B);
			ix = 2u;
			v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xBu);
		}
	}
	v33_block(0x57C14);
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_57C1B(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x57C1B);
	sub_5764D();
	v33_block(0x57C1E);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x57C23);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57C28);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint16_t sub_57C29(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x57C29);
	sub_5764D();
	v33_block(0x57C2C);
	stack = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu);
	sub_3DBE6(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5);
	v33_block(0x57C35);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57C3A);
	if (carry)
	{
		v33_block(0x57C5F);
		ix = 1u;
		v33_block(0x57C63);
		return ix;
	}
	v33_block(0x57C3C);
	ix = 0u;
	zero = (stack & 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57C63);
		return ix;
	}
	v33_block(0x57C44);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) == 0u)
	{
		v33_block(0x57C63);
		return ix;
	}
	v33_block(0x57C4C);
	sub_5782B(&ignored16, &ignored16_3, &ignored16_5, &carry);
	v33_block(0x57C51);
	if (carry ^ 1u)
	{
		v33_block(0x57C63);
		return ix;
	}
	v33_block(0x57C53);
	ix = 2u;
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x20u);
	v33_block(0x57C63);
	return ix;
}

uint16_t sub_57C64(void)
{
	uint32_t carry = 0;
	uint16_t ignored16 = 0, ix = 0;

	v33_block(0x57C64);
	sub_57892(&ignored16, &carry);
	v33_block(0x57C69);
	if (carry ^ 1u)
	{
		v33_block(0x57C71);
		ix = 0u;
		return ix;
	}
	v33_block(0x57C6B);
	sub_57BD6(&ix, &ignored16);
	v33_block(0x57C70);
	return ix;
}

void sub_57C74(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint8_t t1 = 0;

	v33_block(0x57C74);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57C87);
		v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) + 1u);
		t1 = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu);
		zero = (uint8_t)(t1 - 5u) == 0u;
		carry = t1 < 5u;
		if ((carry | zero) ^ 1u)
		{
			v33_block(0x57CB6);
			v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
			v33_block(0x57CBB);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x57C92);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u)
		{
			v33_block(0x57CBB);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x57C9A);
		sub_2190E(&ignored16, &ignored16_2, &ds1);
		v33_block(0x57C9F);
		ds1 = sub_0F747(ds1);
		v33_block(0x57CA4);
		sub_653C0();
		v33_block(0x57CA9);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xFu);
		v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
		carry = 1u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57C7F);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x57CB6);
		v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
		v33_block(0x57CBB);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57C87);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) + 1u);
	t1 = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu);
	zero = (uint8_t)(t1 - 5u) == 0u;
	carry = t1 < 5u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x57CB6);
		v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
		v33_block(0x57CBB);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57C92);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u)
	{
		v33_block(0x57CBB);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57C9A);
	sub_2190E(&ignored16, &ignored16_2, &ds1);
	v33_block(0x57C9F);
	ds1 = sub_0F747(ds1);
	v33_block(0x57CA4);
	sub_653C0();
	v33_block(0x57CA9);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xFu);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	carry = 1u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

uint32_t sub_57CBD(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint8_t t1 = 0;

	v33_block(0x57CBD);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x57CC8);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) != 0u)
		{
			v33_block(0x57CD0);
			v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) + 1u);
			t1 = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu);
			zero = (uint8_t)(t1 - 5u) == 0u;
			carry = t1 < 5u;
			if (((carry | zero) ^ 1u) == 0u)
			{
				v33_block(0x57CDB);
				if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u)
				{
					v33_block(0x57CF9);
					carry = 0u;
					return carry;
				}
				v33_block(0x57CE3);
				sub_2190E(&ignored16, &ignored16_2, &ds1);
				v33_block(0x57CE8);
				sub_653C0();
				v33_block(0x57CED);
				v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
				carry = 1u;
				return carry;
			}
		}
		v33_block(0x57CF4);
		v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
		v33_block(0x57CF9);
		carry = 0u;
		return carry;
	}
	v33_block(0x57CD0);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) + 1u);
	t1 = v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu);
	zero = (uint8_t)(t1 - 5u) == 0u;
	carry = t1 < 5u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x57CF4);
		v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
		v33_block(0x57CF9);
		carry = 0u;
		return carry;
	}
	v33_block(0x57CDB);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u)
	{
		v33_block(0x57CF9);
		carry = 0u;
		return carry;
	}
	v33_block(0x57CE3);
	sub_2190E(&ignored16, &ignored16_2, &ds1);
	v33_block(0x57CE8);
	sub_653C0();
	v33_block(0x57CED);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	carry = 1u;
	return carry;
}

uint32_t sub_57D0E(void)
{
	uint32_t carry = 0;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x57D0E);
	if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x57D2B);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
		v33_block(0x57D30);
		carry = 0u;
		return carry;
	}
	v33_block(0x57D15);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) - 1u);
	sub_5782B(&ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x57D1F);
	if (carry ^ 1u)
	{
		v33_block(0x57D30);
		carry = 0u;
		return carry;
	}
	v33_block(0x57D21);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u)
	{
		v33_block(0x57D30);
		carry = 0u;
		return carry;
	}
	v33_block(0x57D29);
	carry = 1u;
	return carry;
}

void sub_57D32(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t ds1 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x57D32);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 8u) != 0u)
	{
		v33_block(0x57D3E);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57D45);
	t1 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	zero = t1 == 0u;
	carry = t1 < 0u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x57D4C);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57D4E);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) + 1u);
	t2 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	zero = (uint8_t)(t2 - 0x32u) == 0u;
	carry = t2 < 0x32u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x57D59);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 4u) == 0u)
		{
			v33_block(0x57D69);
			if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 0xCu)
			{
				v33_block(0x57D70);
				v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
			}
			v33_block(0x57D75);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x57D61);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0x32u);
	}
	v33_block(0x57D77);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) != 0u)
	{
		v33_block(0x57D7F);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
		carry = 1u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57D86);
	if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 0x3Bu)
	{
		v33_block(0x57D8D);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	}
	v33_block(0x57D92);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_57D94(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x57D94);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x57D99);
	if (carry)
	{
		v33_block(0x57DA1);
		sub_57DA8(&ds1, &carry);
		v33_block(0x57DA6);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57D9B);
	sub_57DA8(&ds1, &carry);
	v33_block(0x57DA0);
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_57DA8(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, ds1 = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x57DA8);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = 0x102u;
	t1 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	zero = t1 == 0u;
	carry = t1 < 0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x57DE0);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) + 1u);
		t2 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
		zero = (uint8_t)(t2 - 0x32u) == 0u;
		carry = t2 < 0x32u;
		if ((carry | zero) ^ 1u)
		{
			v33_block(0x57E0E);
			t3 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
			zero = (uint8_t)(t3 - 0x64u) == 0u;
			carry = t3 < 0x64u;
			if ((carry | zero) ^ 1u)
			{
				v33_block(0x57E49);
				if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u)
				{
					v33_block(0x57E70);
					if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 0x9Fu)
					{
						v33_block(0x57E77);
						v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
						v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
					}
					v33_block(0x57E81);
					carry = 0u;
					*p_ds1 = ds1;
					*p_carry = carry;
					return;
				}
				v33_block(0x57E51);
				v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
				if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 1u) != 0u)
				{
					v33_block(0x57E5E);
					v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
				}
				v33_block(0x57E64);
				v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
				carry = 1u;
				*p_ds1 = ds1;
				*p_carry = carry;
				return;
			}
			v33_block(0x57E15);
			zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & aw) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x57E1C);
				if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & (aw >> 8)) == 0u)
				{
					v33_block(0x57E36);
					if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 0x39u)
					{
						v33_block(0x57E3D);
						v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
						v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
					}
					v33_block(0x57E47);
					carry = 0u;
					*p_ds1 = ds1;
					*p_carry = carry;
					return;
				}
				v33_block(0x57E23);
				aw = aw >> 8;
			}
			v33_block(0x57E25);
			zero = (uint8_t)(aw - v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu)) == 0u;
			if (zero)
			{
				v33_block(0x57E36);
				if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 0x39u)
				{
					v33_block(0x57E3D);
					v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
					v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
				}
				v33_block(0x57E47);
				carry = 0u;
				*p_ds1 = ds1;
				*p_carry = carry;
				return;
			}
			v33_block(0x57E2B);
			v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0x96u);
			v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
			v33_block(0x57E47);
			carry = 0u;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x57DEB);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 8u) == 0u)
		{
			v33_block(0x57DFB);
			if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 7u)
			{
				v33_block(0x57E02);
				v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
			}
		}
		else
		{
			v33_block(0x57DF3);
			v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0x32u);
		}
		v33_block(0x57E0C);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57DB7);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 8u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57DD9);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57DBF);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & aw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57DCF);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57DC6);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & (aw >> 8)) == 0u)
	{
		v33_block(0x57DD9);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57DCD);
	aw = aw >> 8;
	v33_block(0x57DCF);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_57E83(uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, ds1 = 0, ix = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x57E83);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = 0x102u;
	t1 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	zero = t1 == 0u;
	carry = t1 < 0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x57EBF);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) + 1u);
		t2 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
		zero = (uint8_t)(t2 - 0x32u) == 0u;
		carry = t2 < 0x32u;
		if ((carry | zero) ^ 1u)
		{
			v33_block(0x57EEF);
			t3 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
			zero = (uint8_t)(t3 - 0x64u) == 0u;
			carry = t3 < 0x64u;
			if ((carry | zero) ^ 1u)
			{
				v33_block(0x57F2C);
				if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u)
				{
					v33_block(0x57F4D);
					if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 0x9Cu)
					{
						v33_block(0x57F54);
						v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
						v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
					}
					v33_block(0x57F5E);
					ix = 0u;
					*p_ix = ix;
					*p_ds1 = ds1;
					return;
				}
				v33_block(0x57F34);
				ix = 2u;
				if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 1u) != 0u)
				{
					v33_block(0x57F3E);
					ix = 1u;
				}
				v33_block(0x57F41);
				v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
				*p_ix = ix;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x57EF6);
			zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & aw) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x57EFD);
				if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & (aw >> 8)) == 0u)
				{
					v33_block(0x57F17);
					if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 0x38u)
					{
						v33_block(0x57F1E);
						v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
						v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
					}
					v33_block(0x57F28);
					ix = 0u;
					*p_ix = ix;
					*p_ds1 = ds1;
					return;
				}
				v33_block(0x57F04);
				aw = aw >> 8;
			}
			v33_block(0x57F06);
			zero = (uint8_t)(aw - v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu)) == 0u;
			if (zero)
			{
				v33_block(0x57F17);
				if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 0x38u)
				{
					v33_block(0x57F1E);
					v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
					v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
				}
				v33_block(0x57F28);
				ix = 0u;
				*p_ix = ix;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x57F0C);
			v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0x96u);
			v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
			v33_block(0x57F28);
			ix = 0u;
			*p_ix = ix;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x57ECA);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 4u) == 0u)
		{
			v33_block(0x57EDA);
			if (v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) > 6u)
			{
				v33_block(0x57EE1);
				v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
			}
		}
		else
		{
			v33_block(0x57ED2);
			v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0x32u);
		}
		v33_block(0x57EEB);
		ix = 0u;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x57E92);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 4u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57EB6);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
		ix = 0u;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x57E9A);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & aw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x57EAA);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
		ix = 0u;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x57EA1);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & (aw >> 8)) == 0u)
	{
		v33_block(0x57EB6);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
		ix = 0u;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x57EA8);
	aw = aw >> 8;
	v33_block(0x57EAA);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
	ix = 0u;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_57F62(uint16_t *p_aw, uint32_t *p_carry)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, ds1 = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x57F62);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read8(((ds0 << 4) + 0xB1u) & 0xFFFFFu);
	zero = t1 == 0u;
	carry = t1 < 0u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x57F6D);
		aw = (aw & 0xFFu) | 0x100u;
		t2 = (aw >> 8) & v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu);
		zero = t2 == 0u;
		aw = (aw & 0xFFu) | ((uint32_t)t2 << 8);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x57F76);
			aw = (aw & 0xFFu) | 0x200u;
			t3 = (aw >> 8) & v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu);
			aw = (aw & 0xFFu) | ((uint32_t)t3 << 8);
			if (t3 != 0u)
			{
				v33_block(0x57F7F);
				v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw >> 8);
				v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 1u);
			}
			v33_block(0x57F88);
			carry = 0u;
			*p_aw = aw;
			*p_carry = carry;
			return;
		}
		v33_block(0x57F7F);
		v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw >> 8);
		v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 1u);
		v33_block(0x57F88);
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		return;
	}
	v33_block(0x57F8A);
	v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB1u) & 0xFFFFFu) + 1u);
	aw_2 = 0x303u;
	t4 = v33_read8(((ds0 << 4) + 0xB1u) & 0xFFFFFu);
	zero = (uint8_t)(t4 - 0x32u) == 0u;
	carry = t4 < 0x32u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x57F9C);
		aw_2 = (aw_2 & 0xFFu) | (((aw_2 >> 8) | 8u) << 8);
		aw_2 = (aw_2 & 0xFFu) | ((uint32_t)((aw_2 >> 8) & v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu)) << 8);
		t5 = aw_2 ^ ((uint16_t)((uint32_t)(((uint16_t)((uint32_t)(aw_2 >> 8) << 8) >> 8) ^ v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu)) << 8) >> 8);
		zero = t5 == 0u;
		aw_2 = (aw_2 & ~0xFFu) | t5;
		if (zero ^ 1u)
		{
			v33_block(0x57FBA);
			if (v33_read8(((ds0 << 4) + 0xB1u) & 0xFFFFFu) > 0xCu)
			{
				v33_block(0x57FC1);
				v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
			}
			v33_block(0x57FCB);
			carry = 0u;
			*p_aw = aw_2;
			*p_carry = carry;
			return;
		}
		v33_block(0x57FAE);
		v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 0x32u);
		v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw_2 >> 8);
	}
	v33_block(0x57FCD);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x57FEB);
		if (v33_read8(((ds0 << 4) + 0xB1u) & 0xFFFFFu) > 0x3Eu)
		{
			v33_block(0x57FF2);
			v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 0u);
			v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
		}
		v33_block(0x57FFC);
		carry = 0u;
		*p_aw = aw_2;
		*p_carry = carry;
		return;
	}
	v33_block(0x57FD5);
	v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 9u);
	carry = sub_5A1FD();
	v33_block(0x57FEA);
	*p_aw = aw_2;
	*p_carry = carry;
}

void sub_57FFE(void)
{
	v33_block(0x57FFE);
	v33_write8(((ds0 << 4) + 0xB1u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
}

void sub_58009(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x58009);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	ix = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	t1 = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu) << 4) + 0x26u) & 0xFFFFFu);
	t2 = ix - t1;
	overflow = (uint32_t)(int16_t)ix - (int16_t)t1 != (uint32_t)(int16_t)(ix - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x5801E);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x58024);
}

void sub_58061(uint16_t *p_aw, uint16_t *p_dw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = 0, cw = 0, dw = 0;

	v33_block(0x58061);
	bw = 0u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x5806C);
		bw = 0x80u;
	}
	v33_block(0x5806F);
	sub_041AF(&aw, &cw, &dw, &bw);
	v33_block(0x58074);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, cw);
	*p_aw = aw;
	*p_dw = dw;
}

void sub_5807C(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x5807C);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) | 0x100u;
	aw = (aw & 0xFFu) | (((aw >> 8) | 2u) << 8);
	aw = aw & (aw >> 8);
	zero = (uint8_t)(aw - v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x580A7);
		zero = aw == 0u;
		if (zero)
		{
			v33_block(0x580B6);
			t1 = v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu);
			t2 = t1 - 1u;
			overflow = t1 == 0x80u;
			negative = t2 >> 7;
			zero = t2 == 0u;
			v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, t2);
			if (((zero | (negative != overflow)) ^ 1u) == 0u)
			{
				v33_block(0x580BC);
				v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0u);
			}
		}
		else
		{
			v33_block(0x580AB);
			v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, (uint8_t)aw);
			v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0xAu);
		}
		v33_block(0x580C6);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x58091);
	zero = aw == 0u;
	if (zero)
	{
		v33_block(0x580B6);
		t1 = v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu);
		t2 = t1 - 1u;
		overflow = t1 == 0x80u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, t2);
		if (((zero | (negative != overflow)) ^ 1u) == 0u)
		{
			v33_block(0x580BC);
			v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
			v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0u);
		}
		v33_block(0x580C6);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x58095);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 6u);
	carry = 1u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_580C8(uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x580C8);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	carry = (((((carry << 16) | cw) << 1) | (((carry << 16) | cw) >> 16)) & 0x1FFFFu) >> 16;
	bw = (uint16_t)((((carry << 16) << 1) | ((carry << 16) >> 16)) & 0x1FFFFu);
	aw = v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) | ((uint32_t)rom_50000[(uint16_t)(bw - 0x7F38u)] << 8);
	zero = (aw & (aw >> 8)) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x580E5);
		zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x580ED);
			carry = 0u;
			*p_bw = bw;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x580EF);
	carry = 1u;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
}

uint16_t sub_580F1(uint16_t cw, uint16_t bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t cw_2 = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_cw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x580F1);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	t2 = t1 - 1u;
	zero = t2 == 0u;
	carry = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x58114);
		return bp;
	}
	v33_block(0x580F8);
	saved_cw = cw;
	cw_2 = 0x60u;
	sub_02774(cw_2, &ignored16, &bp, &ds1, &carry);
	v33_block(0x58101);
	v33_write16((uint32_t)ds1 << 4, 0x827Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, saved_cw);
	v33_block(0x58114);
	return bp;
}

uint16_t sub_5811F(void)
{
	uint16_t ix = 0;

	v33_block(0x5811F);
	ix = 0u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x58129);
		ix = 1u;
	}
	v33_block(0x5812C);
	return ix;
}

uint32_t sub_5812D(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t t1 = 0;

	v33_block(0x5812D);
	t1 = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	zero = t1 == 0u;
	carry = t1 < 0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x58136);
		carry = 0u;
		return carry;
	}
	v33_block(0x58134);
	carry = 1u;
	return carry;
}

void sub_58138(uint16_t aw)
{
	uint32_t carry = 0;
	uint16_t t1 = 0;

	v33_block(0x58138);
	t1 = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	carry = t1 < aw;
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, t1 - aw);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu) & ~(0u - carry));
}

void sub_58145(uint16_t aw)
{
	v33_block(0x58145);
	unk_E2580 = aw;
}

void sub_5814A(void)
{
	uint16_t aw = 0;

	v33_block(0x5814A);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x58152);
		if (v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) != 0u)
		{
			v33_block(0x58159);
			aw = v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
			sub_0163D(aw);
			v33_block(0x58163);
			v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
		}
	}
	v33_block(0x58169);
}

void sub_5816B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x5816B);
	sub_0FB28(&bw, &bp, &ds1, &carry);
	v33_block(0x58170);
	if (carry)
	{
		v33_block(0x58190);
		sub_5782B(&ignored16, &bw, &ds1, &carry);
		v33_block(0x58195);
		if (carry ^ 1u)
		{
			v33_block(0x5818E);
			carry = 0u;
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x58197);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x20u);
		carry = 1u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x58172);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u)
	{
		v33_block(0x5818E);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x5817A);
	ds1 = v33_read16(((ds0 << 4) + 0x5Au) & 0xFFFFFu);
	bw = (bw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0x8Eu) & 0xFFFFFu);
	carry = (uint8_t)bw < 3u;
	if (carry == 0u)
	{
		v33_block(0x58188);
		error_screen();
	}
	v33_block(0x58189);
	zero = (uint8_t)(bw - 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5818E);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x58190);
	sub_5782B(&ignored16, &bw, &ds1, &carry);
	v33_block(0x58195);
	if (carry ^ 1u)
	{
		v33_block(0x5818E);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x58197);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x20u);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_5819F(void)
{
	v33_block(0x5819F);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
}

uint16_t sub_581CE(void)
{
	uint16_t aw = 0;

	v33_block(0x581CE);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	aw = (int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 1;
	v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	return aw;
}

void sub_581EB(uint16_t *p_aw, uint16_t *p_cw)
{
	uint16_t aw = 0, cw = 0;

	v33_block(0x581EB);
	aw = 0x60u;
	cw = 0x19Fu;
	*p_aw = aw;
	*p_cw = cw;
}

void sub_581F9(uint16_t aw)
{
	uint32_t carry = 0;
	uint16_t cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_aw = 0, saved_aw_2 = 0;

	v33_block(0x581F9);
	saved_aw = aw;
	saved_aw_2 = aw;
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x58203);
	v33_write16((uint32_t)ds1 << 4, 0x86DAu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, saved_aw_2);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x58225);
	v33_write16((uint32_t)ds1 << 4, 0x8697u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, saved_aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0u);
}

void sub_5827D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x5827D);
	aw = 8u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &bp);
	v33_block(0x5828B);
	sub_582C0(&bw, &ds1);
	v33_block(0x58290);
	ix = 0x8240u;
	iy = 0x5000u;
	sub_0399F(ix, iy);
	v33_block(0x5829B);
	v33_write16(ds0 << 4, 0x82A8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_582A8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x582A8);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x582AD);
	sub_039C3(&aw, &ignored16_3, &ignored16_4, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x582B2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x582B4);
		v33_write16(ds0 << 4, 0x82BBu);
	}
	v33_block(0x582BA);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_582BB(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x582BB);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

void sub_582C0(uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = 0, cw = 0, ds1 = 0;

	v33_block(0x582C0);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	bw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	cw = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, bw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, cw);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_583ED(uint16_t *p_aw, uint16_t *p_dw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t saved_aw = 0;

	v33_block(0x583ED);
	saved_aw = aw;
	sub_0F56A(&ignored16, &dw, &ignored16_2, &carry);
	v33_block(0x583F3);
	if (carry == 0u)
	{
		v33_block(0x583F5);
		aw_2 = saved_aw;
		*p_aw = aw_2;
		*p_dw = dw;
		return;
	}
	v33_block(0x583F7);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_3, &ds1, &carry);
	v33_block(0x583FF);
	v33_write16((uint32_t)ds1 << 4, 0x496u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	bw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, cw);
	aw_2 = saved_aw;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x5842F);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x58431);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) + aw_2);
	*p_aw = aw_2;
	*p_dw = dw;
}

void sub_58437(uint16_t aw)
{
	uint32_t carry = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_aw = 0;

	v33_block(0x58437);
	saved_aw = aw;
	v33_block(0x583F7);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x583FF);
	v33_write16((uint32_t)ds1 << 4, 0x496u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	bw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, cw);
	aw_2 = saved_aw;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x5842F);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x58431);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) + aw_2);
}

void sub_584F1(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x584F1);
	sub_20389(&ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x584F6);
	aw = 0x35u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16_2, &ignored16_4);
	v33_block(0x58504);
	ix = 0x84C0u;
	iy = 0x5000u;
	sub_0399F(ix, iy);
	v33_block(0x5850F);
	v33_write16(ds0 << 4, 0x851Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_5851B(direction, p_bw, p_bp, p_ds1);
}

void sub_5851B(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;

	v33_block(0x5851B);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x58520);
	sub_039C3(&aw, &ignored16_3, &ignored16_4, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x58525);
	if (carry ^ 1u)
	{
		v33_block(0x5852C);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x58527);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_5, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_58575(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x58575);
	aw = 0xDFu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x58583);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x58591);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u);
	ix = 0x852Du;
	iy = 0x5000u;
	sub_0399F(ix, iy);
	v33_block(0x585A6);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x85B8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_585B8(direction, p_bw, p_bp, p_ds1);
}

void sub_585B8(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x585B8);
	sub_3DB95(&aw, &ignored16);
	v33_block(0x585BD);
	sub_039C3(&aw, &ignored16_2, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x585C2);
	if (carry ^ 1u)
	{
		v33_block(0x585C9);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x585C4);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_4, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_585CA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0;

	v33_block(0x585CA);
	aw = ds0 << 4;
	carry = aw < 0x4480u;
	if (carry)
	{
		v33_block(0x585F2);
		cw = 0u;
		sub_02774(cw, &ignored16, &bp, &ds1, &carry);
		v33_block(0x585FA);
		v33_write16((uint32_t)ds1 << 4, 0x8575u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	else
	{
		v33_block(0x585D4);
		zero = (uint16_t)(aw - 0x46C0u) == 0u;
		carry = aw < 0x46C0u;
		if ((carry | zero) ^ 1u)
		{
			v33_block(0x585F2);
			cw = 0u;
			sub_02774(cw, &ignored16, &bp, &ds1, &carry);
			v33_block(0x585FA);
			v33_write16((uint32_t)ds1 << 4, 0x8575u);
			v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
			v33_block(0x58608);
			bw = v33_read16(((ds0 << 4) + 0x5Eu) & 0xFFFFFu);
			cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			dw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u;
			v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x5Cu) & 0xFFFFFu));
			v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, bw);
			v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
			v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, dw);
			v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & 0x100u);
			v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u));
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x585D9);
		cw = 0u;
		sub_02774(cw, &ignored16, &bp, &ds1, &carry);
		v33_block(0x585E1);
		v33_write16((uint32_t)ds1 << 4, 0x8556u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x58608);
	bw = v33_read16(((ds0 << 4) + 0x5Eu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	dw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 1u;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x5Cu) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, dw);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & 0x100u);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u));
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_58697(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x58697);
	bw = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) - 0x7971u;
	aw = ROM16(rom_50000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &bp);
	v33_block(0x586AF);
	ds1 = sub_58753();
	v33_block(0x586B4);
	bw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + bw);
	ix = 0x863Fu;
	iy = 0x5000u;
	sub_0399F(ix, iy);
	v33_block(0x586C7);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	v33_write16(ds0 << 4, 0x8723u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_586DA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x586DA);
	bw = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) - 0x7971u;
	aw = ROM16(rom_50000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &bp);
	v33_block(0x586F2);
	ds1 = sub_58753();
	v33_block(0x586F7);
	bw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + bw);
	ix = 0x866Au;
	iy = 0x5000u;
	sub_0399F(ix, iy);
	v33_block(0x5870A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	v33_write16(ds0 << 4, 0x8736u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_58723(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x58723);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x10u);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x5872E);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 8u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_58746(aw, direction, p_bw, p_bp, p_ds1);
}

void sub_58736(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x58736);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x10u);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x58741);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) + 8u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_58746(aw, direction, p_bw, p_bp, p_ds1);
}

void sub_58746(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x58746);
	sub_039C3(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5874B);
	if (carry ^ 1u)
	{
		v33_block(0x58752);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x5874D);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_3, p_bp, p_ds1);
	*p_bw = bw;
}

uint16_t sub_58753(void)
{
	uint16_t cw = 0, ds1 = 0;

	v33_block(0x58753);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	cw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	return ds1;
}

void sub_5A101(void)
{
	v33_block(0x5A101);
	unk_E31FF = 0xFFu;
	unk_E3200 = 0xFFu;
	unk_E3201 = 0xFFu;
	unk_E3202 = 0xFFu;
}

void sub_5A11A(uint8_t bw)
{
	uint32_t carry = 0;

	v33_block(0x5A11A);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x5A11F);
		error_screen();
	}
	v33_block(0x5A120);
	v33_write8((0xE0000u + (uint16_t)((bw & 0xFFu) + 0x31FFu)) & 0xFFFFFu, 0xFFu);
}

uint32_t sub_5A1F1(void)
{
	uint32_t carry = 0, zero = 0;

	v33_block(0x5A1F1);
	zero = (uint8_t)unk_E1D3C == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x5A1FB);
		carry = 1u;
		return carry;
	}
	v33_block(0x5A1F9);
	carry = 0u;
	return carry;
}

uint32_t sub_5A1FD(void)
{
	uint32_t carry = 0, zero = 0;

	v33_block(0x5A1FD);
	carry = sub_5A1F1();
	v33_block(0x5A202);
	if (carry == 0u)
	{
		v33_block(0x5A204);
		zero = unk_E254C == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x5A20C);
			zero = unk_E3203 == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x5A214);
				zero = unk_E3204 == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x5A21C);
					if (v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu) >= 0x14u)
					{
						v33_block(0x5A223);
						unk_E3203 = 0xFFu;
						carry = 1u;
						return carry;
					}
				}
			}
		}
	}
	v33_block(0x5A22B);
	carry = 0u;
	return carry;
}

void sub_5A241(void)
{
	uint32_t carry = 0;
	uint16_t cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x5A241);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xEFFFu);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x5A24F);
	v33_write16((uint32_t)ds1 << 4, 0xA264u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	unk_E3203 = 0xFFu;
}

void sub_5A264(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = 0;

	v33_block(0x5A264);
	if ((v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xCu) & 0xFFFFFu) & 0x1000u) == 0u)
	{
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_5A283(direction, p_bp, p_ds1);
		return;
	}
	v33_block(0x5A271);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x800u);
	v33_write16(ds0 << 4, 0xA283u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_5A283(direction, p_bp, p_ds1);
}

void sub_5A283(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0, negative = 0;
	uint16_t aw = 0, bp_2 = 0, ds1 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x5A283);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x60u) & 0xFFFFFu) + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5A28F);
		carry = sub_5A1F1();
		v33_block(0x5A294);
		if (carry == 0u)
		{
			v33_block(0x5A296);
			unk_E3203 = 0xFFu;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x5A29D);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u)
	{
		v33_block(0x5A2B4);
		*p_bp = bp_2;
		*p_ds1 = ds1;
		sub_027CE(direction, &ignored16, p_bp, p_ds1);
		return;
	}
	v33_block(0x5A2A5);
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu) - 0x20u;
	negative = t1 >> 15;
	aw = t1;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x5A2AE);
		aw = 0u;
	}
	v33_block(0x5A2B0);
	v33_write16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu, aw);
	v33_block(0x5A2B4);
	*p_bp = bp_2;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

uint16_t sub_5A2B9(void)
{
	uint16_t bp = 0;

	v33_block(0x5A2B9);
	bp = sub_02192();
	v33_block(0x5A2BE);
	unk_E3203 = 0u;
	unk_E3204 = 0u;
	return bp;
}

void sub_5A2C9(void)
{
	uint32_t carry = 0;
	uint16_t bp = 0;
	uint16_t saved_bp = 0;

	v33_block(0x5A2C9);
	bp = 0u;
	sub_021AE(bp);
	v33_block(0x5A2D1);
	bp = 1u;
	sub_021AE(bp);
	v33_block(0x5A2D9);
	bp = 2u;
	sub_021AE(bp);
	v33_block(0x5A2E1);
	bp = 3u;
	sub_021AE(bp);
	v33_block(0x5A2E9);
	bp = 4u;
	sub_021AE(bp);
	v33_block(0x5A2F1);
	bp = 5u;
	sub_021AE(bp);
	v33_block(0x5A2F9);
	bp = 0x20u;
	do
	{
		v33_block(0x5A2FC);
		saved_bp = bp;
		sub_021AE(bp);
		v33_block(0x5A302);
		bp = saved_bp + 1u;
		carry = bp < 0x80u;
	} while (carry);
	v33_block(0x5A30A);
}

void sub_5A30B(void)
{
	uint32_t zero = 0;
	uint8_t dw = 0;
	uint16_t aw = 0;
	uint8_t t1 = 0;

	v33_block(0x5A30B);
	aw = unk_E3203;
	unk_E3203 = 0u;
	aw |= (uint32_t)aw << 8;
	t1 = (uint8_t)aw;
	aw = (aw & ~0xFFu) | unk_E3204;
	unk_E3204 = t1;
	zero = (uint8_t)(aw - (aw >> 8)) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5A31D);
		return;
	}
	v33_block(0x5A31E);
	zero = (uint8_t)(aw & aw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x5A331);
		sub_02192();
		v33_block(0x5A336);
		return;
	}
	v33_block(0x5A322);
	sub_5A2C9();
	v33_block(0x5A325);
	aw = 0xC0Cu;
	dw = 0xCu;
	sub_02181(aw, dw);
	v33_block(0x5A330);
}

void sub_62AC7(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x62AC7);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x62AD5);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x62AE3);
	ix = 0x2964u;
	iy = 0x6000u;
	sub_0399F(ix, iy);
	v33_block(0x62AEE);
	v33_write16(ds0 << 4, 0x2AFAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_62AFA(aw, direction, p_bw, p_bp, p_ds1);
}

void sub_62AFA(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x62AFA);
	sub_039C3(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x62AFF);
	if (carry ^ 1u)
	{
		v33_block(0x62B06);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x62B01);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_3, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_62B07(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x62B07);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x62B15);
	ix = 0x2997u;
	iy = 0x6000u;
	sub_0399F(ix, iy);
	v33_block(0x62B20);
	v33_write16(ds0 << 4, 0x2B2Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_62B2C(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_62B2C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;

	v33_block(0x62B2C);
	sub_20389(&ignored16, &ignored16_2, &ignored16_3);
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
	sub_03C9A(&aw, &ignored16_4, &ignored16_5, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x62B4F);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu) - v33_read16((uint32_t)ds1 << 4)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x62B5D);
		v33_write16(ds0 << 4, 0x2B70u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	}
	v33_block(0x62B6F);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_62B70(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t bp_2 = 0, ds1_2 = 0, ignored16 = 0;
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
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

uint16_t sub_62B7D(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x62B7D);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x62B85);
	v33_write16((uint32_t)ds1 << 4, 0x2AC7u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, bw);
	return aw;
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

uint16_t sub_653C0(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0;

	v33_block(0x653C0);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xEFFFu);
	v33_write16(((ds0 << 4) + 0x5Au) & 0xFFFFFu, 0xFFFFu);
	aw = unk_E3205 + 1u;
	zero = (uint16_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x653DC);
		aw++;
	}
	v33_block(0x653DD);
	unk_E3205 = aw;
	v33_write16(((ds0 << 4) + 0x50u) & 0xFFFFFu, aw);
	return aw;
}

void sub_653E5(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t ds1, uint16_t *p_bw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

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
	carry = (uint16_t)(bw + dw) < bw;
	bw += dw;
	if (carry == 0u)
	{
		v33_block(0x65408);
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x65409);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	t3 = dw - bw;
	overflow = (uint32_t)(int16_t)dw - (int16_t)bw != (uint32_t)(int16_t)(dw - bw);
	negative = t3 >> 15;
	zero = t3 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x65415);
		error_screen();
	}
	v33_block(0x65416);
	dw -= bw;
	bw = bw - cw - 1u;
	carry = (uint16_t)(bw + dw) < bw;
	bw += dw;
	*p_bw = bw;
	*p_carry = carry;
}

void sub_6541E(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t iy, uint16_t ds1, uint16_t *p_bw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x6541E);
	sub_653E5(aw, cw, ix, ds1, &bw, &carry);
	v33_block(0x65423);
	if (carry == 0u)
	{
		v33_block(0x65425);
		*p_bw = bw;
		*p_carry = carry;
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
	carry = (uint16_t)(bw + dw) < bw;
	bw += dw;
	*p_bw = bw;
	*p_carry = carry;
}

void sub_6543B(uint16_t bp, uint16_t ix, uint16_t iy, uint16_t *p_bw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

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
	negative = t3 >> 15;
	zero = t3 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x6548A);
		carry = 0u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x65486);
	t4 = aw - cw;
	overflow = (uint32_t)(int16_t)aw - (int16_t)cw != (uint32_t)(int16_t)(aw - cw);
	negative = t4 >> 15;
	zero = t4 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x6548A);
		carry = 0u;
		*p_bw = bw;
		*p_carry = carry;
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
	aw = 0u - (aw - dw) + (cw - bw);
	dw += v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw += v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 8u : 6u);
	carry = (uint16_t)(dw - bw) < aw;
	*p_bw = bw;
	*p_carry = carry;
}

void sub_654D4(uint16_t bp, uint16_t ix, uint16_t iy, uint16_t *p_bw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x654D4);
	sub_6543B(bp, ix, iy, &bw, &carry);
	v33_block(0x654D9);
	if (carry == 0u)
	{
		v33_block(0x654DB);
		*p_bw = bw;
		*p_carry = carry;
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
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x65514);
		carry = 0u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x6550F);
	t2 = bw - dw;
	overflow = (uint32_t)(int16_t)bw - (int16_t)dw != (uint32_t)(int16_t)(bw - dw);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x65514);
		carry = 0u;
		*p_bw = bw;
		*p_carry = carry;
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
	overflow = (uint32_t)(int16_t)t3 - (int16_t)dw != (uint32_t)(int16_t)(t3 - dw);
	negative = (uint16_t)(t3 - dw) >> 15;
	v33_cycles((bp + 0x4Eu) & 1u ? 8u : 6u);
	if (negative == overflow)
	{
		v33_block(0x6552B);
		dw = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Eu)) & 0xFFFFFu);
		v33_cycles((bp + 0x4Eu) & 1u ? 7u : 5u);
		dw += 0x10u;
	}
	v33_block(0x65531);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x5Eu)) & 0xFFFFFu, dw);
	v33_cycles((bp + 0x5Eu) & 1u ? 5u : 3u);
	carry = 1u;
	*p_bw = bw;
	*p_carry = carry;
}

void sub_65536(uint16_t aw, uint16_t bp, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp_2 = 0, cw = 0;
	uint16_t saved_bp = 0, saved_aw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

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
							aw = (uint16_t)((uint32_t)aw * aw) >> 3;
							zero = (aw & aw) == 0u;
							if ((zero ^ 1u) == 0u)
							{
								v33_block(0x65579);
								aw = 1u;
							}
							v33_block(0x6557C);
							aw = aw * 0xAu;
							sub_0FC22(aw, &bw, &ds1);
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
	t1 = cw - aw;
	overflow = (uint32_t)(int16_t)cw - (int16_t)aw != (uint32_t)(int16_t)(cw - aw);
	negative = t1 >> 15;
	cw = t1;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x6558D);
		t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) | 0x2000u;
		v33_cycles((bp + 0xCu) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, t2);
		t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & ~1u;
		v33_cycles((bp + 0xCu) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, t3);
		cw = 0u;
	}
	v33_block(0x65599);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu, cw);
	v33_cycles((bp + 0x24u) & 1u ? 5u : 3u);
	zero = (uint16_t)(bp - 0x4480u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x655A2);
		zero = (uint16_t)(bp - 0x4540u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x655A8);
			zero = (uint16_t)(bp - 0x4600u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x655AE);
				zero = (uint16_t)(bp - 0x46C0u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x655B4);
					v33_write16((0xE0000u + (uint16_t)(bp + 0x54u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu));
					v33_cycles((bp + 0x54u) & 1u ? 5u : 3u);
				}
			}
		}
	}
	v33_block(0x655BB);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_655BC(uint16_t bp, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t zero = 0, negative = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix_2 = 0, iy = 0;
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
			*p_bw = bw;
			*p_ix = ix;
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
				*p_bw = bw;
				*p_ix = ix;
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
		*p_bw = bw;
		*p_ix = ix;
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
		*p_bw = bw;
		*p_ix = ix;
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
		sub_653C0();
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
				*p_bw = bw;
				*p_ix = ix;
				*p_ds1 = ds1_2;
				*p_carry = carry;
				return;
			}
		}
	}
	v33_block(0x65611);
	ix += 0xAu;
	stack = ds1;
	sub_654D4(bp, ix, iy, &bw, &carry);
	v33_block(0x6561A);
	ds1_2 = stack;
	if (carry == 0u)
	{
		v33_block(0x6561D);
		ix -= 0xAu;
		v33_block(0x656AA);
		carry = 0u;
		ds1_2 = saved_ds1;
		*p_bw = bw;
		*p_ix = ix;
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
		cw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
		v33_cycles((ix + 4u) & 1u ? 7u : 5u);
		ds1_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu);
		v33_cycles((bp + 0x1Cu) & 1u ? 7u : 5u);
		bw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x60u)) & 0xFFFFFu);
		v33_cycles((bp + 0x60u) & 1u ? 7u : 5u);
		t1 = bw_2 + 0xEu;
		bw_2 = v33_read16((((uint32_t)ds1_2 << 4) + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
		ds1_2 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
		cw += bw_2;
		carry = (uint16_t)(aw + cw) < (uint16_t)(cw * 2u);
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
		*p_bw = bw;
		*p_ix = ix;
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
			*p_bw = bw;
			*p_ix = ix;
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
	cw = unk_E3207;
	carry = (uint16_t)(cw + aw) < cw;
	cw += aw;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x656BC);
		cw = 0xFFFFu;
	}
	v33_block(0x656BF);
	unk_E3207 = cw;
	stack = ix;
	sub_65536(aw, bp, &bw, &ignored16);
	v33_block(0x656CA);
	ix_2 = stack;
	aw_2 = v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu) << 4) + (uint16_t)(ix_2 + 9u)) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, aw_2);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x6Au)) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x800u);
	unk_E3209 = 1u;
	v33_write16(((ds0 << 4) + 0x5Au) & 0xFFFFFu, (bp >> 4) - 0x2000u);
	carry = 1u;
	ds1_2 = saved_ds1;
	*p_bw = bw;
	*p_ix = ix_2;
	*p_ds1 = ds1_2;
	*p_carry = carry;
}

void sub_656F5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint8_t aw = 0;
	uint16_t bp_2 = 0, bw_2 = 0, ds1 = 0, ix = 0;

	v33_block(0x656F5);
	unk_E3207 = 0u;
	unk_E3209 = 0u;
	ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	ix = v33_read16(((ds0 << 4) + 0x62u) & 0xFFFFFu);
	zero = (uint16_t)(ix + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6570C);
		*p_ds1 = ds1;
		return;
	}
	for (;;)
	{
		v33_block(0x6570F);
		aw = v33_read8((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
		bw_2 = aw | ((aw >> 7 ? 0xFFu : 0u) << 8);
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
				sub_6576E(&ix, &ds1);
				v33_block(0x6574D);
				sub_657B3(&ix, &ds1);
			}
			v33_block(0x65750);
			ix += 0x16u;
			continue;
		}
		v33_block(0x65733);
		switch (ROM16(rom_60000_ADDRESS + (uint16_t)(((uint32_t)bw_2 << 1) + 0x573Fu)))
		{
		case 0x5755u:
			sub_65755(&ix, &ds1);
			break;
		case 0x576Eu:
			sub_6576E(&ix, &ds1);
			break;
		case 0x57B3u:
			sub_657B3(&ix, &ds1);
			break;
		}
		v33_block(0x6573A);
		ix += 0x16u;
	}
	v33_block(0x6571A);
	ix -= 0x16u;
	sub_6579E(&bw_2, &bp_2, &ix, &ds1);
	v33_block(0x65720);
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ds1 = ds1;
}

void sub_65755(uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp = 0;

	v33_block(0x65755);
	bp = 0x4480u;
	sub_6576A(bp, &ix, &ds1);
	v33_block(0x6575B);
	bp = 0x4540u;
	sub_6576A(bp, &ix, &ds1);
	v33_block(0x65761);
	bp = 0x4600u;
	sub_6576A(bp, &ix, &ds1);
	v33_block(0x65767);
	bp = 0x46C0u;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_6576A(bp, p_ix, p_ds1);
}

void sub_6576A(uint16_t bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t ignored16 = 0;

	v33_block(0x6576A);
	sub_655BC(bp, &ignored16, &ix, &ds1, &carry);
	v33_block(0x6576D);
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_6576E(uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t bp = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x6576E);
	bp = 0x4480u;
	zero = (uint16_t)(0x4480u - v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x65777);
		sub_6576A(bp, &ix, &ds1);
	}
	v33_block(0x6577A);
	bp = 0x4540u;
	zero = (uint16_t)(0x4540u - v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x65783);
		sub_6576A(bp, &ix, &ds1);
	}
	v33_block(0x65786);
	bp = 0x4600u;
	zero = (uint16_t)(0x4600u - v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6578F);
		sub_6576A(bp, &ix, &ds1);
	}
	v33_block(0x65792);
	bp = 0x46C0u;
	zero = (uint16_t)(0x46C0u - v33_read16(((ds0 << 4) + 0x54u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6579B);
		sub_6576A(bp, &ix, &ds1);
	}
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_6579E(&ignored16, &ignored16_2, p_ix, p_ds1);
}

void sub_6579E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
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
		v33_cycles((bp + 0xAu) & 1u ? 8u : 6u);
		if (t2 <= 0u)
			break;
		v33_block(0x657AD);
		sub_655BC(bp, &bw, &ix, &ds1, &carry);
		v33_block(0x657B0);
	}
	v33_block(0x657B2);
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_657B3(uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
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
		sub_655BC(bp, &ignored16, &ix, &ds1, &carry);
		v33_block(0x657C5);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x657C7);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x1000u);
		}
		v33_block(0x657CD);
	}
	v33_block(0x657CF);
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_657D0(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint8_t aw = (uint8_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, ds1 = 0;
	uint16_t saved_aw = 0;

	v33_block(0x657D0);
	saved_aw = aw;
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x657D6);
	aw_2 = saved_aw;
	if (unk_E3209 != 0u)
	{
		v33_block(0x657E0);
		zero = (uint8_t)(aw_2 + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x657E4);
			aw_2 &= 0xFFu;
			sub_0163D(aw_2);
		}
	}
	v33_block(0x657EB);
	aw_2 = unk_E3207;
	*p_aw = aw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_657F0(void)
{
	uint8_t aw = 0;

	v33_block(0x657F0);
	aw = 0xCu;
	sub_00507(aw);
	v33_block(0x657F8);
	aw = 0x1Eu;
	sub_0050C(aw);
	v33_block(0x65800);
}

uint16_t sub_65816(uint16_t aw)
{
	uint32_t zero = 0;
	uint16_t ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_iy = 0;
	uint16_t t1 = 0;

	v33_block(0x65816);
	zero = (unk_E07A0 & 0x8000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x6581F);
		return aw;
	}
	v33_block(0x65820);
	ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	iy = v33_read16(((ds0 << 4) + 0x60u) & 0xFFFFFu);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x6582D);
		dw = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
		ix = 0x463Au;
		sub_65860(ix, iy, ds1, &aw, &dw);
	}
	v33_block(0x65839);
	iy = v33_read16(((ds0 << 4) + 0x62u) & 0xFFFFFu);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x6585F);
		return aw;
	}
	for (;;)
	{
		v33_block(0x65842);
		ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
		t1 = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
		v33_cycles(iy & 1u ? 8u : 6u);
		if (t1 == 0xFFFFu)
			break;
		v33_block(0x6584C);
		saved_iy = iy;
		iy += 0xAu;
		dw = 0x20u;
		ix = 0x4642u;
		sub_65860(ix, iy, ds1, &aw, &dw);
		v33_block(0x65859);
		iy = saved_iy + 0x16u;
	}
	v33_block(0x6585F);
	return aw;
}

void sub_65860(uint16_t ix, uint16_t iy, uint16_t ds1, uint16_t *p_aw, uint16_t *p_dw)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t aw = 0, bw = 0, cw = 0, dw_2 = 0, ignored16 = 0, ix_2 = 0, iy_2 = 0;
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
	sub_023A3(cw, dw, ix, &aw, &bw, &ignored16);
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
	sub_023A3(cw, dw_2, ix_2, &aw, &bw, &ignored16);
	v33_block(0x658B7);
	*p_aw = aw;
	*p_dw = dw_2;
}

void sub_65BA0(uint16_t ix, uint16_t iy)
{
	uint32_t zero = 0;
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
			v33_write16((0xE0000u + (uint16_t)(bp + 0x8Cu)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x8Cu) & 0xFFFFFu));
			v33_cycles((bp + 0x8Cu) & 1u ? 5u : 3u);
		}
		v33_block(0x65BCF);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x65BD5);
}

void sub_65C35(void)
{
	uint16_t ix = 0, iy = 0;

	v33_block(0x65C35);
	ix = 0x5CBDu;
	iy = 0x6000u;
	sub_65BA0(ix, iy);
	v33_block(0x65C3E);
}

void sub_706A0(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, ix = 0;

	v33_block(0x706A0);
	ix = unk_E07AE;
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x706AA);
		error_screen();
	}
	v33_block(0x706AB);
	aw = unk_E07B8;
	carry = aw == 0u;
	aw = aw - 1u + carry;
	carry = aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x706BA);
		error_screen();
	}
	v33_block(0x706BB);
	unk_E320B = ROM8(rom_70000_ADDRESS + (uint16_t)(((uint32_t)ix << 2) + aw + 0x690u));
}

uint16_t sub_706CB(uint16_t bw)
{
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x706CB);
	ix = unk_E07B8;
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x706D5);
		error_screen();
	}
	v33_block(0x706D6);
	bw = (bw & ~0xFFu) | ROM8(rom_70000_ADDRESS + (uint16_t)(ix + 0x690u));
	unk_E320B = (uint8_t)bw;
	return bw;
}

void sub_706E1(uint16_t iy, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x706E1);
	carry = iy < 0u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x706E7);
		error_screen();
	}
	v33_block(0x706E8);
	carry = iy < 0x690u;
	if (carry == 0u)
	{
		v33_block(0x706EE);
		error_screen();
	}
	v33_block(0x706EF);
	bw = (uint8_t)(unk_E320B + v33_read8(((ds0 << 4) + 0x45u) & 0xFFFFFu));
	carry = bw < 7u;
	if (carry == 0u)
	{
		v33_block(0x706FF);
		bw = 6u;
		v33_write8(((ds0 << 4) + 0x45u) & 0xFFFFFu, 6u);
	}
	v33_block(0x70706);
	bw = bw * 2u;
	ds1 = 0x7000u;
	t1 = bw + iy;
	aw = ROM16(rom_70000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	*p_aw = aw;
	*p_bw = bw;
	*p_ds1 = ds1;
}

void reset(void)
{
	uint32_t zero = 0, direction = 0;
	uint16_t aw = 0, cw = 0;
	uint16_t t1 = 0;

	v33_block(0x709F7);
	v33_interrupts(0u);
	direction = 0u;
	aw = 0xFu;
	cw = 0u;
	for (;;)
	{
		v33_block(0x709FE);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
		if (cw != 0u)
			continue;
		v33_block(0x70A01);
		t1 = aw - 1u;
		zero = t1 == 0u;
		aw = t1;
		if ((zero ^ 1u) == 0u)
			break;
	}
	v33_block(0x70A04);
	sub_70A09(direction);
}

void sub_70A09(uint32_t direction)
{
	uint32_t zero = 0;
	uint8_t aw_2 = 0, bp_2 = 0, dw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ignored16 = 0, ss = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0;

	v33_block(0x70A09);
	ds0 = 0xF900u;
	v33_write16(0xF9002u, 0u);
	v33_write16(0xF9004u, 0u);
	v33_write16(0xF9800u, 0u);
	zero = (port_in16(4u) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x70A28);
		zero = (uint8_t)(port_in16(0u) - 0x77u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x70A2E);
			aw = 0xFFFFu;
			vector_255(aw, &ignored16, &direction);
		}
	}
	v33_block(0x70A33);
	port_out16(2u, 0u);
	port_out16(0x80u, 0u);
	port_out16(0x84u, 0u);
	port_out16(0x98u, 0u);
	port_out16(0x9Au, 0x10u);
	port_out16(0x9Cu, 0x10u);
	v33_block(0x71107);
	ds0 = 0xE000u;
	bp = 0u;
	dw = 0u;
	cw = 0x10u;
	do
	{
		v33_block(0x71113);
		aw_2 = (uint8_t)dw;
		bw = 0u;
		for (;;)
		{
			v33_block(0x71117);
			v33_write8(((ds0 << 4) + bw) & 0xFFFFFu, aw_2);
			aw_2++;
			t1 = bw + 1u;
			zero = t1 == 0u;
			bw = (bw & ~0xFFu) | t1;
			if (zero ^ 1u)
				continue;
			v33_block(0x7111F);
			aw_2++;
			bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 1u) << 8);
			zero = bw == 0u;
			if ((zero ^ 1u) == 0u)
				break;
		}
		v33_block(0x71129);
		aw_2 = (uint8_t)dw;
		bw = 0u;
		for (;;)
		{
			v33_block(0x7112D);
			zero = (uint8_t)(aw_2 - v33_read8(((ds0 << 4) + bw) & 0xFFFFFu)) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x71149);
				bp |= (bw & 1u) + 1u;
			}
			v33_block(0x71131);
			aw_2++;
			t2 = bw + 1u;
			zero = t2 == 0u;
			bw = (bw & ~0xFFu) | t2;
			if (zero ^ 1u)
				continue;
			v33_block(0x71137);
			aw_2++;
			bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 1u) << 8);
			zero = bw == 0u;
			if ((zero ^ 1u) == 0u)
				break;
		}
		v33_block(0x71141);
		dw += 0x11u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x71146);
	v33_block(0x71154);
	t3 = bp | bp;
	zero = t3 == 0u;
	bp_2 = (uint8_t)t3;
	if (zero ^ 1u)
	{
		v33_block(0x7115B);
		sub_71160(bp_2, direction);
		return;
	}
	v33_block(0x71158);
	v33_block(0x70A4D);
	ss = 0xE000u;
	sub_70A52(ss, direction);
}

void sub_70A52(uint16_t ss, uint32_t direction)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw_2 = 0, bp_2 = 0, dw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0;

	for (;;)
	{
		v33_block(0x70A52);
		cw = sub_70B78();
		v33_block(0x70A57);
		sub_70C16(cw);
		v33_block(0x70A5A);
		sub_71584();
		v33_block(0x70A5D);
		sub_710EE(direction);
		v33_block(0x70A60);
		sub_71494(direction);
		v33_block(0x70A63);
		sub_71271(direction);
		v33_block(0x70A66);
		sub_70B22();
		v33_block(0x70A69);
		sub_70C7C();
		v33_block(0x70A6C);
		sub_70CC3();
		v33_block(0x70A6F);
		sub_70D19();
		v33_block(0x70A72);
		sub_714CC(&ss, &carry, &direction);
		v33_block(0x70A75);
		if (carry == 0u)
			break;
		v33_block(0x70A33);
		port_out16(2u, 0u);
		port_out16(0x80u, 0u);
		port_out16(0x84u, 0u);
		port_out16(0x98u, 0u);
		port_out16(0x9Au, 0x10u);
		port_out16(0x9Cu, 0x10u);
		v33_block(0x71107);
		ds0 = 0xE000u;
		bp = 0u;
		dw = 0u;
		cw = 0x10u;
		do
		{
			v33_block(0x71113);
			aw_2 = (uint8_t)dw;
			bw = 0u;
			for (;;)
			{
				v33_block(0x71117);
				v33_write8(((ds0 << 4) + bw) & 0xFFFFFu, aw_2);
				aw_2++;
				t1 = bw + 1u;
				zero = t1 == 0u;
				bw = (bw & ~0xFFu) | t1;
				if (zero ^ 1u)
					continue;
				v33_block(0x7111F);
				aw_2++;
				bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 1u) << 8);
				zero = bw == 0u;
				if ((zero ^ 1u) == 0u)
					break;
			}
			v33_block(0x71129);
			aw_2 = (uint8_t)dw;
			bw = 0u;
			for (;;)
			{
				v33_block(0x7112D);
				zero = (uint8_t)(aw_2 - v33_read8(((ds0 << 4) + bw) & 0xFFFFFu)) == 0u;
				if (zero ^ 1u)
				{
					v33_block(0x71149);
					bp |= (bw & 1u) + 1u;
				}
				v33_block(0x71131);
				aw_2++;
				t2 = bw + 1u;
				zero = t2 == 0u;
				bw = (bw & ~0xFFu) | t2;
				if (zero ^ 1u)
					continue;
				v33_block(0x71137);
				aw_2++;
				bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 1u) << 8);
				zero = bw == 0u;
				if ((zero ^ 1u) == 0u)
					break;
			}
			v33_block(0x71141);
			dw += 0x11u;
			cw--;
			v33_cycles(cw != 0u ? 6u : 3u);
		} while (cw != 0u);
		v33_block(0x71146);
		v33_block(0x71154);
		t3 = bp | bp;
		zero = t3 == 0u;
		bp_2 = (uint8_t)t3;
		if (zero ^ 1u)
		{
			v33_block(0x7115B);
			sub_71160(bp_2, direction);
			return;
		}
		v33_block(0x71158);
		v33_block(0x70A4D);
		ss = 0xE000u;
	}
	v33_block(0x70A77);
	port_out16(0xC0u, 0u);
	cw = 3u;
	sub_710FD(cw);
	v33_block(0x70A82);
	port_out16(0xC0u, 1u);
	cw = 1u;
	sub_710FD(cw);
	v33_block(0x70A8D);
	aw = 0xFFu;
	port_out16(0u, 0xFFu);
	cw = 1u;
	sub_710FD(cw);
	v33_block(0x70A98);
	port_out16(0u, aw);
	cw = 1u;
	sub_710FD(cw);
	v33_block(0x70AA0);
	ds0 = 0x7000u;
	port_out16(0u, rom_717CF);
	v33_write16((((uint32_t)ss << 4) + 2u) & 0xFFFFFu, 0u);
	for (;;)
	{
		v33_block(0x70AB1);
		sub_710EE(direction);
		v33_block(0x70AB4);
		sub_70ACC();
		v33_block(0x70AB7);
		sub_710EE(direction);
		v33_block(0x70ABA);
		v33_write8((((uint32_t)ss << 4) + 0x26u) & 0xFFFFFu, 0xC0u);
		switch (ROM16(rom_70000_ADDRESS + (uint16_t)(v33_read16((((uint32_t)ss << 4) + 2u) & 0xFFFFFu) + 0x998u)))
		{
		case 0xD34u:
			boot_step_0();
			break;
		case 0xDB3u:
			boot_step_1();
			break;
		case 0xE71u:
			boot_step_2(direction);
			break;
		case 0xE8Du:
			boot_step_3(direction);
			break;
		case 0xFB5u:
			boot_step_4();
			break;
		case 0x10D0u:
			boot_step_5(&ss, &direction);
			break;
		}
		v33_block(0x70ACA);
	}
}

void sub_70ACC(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x70ACC);
	bp = (unk_E0002 | ((uint32_t)unk_E0003 << 8u));
	do
	{
		v33_block(0x70AD1);
		iy = 0u;
		do
		{
			v33_block(0x70AD3);
			ix = ROM16(rom_70000_ADDRESS + (uint16_t)(iy + 0x98Cu));
			v33_cycles((iy + 0x98Cu) & 1u ? 7u : 5u);
			dw = 7u;
			zero = (uint16_t)(bp - iy) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x70ADF);
				dw = 2u;
			}
			v33_block(0x70AE2);
			sub_7153A(dw, &ignored16, &ix);
			v33_block(0x70AE5);
			iy += 2u;
			zero = (uint16_t)(iy - 0xCu) == 0u;
		} while (zero ^ 1u);
		v33_block(0x70AED);
		cw = 1u;
		sub_710FD(cw);
		v33_block(0x70AF3);
		sub_7125A();
		v33_block(0x70AF6);
		bw = (unk_E0001 & 0xCu) >> 1;
		bp += ROM16(rom_70000_ADDRESS + (uint16_t)(bw + 0x9D1u));
		v33_cycles((bw + 0x9D1u) & 1u ? 8u : 6u);
		carry = bp < 0xCu;
		if (carry == 0u)
		{
			v33_block(0x70B0B);
			bp = (bp >> 15 ? 0xFFFFu : 0u) & 0xAu;
		}
		v33_block(0x70B14);
	} while ((unk_E0001 & 0x80u) == 0u);
	v33_block(0x70B1C);
	AS16(unk_E0002) = bp;
}

void sub_70B22(void)
{
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;

	v33_block(0x70B22);
	ds0 = 0x7000u;
	bw = (uint32_t)rom_715FC << 3;
	aw = ROM16(rom_70000_ADDRESS + (uint16_t)(bw + 0x9E9u));
	v33_cycles((bw + 0x9E9u) & 1u ? 7u : 5u);
	cw = ROM16(rom_70000_ADDRESS + (uint16_t)(bw + 0x9EBu));
	v33_cycles((bw + 0x9EBu) & 1u ? 7u : 5u);
	dw = ROM16(rom_70000_ADDRESS + (uint16_t)(bw + 0x9EDu));
	v33_cycles((bw + 0x9EDu) & 1u ? 7u : 5u);
	AS16(unk_E0004) = aw;
	unk_E0006 = cw;
	AS16(unk_E0008) = dw;
	unk_E000A = v33_read16(((ds0 << 4) + 0x15FEu) & 0xFFFFFu);
	unk_E0012 = v33_read16(((ds0 << 4) + 0x1600u) & 0xFFFFFu);
	unk_E000C = v33_read16(((ds0 << 4) + 0x1602u) & 0xFFFFFu);
	unk_E000E = v33_read16(((ds0 << 4) + 0x1604u) & 0xFFFFFu);
	unk_E0010 = v33_read16(((ds0 << 4) + 0x1606u) & 0xFFFFFu);
	unk_E0024 = v33_read16(((ds0 << 4) + 0x17CFu) & 0xFFFFFu);
}

uint16_t sub_70B78(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ix = 0;

	v33_block(0x70B78);
	unk_E001E = 0u;
	aw = 0xD000u;
	ix = 0u;
	sub_71191(aw, ix);
	v33_block(0x70B88);
	ds1 = 0xF900u;
	unk_E001E = (uint32_t)unk_E001E << 2;
	bp = 0u;
	do
	{
		v33_block(0x70B95);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		v33_write16((((uint32_t)ds1 << 4) + 0x800u) & 0xFFFFFu, bp);
		sub_711EF();
		v33_block(0x70BA4);
		bp += 2u;
		zero = (uint16_t)(bp - 8u) == 0u;
	} while (zero ^ 1u);
	v33_block(0x70BAC);
	unk_E001E = (uint32_t)unk_E001E << 2;
	bp = 0u;
	do
	{
		v33_block(0x70BB4);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		v33_write16((((uint32_t)ds1 << 4) + 0x800u) & 0xFFFFFu, bp);
		aw = 0xF800u;
		ix = 0x800u;
		sub_71191(aw, ix);
		v33_block(0x70BC9);
		bp++;
		zero = (uint16_t)(bp - 2u) == 0u;
	} while (zero ^ 1u);
	v33_block(0x70BCF);
	unk_E001E = (uint32_t)unk_E001E << 2;
	bp = 0x1000u;
	do
	{
		v33_block(0x70BD8);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 2u);
		v33_write16((((uint32_t)ds1 << 4) + 0x800u) & 0xFFFFFu, bp);
		sub_711EF();
		v33_block(0x70BE7);
		bp += 0x100u;
		zero = (uint16_t)(bp - 0x1800u) == 0u;
	} while (zero ^ 1u);
	v33_block(0x70BF1);
	unk_E001E = (uint32_t)unk_E001E << 2;
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 1u);
	v33_write16((((uint32_t)ds1 << 4) + 0x800u) & 0xFFFFFu, 0u);
	aw = 0xF800u;
	ix = 0x800u;
	cw = sub_71191(aw, ix);
	v33_block(0x70C0E);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	return cw;
}

void sub_70C16(uint16_t cw)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x70C16);
	unk_E001C = 1u;
	ds1 = 0x7000u;
	bp = 0x1608u;
	t1 = rom_71608;
	v33_cycles(0u ? 8u : 6u);
	if (t1 == 0xFFFFu)
	{
		v33_block(0x70C74);
		unk_E001C = 0u;
		return;
	}
	do
	{
		v33_block(0x70C2C);
		aw = v33_read16(((uint32_t)ds1 << 4) + (uint16_t)(bp + 2u));
		v33_cycles((bp + 2u) & 1u ? 7u : 5u);
		bw = v33_read16(((uint32_t)ds1 << 4) + (uint16_t)(bp + 4u));
		v33_cycles((bp + 4u) & 1u ? 7u : 5u);
		ix = 0u;
		iy = 0u;
		zero = v33_read16(((uint32_t)ds1 << 4) + bp) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x70C46);
			sub_713AC(aw, cw, bw, bp, ds1, &ix, &iy);
		}
		else
		{
			v33_block(0x70C40);
			sub_713F3(aw, cw, bw, &ix, &iy);
			v33_block(0x70C43);
		}
		v33_block(0x70C49);
		unk_E001C = (uint32_t)unk_E001C << 2;
		zero = (uint16_t)(ix - v33_read16(((uint32_t)ds1 << 4) + (uint16_t)(bp + 6u))) == 0u;
		v33_cycles((bp + 6u) & 1u ? 8u : 6u);
		if (zero == 0u)
		{
			v33_block(0x70C55);
			unk_E001C |= 2u;
		}
		v33_block(0x70C5C);
		zero = (uint16_t)(iy - v33_read16(((uint32_t)ds1 << 4) + (uint16_t)(bp + 8u))) == 0u;
		v33_cycles((bp + 8u) & 1u ? 8u : 6u);
		if (zero == 0u)
		{
			v33_block(0x70C62);
			unk_E001C |= 1u;
		}
		v33_block(0x70C69);
		bp += 0xEu;
		zero = (uint16_t)(v33_read16(((uint32_t)ds1 << 4) + bp) + 1u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
	} while (zero ^ 1u);
	v33_block(0x70C73);
}

void sub_70C7C(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t saved_bw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x70C7C);
	bp = unk_E001E;
	ix = 0x7CDu;
	unk_E001E = 0u;
	t1 = bp | bp;
	bp = t1;
	if (t1 != 0u)
	{
		v33_block(0x70C8F);
		ix = 0x7D7u;
		unk_E001E = 0xFFFFu;
	}
	v33_block(0x70C99);
	sub_71534(&ignored16, &ix);
	v33_block(0x70C9C);
	aw = rom_707E1;
	bw = sub_71568(aw);
	v33_block(0x70CA3);
	iy = 0u;
	do
	{
		v33_block(0x70CA5);
		carry = bp & 1u;
		bp = bp >> 1;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x70CA9);
			dw = 1u;
			ix = ROM16(rom_70000_ADDRESS + (uint16_t)(iy + 0x8AEu));
			v33_cycles((iy + 0x8AEu) & 1u ? 7u : 5u);
			saved_bw = bw;
			sub_71543(dw, &bw, &ix);
			v33_block(0x70CB5);
			bw = saved_bw + (unk_E0008 | ((uint32_t)unk_E0009 << 8u));
		}
		v33_block(0x70CBB);
		iy += 2u;
		t2 = bp | bp;
		zero = t2 == 0u;
		bp = t2;
	} while (zero ^ 1u);
	v33_block(0x70CC2);
}

void sub_70CC3(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t saved_bw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x70CC3);
	bp = unk_E001C;
	t1 = bp | bp;
	bp = t1;
	if (t1 == 0u)
	{
		v33_block(0x70D12);
		ix = 0x8CCu;
		sub_71534(&ignored16, &ix);
		v33_block(0x70D18);
		return;
	}
	do
	{
		v33_block(0x70CCC);
		carry = bp >> 15;
		bp = (uint32_t)bp << 1;
	} while (carry ^ 1u);
	v33_block(0x70CD0);
	ix = 0x8C2u;
	unk_E001C = 0u;
	t2 = bp | bp;
	bp = t2;
	if (t2 != 0u)
	{
		v33_block(0x70CDE);
		ix = 0x8CCu;
		unk_E001C = 0xFFFFu;
	}
	v33_block(0x70CE8);
	sub_71534(&ignored16, &ix);
	v33_block(0x70CEB);
	aw = rom_708D6;
	bw = sub_71568(aw);
	v33_block(0x70CF2);
	iy = 0u;
	do
	{
		v33_block(0x70CF4);
		carry = bp >> 15;
		bp = (uint32_t)bp << 1;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x70CF8);
			saved_bw = bw;
			dw = 1u;
			ix = ROM16(rom_70000_ADDRESS + (uint16_t)(iy + 0x924u));
			v33_cycles((iy + 0x924u) & 1u ? 7u : 5u);
			sub_71543(dw, &bw, &ix);
			v33_block(0x70D04);
			bw = saved_bw + (unk_E0008 | ((uint32_t)unk_E0009 << 8u));
		}
		v33_block(0x70D0A);
		iy += 2u;
		t3 = bp | bp;
		zero = t3 == 0u;
		bp = t3;
	} while (zero ^ 1u);
	v33_block(0x70D11);
}

void sub_70D19(void)
{
	uint16_t ignored16 = 0, ix = 0;

	v33_block(0x70D19);
	if (unk_E0020 == 0u)
	{
		v33_block(0x70D33);
		return;
	}
	v33_block(0x70D22);
	ix = 0x908u;
	if (unk_E0020 != 1u)
	{
		v33_block(0x70D2D);
		ix = 0x916u;
	}
	v33_block(0x70D30);
	sub_71534(&ignored16, &ix);
	v33_block(0x70D33);
}

void boot_step_0(void)
{
	uint32_t zero = 0;
	uint8_t dw = 0;
	uint16_t ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x70D34);
	ix = 0x724u;
	do
	{
		v33_block(0x70D37);
		sub_71534(&ignored16, &ix);
		v33_block(0x70D3A);
		zero = (uint16_t)(ROM16(rom_70000_ADDRESS + ix) + 1u) == 0u;
		v33_cycles(ix & 1u ? 8u : 6u);
	} while (zero ^ 1u);
	do
	{
		v33_block(0x70D40);
		iy = 0u;
		dw = (uint8_t)port_in16(2u);
		iy = sub_70D80(dw, iy);
		v33_block(0x70D49);
		dw = (uint8_t)port_in16(0u);
		iy = sub_70D80(dw, iy);
		v33_block(0x70D50);
		dw = (uint8_t)(port_in16(0u) >> 8);
		iy = sub_70D80(dw, iy);
		v33_block(0x70D57);
		dw = (uint8_t)port_in16(6u);
		iy = sub_70D80(dw, iy);
		v33_block(0x70D5E);
		dw = (uint8_t)(port_in16(6u) >> 8);
		iy = sub_70D80(dw, iy);
		v33_block(0x70D65);
		dw = (uint8_t)port_in16(4u);
		iy = sub_70D80(dw, iy);
		v33_block(0x70D6C);
		dw = (uint8_t)(port_in16(4u) >> 8);
		iy = sub_70D80(dw, iy);
		v33_block(0x70D73);
		dw = (uint8_t)(port_in16(2u) >> 8);
		sub_70D80(dw, iy);
		v33_block(0x70D7A);
		zero = sub_710D5();
		v33_block(0x70D7D);
	} while (zero ^ 1u);
	v33_block(0x70D7F);
}

uint16_t sub_70D80(uint8_t dw, uint16_t iy)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ix = 0;

	v33_block(0x70D80);
	aw = ROM16(rom_70000_ADDRESS + (uint16_t)(iy + 0x796u));
	v33_cycles((iy + 0x796u) & 1u ? 7u : 5u);
	bw = sub_71568(aw);
	v33_block(0x70D88);
	cw = 8u;
	do
	{
		v33_block(0x70D8B);
		bp = 0x30u + unk_E000A;
		ix = 7u;
		carry = dw & 1u;
		dw = (uint8_t)dw >> 1;
		if (carry == 0u)
		{
			v33_block(0x70D9A);
			bp++;
			ix = 2u;
		}
		v33_block(0x70D9E);
		v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, bp);
		v33_cycles(bw & 1u ? 5u : 3u);
		v33_write16(((ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, ix);
		v33_cycles((bw + 2u) & 1u ? 5u : 3u);
		bw = bw + unk_E0006 + unk_E0006;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x70DAF);
	iy += 2u;
	return iy;
}

void boot_step_1(void)
{
	bool L_070DF2 = false, L_070E3B = false;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x70DB3);
	ds1 = 0x7000u;
	iy = 0u;
	for (;;)
	{
		v33_block(0x70DBA);
		ix = 0x934u;
		sub_71534(&bw, &ix);
		v33_block(0x70DC0);
		aw = v33_read16(((uint32_t)ds1 << 4) + (uint16_t)(iy + 0x168Fu));
		v33_cycles((iy + 0x168Fu) & 1u ? 7u : 5u);
		aw = ((uint32_t)aw << 4) | (aw >> 12);
		cw = 3u;
		do
		{
			v33_block(0x70DCB);
			aw = ((uint32_t)aw << 4) | (aw >> 12);
			dw = aw & 0xFu;
			carry = dw < 0xAu;
			if (carry == 0u)
			{
				v33_block(0x70DD9);
				dw += 7u;
			}
			v33_block(0x70DDC);
			v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, dw + 0x30u + unk_E000A);
			v33_cycles(bw & 1u ? 5u : 3u);
			v33_write16(((ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, 7u);
			bw += unk_E0006;
			cw--;
			v33_cycles(cw != 0u ? 6u : 3u);
		} while (cw != 0u);
		for (;;)
		{
			do
			{
				v33_block(0x70DF2);
				aw = v33_read16(((uint32_t)ds1 << 4) + (uint16_t)(iy + 0x168Fu));
				v33_cycles((iy + 0x168Fu) & 1u ? 7u : 5u);
				zero = (uint8_t)(aw + 1u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x70DFB);
					aw++;
				}
				v33_block(0x70DFC);
				t1 = (aw >> 8) | (aw >> 8);
				aw = (aw & 0xFFu) | ((uint32_t)t1 << 8);
				if (t1 != 0u)
				{
					v33_block(0x70E00);
					port_out16(0u, 0xFFu);
					aw &= 0xFFu;
					cw = 0x1AA0u;
					do
					{
						v33_block(0x70E0E);
						cw--;
						v33_cycles(cw != 0u ? 6u : 3u);
					} while (cw != 0u);
				}
				v33_block(0x70E10);
				port_out16(0u, aw);
				for (;;)
				{
					v33_block(0x70E12);
					ix = 0x64u;
					do
					{
						v33_block(0x70E15);
						cw = 1u;
						sub_710FD(cw);
						v33_block(0x70E1B);
						zero = sub_710D5();
						v33_block(0x70E1E);
						if (zero)
						{
							v33_block(0x70E6A);
							port_out16(0u, unk_E0024);
							return;
						}
						v33_block(0x70E20);
						zero = (unk_E0001 & 0x80u) == 0u;
						L_070DF2 = zero ^ 1u;
						if (L_070DF2)
							break;
						v33_block(0x70E28);
						zero = (unk_E0001 & 0xCu) == 0u;
						L_070E3B = zero ^ 1u;
						if (L_070E3B)
							break;
						v33_block(0x70E30);
						t2 = ix - 1u;
						zero = t2 == 0u;
						ix = t2;
					} while (zero ^ 1u);
					if (L_070DF2)
						break;
					if (L_070E3B)
						break;
					v33_block(0x70E33);
					port_out16(0u, unk_E0024);
				}
			} while (L_070DF2);
			if (L_070E3B)
				break;
		}
		L_070E3B = false;
		v33_block(0x70E3B);
		port_out16(0u, unk_E0024);
		bw = unk_E0001;
		bw = (bw & 0xCu) >> 1;
		iy += ROM16(rom_70000_ADDRESS + (uint16_t)(bw + 0x9D1u));
		v33_cycles((bw + 0x9D1u) & 1u ? 8u : 6u);
		bw = 0x140u;
		carry = iy < 0x140u;
		if (carry == 0u)
		{
			v33_block(0x70E5D);
			iy = (iy >> 15 ? 0xFFFFu : 0u) & (bw - 2u);
		}
		v33_block(0x70E67);
	}
}

void boot_step_2(uint32_t direction)
{
	uint32_t zero = 0;

	v33_block(0x70E71);
	sub_712DB(direction);
	do
	{
		v33_block(0x70E74);
		zero = sub_710D5();
		v33_block(0x70E77);
	} while (zero ^ 1u);
	v33_block(0x70E79);
	sub_71494(direction);
	v33_block(0x70E7C);
}

void boot_step_3(uint32_t direction)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0;

	v33_block(0x70E8D);
	sub_71271(direction);
	v33_block(0x70E90);
	ds0 = 0xD000u;
	for (;;)
	{
		v33_block(0x70E95);
		bp = 0u;
		for (;;)
		{
			v33_block(0x70E97);
			aw = ROM8(rom_70000_ADDRESS + (uint16_t)(bp + 0xE7Du));
			bw = 0u;
			do
			{
				v33_block(0x70EA0);
				v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, unk_E0012);
				v33_cycles(bw & 1u ? 5u : 3u);
				v33_write16(((ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw);
				v33_cycles((bw + 2u) & 1u ? 5u : 3u);
				bw += 4u;
				zero = (uint16_t)(bw - 0x4000u) == 0u;
			} while (zero ^ 1u);
			v33_block(0x70EB3);
			carry = bp < 7u;
			if (carry == 0u)
			{
				v33_block(0x70EB8);
				switch (ROM16(rom_70000_ADDRESS + (uint16_t)(((bp - 7u) << 1) + 0xE87u)))
				{
				case 0xEE0u:
					sub_70EE0();
					break;
				case 0xF18u:
					sub_70F18();
					break;
				case 0xF76u:
					sub_70F76();
					break;
				}
			}
			do
			{
				v33_block(0x70EC4);
				cw = 1u;
				sub_710FD(cw);
				v33_block(0x70ECA);
				zero = sub_710D5();
				v33_block(0x70ECD);
				if (zero)
				{
					v33_block(0x70EDF);
					return;
				}
				v33_block(0x70ECF);
			} while ((unk_E0001 & 0x8Cu) == 0u);
			v33_block(0x70ED7);
			bp++;
			zero = (uint16_t)(bp - 0xAu) == 0u;
			if (zero)
				break;
			v33_block(0x70EDD);
		}
	}
}

void sub_70EE0(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, iy = 0;
	uint16_t saved_bw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x70EE0);
	iy = 0u;
	dw = unk_E0012;
	bw = 0x1144u;
	do
	{
		v33_block(0x70EEA);
		aw = ROM8(rom_70000_ADDRESS + (uint16_t)(iy + 0xE7Du));
		cw = 5u;
		do
		{
			v33_block(0x70EF3);
			saved_bw = bw;
			cw |= 0x1900u;
			do
			{
				v33_block(0x70EF6);
				v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, dw);
				v33_cycles(bw & 1u ? 5u : 3u);
				v33_write16(((ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw);
				v33_cycles((bw + 2u) & 1u ? 5u : 3u);
				bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 1u) << 8);
				t1 = (cw >> 8) - 1u;
				zero = t1 == 0u;
				cw = (cw & 0xFFu) | ((uint32_t)t1 << 8);
			} while (zero ^ 1u);
			v33_block(0x70F01);
			bw = saved_bw;
			bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
			t2 = cw - 1u;
			zero = t2 == 0u;
			cw = t2;
		} while (zero ^ 1u);
		v33_block(0x70F09);
		iy++;
		zero = (uint16_t)(iy - 7u) == 0u;
	} while (zero ^ 1u);
	v33_block(0x70F0F);
}

void sub_70F18(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_bw = 0, saved_bw_2 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x70F18);
	sub_71411();
	v33_block(0x70F1B);
	iy = 0u;
	ix = unk_E0012;
	bw = 0x1850u;
	aw = 0x400u;
	do
	{
		v33_block(0x70F27);
		saved_bw = bw;
		dw = ROM16(rom_70000_ADDRESS + (uint16_t)(iy + 0xF10u));
		v33_cycles((iy + 0xF10u) & 1u ? 7u : 5u);
		aw |= 0x10u;
		do
		{
			v33_block(0x70F2F);
			saved_bw_2 = bw;
			cw = 6u;
			do
			{
				v33_block(0x70F33);
				v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, ix);
				v33_cycles(bw & 1u ? 5u : 3u);
				v33_write16(((ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, dw);
				v33_cycles((bw + 2u) & 1u ? 5u : 3u);
				bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
				cw--;
				v33_cycles(cw != 0u ? 6u : 3u);
			} while (cw != 0u);
			v33_block(0x70F3D);
			dw--;
			bw = (saved_bw_2 & 0xFFu) | ((uint32_t)(uint8_t)((saved_bw_2 >> 8) + 1u) << 8);
			t1 = aw - 1u;
			zero = t1 == 0u;
			aw = (aw & ~0xFFu) | t1;
		} while (zero ^ 1u);
		v33_block(0x70F45);
		bw = saved_bw;
		bw = (bw & ~0xFFu) | (uint8_t)(bw + 0x18u);
		iy += 2u;
		t2 = (aw >> 8) - 1u;
		zero = t2 == 0u;
		aw = (uint32_t)t2 << 8;
	} while (zero ^ 1u);
	v33_block(0x70F50);
	ix = 0x194Cu;
	iy = 0x19B0u;
	aw = unk_E0012;
	cw = 0xBu;
	do
	{
		v33_block(0x70F5D);
		v33_write16(((ds0 << 4) + ix) & 0xFFFFFu, aw);
		v33_cycles(ix & 1u ? 5u : 3u);
		v33_write16(((ds0 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu, 0x46u);
		v33_write16(((ds0 << 4) + iy) & 0xFFFFFu, aw);
		v33_cycles(iy & 1u ? 5u : 3u);
		v33_write16(((ds0 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu, 0x46u);
		ix += 0x100u;
		iy += 0x100u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x70F75);
}

void sub_70F76(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;
	uint8_t t1 = 0;

	v33_block(0x70F76);
	aw = unk_E000C;
	cw = unk_E000E;
	dw = unk_E0010;
	bw = 0u;
	for (;;)
	{
		v33_block(0x70F86);
		v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, aw);
		v33_cycles(bw & 1u ? 5u : 3u);
		v33_write16(((ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, 7u);
		v33_write16(((ds0 << 4) + (uint16_t)(bw + 4u)) & 0xFFFFFu, dw);
		v33_cycles((bw + 4u) & 1u ? 5u : 3u);
		v33_write16(((ds0 << 4) + (uint16_t)(bw + 6u)) & 0xFFFFFu, 7u);
		v33_write16(((ds0 << 4) + (uint16_t)(bw + 0x102u)) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + (uint16_t)(bw + 0x104u)) & 0xFFFFFu, cw);
		v33_cycles((bw + 0x104u) & 1u ? 5u : 3u);
		v33_write16(((ds0 << 4) + (uint16_t)(bw + 0x106u)) & 0xFFFFFu, 7u);
		bw += 8u;
		t1 = bw | bw;
		zero = t1 == 0u;
		bw = (bw & ~0xFFu) | t1;
		if (zero ^ 1u)
			continue;
		v33_block(0x70FAC);
		bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 1u) << 8);
		carry = bw < 0x4000u;
		if (carry == 0u)
			break;
	}
	v33_block(0x70FB4);
}

void boot_step_4(void)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw = 0;
	uint16_t bp = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x70FB5);
	ix = 0x9BCu;
	sub_71534(&ignored16, &ix);
	v33_block(0x70FBB);
	bp = 0u;
	for (;;)
	{
		v33_block(0x70FBD);
		cw = 1u;
		sub_710FD(cw);
		v33_block(0x70FC3);
		iy = 0u;
		do
		{
			v33_block(0x70FC5);
			ix = ROM16(rom_70000_ADDRESS + (uint16_t)(iy + 0x9B1u));
			v33_cycles((iy + 0x9B1u) & 1u ? 7u : 5u);
			dw = 7u;
			zero = (uint16_t)(bp - iy) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x70FD1);
				dw = 2u;
			}
			v33_block(0x70FD4);
			sub_7153A(dw, &ignored16, &ix);
			v33_block(0x70FD7);
			iy += 2u;
			zero = (uint16_t)(iy - 2u) == 0u;
		} while (zero ^ 1u);
		v33_block(0x70FDF);
		zero = sub_710D5();
		v33_block(0x70FE2);
		if (zero)
			break;
		v33_block(0x70FE4);
		aw = unk_E0001;
		if ((aw & 8u) == 0u)
		{
			v33_block(0x70FF7);
			if ((aw & 4u) != 0u)
			{
				v33_block(0x70FFB);
				bp += 2u;
				zero = (uint16_t)(bp - 2u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x71003);
					bp = 0u;
				}
			}
		}
		else
		{
			v33_block(0x70FEC);
			carry = bp < 2u;
			bp -= 2u;
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x70FF1);
				bp = 0u;
			}
		}
		v33_block(0x71005);
		if ((aw & 0x80u) != 0u)
		{
			v33_block(0x71009);
			switch (ROM16(rom_70000_ADDRESS + (uint16_t)(bp + 0x9B3u)))
			{
			case 0x1011u:
				sub_71011();
				break;
			}
		}
		v33_block(0x7100E);
	}
	v33_block(0x71010);
}

void sub_71011(void)
{
	uint32_t zero = 0;
	uint8_t bw = 0;
	uint16_t cw = 0, ignored16 = 0, ix = 0;
	uint8_t t2 = 0, t4 = 0;
	uint16_t t1 = 0, t3 = 0;

	v33_block(0x71011);
	ds0 = 0x7000u;
	unk_E0027 = rom_715FD;
	ix = 0x9B5u;
	sub_71534(&ignored16, &ix);
	v33_block(0x71023);
	zero = (~port_in16(2u) & 0x8000u) == 0u;
	if (zero ^ 1u)
	{
		for (;;)
		{
			v33_block(0x71089);
			port_out16(2u, 8u);
			cw = 2u;
			sub_710FD(cw);
			v33_block(0x71094);
			port_out16(2u, 0u);
			bw = 0u;
			ix = 0xB4u;
			for (;;)
			{
				v33_block(0x7109E);
				bw = bw >> 1;
				cw = 1u;
				sub_710FD(cw);
				v33_block(0x710A6);
				bw = (bw | (port_in16(2u) & 0x40u)) & 0x70u;
				zero = (uint8_t)(bw - 0x30u) == 0u;
				if (zero)
					break;
				v33_block(0x710B4);
				t1 = ix - 1u;
				zero = t1 == 0u;
				ix = t1;
				if (zero ^ 1u)
					continue;
				v33_block(0x710B7);
				v33_block(0x710C3);
				ix = 0x9BCu;
				sub_71534(&ignored16, &ix);
				v33_block(0x710C9);
				cw = 0x3Cu;
				sub_710FD(cw);
				v33_block(0x710CF);
				return;
			}
			v33_block(0x710BA);
			t2 = unk_E0027 - 1u;
			zero = t2 == 0u;
			unk_E0027 = t2;
			if (zero ^ 1u)
				continue;
			v33_block(0x710C1);
			v33_block(0x7106A);
			cw = 0x3Cu;
			sub_710FD(cw);
			v33_block(0x71070);
			ix = 0x9C3u;
			sub_71534(&ignored16, &ix);
			v33_block(0x71076);
			return;
		}
	}
	for (;;)
	{
		v33_block(0x7102C);
		port_out16(2u, 8u);
		cw = 0xAu;
		sub_710FD(cw);
		v33_block(0x71037);
		bw = 0u;
		ix = 0xB4u;
		for (;;)
		{
			v33_block(0x7103C);
			bw = bw >> 1;
			cw = 1u;
			sub_710FD(cw);
			v33_block(0x71044);
			bw = (bw | (port_in16(2u) & 0x40u)) & 0x70u;
			zero = (uint8_t)(bw - 0x30u) == 0u;
			if (zero)
				break;
			v33_block(0x71052);
			t3 = ix - 1u;
			zero = t3 == 0u;
			ix = t3;
			if (zero ^ 1u)
				continue;
			v33_block(0x71055);
			v33_block(0x71077);
			port_out16(2u, 0u);
			cw = 0x3Cu;
			sub_710FD(cw);
			v33_block(0x71082);
			ix = 0x9BCu;
			sub_71534(&ignored16, &ix);
			v33_block(0x71088);
			return;
		}
		v33_block(0x71058);
		port_out16(2u, 0u);
		cw = 0xAu;
		sub_710FD(cw);
		v33_block(0x71063);
		t4 = unk_E0027 - 1u;
		zero = t4 == 0u;
		unk_E0027 = t4;
		if (zero ^ 1u)
			continue;
		v33_block(0x7106A);
		cw = 0x3Cu;
		sub_710FD(cw);
		v33_block(0x71070);
		ix = 0x9C3u;
		sub_71534(&ignored16, &ix);
		v33_block(0x71076);
		return;
	}
}
