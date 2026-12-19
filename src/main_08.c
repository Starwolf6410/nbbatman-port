/**
 *    Name:        main_08.c
 *    Description: the main program's functions, part 08 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_2D8EC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2D8EC);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	aw = 0xFCCDu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2D8FD);
		aw = 0u - aw;
	}
	v33_block(0x2D8FF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCC6u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFEB9u);
	ix = 0xC22Cu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2D919);
	v33_write16(ds0 << 4, 0xD925u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D925(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D925(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x2D925);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D92A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D92C);
		v33_write16(ds0 << 4, 0xD939u);
	}
	v33_block(0x2D932);
	sub_2E5F8(&ignored16, &ignored16_3, &ignored16_2, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2D935);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D938);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D96C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2D96C);
	aw = 0u;
	sub_2E81F(aw);
	v33_block(0x2D971);
	ix = 0xD964u;
	sub_2E801(ix);
	v33_block(0x2D977);
	aw_2 = sub_2113A();
	v33_block(0x2D97C);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw_2);
	ix = 0xC399u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2D98A);
	v33_write16(ds0 << 4, 0xD996u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2D99B);
	sub_2E5F8(&ignored16, &ignored16_3, &ignored16_2, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2D99E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D9A0);
		v33_write16(ds0 << 4, 0xD681u);
	}
	v33_block(0x2D9A6);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D9A9);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2DA9A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2DA9A);
	aw = 2u;
	sub_2E81F(aw);
	v33_block(0x2DA9F);
	sub_2E858();
	v33_block(0x2DAA2);
	aw_2 = sub_2113A();
	v33_block(0x2DAA7);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw_2);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x2DAB6);
		error_screen();
	}
	v33_block(0x2DAB7);
	t1 = ((uint32_t)ix << 1) - 0x2531u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2DAD7);
		aw_2 = 0x200u;
		zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x2DAE2);
			aw_2 = 0u - aw_2;
		}
		v33_block(0x2DAE4);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0xDAF9u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2DAF9(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2DAC5);
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2DACC);
	v33_block(0x2DAD7);
	aw_2 = 0x200u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DAE2);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x2DAE4);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xDAF9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DAF9(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DAF9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2DAF9);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x2DB00);
		aw = sub_04292();
		v33_block(0x2DB05);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, (aw & 0xFu) + 8u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x2DB12);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2DB17);
	sub_2E608(&bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2DB1A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2DB1C);
		v33_write16(ds0 << 4, 0xDB37u);
	}
	v33_block(0x2DB22);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 7u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DB2E);
		sub_2E5E0(&bw, &bp, &ds1);
	}
	v33_block(0x2DB33);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2DB36);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2DB37(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2DB37);
	aw = 0xC00u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2DB42);
		aw = 0u - aw;
	}
	v33_block(0x2DB44);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x2DB56);
		error_screen();
	}
	v33_block(0x2DB57);
	t1 = ((uint32_t)ix << 1) - 0x2491u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2DB77);
		v33_write16(ds0 << 4, 0xDB83u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2DB83(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2DB65);
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2DB6C);
	v33_block(0x2DB77);
	v33_write16(ds0 << 4, 0xDB83u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DB83(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DB83(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t t1 = 0;

	v33_block(0x2DB83);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2DB88);
	sub_2E608(&bw, &bp, &ignored16_3, &carry, &direction);
	v33_block(0x2DB8B);
	zero = (v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DB92);
		sub_2E5E0(&bw, &bp, &ignored16_3);
	}
	v33_block(0x2DB97);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DB9D);
		v33_write16(ds0 << 4, 0xDBC8u);
	}
	v33_block(0x2DBA3);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x2DBAB);
		v33_write16(ds0 << 4, 0xDBC8u);
	}
	v33_block(0x2DBB1);
	aw = 0x41u;
	sub_657D0(&aw, &bw, &bp, &ds1);
	v33_block(0x2DBBA);
	if ((aw & aw) != 0u)
	{
		v33_block(0x2DBBE);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2DBC4);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2DBC7);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2DBC8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2DBC8);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	sub_2113A();
	v33_block(0x2DBD2);
	v33_write16(ds0 << 4, 0xDBDEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DBDE(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DBDE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x2DBDE);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2DBE3);
	sub_2E608(&bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2DBE6);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DBEC);
		v33_write16(ds0 << 4, 0xDBF6u);
	}
	v33_block(0x2DBF2);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2DBF5);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2DBF6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2DBF6);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D681(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DD20(uint16_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1_2 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2DD20);
	sub_0F56A(&ignored16, &dw, &ds1, &carry);
	v33_block(0x2DD25);
	if (carry == 0u)
	{
		v33_block(0x2DD27);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1_2;
		sub_2D035((uint8_t)dw, p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2DD2A);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu));
	aw = sub_2113A();
	v33_block(0x2DD35);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	ix = 0xC737u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2DD46);
	v33_write16(ds0 << 4, 0xDD52u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DD52(aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DD52(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x2DD52);
	sub_0F60E(ds1, &aw, &carry);
	v33_block(0x2DD57);
	if (carry == 0u)
	{
		v33_block(0x2DD59);
		v33_write16(ds0 << 4, 0xDD92u);
	}
	v33_block(0x2DD5F);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DD66);
		v33_write16(ds0 << 4, 0xDF4Du);
	}
	v33_block(0x2DD6C);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DD73);
		v33_write16(ds0 << 4, 0xDF5Bu);
	}
	v33_block(0x2DD79);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DD86);
		v33_write16(ds0 << 4, 0xDDB3u);
	}
	v33_block(0x2DD8C);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2DD91);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	*p_direction = direction;
}

void sub_2DD92(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x2DD92);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x2DD9A);
		if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) != 0u)
		{
			v33_block(0x2DDA1);
			v33_block(0x2E10B);
			v33_write16(ds0 << 4, 0xE117u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x2E11E);
				v33_write16(ds0 << 4, 0xE143u);
			}
			v33_block(0x2E124);
			sub_2E5F8(&ignored16, &ignored16_6, &ignored16_2, &bw_2, &bp, &ds1, &carry, &direction);
			v33_block(0x2E127);
			sub_20116(&bw_2, &bp, &ix, &ds1);
			v33_block(0x2E12C);
			carry = ix < 5u;
			if (carry == 0u)
			{
				v33_block(0x2E131);
				ix = ((uint32_t)ix << 1) - 0x3641u;
				aw = ROM16(rom_20000_ADDRESS + ix);
				v33_cycles(ix & 1u ? 7u : 5u);
				zero = (uint16_t)(aw + 1u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x2E13F);
					v33_write16(ds0 << 4, aw);
				}
			}
			v33_block(0x2E142);
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		}
	}
	v33_block(0x2DDA4);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x2DDB0);
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2D035(dw, p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2DDE4);
	sub_2E8A9();
	v33_block(0x2DDE7);
	sub_2113A();
	v33_block(0x2DDEC);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xFF00u);
	ix = 0xC74Du;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2DDFD);
	v33_write16(ds0 << 4, 0xDE09u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_20030(bw, direction);
	v33_block(0x2DE0E);
	sub_3DBE6(&aw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5);
	v33_block(0x2DE13);
	sub_3DE08(&aw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DE18);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2DE1A);
		v33_write16(ds0 << 4, 0xDE93u);
	}
	v33_block(0x2DE20);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	carry = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 0x14u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2DE2B);
		v33_write16(ds0 << 4, 0xDE09u);
	}
	v33_block(0x2DE31);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x2DE3D);
		bw_2 = v33_read8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu);
		carry = bw_2 < 8u;
		if (carry == 0u)
		{
			v33_block(0x2DE48);
			error_screen();
		}
		v33_block(0x2DE49);
		aw = ROM8(rom_20000_ADDRESS + (uint16_t)(bw_2 - 0x2229u));
		aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x2DE57);
			aw = 0u - aw;
		}
		v33_block(0x2DE59);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	}
	v33_block(0x2DE5D);
	sub_03C9A(&aw, &ignored16_6, &ignored16_2, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2DE62);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, stack);
	sub_20188(&bw_2, &bp, &ix, &ds1);
	v33_block(0x2DE6B);
	ix = ((uint32_t)ix << 1) - 0x3659u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2DE79);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2DE7C);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x2DE81);
	ix = ((uint32_t)ix << 1) - 0x3641u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2DE8F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2DE92);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2DDB3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2DDB3);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	ix = 0xC6A5u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2DDC8);
	v33_write16(ds0 << 4, 0xDFAAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DFAA(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DED0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2DED0);
	aw = 0u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DEE4(aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DED5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2DED5);
	aw = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DEE4(aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DEE1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2DEE1);
	aw = 3u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DEE4(aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DEE4(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2DEE4);
	carry = aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x2DEE9);
		error_screen();
	}
	v33_block(0x2DEEA);
	t1 = ((uint32_t)aw << 1) - 0x20FCu;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2DF0C);
		v33_write16(ds0 << 4, 0xDF18u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2DF18(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2DEFA);
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2DF01);
	v33_block(0x2DF0C);
	v33_write16(ds0 << 4, 0xDF18u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DF18(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DF18(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x2DF18);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2DF1D);
	sub_2E5F8(&ignored16, &ignored16_3, &ignored16_2, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2DF20);
	if (carry ^ 1u)
	{
		v33_block(0x2DF49);
		sub_2E618(&bw, &bp, &ds1);
		v33_block(0x2DF4C);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x2DF22);
	v33_write16(ds0 << 4, 0xD681u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	aw = sub_04292();
	v33_block(0x2DF33);
	if ((aw & 3u) != 0u)
	{
		v33_block(0x2DF38);
		v33_write16(ds0 << 4, 0xD88Au);
	}
	v33_block(0x2DF3E);
	if ((aw & 0xCu) == 0u)
	{
		v33_block(0x2DF49);
		sub_2E618(&bw, &bp, &ds1);
		v33_block(0x2DF4C);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x2DF43);
	v33_write16(ds0 << 4, 0xD8ECu);
	v33_block(0x2DF49);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2DF4C);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2DF4D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2DF4D);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DF68(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DF63(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2DF63);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DF68(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DF68(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2DF68);
	sub_653C0();
	v33_block(0x2DF6D);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	sub_2113A();
	v33_block(0x2DF77);
	aw = 0xFCCDu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2DF82);
		aw = 0u - aw;
	}
	v33_block(0x2DF84);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x65Eu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF5Du);
	ix = 0xC68Fu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2DF9E);
	v33_write16(ds0 << 4, 0xDFAAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2DFAA(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DFAA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2DFAA);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu));
	carry = sub_2114F();
	v33_block(0x2DFB5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2DFB7);
		v33_write16(ds0 << 4, 0xE074u);
	}
	v33_block(0x2DFBD);
	sub_2E608(&bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2DFC0);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x2DFCC);
		ix = 0xC6C0u;
		iy = 0x2000u;
		sub_0399F(ix, iy);
		v33_block(0x2DFD7);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
		{
			v33_block(0x2DFDF);
			v33_write16(ds0 << 4, 0xE143u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			aw_2 = 0u;
			zero = (uint8_t)(0u - v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu)) == 0u;
			if (zero == 0u)
			{
				v33_block(0x2DFF3);
				v33_write16(ds0 << 4, 0xE1AFu);
			}
			v33_block(0x2DFF9);
			v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, aw_2);
		}
	}
	v33_block(0x2DFFC);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E003);
		aw = 0x3Du;
		sub_0163D(aw);
	}
	v33_block(0x2E00B);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E012);
		aw = 0x40u;
		sub_657D0(&aw, &bw, &bp, &ds1);
	}
	v33_block(0x2E019);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2E01A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2E01A);
	sub_2113A();
	v33_block(0x2E01F);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x200u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0x80u);
	aw = 0x800u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E036);
		aw = 0u - aw;
	}
	v33_block(0x2E038);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	ix = 0xC6A5u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2E04C);
	v33_write16(ds0 << 4, 0xE058u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2E058(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E058(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t t1 = 0;

	v33_block(0x2E058);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E05D);
	sub_2E608(&bw, &bp, &ignored16_3, &carry, &direction);
	v33_block(0x2E060);
	aw = 0x40u;
	sub_657D0(&aw, &bw, &bp, &ds1);
	v33_block(0x2E067);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E06D);
		v33_write16(ds0 << 4, 0xE1AFu);
	}
	v33_block(0x2E073);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2E074(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2E074);
	sub_2113A();
	v33_block(0x2E079);
	ix = 0xC6D6u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2E084);
	v33_write16(ds0 << 4, 0xE093u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_2E2F1();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2E093(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E093(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x2E093);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2E098);
	sub_2E5F8(&ignored16, &ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &direction);
	v33_block(0x2E09B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2E09D);
		v33_write16(ds0 << 4, 0xD681u);
	}
	v33_block(0x2E0A3);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xCA77u;
	sub_203A7(ix, ds1, &bw, &bp);
	v33_block(0x2E0AF);
	sub_20116(&bw, &bp, &ix, &ds1);
	v33_block(0x2E0B4);
	if ((ix & ix) == 0u)
	{
		v33_block(0x2E0CF);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
		{
			v33_block(0x2E0D7);
			v33_write16(ds0 << 4, 0xE143u);
		}
		v33_block(0x2E0DD);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x2E0B8);
	ix = 0xC6E4u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2E0C3);
	v33_write16(ds0 << 4, 0xE084u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_block(0x2E0CF);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x2E0D7);
		v33_write16(ds0 << 4, 0xE143u);
	}
	v33_block(0x2E0DD);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2E0DE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2E0DE);
	sub_2113A();
	v33_block(0x2E0E3);
	ix = 0xC7D4u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2E0EE);
	v33_write16(ds0 << 4, 0xE0FAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2E0FA(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E0FA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x2E0FA);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2E0FF);
	sub_2E5F8(&ignored16, &ignored16_3, &ignored16_2, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2E102);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2E104);
		v33_write16(ds0 << 4, 0xE074u);
	}
	v33_block(0x2E10A);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2E143(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2E143);
	sub_2113A();
	v33_block(0x2E148);
	aw = sub_04292();
	v33_block(0x2E14D);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x121Eu);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) << 1);
	ix = 0xC7E4u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2E165(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E165(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2E165);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	sub_2E832();
	v33_block(0x2E16D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) << 1);
	sub_2E86D();
	v33_block(0x2E174);
	v33_write16(ds0 << 4, 0xE180u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2E180(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E180(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x2E180);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2E185);
	sub_2E608(&bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2E188);
	t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E18E);
		v33_write16(ds0 << 4, 0xE165u);
	}
	v33_block(0x2E194);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 3u) != 0u)
	{
		v33_block(0x2E19C);
		v33_write16(ds0 << 4, 0xE165u);
	}
	v33_block(0x2E1A2);
	t2 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E1A8);
		v33_write16(ds0 << 4, 0xE1AFu);
	}
	v33_block(0x2E1AE);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2E1AF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2E1AF);
	aw = 0xB7u;
	sub_0163D(aw);
	v33_block(0x2E1B7);
	sub_2113A();
	v33_block(0x2E1BC);
	ix = 0xC80Du;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2E1C7);
	v33_write16(ds0 << 4, 0xE1D3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2E1D3(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E1D3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x2E1D3);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2E1D8);
	sub_2E608(&bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2E1DB);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2E1DD);
		v33_write16(ds0 << 4, 0xE1E4u);
	}
	v33_block(0x2E1E3);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2E1E4(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x2E1E4);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

void sub_2E225(uint16_t *p_bw, uint16_t *p_bp)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0;

	v33_block(0x2E225);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x2E22E);
		error_screen();
	}
	v33_block(0x2E22F);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, ROM8(rom_20000_ADDRESS + (uint16_t)(ix - 0x1DF7u)));
	aw = 0x54u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x2E247);
	v33_write16(ds0 << 4, 0xE254u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_2E254(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;
	uint16_t t1 = 0;

	v33_block(0x2E254);
	sub_20389(&ignored16, &bw, &ignored16_2);
	v33_block(0x2E259);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu);
	carry = (uint8_t)aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x2E265);
		error_screen();
	}
	v33_block(0x2E266);
	t1 = aw & aw;
	aw = t1;
	if (t1 == 0u)
	{
		v33_block(0x2E27F);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E26A);
	sub_2E280(aw);
	v33_block(0x2E26F);
	aw = sub_2E2AB();
	v33_block(0x2E274);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	sub_039C3(&aw, &ignored16_3, &ignored16_4, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E27F);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_2E280(uint16_t aw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2E280);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu) - aw) == 0u;
	if (zero)
	{
		v33_block(0x2E2AA);
		return;
	}
	v33_block(0x2E286);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, aw);
	aw = (aw & 0xFFu) + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	carry = aw < 0x10u;
	if (carry == 0u)
	{
		v33_block(0x2E294);
		error_screen();
	}
	v33_block(0x2E295);
	t1 = ((uint32_t)aw << 1) - 0x1E17u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2E2A3);
		iy = 0x2000u;
		sub_0399F(ix, iy);
	}
	v33_block(0x2E2AA);
}

uint16_t sub_2E2AB(void)
{
	uint32_t carry = 0;
	uint8_t aw_2 = 0, dw = 0;
	uint16_t aw = 0, bw = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x2E2AB);
	aw = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	dw = (uint8_t)(aw >> 8);
	aw = (aw & 0xFFu) - 1u;
	carry = aw < 3u;
	if (carry == 0u)
	{
		v33_block(0x2E2B8);
		error_screen();
	}
	v33_block(0x2E2B9);
	ix = (uint32_t)aw << 1;
	bw = ROM16(rom_20000_ADDRESS + (uint16_t)(ix - 0x1DF3u));
	v33_cycles((ix - 0x1DF3u) & 1u ? 7u : 5u);
	aw_2 = (uint8_t)dw;
	if ((aw_2 & 0x80u) != 0u)
	{
		v33_block(0x2E2C8);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x2E2CE);
	t1 = bw + ((aw_2 & 0x7Fu) << 1);
	aw = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2E2E0);
		aw = (aw & ~0xFFu) | (uint8_t)(0u - aw);
	}
	v33_block(0x2E2E2);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + ((aw & 0xFFu) | (((uint8_t)aw >> 7 ? 0xFFu : 0u) << 8)));
	aw = aw >> 8;
	aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + aw);
	return aw;
}

void sub_2E2F1(void)
{
	uint32_t carry = 0;
	uint16_t cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x2E2F1);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x2E2F9);
	v33_write16((uint32_t)ds1 << 4, 0x5D8u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu, v33_read16(ds0 << 4));
	v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, 0x48u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0x5Au);
}

uint16_t sub_2E329(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x2E329);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x2E331);
	v33_write16((uint32_t)ds1 << 4, 0xE347u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	aw = v33_read16(ds0 << 4);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, aw);
	return aw;
}

void sub_2E347(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x2E347);
	aw = 0x54u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x2E355);
	ix = 0xC898u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2E360);
	v33_write16(ds0 << 4, 0xE36Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_20389(&aw, &ignored16, &ignored16_3);
	v33_block(0x2E371);
	sub_039C3(&aw, &ignored16_4, &ignored16_5, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E376);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2E378);
		v33_write16(ds0 << 4, 0xE1E4u);
	}
	v33_block(0x2E37E);
	sub_656F5(&bw, &bp, &ignored16_3);
	v33_block(0x2E383);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) - v33_read16((uint32_t)ds1 << 4)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2E391);
		v33_write16(ds0 << 4, 0xE1E4u);
	}
	v33_block(0x2E397);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_2E5E0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x2E5E0);
	bw = (v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) & 3u) << 1;
	aw = ROM16(rom_20000_ADDRESS + (uint16_t)(bw - 0x33E5u));
	v33_cycles((bw - 0x33E5u) & 1u ? 7u : 5u);
	cw = 0xCu;
	sub_212CD(aw, cw, &bp, &ds1);
	v33_block(0x2E5F7);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_2E5F8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x2E5F8);
	sub_20030(bw, direction);
	v33_block(0x2E5FD);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x2E602);
	sub_03C9A(&aw, &cw, &dw, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2E607);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_direction = direction;
}

void sub_2E608(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;

	v33_block(0x2E608);
	sub_20F6F(direction);
	v33_block(0x2E60D);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x2E612);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2E617);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_direction = direction;
}

void sub_2E618(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x2E618);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x2E61D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2E61F);
		v33_write16(ds0 << 4, 0xDD20u);
	}
	v33_block(0x2E625);
	sub_20116(&bw, &bp, &ix, &ds1);
	v33_block(0x2E62A);
	ix = ((uint32_t)ix << 1) - 0x3659u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2E638);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2E63B);
	sub_201CC(&bw, &ix, &ds1);
	v33_block(0x2E640);
	ix = ((uint32_t)ix << 1) - 0x3641u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2E64E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2E651);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + 1u);
	t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) & 0x3Fu;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x2E671);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E65C);
	iy = 0x3F0u;
	t2 = v33_read8(((ds0 << 4) + 0xA7u) & 0xFFFFFu) ^ 1u;
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, t2);
	if (t2 != 0u)
	{
		v33_block(0x2E666);
		iy = 0x3FEu;
	}
	v33_block(0x2E669);
	sub_706E1(iy, &aw, &bw, &ds1);
	v33_block(0x2E66E);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	v33_block(0x2E671);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_2E67A(uint16_t bp, uint16_t *p_aw, uint16_t *p_bw)
{
	uint16_t aw = 0, bw = 0;

	v33_block(0x2E67A);
	bw = v33_read8((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu);
	aw = ROM8(rom_20000_ADDRESS + (uint16_t)(bw - 0x198Eu));
	*p_aw = aw;
	*p_bw = bw;
}

uint32_t sub_2E694(uint16_t bp)
{
	uint32_t carry = 0;

	v33_block(0x2E694);
	carry = sub_20EC2(bp);
	v33_block(0x2E699);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2E69B);
		carry = sub_20277(bp);
	}
	v33_block(0x2E6A0);
	return carry;
}

void sub_2E6AA(uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0;

	v33_block(0x2E6AA);
	sub_3ECBB(&ignored16, &bw, &bp);
	v33_block(0x2E6AF);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2E6DA);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x2E6B4);
	sub_2E67A(bp, &aw, &bw);
	v33_block(0x2E6B7);
	cw = aw;
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	carry = cw < (uint16_t)((aw ^ dw) - dw);
	if (carry == 0u)
	{
		v33_block(0x2E6C9);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
		aw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		dw = aw >> 15 ? 0xFFFFu : 0u;
		carry = (uint16_t)((aw ^ dw) - dw) < 0x20u;
		if (carry)
		{
			v33_block(0x2E6DC);
			carry = 1u;
			*p_bw = bw;
			*p_bp = bp;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x2E6DA);
	carry = 0u;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_2E708(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x2E708);
	carry = sub_20E05();
	v33_block(0x2E70D);
	if (carry == 0u)
	{
		v33_block(0x2E70F);
		ix = 0u;
		*p_ix = ix;
		return;
	}
	v33_block(0x2E712);
	ix = 0u;
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 0x14u)
	{
		v33_block(0x2E73F);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E744);
			error_screen();
		}
		v33_block(0x2E745);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E71F);
	ds1 = 0x2000u;
	ix = 0xE700u;
	sub_202E8(ix, ds1, &bw, &bp, &carry);
	v33_block(0x2E72B);
	ix = 4u;
	if (carry)
	{
		v33_block(0x2E73F);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E744);
			error_screen();
		}
		v33_block(0x2E745);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E730);
	ix = 0u;
	if (v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 0x78u)
	{
		v33_block(0x2E73F);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E744);
			error_screen();
		}
		v33_block(0x2E745);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E739);
	ix = 4u;
	v33_block(0x2E73F);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x2E744);
		error_screen();
	}
	v33_block(0x2E745);
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_2E746(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x2E746);
	carry = sub_20E05();
	v33_block(0x2E74B);
	if (carry == 0u)
	{
		v33_block(0x2E74D);
		ix = 0u;
		*p_ix = ix;
		return;
	}
	v33_block(0x2E750);
	ix = 0u;
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 0x14u)
	{
		v33_block(0x2E77D);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E782);
			error_screen();
		}
		v33_block(0x2E783);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E75D);
	ds1 = 0x2000u;
	ix = 0xE6E8u;
	sub_202E8(ix, ds1, &bw, &bp, &carry);
	v33_block(0x2E769);
	ix = 1u;
	if (carry)
	{
		v33_block(0x2E77D);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E782);
			error_screen();
		}
		v33_block(0x2E783);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E76E);
	ix = 0u;
	if (v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 0x78u)
	{
		v33_block(0x2E77D);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E782);
			error_screen();
		}
		v33_block(0x2E783);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E777);
	ix = 1u;
	v33_block(0x2E77D);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x2E782);
		error_screen();
	}
	v33_block(0x2E783);
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_2E784(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x2E784);
	carry = sub_20E05();
	v33_block(0x2E789);
	if (carry == 0u)
	{
		v33_block(0x2E78B);
		ix = 0u;
		*p_ix = ix;
		return;
	}
	v33_block(0x2E78E);
	ix = 0u;
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 0x28u)
	{
		v33_block(0x2E7BB);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E7C0);
			error_screen();
		}
		v33_block(0x2E7C1);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E79B);
	ds1 = 0x2000u;
	ix = 0xE6F0u;
	sub_202E8(ix, ds1, &bw, &bp, &carry);
	v33_block(0x2E7A7);
	ix = 2u;
	if (carry)
	{
		v33_block(0x2E7BB);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E7C0);
			error_screen();
		}
		v33_block(0x2E7C1);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E7AC);
	ix = 0u;
	if (v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 0x78u)
	{
		v33_block(0x2E7BB);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E7C0);
			error_screen();
		}
		v33_block(0x2E7C1);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E7B5);
	ix = 2u;
	v33_block(0x2E7BB);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x2E7C0);
		error_screen();
	}
	v33_block(0x2E7C1);
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_2E7C2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x2E7C2);
	carry = sub_20E05();
	v33_block(0x2E7C7);
	if (carry == 0u)
	{
		v33_block(0x2E7C9);
		ix = 0u;
		*p_ix = ix;
		return;
	}
	v33_block(0x2E7CC);
	ix = 0u;
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 0x3Cu)
	{
		v33_block(0x2E7FA);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E7FF);
			error_screen();
		}
		v33_block(0x2E800);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E7D9);
	ds1 = 0x2000u;
	ix = 0xE6F8u;
	sub_202E8(ix, ds1, &bw, &bp, &carry);
	v33_block(0x2E7E5);
	ix = 3u;
	if (carry)
	{
		v33_block(0x2E7FA);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E7FF);
			error_screen();
		}
		v33_block(0x2E800);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E7EA);
	ix = 0u;
	if (v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 0xF0u)
	{
		v33_block(0x2E7FA);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x2E7FF);
			error_screen();
		}
		v33_block(0x2E800);
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2E7F4);
	ix = 3u;
	v33_block(0x2E7FA);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x2E7FF);
		error_screen();
	}
	v33_block(0x2E800);
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_2E801(uint16_t ix)
{
	uint32_t carry = 0;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0;
	uint16_t saved_ix = 0;

	v33_block(0x2E801);
	ds1 = 0x2000u;
	saved_ix = ix;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &carry);
	v33_block(0x2E80B);
	ix_2 = saved_ix;
	if (carry)
	{
		v33_block(0x2E81E);
		return;
	}
	v33_block(0x2E80E);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	sub_202E8(ix_2, ds1, &ignored16, &ignored16_2, &carry);
	v33_block(0x2E819);
	if (carry == 0u)
	{
		v33_block(0x2E81B);
		sub_2E858();
	}
	v33_block(0x2E81E);
}

void sub_2E81F(uint8_t aw)
{
	uint32_t zero = 0;

	v33_block(0x2E81F);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) + 1u);
	zero = (uint8_t)(aw - v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2E829);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, aw);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 1u);
	}
	v33_block(0x2E831);
}

void sub_2E832(void)
{
	uint8_t dw = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x2E832);
	aw = sub_04292();
	v33_block(0x2E837);
	dw = (uint8_t)(aw >> 15 ? 0xFFFFu : 0u);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) + (((aw & 0x1Fu) ^ dw) - dw));
	sub_3DCCE(&ignored16, &ignored16_2);
	v33_block(0x2E847);
}

void sub_2E858(void)
{
	v33_block(0x2E858);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x100u)
	{
		v33_block(0x2E866);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x2E86C);
}

void sub_2E86D(void)
{
	v33_block(0x2E86D);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if ((v33_read8(((ds0 << 4) + 0x2Du) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x2E87A);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x2E880);
}

void sub_2E881(uint16_t bp)
{
	uint32_t carry = 0;

	v33_block(0x2E881);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	if (carry == 0u)
	{
		v33_block(0x2E88F);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x2E895);
}

void sub_2E896(uint16_t bp)
{
	uint32_t carry = 0;
	uint16_t aw = 0, cw = 0;

	v33_block(0x2E896);
	sub_3EDE6(bp, &aw, &cw);
	v33_block(0x2E89B);
	cw = sub_041C9(aw, cw);
	v33_block(0x2E8A0);
	carry = cw < 0x10u;
	if (carry == 0u)
	{
		v33_block(0x2E8A5);
		sub_2E881(bp);
	}
	v33_block(0x2E8A8);
}

void sub_2E8A9(void)
{
	v33_block(0x2E8A9);
	sub_0F747(0u);
	v33_block(0x2E8AE);
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0u);
}

void sub_36A0F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x36A0F);
	bw = ((v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) & 1u) << 1) + 0x6A0Bu;
	aw = ROM16(rom_30000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x36A2B);
	sub_20000();
	v33_block(0x36A30);
	ix = 0x698Du;
	iy = 0x698Fu;
	ds1 = 0x3000u;
	sub_20B36(ix, iy, ds1);
	v33_block(0x36A3F);
	cw = 0x60u;
	sub_02774(cw, &ignored16_3, &bp, &ds1, &carry);
	v33_block(0x36A47);
	v33_write16((uint32_t)ds1 << 4, 0x7D7Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0xFFFFu);
	iy = 0x10Au;
	sub_706E1(iy, &aw, &bw, &ds1);
	v33_block(0x36A66);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0x6A76u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_36A76(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x36A76);
	ix = 0x633Eu;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x36A81);
	v33_write16(ds0 << 4, 0x6B7Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	aw = t2;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x36A96);
		v33_write16(ds0 << 4, 0x6EB2u);
	}
	v33_block(0x36A9C);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36AA1);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_36AA2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x36AA2);
	v33_block(0x36B7B);
	ix = 0x63B3u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x36B86);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	sub_37BB7(&aw, &cw);
	v33_block(0x36B91);
	sub_37BDB(aw, cw);
	v33_block(0x36B96);
	v33_write16(ds0 << 4, 0x6BB3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7DEBu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_36BB3(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36AA5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint16_t bp = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x36AA5);
	ix = 0x634Au;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x36AB0);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x168u);
	v33_write16(ds0 << 4, 0x6AD3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7DEBu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_36AD3(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36AD3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t dw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x36AD3);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x7FFFu);
	t1 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
	zero = t1 == 0u;
	carry = t1 < 0u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x36AE0);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x8000u);
	}
	v33_block(0x36AE6);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	dw = 0u;
	sub_3EC86(dw, bw, &aw, &cw, &carry);
	v33_block(0x36AFA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36AFC);
		aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		bw_2 = sub_209C7(aw, cw);
		v33_block(0x36B09);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (uint32_t)(uint8_t)bw_2 << 8);
		sub_3DCCE(&aw, &bw);
		v33_block(0x36B16);
		sub_202D6(aw);
	}
	v33_block(0x36B1B);
	sub_20030(bw, direction);
	v33_block(0x36B20);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x36B25);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x36B2A);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36B2F);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2 - 1u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36B36);
		v33_write16(ds0 << 4, 0x6B7Bu);
	}
	v33_block(0x36B3C);
	sub_37B71(&bw_2, &bp, &ds1);
	v33_block(0x36B41);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x36B46);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36B48);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x36B4E);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x36B53);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36B61);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36B64);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x36B69);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36B77);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36B7A);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_36BB3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x36BB3);
	sub_20030(bw, direction);
	v33_block(0x36BB8);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x36BBD);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x36BC2);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36BC7);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36BCE);
		v33_write16(ds0 << 4, 0x6AA5u);
	}
	v33_block(0x36BD4);
	sub_37B71(&bw_2, &bp, &ds1);
	v33_block(0x36BD9);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x36BDE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36BE0);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x36BE6);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x36BEB);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36BF9);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36BFC);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x36C01);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36C0F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36C12);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_36C13(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x36C13);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x36C1C);
		v33_write16(ds0 << 4, 0x6EB2u);
	}
	v33_block(0x36C22);
	ix = 0x63F2u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x36C2D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x6C56u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E05u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_36C56(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36C56(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;

	v33_block(0x36C56);
	sub_20030(bw, direction);
	v33_block(0x36C5B);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x36C60);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x36C65);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36C6A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36C6C);
		v33_write16(ds0 << 4, 0x6CACu);
	}
	v33_block(0x36C72);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x36C77);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36C79);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x36C7F);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x36C84);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36C92);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36C95);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x36C9A);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36CA8);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36CAB);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_36CAC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x36CAC);
	ix = 0x6483u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x36CB7);
	ix = 0x68A5u;
	carry = sub_0F9E7(ix);
	v33_block(0x36CBF);
	if (carry == 0u)
	{
		v33_block(0x36CC1);
		v33_block(0x36E3F);
		v33_write16(ds0 << 4, 0x6E5Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E05u);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_36E5C(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x36CC4);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x6514u);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x6CF3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E05u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	sub_20030(bw, direction);
	v33_block(0x36CF8);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x36CFD);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x36D02);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36D07);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36D09);
		v33_write16(ds0 << 4, 0x6D61u);
	}
	v33_block(0x36D0F);
	if (v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) > 0x28u)
	{
		v33_block(0x36D16);
		v33_write16(ds0 << 4, 0x6E0Eu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	}
	v33_block(0x36D22);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x36D27);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36D29);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x36D2F);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x36D34);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36D42);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36D45);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x36D4A);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36D58);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36D5B);
	sub_0F795(&bw_2, &bp, &ds1);
	v33_block(0x36D60);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_36E5C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;

	v33_block(0x36E5C);
	sub_20030(bw, direction);
	v33_block(0x36E61);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x36E66);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x36E6B);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36E70);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36E72);
		v33_write16(ds0 << 4, 0x79B0u);
	}
	v33_block(0x36E78);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x36E7D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36E7F);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x36E85);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x36E8A);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36E98);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36E9B);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x36EA0);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36EAE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36EB1);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_36EB2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x36EB2);
	sub_2113A();
	v33_block(0x36EB7);
	ix = 0x65BDu;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x36EC2);
	v33_write16(ds0 << 4, 0x6EDFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E39u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_36EDF(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36EDF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;

	v33_block(0x36EDF);
	sub_20030(bw, direction);
	v33_block(0x36EE4);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x36EE9);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x36EEE);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36EF3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36EF5);
		v33_write16(ds0 << 4, 0x6F31u);
	}
	v33_block(0x36EFB);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x36F00);
	ix = ((uint32_t)ix << 1) + 0x69B3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36F0E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36F11);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x36F16);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36F24);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36F27);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_36F31(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x36F31);
	aw = 0x444u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x36F3C);
		aw = 0u - aw;
	}
	v33_block(0x36F3E);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x870u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB8u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x25u);
	aw = sub_04292();
	v33_block(0x36F58);
	carry = aw & 1u;
	if (carry)
	{
		v33_block(0x36F7E);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		ix = 0x65EEu;
		iy = 0x3000u;
		sub_0399F(ix, iy);
		v33_block(0x36F8F);
		v33_write16(ds0 << 4, 0x6FACu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E39u);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_36FAC(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x36F5C);
	aw = 0x444u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x36F67);
		aw = 0u - aw;
	}
	v33_block(0x36F69);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDCu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Bu);
	v33_block(0x36F7E);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	ix = 0x65EEu;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x36F8F);
	v33_write16(ds0 << 4, 0x6FACu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E39u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_36FAC(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36FAC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x36FAC);
	sub_20030(bw, direction);
	v33_block(0x36FB1);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x36FB6);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36FBB);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36FC0);
	sub_656F5(&bw_2, &bp, &ds1);
	v33_block(0x36FC5);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x36FCC);
		v33_write16(ds0 << 4, 0x6FFFu);
	}
	v33_block(0x36FD2);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x36FD7);
	ix = ((uint32_t)ix << 1) + 0x69B3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36FE5);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36FE8);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x36FED);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36FFB);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36FFE);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_36FFF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x36FFF);
	ix = 0x6604u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3700A);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xFA00u);
	v33_write16(ds0 << 4, 0x7033u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E53u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_37033(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37033(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;

	v33_block(0x37033);
	sub_20030(bw, direction);
	v33_block(0x37038);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x3703D);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37042);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37044);
		v33_write16(ds0 << 4, 0x7081u);
	}
	v33_block(0x3704A);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3704F);
	sub_656F5(&bw_2, &bp, &ds1);
	v33_block(0x37054);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x37059);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x37067);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x3706A);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x3706F);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3707D);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x37080);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_37081(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x37081);
	ix = 0x6613u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3708C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	aw = 0x20u;
	sub_58437(aw);
	v33_block(0x3709F);
	v33_write16(ds0 << 4, 0x70BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E6Du);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_370BC(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_370BC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x370BC);
	sub_20030(bw, direction);
	v33_block(0x370C1);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x370C6);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x370CB);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x370D0);
	stack = 0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11);
	sub_656F5(&bw_2, &bp, &ds1);
	v33_block(0x370D6);
	carry = stack & 1u;
	direction = (stack >> 10) & 1u;
	v33_interrupts((stack >> 9) & 1u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x370D9);
		v33_write16(ds0 << 4, 0x6AA2u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
		{
			v33_block(0x370ED);
			v33_write16(ds0 << 4, 0x7AF3u);
		}
	}
	v33_block(0x370F3);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x370F8);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x37106);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x37109);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x3710E);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3711C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x3711F);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_3730D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x3730D);
	aw = 0xF3D1u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x37318);
		aw = 0u - aw;
	}
	v33_block(0x3731A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x50Cu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFBCu);
	ix = 0x67C3u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37334);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3735E(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37337(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x37337);
	aw = 0xFD34u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x37342);
		aw = 0u - aw;
	}
	v33_block(0x37344);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCBCu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF5Du);
	ix = 0x67D9u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3735E(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3735E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x3735E);
	v33_write16(ds0 << 4, 0x737Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7EBBu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3737B(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3737B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;

	v33_block(0x3737B);
	sub_20030(bw, direction);
	v33_block(0x37380);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x37385);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3738A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3738C);
		v33_write16(ds0 << 4, 0x73EAu);
	}
	v33_block(0x37392);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x37397);
	aw = 0x3Eu;
	sub_657D0(&aw, &bw_2, &bp, &ds1);
	v33_block(0x3739E);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_373EA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x373EA);
	ix = 0x67E6u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x373F5);
	aw = 0x91u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x37400);
		aw = 0u - aw;
	}
	v33_block(0x37402);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB8u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(ds0 << 4, 0x7432u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7ED5u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_37432(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37432(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;

	v33_block(0x37432);
	sub_20030(bw, direction);
	v33_block(0x37437);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x3743C);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37441);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37443);
		v33_write16(ds0 << 4, 0x745Bu);
	}
	v33_block(0x37449);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3744E);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x37456);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x3745A);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_3745B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x3745B);
	ix = 0x67F3u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37466);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x7492u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7EEFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	sub_37C01();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_37492(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37492(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;

	v33_block(0x37492);
	sub_20030(bw, direction);
	v33_block(0x37497);
	sub_3DBE6(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5);
	v33_block(0x3749C);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x374A1);
	sub_03C9A(&ignored16, &ignored16_6, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x374A6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x374A8);
		v33_write16(ds0 << 4, 0x6AA2u);
	}
	v33_block(0x374AE);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x68DDu;
	sub_203A7(ix, ds1, &bw_2, &bp);
	v33_block(0x374BA);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x374BF);
	ix = ((uint32_t)ix << 1) + 0x69CBu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x374CD);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x374D0);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x374D5);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x374E3);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x374E6);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_37AF3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x37AF3);
	ix = 0x66D7u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37AFE);
	v33_write16(ds0 << 4, 0x7B1Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x800Du);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_37B1B(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37B1B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;

	v33_block(0x37B1B);
	sub_20030(bw, direction);
	v33_block(0x37B20);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x37B25);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x37B2A);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x37B2F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37B31);
		v33_write16(ds0 << 4, 0x79B0u);
	}
	v33_block(0x37B37);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x37B3C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37B3E);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x37B44);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x37B49);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x37B57);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x37B5A);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x37B5F);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x37B6D);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x37B70);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_37B71(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t ignored16 = 0, ix = 0;

	v33_block(0x37B71);
	zero = (uint16_t)(v33_read16(ds0 << 4) - 0x79EEu) == 0u;
	if (zero)
	{
		v33_block(0x37BB6);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x37B7A);
	ds1 = 0x3000u;
	ix = 0x68E5u;
	sub_202E8(ix, ds1, &bw, &ignored16, &carry);
	v33_block(0x37B86);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37B88);
		v33_write16(ds0 << 4, 0x6C13u);
	}
	v33_block(0x37B8E);
	ix = 0x68EDu;
	sub_202E8(ix, ds1, &bw, &bp, &carry);
	v33_block(0x37B96);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37B98);
		v33_write16(ds0 << 4, 0x6EB2u);
	}
	v33_block(0x37B9E);
	if ((v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) & 1u) == 0u)
	{
		v33_block(0x37BB6);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x37BA6);
	ix = 0x68F5u;
	sub_202E8(ix, ds1, &bw, &bp, &carry);
	v33_block(0x37BAE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37BB0);
		v33_write16(ds0 << 4, 0x7120u);
	}
	v33_block(0x37BB6);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_37BB7(uint16_t *p_aw, uint16_t *p_cw)
{
	uint16_t aw = 0, cw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, iy = 0;

	v33_block(0x37BB7);
	iy = 0x10Au;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x37BBF);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	sub_3EDDE(&aw, &cw, &ignored16_3, &ignored16, &ignored16_4);
	v33_block(0x37BC7);
	sub_202D6(aw);
	v33_block(0x37BCC);
	*p_aw = aw;
	*p_cw = cw;
}

void sub_37BDB(uint16_t aw, uint16_t cw)
{
	uint16_t bw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x37BDB);
	bw = sub_0417B(aw, cw);
	v33_block(0x37BE0);
	bw = sub_20266(bw);
	v33_block(0x37BE5);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (bw & 0xF8u) << 8);
	sub_3DCCE(&ignored16, &ignored16_2);
	v33_block(0x37BF5);
}

uint16_t sub_37BF6(void)
{
	uint16_t aw = 0;

	v33_block(0x37BF6);
	aw = sub_04292();
	v33_block(0x37BFB);
	aw = aw & ~0xCFu;
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, (uint8_t)aw);
	return aw;
}

void sub_37C01(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x37C01);
	aw = 0x6Au;
	sub_0163D(aw);
	v33_block(0x37C09);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x37C11);
	v33_write16((uint32_t)ds1 << 4, 0x5D8u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu, v33_read16(ds0 << 4));
	v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, 0x30u);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0x64u);
}

void sub_37D7D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x37D7D);
	aw = 0x2Bu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x37D8B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	ix = 0x7C40u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37DA8);
	v33_write16(ds0 << 4, 0x8041u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_38041(p_bw, p_bp, p_ds1);
}

void sub_37DEB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x37DEB);
	ix = 0x7C47u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37DF6);
	v33_write16(ds0 << 4, 0x8041u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_38041(p_bw, p_bp, p_ds1);
}

void sub_37E05(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x37E05);
	ix = 0x7C6Eu;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37E10);
	v33_write16(ds0 << 4, 0x8041u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_38041(p_bw, p_bp, p_ds1);
}

void sub_37E39(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x37E39);
	ix = 0x7C75u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37E44);
	v33_write16(ds0 << 4, 0x8041u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_38041(p_bw, p_bp, p_ds1);
}

void sub_37E53(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x37E53);
	ix = 0x7C7Cu;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37E5E);
	v33_write16(ds0 << 4, 0x8041u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_38041(p_bw, p_bp, p_ds1);
}

void sub_37E6D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x37E6D);
	ix = 0x7C83u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37E78);
	v33_write16(ds0 << 4, 0x8041u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_38041(p_bw, p_bp, p_ds1);
}

void sub_37EBB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x37EBB);
	ix = 0x7CD6u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37EC6);
	v33_write16(ds0 << 4, 0x8041u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_38041(p_bw, p_bp, p_ds1);
}

void sub_37ED5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x37ED5);
	ix = 0x7CE7u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37EE0);
	v33_write16(ds0 << 4, 0x8041u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_38041(p_bw, p_bp, p_ds1);
}

void sub_37EEF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x37EEF);
	ix = 0x7CF9u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x37EFA);
	v33_write16(ds0 << 4, 0x8041u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_38041(p_bw, p_bp, p_ds1);
}

void sub_3800D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x3800D);
	ix = 0x7CC8u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x38018);
	v33_write16(ds0 << 4, 0x8041u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_38041(p_bw, p_bp, p_ds1);
}

void sub_38041(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x38041);
	sub_20389(&aw, &ignored16, &ignored16_2);
	v33_block(0x38046);
	sub_039C3(&aw, &ignored16_3, &ignored16_4, &bw, &bp, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3804B);
	sub_38051(&ds1, &carry);
	v33_block(0x38050);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_38051(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, ds1 = 0, dw = 0;

	v33_block(0x38051);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu);
	dw = v33_read16((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x38064);
		zero = (uint16_t)(dw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x38069);
			zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu)) == 0u;
			if (zero)
			{
				v33_block(0x3807F);
				carry = 0u;
				*p_ds1 = ds1;
				*p_carry = carry;
				return;
			}
			v33_block(0x3806F);
			v33_write16(ds0 << 4, aw);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, dw);
			v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, aw);
			v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, dw);
			carry = 1u;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x3807F);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_39DAA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x39DAA);
	sub_3A9A5();
	v33_block(0x39DAD);
	aw = sub_39DFC();
	v33_block(0x39DB0);
	ix = 0x99E5u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x39DBB);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x39DC0);
	v33_write16(ds0 << 4, 0x9F27u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

uint16_t sub_39DFC(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x39DFC);
	aw = 0x36u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x39E0A);
	sub_20000();
	v33_block(0x39E0F);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	iy = 0x4C2u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_3);
	v33_block(0x39E1D);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, aw);
	iy = 0x4D0u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_3);
	v33_block(0x39E28);
	carry = aw < 3u;
	if (carry == 0u)
	{
		v33_block(0x39E2D);
		error_screen();
	}
	v33_block(0x39E2E);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, aw);
	aw = sub_04292();
	v33_block(0x39E36);
	t1 = (aw & 6u) - 0x620Cu;
	iy = ROM16(rom_30000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	sub_706E1(iy, &aw, &ignored16, &ignored16_3);
	v33_block(0x39E45);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 1u);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) != 0x100u)
	{
		v33_block(0x39E56);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x39E5C);
	return aw;
}

void sub_39F27(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x39F27);
	ix = 0x9A01u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x39F32);
	v33_write16(ds0 << 4, 0x9F3Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_39F3E(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_39F3E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x39F3E);
	sub_3A824(&bw, &bp, &ds1, &carry, &direction);
	v33_block(0x39F41);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x39F47);
		v33_write16(ds0 << 4, 0xA2ADu);
	}
	v33_block(0x39F4D);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x39F52);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x39F54);
		v33_write16(ds0 << 4, 0xA458u);
	}
	v33_block(0x39F5A);
	sub_3A849(&bw, &bp, &ds1);
	v33_block(0x39F5D);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_3A2AD(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x3A2AD);
	aw = 0x9Bu;
	sub_0163D(aw);
	v33_block(0x3A2B5);
	sub_2113A();
	v33_block(0x3A2BA);
	ix = 0x9B87u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3A2C5);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x38Du);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF9Bu);
	v33_write16(ds0 << 4, 0xA2E3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3A2E3(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A2E3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x3A2E3);
	sub_3A824(&bw, &bp, &ds1, &carry, &direction);
	v33_block(0x3A2E6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A2E8);
		v33_write16(ds0 << 4, 0x9FDCu);
	}
	v33_block(0x3A2EE);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x3A2F5);
		v33_write16(ds0 << 4, 0xA2C5u);
	}
	v33_block(0x3A2FB);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x3A300);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A302);
		v33_write16(ds0 << 4, 0xA458u);
	}
	v33_block(0x3A308);
	sub_3A849(&bw, &bp, &ds1);
	v33_block(0x3A30B);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_3A430(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x3A430);
	sub_2113A();
	v33_block(0x3A435);
	ix = 0x9BD0u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3A440);
	v33_write16(ds0 << 4, 0xA44Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3A44C(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A44C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x3A44C);
	sub_3A824(&bw, &bp, &ds1, &carry, &direction);
	v33_block(0x3A44F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A451);
		v33_write16(ds0 << 4, 0xA78Bu);
	}
	v33_block(0x3A457);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_3A566(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x3A566);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	v33_block(0x3A585);
	sub_2113A();
	v33_block(0x3A58A);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 2u);
	aw = 0xF8CDu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3A59A);
		aw = 0u - aw;
	}
	v33_block(0x3A59C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCC6u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFEB9u);
	ix = 0x9BC9u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3A5B6);
	v33_write16(ds0 << 4, 0xA5C2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3A5C2(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A5C2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0;

	v33_block(0x3A5C2);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu));
	carry = sub_2114F();
	v33_block(0x3A5CD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A5CF);
		v33_write16(ds0 << 4, 0xA5F9u);
	}
	v33_block(0x3A5D5);
	sub_20078(0u, direction, &ignored16_2, &ignored16_3);
	v33_block(0x3A5DA);
	sub_3DBE6(&aw, &ignored16, &ignored16_4, &ignored16_5, &ignored16_3);
	v33_block(0x3A5DF);
	sub_03C9A(&aw, &ignored16_6, &ignored16, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A5E4);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A5EB);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9CC3u);
		aw = 0x40u;
		sub_657D0(&aw, &bw, &bp, &ds1);
	}
	v33_block(0x3A5F8);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_3A5F9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0;

	v33_block(0x3A5F9);
	aw = sub_2113A();
	v33_block(0x3A5FE);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xA613u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3A613(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A613(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x3A613);
	sub_20078(0u, direction, &ignored16_2, &ds1);
	v33_block(0x3A618);
	sub_3DBE6(&aw, &ignored16, &bw, &bp, &ds1);
	v33_block(0x3A61D);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x3A622);
	t1 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) ^ 1u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if (t1 != 0u)
	{
		v33_block(0x3A629);
		sub_03C9A(&aw, &ignored16_3, &ignored16, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x3A62E);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A634);
		v33_write16(ds0 << 4, 0xA78Bu);
	}
	v33_block(0x3A63A);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_3A78B(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x3A78B);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

void sub_3A824(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;

	v33_block(0x3A824);
	sub_20F89(direction);
	v33_block(0x3A829);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x3A82E);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x3A833);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A838);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_direction = direction;
}
