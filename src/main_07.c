/**
 *    Name:        main_07.c
 *    Description: the main program's functions, part 07 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_24E8A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x24E8A);
	ix = ((v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) & 3u) << 1) + 0x49BBu;
	bw = (((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) & 6u) + ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 8u : 6u);
	aw = ROM16(rom_20000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x24EB3);
	aw = 0x63u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x24EC1);
	aw = 0x55u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &bp);
	v33_block(0x24ECF);
	sub_20000();
	v33_block(0x24ED4);
	iy = 0u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_3);
	v33_block(0x24EDC);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = 0x4915u;
	iy = 0x4917u;
	ds1 = 0x2000u;
	bw = sub_20B36(ix, iy, ds1);
	v33_block(0x24EEE);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0u);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x20u != (uint32_t)(int16_t)(aw - 0x20u);
	negative = (uint16_t)(aw - 0x20u) >> 15;
	if (negative == overflow)
	{
		v33_block(0x24F07);
		error_screen();
	}
	v33_block(0x24F08);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x24F0D);
		bw = 3u;
		v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, aw & 3u);
	}
	v33_block(0x24F19);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x5655u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_24F26(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0;
	uint32_t jump_target = 0;

	v33_block(0x24F26);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu) << 1) + 0x496Bu;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x24F38);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x24F3B);
	jump_target = (((uint32_t)v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu) << 4) + v33_read16(ds0 << 4)) & 0xFFFFFu;
	switch (jump_target)
	{
	case 0x024F3Fu:
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_24F3F(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	case 0x02509Fu:
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2509F(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	case 0x0251CBu:
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_251CB(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	case 0x02534Fu:
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2534F(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
}

void sub_24F3F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x24F3F);
	iy = 0x2Au;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x24F47);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x4F6Bu;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x24F77);
		sub_3EDDE(&aw, &ignored16_3, &ignored16_4, &ignored16, &ignored16_5);
		v33_block(0x24F7C);
		sub_202D6(aw);
		v33_block(0x24F81);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x32u);
		v33_write16(ds0 << 4, 0x4F93u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_24F93(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x24F5D);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x24F68);
	v33_block(0x24F77);
	sub_3EDDE(&aw, &ignored16_3, &ignored16_4, &ignored16, &ignored16_5);
	v33_block(0x24F7C);
	sub_202D6(aw);
	v33_block(0x24F81);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x32u);
	v33_write16(ds0 << 4, 0x4F93u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_24F93(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_24F93(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x24F93);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x24F9A);
		v33_write16(ds0 << 4, 0x4FAEu);
	}
	v33_block(0x24FA0);
	stack = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	sub_24FFC(&bw, &bp, &ds1, &direction);
	v33_block(0x24FA9);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_24FAE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x24FAE);
	iy = 0x1Cu;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x24FB6);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x4FDAu;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x24FE6);
		sub_3EDDE(&aw, &ignored16_3, &ignored16_4, &ignored16, &ignored16_5);
		v33_block(0x24FEB);
		sub_202D6(aw);
		v33_block(0x24FF0);
		v33_write16(ds0 << 4, 0x4FFCu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_24FFC(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x24FCC);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x24FD7);
	v33_block(0x24FE6);
	sub_3EDDE(&aw, &ignored16_3, &ignored16_4, &ignored16, &ignored16_5);
	v33_block(0x24FEB);
	sub_202D6(aw);
	v33_block(0x24FF0);
	v33_write16(ds0 << 4, 0x4FFCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_24FFC(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_24FFC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x24FFC);
	sub_20698();
	v33_block(0x25001);
	dw = 0x5Cu;
	sub_20298(&aw, &cw, &dw, &ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x25009);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2500B);
		bw = sub_209B0(aw, cw);
		v33_block(0x25010);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (uint32_t)(uint8_t)bw << 8);
		sub_3DCCE(&ignored16_2, &ignored16);
	}
	v33_block(0x2501D);
	sub_20C51(bp);
	v33_block(0x25023);
	sub_20048(ignored16, direction);
	v33_block(0x25029);
	sub_3DBE6(&ignored16_2, &ignored16_3, &ignored16, &ignored16_4, &ignored16_5);
	v33_block(0x2502E);
	sub_3DD4C(ignored16_2);
	v33_block(0x25033);
	aw = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu);
	if ((aw & 1u) != 0u)
	{
		v33_block(0x2503B);
		v33_write16(ds0 << 4, 0x5712u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	}
	v33_block(0x25047);
	sub_03C9A(&aw, &ignored16_6, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2504C);
	sub_2683C(&bw, &bp, &ds1);
	v33_block(0x25051);
	sub_267D6(&bw, &bp, &ds1);
	v33_block(0x25056);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x2505F);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x25065);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x2506A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2506C);
		v33_write16(ds0 << 4, 0x62FCu);
	}
	v33_block(0x25072);
	sub_20116(&bw, &bp, &ix, &ds1);
	v33_block(0x25077);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25085);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x25088);
	sub_201CC(&bw, &ix, &ds1);
	v33_block(0x2508D);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2509B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2509E);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2509F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2509F);
	iy = 0x62u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x250A7);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x50CBu;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x250D7);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
		v33_write16(ds0 << 4, 0x50E9u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_250E9(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x250BD);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x250C8);
	v33_block(0x250D7);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	v33_write16(ds0 << 4, 0x50E9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_250E9(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_250E9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x250E9);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x250F0);
		v33_write16(ds0 << 4, 0x5104u);
	}
	v33_block(0x250F6);
	stack = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	sub_25148(&bw, &bp, &ds1, &direction);
	v33_block(0x250FF);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_25148(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25148);
	sub_20048(bw, direction);
	v33_block(0x2514D);
	sub_3EDDE(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp);
	v33_block(0x25152);
	sub_202D6(aw);
	v33_block(0x25157);
	sub_20C51(bp);
	v33_block(0x2515C);
	aw = sub_04292();
	v33_block(0x25161);
	bw_2 = aw & 7u;
	aw = ROM16(rom_20000_ADDRESS + (uint16_t)(bw_2 + 0x49ABu));
	v33_cycles((bw_2 + 0x49ABu) & 1u ? 7u : 5u);
	carry = sub_20B6C(aw, bp);
	v33_block(0x25170);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x25172);
		v33_write16(ds0 << 4, 0x5654u);
	}
	v33_block(0x25178);
	sub_03C9A(&ignored16_4, &ignored16, &ignored16_2, &bw_2, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2517D);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x25186);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x2518C);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x25191);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x25193);
		v33_write16(ds0 << 4, 0x62FCu);
	}
	v33_block(0x25199);
	sub_20116(&bw_2, &ignored16_5, &ix, &ds1);
	v33_block(0x2519E);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x251AC);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x251AF);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x251B4);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x251C2);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x251C5);
	sub_3EDDE(&ignored16_4, &ignored16, &ignored16_2, &bw_2, &bp);
	v33_block(0x251CA);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_251CB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x251CB);
	iy = 0x46u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x251D3);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x51F7u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x25203);
		sub_3EDDE(&aw, &ignored16_3, &ignored16_4, &ignored16, &ignored16_5);
		v33_block(0x25208);
		sub_202D6(aw);
		v33_block(0x2520D);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x32u);
		v33_write16(ds0 << 4, 0x521Fu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2521F(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x251E9);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x251F4);
	v33_block(0x25203);
	sub_3EDDE(&aw, &ignored16_3, &ignored16_4, &ignored16, &ignored16_5);
	v33_block(0x25208);
	sub_202D6(aw);
	v33_block(0x2520D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x32u);
	v33_write16(ds0 << 4, 0x521Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2521F(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2521F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x2521F);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x25226);
		v33_write16(ds0 << 4, 0x523Au);
	}
	v33_block(0x2522C);
	stack = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	sub_25288(&bw, &bp, &ds1, &direction);
	v33_block(0x25235);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2523A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2523A);
	iy = 0x38u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x25242);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x5266u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x25272);
		sub_3EDDE(&aw, &ignored16_3, &ignored16_4, &ignored16, &ignored16_5);
		v33_block(0x25277);
		sub_202D6(aw);
		v33_block(0x2527C);
		v33_write16(ds0 << 4, 0x5288u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_25288(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x25258);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x25263);
	v33_block(0x25272);
	sub_3EDDE(&aw, &ignored16_3, &ignored16_4, &ignored16, &ignored16_5);
	v33_block(0x25277);
	sub_202D6(aw);
	v33_block(0x2527C);
	v33_write16(ds0 << 4, 0x5288u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_25288(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_25288(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25288);
	sub_20698();
	v33_block(0x2528D);
	carry = sub_2686D(bw);
	v33_block(0x25292);
	dw = 0x70u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x25297);
		dw = 0x2Cu;
	}
	v33_block(0x2529A);
	sub_20298(&aw, &cw, &dw, &ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2529F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x252A1);
		carry = sub_2686D(ignored16);
		v33_block(0x252A6);
		if (carry ^ 1u)
		{
			v33_block(0x252B0);
			bw_2 = sub_209B0(aw, cw);
		}
		else
		{
			v33_block(0x252A8);
			bw_2 = sub_0417B(aw, cw);
			v33_block(0x252AD);
		}
		v33_block(0x252B5);
		bw_2 = (uint32_t)(uint8_t)bw_2 << 8;
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - bw_2) == 0u;
		if (zero == 0u)
		{
			v33_block(0x252BF);
			v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 1u);
		}
		v33_block(0x252C4);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, bw_2);
		sub_3DCCE(&ignored16_2, &ignored16);
	}
	v33_block(0x252CD);
	sub_20C51(bp);
	v33_block(0x252D3);
	sub_20048(ignored16, direction);
	v33_block(0x252D9);
	sub_3DBE6(&ignored16_2, &ignored16_3, &ignored16, &ignored16_4, &ignored16_5);
	v33_block(0x252DE);
	sub_3DD4C(ignored16_2);
	v33_block(0x252E3);
	aw = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu);
	if ((aw & 1u) != 0u)
	{
		v33_block(0x252EB);
		v33_write16(ds0 << 4, 0x5712u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	}
	v33_block(0x252F7);
	sub_03C9A(&aw, &ignored16_6, &ignored16_3, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x252FC);
	sub_2683C(&bw_2, &bp, &ds1);
	v33_block(0x25301);
	sub_267D6(&bw_2, &bp, &ds1);
	v33_block(0x25306);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x2530F);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x25315);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x2531A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2531C);
		v33_write16(ds0 << 4, 0x62FCu);
	}
	v33_block(0x25322);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x25327);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25335);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x25338);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x2533D);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2534B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2534E);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2534F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2534F);
	iy = 0x7Eu;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x25357);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x537Bu;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x25387);
		sub_3EDDE(&aw, &ignored16_3, &ignored16_4, &ignored16, &ignored16_5);
		v33_block(0x2538C);
		sub_202D6(aw);
		v33_block(0x25391);
		v33_write16(ds0 << 4, 0x539Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2539D(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2536D);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x25378);
	v33_block(0x25387);
	sub_3EDDE(&aw, &ignored16_3, &ignored16_4, &ignored16, &ignored16_5);
	v33_block(0x2538C);
	sub_202D6(aw);
	v33_block(0x25391);
	v33_write16(ds0 << 4, 0x539Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2539D(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2539D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2539D);
	sub_20698();
	v33_block(0x253A2);
	carry = sub_2686D(bw);
	v33_block(0x253A7);
	dw = 0x70u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x253AC);
		dw = 8u;
	}
	v33_block(0x253AF);
	sub_20298(&aw, &cw, &dw, &ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x253B4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x253B6);
		carry = sub_2686D(ignored16);
		v33_block(0x253BB);
		if (carry ^ 1u)
		{
			v33_block(0x253C5);
			bw_2 = sub_209C2(aw, cw);
		}
		else
		{
			v33_block(0x253BD);
			bw_2 = sub_0417B(aw, cw);
			v33_block(0x253C2);
		}
		v33_block(0x253CA);
		bw_2 = (uint32_t)(uint8_t)bw_2 << 8;
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - bw_2) == 0u;
		if (zero == 0u)
		{
			v33_block(0x253D4);
			v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 1u);
		}
		v33_block(0x253D9);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, bw_2);
		sub_3DCCE(&ignored16_2, &ignored16);
	}
	v33_block(0x253E2);
	sub_20C51(bp);
	v33_block(0x253E8);
	sub_20048(ignored16, direction);
	v33_block(0x253EE);
	sub_3DBE6(&ignored16_2, &ignored16_3, &ignored16, &ignored16_4, &ignored16_5);
	v33_block(0x253F3);
	sub_3DD4C(ignored16_2);
	v33_block(0x253F8);
	aw = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu);
	if ((aw & 1u) != 0u)
	{
		v33_block(0x25400);
		v33_write16(ds0 << 4, 0x5712u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	}
	v33_block(0x2540C);
	sub_03C9A(&aw, &ignored16_6, &ignored16_3, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x25411);
	sub_2683C(&bw_2, &bp, &ds1);
	v33_block(0x25416);
	sub_267D6(&bw_2, &bp, &ds1);
	v33_block(0x2541B);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x25424);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x2542A);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x2542F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x25431);
		v33_write16(ds0 << 4, 0x62FCu);
	}
	v33_block(0x25437);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x2543C);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2544A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2544D);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x25452);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25460);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x25463);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_25464(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25464);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x5485u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25477);
		t1 = ix + 2u;
		ix = ROM16(rom_20000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy);
		v33_block(0x25482);
	}
	v33_block(0x25491);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x54B5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_254B5(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_254B5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x254B5);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) >= 0x78u)
	{
		v33_block(0x254C1);
		sub_20048(bw, direction);
	}
	v33_block(0x254C6);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x254CB);
	aw = sub_3DD4C(aw);
	v33_block(0x254D0);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x254D5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x254D7);
		v33_write16(ds0 << 4, 0x4F26u);
	}
	v33_block(0x254DD);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x254E6);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x254EC);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x254F1);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x254F3);
		v33_write16(ds0 << 4, 0x62FCu);
	}
	v33_block(0x254F9);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x254FE);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2550C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2550F);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x25514);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25522);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x25525);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_25526(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25526);
	iy = 0x70u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x2552E);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x5552u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2555E);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, (v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) >> 8) * 0xAu);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x25579);
			v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x8000u);
		}
		v33_block(0x2557F);
		sub_3DCCE(&ignored16_3, &ignored16);
		v33_block(0x25584);
		v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0x14u);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 0x14u);
		v33_write16(ds0 << 4, 0x559Au);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2559A(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x25544);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x2554F);
	v33_block(0x2555E);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, (v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) >> 8) * 0xAu);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x25579);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x8000u);
	}
	v33_block(0x2557F);
	sub_3DCCE(&ignored16_3, &ignored16);
	v33_block(0x25584);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0x14u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 0x14u);
	v33_write16(ds0 << 4, 0x559Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2559A(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2559A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x2559A);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x255A0);
		ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu) << 1) + 0x496Bu;
		aw = ROM16(rom_20000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x255B2);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x255B5);
	sub_20048(bw, direction);
	v33_block(0x255BA);
	sub_3DBE6(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5);
	v33_block(0x255BF);
	sub_3DD4C(ignored16);
	v33_block(0x255C4);
	sub_03C9A(&ignored16, &ignored16_6, &ignored16_2, &bw_2, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x255C9);
	sub_2675D(&bw_2, &ds1);
	v33_block(0x255CE);
	sub_3EDDE(&ignored16, &ignored16_6, &ignored16_2, &bw_2, &bp);
	v33_block(0x255D3);
	carry = sub_20EC2(bp);
	v33_block(0x255D8);
	if (carry ^ 1u)
		v33_block(0x255E1);
	else
	{
		v33_block(0x255DA);
		carry = sub_20277(bp);
		v33_block(0x255DF);
		if (carry)
		{
			v33_block(0x255E4);
			v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) + 1u);
			zero = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x255F0);
				aw = sub_04292();
				v33_block(0x255F5);
				ix = ((aw & 3u) << 1) + 0x499Bu;
				aw = ROM16(rom_20000_ADDRESS + ix);
				v33_cycles(ix & 1u ? 7u : 5u);
				zero = (uint16_t)(aw + 1u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x25608);
					v33_write16(ds0 << 4, aw);
				}
			}
		}
		else
			v33_block(0x255E1);
	}
	v33_block(0x2560B);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t2 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t3 = aw - t2;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t2 != (uint32_t)(int16_t)(aw - t2);
	negative = t3 >> 15;
	zero = t3 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x25614);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x2561A);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x2561F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x25621);
		v33_write16(ds0 << 4, 0x62FCu);
	}
	v33_block(0x25627);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x2562C);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2563A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2563D);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x25642);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25650);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x25653);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_25654(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25654);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x5675u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25667);
		t1 = ix + 2u;
		ix = ROM16(rom_20000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy);
		v33_block(0x25672);
	}
	v33_block(0x25681);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x5699u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_25699(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_25699(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25699);
	sub_20048(bw, direction);
	v33_block(0x2569E);
	sub_3DBE6(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5);
	v33_block(0x256A3);
	sub_03C9A(&ignored16, &ignored16_6, &ignored16_2, &bw_2, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x256A8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x256AA);
		ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu) << 1) + 0x4973u;
		aw = ROM16(rom_20000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x256BC);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x256BF);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x256C8);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x256CE);
	sub_26809(&bw_2, &ds1);
	v33_block(0x256D3);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x256D8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x256DA);
		v33_write16(ds0 << 4, 0x62FCu);
	}
	v33_block(0x256E0);
	sub_20116(&bw_2, &ignored16_4, &ix, &ds1);
	v33_block(0x256E5);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x256F3);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x256F6);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x256FB);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25709);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2570C);
	sub_3EDDE(&ignored16, &ignored16_6, &ignored16_2, &bw_2, &bp);
	v33_block(0x25711);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_25712(uint16_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25712);
	iy = 0x70u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x2571A);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x573Eu;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2574A);
		sub_3EDDE(&aw, &ignored16_3, &dw, &ignored16, &ignored16_4);
		v33_block(0x2574F);
		sub_202D6(aw);
		v33_block(0x25754);
		v33_write16(ds0 << 4, 0x5760u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_25760(dw, p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x25730);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x2573B);
	v33_block(0x2574A);
	sub_3EDDE(&aw, &ignored16_3, &dw, &ignored16, &ignored16_4);
	v33_block(0x2574F);
	sub_202D6(aw);
	v33_block(0x25754);
	v33_write16(ds0 << 4, 0x5760u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_25760(dw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_25760(uint16_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25760);
	sub_202A3(&aw, &cw, &dw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x25765);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x25767);
		bw = sub_0417B(aw, cw);
		v33_block(0x2576C);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (uint32_t)(uint8_t)bw << 8);
		sub_3DCCE(&ignored16_3, &ignored16);
	}
	v33_block(0x25779);
	sub_20048(ignored16, direction);
	v33_block(0x2577E);
	sub_3DBE6(&aw, &ignored16_4, &ignored16, &ignored16_2, &ignored16_5);
	v33_block(0x25783);
	aw = sub_3DD4C(aw);
	v33_block(0x25788);
	sub_03C9A(&aw, &ignored16_6, &ignored16_4, &ignored16, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2578D);
	sub_581EB(&aw, &cw);
	v33_block(0x25792);
	aw += 8u;
	bw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = cw - 8u - aw;
	carry = bw < aw;
	bw -= aw;
	if (carry == 0u)
	{
		v33_block(0x257A2);
		carry = cw < bw;
		if (carry == 0u)
		{
			v33_block(0x257A6);
			ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu) << 1) + 0x496Bu;
			aw = ROM16(rom_20000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x257B8);
				v33_write16(ds0 << 4, aw);
			}
		}
	}
	v33_block(0x257BB);
	sub_26942(&bw, &carry);
	v33_block(0x257C0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x257C2);
		ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu) << 1) + 0x49A3u;
		aw = ROM16(rom_20000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x257D4);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x257D7);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x257E0);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x257E6);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x257EB);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x257ED);
		v33_write16(ds0 << 4, 0x62FCu);
	}
	v33_block(0x257F3);
	sub_20116(&bw, &bp, &ix, &ds1);
	v33_block(0x257F8);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25806);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x25809);
	sub_201CC(&bw, &ix, &ds1);
	v33_block(0x2580E);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2581C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2581F);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_25820(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25820);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x5841u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25833);
		t1 = ix + 2u;
		ix = ROM16(rom_20000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy);
		v33_block(0x2583E);
	}
	v33_block(0x2584D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x5865u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_25865(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_25865(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25865);
	sub_3DBE6(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5);
	v33_block(0x2586A);
	sub_03C9A(&ignored16, &ignored16_6, &ignored16_2, &bw, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2586F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x25871);
		ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu) << 1) + 0x4983u;
		aw = ROM16(rom_20000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x25883);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x25886);
	aw = 0x41u;
	sub_657D0(&aw, &bw, &ignored16_4, &ds1);
	v33_block(0x2588D);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x25896);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x2589C);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x258A1);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x258A3);
		v33_write16(ds0 << 4, 0x62FCu);
	}
	v33_block(0x258A9);
	sub_20116(&bw, &ignored16_4, &ix, &ds1);
	v33_block(0x258AE);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x258BC);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x258BF);
	sub_201CC(&bw, &ix, &ds1);
	v33_block(0x258C4);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x258D2);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x258D5);
	sub_3EDDE(&ignored16, &ignored16_6, &ignored16_2, &bw, &bp);
	v33_block(0x258DA);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_25BB2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x25BB2);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x5BD3u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25BC5);
		t1 = ix + 2u;
		ix = ROM16(rom_20000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy);
		v33_block(0x25BD0);
	}
	v33_block(0x25BDF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0x460u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	sub_20324();
	v33_block(0x25BF0);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x25BF8);
	v33_write16((uint32_t)ds1 << 4, 0x6994u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0x5C18u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	t3 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t3 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t3);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x25C1F);
		v33_write16(ds0 << 4, 0x5C47u);
	}
	v33_block(0x25C25);
	stack = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	sub_3DBE6(&aw, &ignored16_3, &ignored16_4, &ignored16_2, &ignored16_5);
	v33_block(0x25C2E);
	sub_03C9A(&aw, &ignored16_6, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x25C33);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t4 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t5 = aw - t4;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t4 != (uint32_t)(int16_t)(aw - t4);
	negative = t5 >> 15;
	zero = t5 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x25C3C);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x25C42);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_25D36(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25D36);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x5D57u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x25D63);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
		v33_write16(ds0 << 4, 0x5D75u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_25D75(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x25D49);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x25D54);
	v33_block(0x25D63);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	v33_write16(ds0 << 4, 0x5D75u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_25D75(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_25D75(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;

	v33_block(0x25D75);
	sub_20048(bw, direction);
	v33_block(0x25D7A);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x25D7F);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x25D84);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x25D86);
		v33_write16(ds0 << 4, 0x4F26u);
	}
	v33_block(0x25D8C);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x25D91);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x25D96);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x25DA4);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x25DA7);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_25EB6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25EB6);
	sub_653C0();
	v33_block(0x25EBB);
	aw = 0xEFA5u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x25EC6);
		aw = 0u - aw;
	}
	v33_block(0x25EC8);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x9D8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC8u);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x5EF8u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x25F04);
		v33_write16(ds0 << 4, 0x5F10u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_25F10(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x25EEA);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x25EF5);
	v33_block(0x25F04);
	v33_write16(ds0 << 4, 0x5F10u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_25F10(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_25F10(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x25F10);
	sub_25F5D(&bw, &bp, &ds1, &direction);
	v33_block(0x25F15);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x25F1D);
		v33_write16(ds0 << 4, 0x5F24u);
	}
	v33_block(0x25F23);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_25F5D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;

	v33_block(0x25F5D);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0x3Fu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	sub_20060(direction);
	v33_block(0x25F6D);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x25F72);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x25F77);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x25F79);
		v33_write16(ds0 << 4, 0x6007u);
	}
	v33_block(0x25F7F);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x25F84);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x25F89);
	aw = v33_read8(((ds0 << 4) + 0xB2u) & 0xFFFFFu);
	aw = sub_20331(aw);
	v33_block(0x25F91);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, (uint8_t)aw);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_25F95(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x25F95);
	aw = 0xFE0Fu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x25FA0);
		aw = 0u - aw;
	}
	v33_block(0x25FA2);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x73Fu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCBu);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x5FD2u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x25FDE);
		v33_write16(ds0 << 4, 0x5FEAu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_25FEA(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x25FC4);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x25FCF);
	v33_block(0x25FDE);
	v33_write16(ds0 << 4, 0x5FEAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_25FEA(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_25FEA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0;

	v33_block(0x25FEA);
	sub_20048(bw, direction);
	v33_block(0x25FEF);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x25FF4);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x25FF9);
	sub_3DE08(&ignored16_6, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x25FFE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x26000);
		v33_write16(ds0 << 4, 0x6007u);
	}
	v33_block(0x26006);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_26007(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x26007);
	aw = 0x6Du;
	sub_0163D(aw);
	v33_block(0x2600F);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x603Cu;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2602E);
		t1 = ix + 2u;
		ix = ROM16(rom_20000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy);
		v33_block(0x26039);
	}
	v33_block(0x26048);
	v33_write16(ds0 << 4, 0x6054u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_20048(bw, direction);
	v33_block(0x26059);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x2605E);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x26063);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x26065);
		v33_write16(ds0 << 4, 0x66A9u);
	}
	v33_block(0x2606B);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x26070);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2607E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x26081);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2610E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2610E);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x612Fu;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2613B);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
		v33_write16(ds0 << 4, 0x6216u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_26216(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x26121);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x2612C);
	v33_block(0x2613B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	v33_write16(ds0 << 4, 0x6216u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_26216(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_26150(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x26150);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x6171u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2617D);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
		v33_write16(ds0 << 4, 0x6216u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_26216(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x26163);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x2616E);
	v33_block(0x2617D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	v33_write16(ds0 << 4, 0x6216u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_26216(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_26192(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x26192);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x61B3u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x261BF);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
		v33_write16(ds0 << 4, 0x6216u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_26216(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x261A5);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x261B0);
	v33_block(0x261BF);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	v33_write16(ds0 << 4, 0x6216u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_26216(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_261D4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x261D4);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x61F5u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x26201);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
		v33_write16(ds0 << 4, 0x6216u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_26216(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x261E7);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x261F2);
	v33_block(0x26201);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	v33_write16(ds0 << 4, 0x6216u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_26216(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_26216(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x26216);
	sub_20030(bw, direction);
	v33_block(0x2621B);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x26220);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x26225);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2622A);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x26230);
		v33_write16(ds0 << 4, 0x65F6u);
	}
	v33_block(0x26236);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x2623B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2623D);
		v33_write16(ds0 << 4, 0x62FCu);
	}
	v33_block(0x26243);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x26248);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x26256);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x26259);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x2625E);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2626C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2626F);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_262FC(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x262FC);
	carry = sub_2041E();
	v33_block(0x26301);
	v33_block(0x26303);
	ix = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	carry = ix < 0xBu;
	if (carry == 0u)
	{
		v33_block(0x2630C);
		error_screen();
	}
	v33_block(0x2630D);
	ix = (ix + ((v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) & 3u) << 2)) << 2;
	iy = ROM16(rom_20000_ADDRESS + (uint16_t)(ix + 0x62CEu));
	v33_cycles((ix + 0x62CEu) & 1u ? 7u : 5u);
	t1 = ix + 0x62CCu;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2632C);
		sub_0399F(ix, iy);
	}
	v33_block(0x26331);
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	v33_write16(ds0 << 4, 0x6349u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_26349(aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_26349(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x26349);
	sub_0F60E(ds1, &aw, &carry);
	v33_block(0x2634E);
	if (carry == 0u)
	{
		v33_block(0x26350);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x26356);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2635D);
		v33_write16(ds0 << 4, 0x5E3Bu);
	}
	v33_block(0x26363);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2636A);
		v33_write16(ds0 << 4, 0x5DA8u);
	}
	v33_block(0x26370);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2637D);
		v33_write16(ds0 << 4, 0x639Fu);
	}
	v33_block(0x26383);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x26388);
	sub_20116(&bw, &bp, &ix, &ds1_2);
	v33_block(0x2638D);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw_2 = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2639B);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x2639E);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	*p_direction = direction;
}

void sub_2639F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x2639F);
	zero = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x263A9);
		ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x63CAu;
		iy = ROM16(rom_20000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(iy + 1u) == 0u;
		if (zero)
		{
			v33_block(0x263D6);
			v33_write16(ds0 << 4, 0x63E2u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_263E2(p_bw, p_bp, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
		v33_block(0x263BC);
		t1 = ix + 2u;
		ix = ROM16(rom_20000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		t2 = ix;
		ix = iy;
		iy = t2;
		sub_0399F(ix, iy);
		v33_block(0x263C7);
		v33_block(0x263D6);
		v33_write16(ds0 << 4, 0x63E2u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_263E2(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x263A6);
	v33_block(0x26406);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x6427u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x26419);
		t3 = ix + 2u;
		ix = ROM16(rom_20000_ADDRESS + t3);
		v33_cycles(t3 & 1u ? 7u : 5u);
		t4 = ix;
		ix = iy;
		iy = t4;
		sub_0399F(ix, iy);
		v33_block(0x26424);
	}
	v33_block(0x26433);
	aw = 0xF8B0u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2643E);
		aw = 0u - aw;
	}
	v33_block(0x26440);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xD2u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFFAu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x46u);
	v33_write16(ds0 << 4, 0x6466u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_653C0();
	v33_block(0x26466);
	sub_20078(0u, direction, &ignored16_2, &ignored16_3);
	v33_block(0x2646B);
	sub_3DBE6(&aw, &ignored16, &ignored16_4, &ignored16_5, &ignored16_3);
	v33_block(0x26470);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x26475);
	sub_03C9A(&aw, &ignored16_6, &ignored16, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2647A);
	aw = 0x3Fu;
	sub_657D0(&aw, &bw, &bp, &ds1);
	v33_block(0x26481);
	t5 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t5 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t5);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x26488);
		v33_write16(ds0 << 4, 0x4F26u);
	}
	v33_block(0x2648E);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) == 0u)
	{
		v33_block(0x264A5);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x26496);
	sub_204D8(&bw, &bp, &ds1);
	v33_block(0x2649B);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_block(0x264A5);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_263E2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0;

	v33_block(0x263E2);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x263E7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x263E9);
		v33_write16(ds0 << 4, 0x6007u);
	}
	v33_block(0x263EF);
	sub_20030(bw, direction);
	v33_block(0x263F4);
	sub_3DBE6(&aw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5);
	v33_block(0x263F9);
	sub_03C9A(&aw, &ignored16_6, &ignored16_2, &bw_2, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x263FE);
	aw = 0x3Fu;
	sub_657D0(&aw, &bw_2, &bp, &ds1);
	v33_block(0x26405);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_26544(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x26544);
	carry = sub_26571();
	v33_block(0x26549);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2654B);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_265A6(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2654E);
	v33_block(0x20C87);
	aw = 0xFB34u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x20C92);
		aw = 0u - aw;
	}
	v33_block(0x20C94);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCBCu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF5Du);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0xCu);
	v33_write16(ds0 << 4, 0xCB4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_20CB4((uint8_t)aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_26553(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x26553);
	carry = sub_26571();
	v33_block(0x26558);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2655A);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_265A6(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2655D);
	v33_block(0x20CBC);
	aw = 0xFB34u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x20CC7);
		aw = 0u - aw;
	}
	v33_block(0x20CC9);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCBCu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF5Du);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0xCu);
	v33_write16(ds0 << 4, 0xCE9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_20CE9((uint8_t)aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_26562(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x26562);
	carry = sub_26571();
	v33_block(0x26567);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x26569);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_265A6(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2656C);
	v33_block(0x20CF1);
	aw = 0x72u;
	sub_0163D(aw);
	v33_block(0x20CF9);
	aw = 0xF99Au;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x20D04);
		aw = 0u - aw;
	}
	v33_block(0x20D06);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x110Du);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFEDDu);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0xCu);
	v33_write16(ds0 << 4, 0xD26u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_20D26((uint8_t)aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

uint32_t sub_26571(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x26571);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x6598u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x265A4);
		carry = 0u;
		return carry;
	}
	v33_block(0x2658A);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x26595);
	v33_block(0x265A4);
	carry = 0u;
	return carry;
}

void sub_265A6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x265A6);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	aw = 0x2Cu;
	cw = 3u;
	dw = 0x9C1Cu;
	sub_02158(aw, cw, dw, &ignored16, &bp);
	v33_block(0x265C3);
	ix = 0x46F1u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x265CE);
	v33_write16(ds0 << 4, 0x65DAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_20048(ignored16, direction);
	v33_block(0x265DF);
	sub_3DBE6(&aw, &ignored16_2, &ignored16, &ignored16_3, &ignored16_4);
	v33_block(0x265E4);
	sub_3DDF4(&aw, &ignored16_2, &carry);
	v33_block(0x265E9);
	sub_03C9A(&aw, &ignored16_5, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x265EE);
	if (carry ^ 1u)
	{
		v33_block(0x265F5);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x265F0);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_6, p_bp, p_ds1);
	*p_bw = bw;
	*p_direction = direction;
}

void sub_265F6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x265F6);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x6617u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x26623);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		dw = sub_20366();
		v33_block(0x26634);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, dw);
		v33_write16(ds0 << 4, 0x6644u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_26644(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x26609);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x26614);
	v33_block(0x26623);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	dw = sub_20366();
	v33_block(0x26634);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, dw);
	v33_write16(ds0 << 4, 0x6644u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_26644(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_26644(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x26644);
	sub_20048(bw, direction);
	v33_block(0x26649);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x2664E);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x26653);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	t2 = t1 - 1u;
	overflow = t1 == 0x8000u;
	negative = t2 >> 15;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x2665A);
		v33_write16(ds0 << 4, 0x4F26u);
	}
	v33_block(0x26660);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t3 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t4 = aw - t3;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t3 != (uint32_t)(int16_t)(aw - t3);
	negative = t4 >> 15;
	zero = t4 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x26669);
		v33_write16(ds0 << 4, 0x5D36u);
	}
	v33_block(0x2666F);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x26674);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x26676);
		v33_write16(ds0 << 4, 0x62FCu);
	}
	v33_block(0x2667C);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x26681);
	ix = ((uint32_t)ix << 1) + 0x4923u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2668F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x26692);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x26697);
	ix = ((uint32_t)ix << 1) + 0x4953u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x266A5);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x266A8);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_266F0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x266F0);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x6711u;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2671D);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		sub_2689C();
		v33_block(0x26734);
		v33_write16(ds0 << 4, 0x6743u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_26743(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x26703);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x2670E);
	v33_block(0x2671D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	sub_2689C();
	v33_block(0x26734);
	v33_write16(ds0 << 4, 0x6743u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_26743(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_26743(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x26743);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x26749);
		v33_write16(ds0 << 4, 0x4F26u);
	}
	v33_block(0x2674F);
	stack = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	sub_2559A(&bw, &bp, &ds1, &direction);
	v33_block(0x26758);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2675D(uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x2675D);
	zero = (uint16_t)(v33_read16(ds0 << 4) - 0x6743u) == 0u;
	if (zero)
	{
		v33_block(0x267D5);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x26766);
	ds1 = 0x2000u;
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x20u != (uint32_t)(int16_t)(aw - 0x20u);
	negative = (uint16_t)(aw - 0x20u) >> 15;
	if (negative == overflow)
	{
		v33_block(0x26772);
		error_screen();
	}
	v33_block(0x26773);
	if ((aw & 0x10u) != 0u)
	{
		v33_block(0x26778);
		ix = 0x4829u;
		sub_202E8(ix, ds1, &bw, &ignored16, &carry);
		v33_block(0x26780);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x26782);
			v33_write16(ds0 << 4, 0x58FBu);
		}
	}
	v33_block(0x26788);
	ix = 0x4821u;
	sub_202E8(ix, ds1, &bw, &ignored16, &carry);
	v33_block(0x26790);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x26792);
		ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu) << 1) + 0x497Bu;
		aw = ROM16(rom_20000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x267A4);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x267A7);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xB6u) & 0xFFFFFu) - 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x267B0);
		aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)aw - (int16_t)0x20u != (uint32_t)(int16_t)(aw - 0x20u);
		negative = (uint16_t)(aw - 0x20u) >> 15;
		if (negative == overflow)
		{
			v33_block(0x267B8);
			error_screen();
		}
		v33_block(0x267B9);
		if ((aw & 8u) == 0u)
		{
			v33_block(0x267D5);
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x267BE);
	ix = 0x4831u;
	carry = sub_20E05();
	v33_block(0x267C6);
	if (carry ^ 1u)
	{
		v33_block(0x267D5);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x267C8);
	sub_202E8(ix, ds1, &bw, &ignored16, &carry);
	v33_block(0x267CD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x267CF);
		v33_write16(ds0 << 4, 0x59A7u);
	}
	v33_block(0x267D5);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_267D6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ix = 0;

	v33_block(0x267D6);
	zero = (uint16_t)(v33_read16(ds0 << 4) - 0x6743u) == 0u;
	if (zero)
	{
		v33_block(0x26808);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x267DF);
	ds1 = 0x2000u;
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x20u != (uint32_t)(int16_t)(aw - 0x20u);
	negative = (uint16_t)(aw - 0x20u) >> 15;
	if (negative == overflow)
	{
		v33_block(0x267EB);
		error_screen();
	}
	v33_block(0x267EC);
	if ((aw & 8u) == 0u)
	{
		v33_block(0x26808);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x267F1);
	carry = sub_20E05();
	v33_block(0x267F6);
	if (carry ^ 1u)
	{
		v33_block(0x26808);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x267F8);
	ix = 0x4831u;
	sub_202E8(ix, ds1, &bw, &bp, &carry);
	v33_block(0x26800);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x26802);
		v33_write16(ds0 << 4, 0x59A7u);
	}
	v33_block(0x26808);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_26809(uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x26809);
	zero = (uint16_t)(v33_read16(ds0 << 4) - 0x6743u) == 0u;
	if (zero)
	{
		v33_block(0x2683B);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x26812);
	ds1 = 0x2000u;
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x20u != (uint32_t)(int16_t)(aw - 0x20u);
	negative = (uint16_t)(aw - 0x20u) >> 15;
	if (negative == overflow)
	{
		v33_block(0x2681E);
		error_screen();
	}
	v33_block(0x2681F);
	if ((aw & 8u) == 0u)
	{
		v33_block(0x2683B);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x26824);
	ix = 0x4839u;
	carry = sub_20E05();
	v33_block(0x2682C);
	if (carry ^ 1u)
	{
		v33_block(0x2683B);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x2682E);
	sub_202E8(ix, ds1, &bw, &ignored16, &carry);
	v33_block(0x26833);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x26835);
		v33_write16(ds0 << 4, 0x59A7u);
	}
	v33_block(0x2683B);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_2683C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t bp_2 = 0, ds1_2 = 0, ignored16 = 0, ix = 0;

	v33_block(0x2683C);
	zero = (uint16_t)(v33_read16(ds0 << 4) - 0x6743u) == 0u;
	if (zero)
	{
		v33_block(0x2686B);
		return;
	}
	v33_block(0x26845);
	ds1_2 = 0x2000u;
	ix = 0x4811u;
	sub_202E8(ix, ds1_2, &bw, &ignored16, &carry);
	v33_block(0x26851);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x26853);
		v33_write16(ds0 << 4, 0x5526u);
	}
	v33_block(0x26859);
	ix = 0x4819u;
	sub_202E8(ix, ds1_2, &bw, &bp_2, &carry);
	v33_block(0x26861);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x26863);
		v33_write16(ds0 << 4, 0x5526u);
	}
	v33_block(0x26869);
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
}

uint32_t sub_2686D(uint32_t bw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x2686D);
	zero = (uint16_t)(v33_read16(ds0 << 4) - 0x6743u) == 0u;
	if (zero)
	{
		v33_block(0x26896);
		carry = 0u;
		v33_block(0x26897);
		return carry;
	}
	v33_block(0x2687A);
	ds1 = 0x2000u;
	ix = 0x4811u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &carry);
	v33_block(0x26886);
	if (carry)
	{
		v33_block(0x26892);
		carry = 1u;
		v33_block(0x26897);
		return carry;
	}
	v33_block(0x26888);
	ix = 0x4819u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &carry);
	v33_block(0x26890);
	if (carry ^ 1u)
	{
		v33_block(0x26896);
		carry = 0u;
		v33_block(0x26897);
		return carry;
	}
	v33_block(0x26892);
	carry = 1u;
	v33_block(0x26897);
	return carry;
}

void sub_2689C(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, iy = 0;

	v33_block(0x2689C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	iy = 0u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x268B0);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	sub_3EDDE(&ignored16_3, &ignored16_4, &ignored16_5, &ignored16, &ignored16_6);
	v33_block(0x268B8);
	dw = 0x70u;
	sub_20298(&aw, &cw, &dw, &ignored16, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x268C0);
	if (carry ^ 1u)
	{
		v33_block(0x268DC);
		return;
	}
	v33_block(0x268C2);
	sub_202D6(aw);
	v33_block(0x268C7);
	bw = sub_209C2(aw, cw);
	v33_block(0x268CC);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (bw & 0xF0u) << 8);
	sub_3DCCE(&ignored16_3, &ignored16);
	v33_block(0x268DC);
}

void sub_26942(uint16_t *p_bw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0, bw = 0, cw = 0;

	v33_block(0x26942);
	sub_581EB(&aw, &cw);
	v33_block(0x26947);
	aw -= 8u;
	bw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = cw + 8u - aw;
	carry = bw < aw;
	bw -= aw;
	if (carry == 0u)
	{
		v33_block(0x26957);
		carry = cw < bw;
		if (carry == 0u)
		{
			v33_block(0x2695B);
			carry = 0u;
			*p_bw = bw;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x2695D);
	carry = 1u;
	*p_bw = bw;
	*p_carry = carry;
}

void sub_26994(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x26994);
	aw = 0x22u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x269A2);
	ix = 0x695Fu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x269AD);
	v33_write16(ds0 << 4, 0x69B9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_20389(&aw, &ignored16, &ignored16_3);
	v33_block(0x269BE);
	sub_039C3(&aw, &ignored16_4, &ignored16_5, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x269C3);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((uint32_t)ds1 << 4);
	zero = (uint16_t)(aw - 0x5B62u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x269D0);
		zero = (uint16_t)(aw - 0x5C18u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x269D5);
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_027CE(direction, &ignored16_6, p_bp, p_ds1);
			*p_bw = bw;
			return;
		}
	}
	v33_block(0x269DA);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_269DB(void)
{
	uint32_t zero = 0;

	v33_block(0x269DB);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x269E3);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x269E7);
}

void sub_26C8B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x26C8B);
	aw = 0x51u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x26C96);
		aw = 0u - aw;
	}
	v33_block(0x26C98);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x514u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCCu);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0xFF00u);
	ix = ((uint32_t)v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu) << 2) + 0x6CCEu;
	iy = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x26CDA);
		v33_write16(ds0 << 4, 0x6CE6u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_26CE6(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x26CC0);
	t1 = ix + 2u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = ix;
	ix = iy;
	iy = t2;
	sub_0399F(ix, iy);
	v33_block(0x26CCB);
	v33_block(0x26CDA);
	v33_write16(ds0 << 4, 0x6CE6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_26CE6(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_26CE6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x26CE6);
	sub_25D75(&bw, &bp, &ds1, &direction);
	v33_block(0x26CEB);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	zero = unk_E1CF6 == 0u;
	if (zero)
	{
		v33_block(0x26CFF);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x26CFA);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw;
	*p_direction = direction;
}

void sub_28327(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x28327);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 2u);
	v33_write8(((ds0 << 4) + 0xA1u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	sub_28365(&bw, &bp);
	v33_block(0x2833C);
	ix = 0x7CCBu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x28347);
	v33_write16(ds0 << 4, 0x842Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	ds1 = v33_read16(ds0 << 4);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x9F7Eu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_28365(uint16_t *p_bw, uint16_t *p_bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x28365);
	bw = (((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) & 2u) - 0x7D65u;
	aw = ROM16(rom_20000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x28381);
	aw = 0x6Du;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x2838F);
	sub_20000();
	v33_block(0x28394);
	v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0u);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x283A2);
		v33_write16(((ds0 << 4) + 0xB6u) & 0xFFFFFu, aw & 1u);
	}
	v33_block(0x283A8);
	ix = 0x829Fu;
	iy = 0x82A5u;
	ds1 = 0x2000u;
	sub_20B36(ix, iy, ds1);
	v33_block(0x283B7);
	iy = 0xB6u;
	sub_706E1(iy, &aw, &bw, &ignored16_3);
	v33_block(0x283BF);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0xFFFFu);
	cw = 0x60u;
	sub_02774(cw, &ignored16_4, &ignored16_2, &ds1, &carry);
	v33_block(0x283D8);
	v33_write16((uint32_t)ds1 << 4, 0x9EFAu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((((uint32_t)ds1 << 4) + 0xAAu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0xACu) & 0xFFFFFu, 0xA1u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	cw = 0x60u;
	sub_02774(cw, &ignored16_4, &bp, &ds1, &carry);
	v33_block(0x28405);
	v33_write16((uint32_t)ds1 << 4, 0x9EC6u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((((uint32_t)ds1 << 4) + 0xAAu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0xACu) & 0xFFFFFu, 0xA0u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	*p_bw = bw;
	*p_bp = bp;
}

void sub_2842B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2842B);
	sub_20C51(bp);
	v33_block(0x28430);
	sub_20030(bw, direction);
	v33_block(0x28435);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x2843A);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2843F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x28441);
		v33_write16(ds0 << 4, 0x8490u);
	}
	v33_block(0x28447);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x28450);
		v33_write16(ds0 << 4, 0x8D3Eu);
	}
	v33_block(0x28456);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x2845B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2845D);
		v33_write16(ds0 << 4, 0x9238u);
	}
	v33_block(0x28463);
	sub_20116(&bw_2, &bp_2, &ix, &ds1);
	v33_block(0x28468);
	ix = ((uint32_t)ix << 1) - 0x7DC5u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x28476);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x28479);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x2847E);
	ix = ((uint32_t)ix << 1) - 0x7D95u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2848C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2848F);
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_28D3E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x28D3E);
	ix = 0x806Du;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x28D49);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	v33_write16(ds0 << 4, 0x8D6Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA268u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_28D6C(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_28D6C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;

	v33_block(0x28D6C);
	sub_20030(bw, direction);
	v33_block(0x28D71);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x28D76);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x28D7B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x28D7D);
		v33_write16(ds0 << 4, 0x856Du);
	}
	v33_block(0x28D83);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x28D88);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x28D8D);
	ix = ((uint32_t)ix << 1) - 0x7DC5u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x28D9B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x28D9E);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_290A2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x290A2);
	aw = 0x1E0u;
	sub_29740(aw);
	v33_block(0x290A8);
	ix = 0x7FCCu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x290B3);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	v33_write16(ds0 << 4, 0x917Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA191u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2917E(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_290D9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x290D9);
	aw = 0x1E0u;
	sub_29740(aw);
	v33_block(0x290DF);
	ix = 0x7FF3u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x290EA);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	v33_write16(ds0 << 4, 0x917Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA1BCu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2917E(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_29110(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x29110);
	aw = 0x1E0u;
	sub_29740(aw);
	v33_block(0x29116);
	ix = 0x800Eu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x29121);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	v33_write16(ds0 << 4, 0x917Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA1E7u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2917E(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_29147(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x29147);
	aw = 0x1E0u;
	sub_29740(aw);
	v33_block(0x2914D);
	ix = 0x8029u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x29158);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	v33_write16(ds0 << 4, 0x917Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA212u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2917E(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2917E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x2917E);
	sub_20030(bw, direction);
	v33_block(0x29183);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x29188);
	sub_03C9A(&aw, &ignored16_5, &ignored16, &bw_2, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2918D);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x29194);
		v33_write16(ds0 << 4, 0x9546u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		if (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) != 0xFFu)
		{
			v33_block(0x291A7);
			v33_write16(ds0 << 4, 0x9466u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		}
	}
	v33_block(0x291B3);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x291B8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x291BA);
		v33_write16(ds0 << 4, 0x9238u);
	}
	v33_block(0x291C0);
	sub_20116(&bw_2, &bp, &ix, &ds1);
	v33_block(0x291C5);
	ix = ((uint32_t)ix << 1) - 0x7DC5u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x291D3);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x291D6);
	sub_201CC(&bw_2, &ix, &ds1);
	v33_block(0x291DB);
	ix = ((uint32_t)ix << 1) - 0x7D95u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x291E9);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x291EC);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_29238(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x29238);
	ix = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	carry = ix < 0xBu;
	if (carry == 0u)
	{
		v33_block(0x29241);
		error_screen();
	}
	v33_block(0x29242);
	t1 = ((uint32_t)ix << 1) - 0x6DA6u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x29250);
		iy = 0x2000u;
		sub_0399F(ix, iy);
		v33_block(0x29257);
	}
	v33_block(0x29262);
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	v33_write16(ds0 << 4, 0x928Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	aw = v33_read16(ds0 << 4);
	ds1 = aw;
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xA293u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2928B(aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2928B(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x2928B);
	sub_0F60E(ds1, &aw, &carry);
	v33_block(0x29290);
	if (carry == 0u)
	{
		v33_block(0x29292);
		v33_write16(ds0 << 4, 0x8D3Eu);
	}
	v33_block(0x29298);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2929F);
		v33_write16(ds0 << 4, 0x8E21u);
	}
	v33_block(0x292A5);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x292AC);
		v33_write16(ds0 << 4, 0x8D9Fu);
	}
	v33_block(0x292B2);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x292BF);
		v33_write16(ds0 << 4, 0x92E1u);
	}
	v33_block(0x292C5);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x292CA);
	sub_20116(&bw, &bp, &ix, &ds1_2);
	v33_block(0x292CF);
	ix = ((uint32_t)ix << 1) - 0x7DC5u;
	aw_2 = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x292DD);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x292E0);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	*p_direction = direction;
}

void sub_29740(uint16_t aw)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0;
	uint16_t t1 = 0;

	v33_block(0x29740);
	if (v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu) == 0xFFFFu)
	{
		v33_block(0x2975E);
		t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t1 - (int16_t)0xC0u != (uint32_t)(int16_t)(t1 - 0xC0u);
		negative = (uint16_t)(t1 - 0xC0u) >> 15;
		if (negative == overflow)
		{
			v33_block(0x29766);
			aw = 0u - aw;
		}
		v33_block(0x29768);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
		return;
	}
	v33_block(0x29747);
	bw = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu) << 4) + 0x48u) & 0xFFFFFu);
	zero = (uint16_t)(bw - 3u) == 0u;
	if (zero)
	{
		v33_block(0x2975E);
		t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t1 - (int16_t)0xC0u != (uint32_t)(int16_t)(t1 - 0xC0u);
		negative = (uint16_t)(t1 - 0xC0u) >> 15;
		if (negative == overflow)
		{
			v33_block(0x29766);
			aw = 0u - aw;
		}
		v33_block(0x29768);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
		return;
	}
	v33_block(0x29755);
	zero = (uint16_t)(bw - 2u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2975A);
		return;
	}
	v33_block(0x2975E);
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0xC0u != (uint32_t)(int16_t)(t1 - 0xC0u);
	negative = (uint16_t)(t1 - 0xC0u) >> 15;
	if (negative == overflow)
	{
		v33_block(0x29766);
		aw = 0u - aw;
	}
	v33_block(0x29768);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
}

void sub_29EC6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x29EC6);
	bw = (((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) & 2u) - 0x613Eu;
	aw = ROM16(rom_20000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x29EE2);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	ix = 0x829Fu;
	iy = 0x82A3u;
	ds1 = 0x2000u;
	sub_20B36(ix, iy, ds1);
	v33_block(0x29EF7);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_29F28(p_bw, p_bp, p_ds1);
}

void sub_29EFA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x29EFA);
	bw = (((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) & 2u) - 0x613Eu;
	aw = ROM16(rom_20000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x29F16);
	ix = 0x829Fu;
	iy = 0x82A1u;
	ds1 = 0x2000u;
	sub_20B36(ix, iy, ds1);
	v33_block(0x29F25);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_29F28(p_bw, p_bp, p_ds1);
}

void sub_29F28(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x29F28);
	ix = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0xFFu);
	t1 = ((uint32_t)ix << 1) - 0x6204u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x29F3D);
		iy = 0x2000u;
		sub_0399F(ix, iy);
	}
	v33_block(0x29F44);
	v33_write16(ds0 << 4, 0xA342u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2A342(p_bw, p_bp, p_ds1);
}

void sub_2A342(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0;
	uint32_t jump_target = 0;

	for (;;)
	{
		v33_block(0x2A342);
		sub_38051(&ignored16, &carry);
		v33_block(0x2A347);
		if (carry ^ 1u)
			break;
		v33_block(0x2A349);
		jump_target = (((uint32_t)v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu) << 4) + v33_read16(ds0 << 4)) & 0xFFFFFu;
		switch (jump_target)
		{
		case 0x029F7Eu:
			v33_block(0x29F7E);
			ix = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0xFFu);
			t1 = ((uint32_t)ix << 1) - 0x61F8u;
			ix = ROM16(rom_20000_ADDRESS + t1);
			v33_cycles(t1 & 1u ? 7u : 5u);
			zero = (uint16_t)(ix + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x29F93);
				iy = 0x2000u;
				sub_0399F(ix, iy);
			}
			v33_block(0x29F9A);
			v33_write16(ds0 << 4, 0xA342u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			continue;
		case 0x02A191u:
			v33_block(0x2A191);
			ix = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0xFFu);
			t2 = ((uint32_t)ix << 1) - 0x61B0u;
			ix = ROM16(rom_20000_ADDRESS + t2);
			v33_cycles(t2 & 1u ? 7u : 5u);
			zero = (uint16_t)(ix + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x2A1A6);
				iy = 0x2000u;
				sub_0399F(ix, iy);
			}
			v33_block(0x2A1AD);
			v33_write16(ds0 << 4, 0xA342u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			continue;
		case 0x02A1BCu:
			v33_block(0x2A1BC);
			ix = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0xFFu);
			t3 = ((uint32_t)ix << 1) - 0x61AAu;
			ix = ROM16(rom_20000_ADDRESS + t3);
			v33_cycles(t3 & 1u ? 7u : 5u);
			zero = (uint16_t)(ix + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x2A1D1);
				iy = 0x2000u;
				sub_0399F(ix, iy);
			}
			v33_block(0x2A1D8);
			v33_write16(ds0 << 4, 0xA342u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			continue;
		case 0x02A1E7u:
			v33_block(0x2A1E7);
			ix = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0xFFu);
			t4 = ((uint32_t)ix << 1) - 0x61A4u;
			ix = ROM16(rom_20000_ADDRESS + t4);
			v33_cycles(t4 & 1u ? 7u : 5u);
			zero = (uint16_t)(ix + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x2A1FC);
				iy = 0x2000u;
				sub_0399F(ix, iy);
			}
			v33_block(0x2A203);
			v33_write16(ds0 << 4, 0xA342u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			continue;
		case 0x02A212u:
			v33_block(0x2A212);
			ix = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0xFFu);
			t5 = ((uint32_t)ix << 1) - 0x619Eu;
			ix = ROM16(rom_20000_ADDRESS + t5);
			v33_cycles(t5 & 1u ? 7u : 5u);
			zero = (uint16_t)(ix + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x2A227);
				iy = 0x2000u;
				sub_0399F(ix, iy);
			}
			v33_block(0x2A22E);
			v33_write16(ds0 << 4, 0xA342u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			continue;
		case 0x02A268u:
			v33_block(0x2A268);
			ix = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0xFFu);
			t6 = ((uint32_t)ix << 1) - 0x6192u;
			ix = ROM16(rom_20000_ADDRESS + t6);
			v33_cycles(t6 & 1u ? 7u : 5u);
			zero = (uint16_t)(ix + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x2A27D);
				iy = 0x2000u;
				sub_0399F(ix, iy);
			}
			v33_block(0x2A284);
			v33_write16(ds0 << 4, 0xA342u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			continue;
		case 0x02A293u:
			v33_block(0x2A293);
			ix = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0xFFu);
			t7 = ((uint32_t)ix << 1) - 0x618Cu;
			ix = ROM16(rom_20000_ADDRESS + t7);
			v33_cycles(t7 & 1u ? 7u : 5u);
			zero = (uint16_t)(ix + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x2A2A8);
				iy = 0x2000u;
				sub_0399F(ix, iy);
			}
			v33_block(0x2A2AF);
			v33_write16(ds0 << 4, 0xA342u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			continue;
		}
	}
	v33_block(0x2A34D);
	sub_20389(&aw, &ignored16_2, &ignored16);
	v33_block(0x2A352);
	aw = sub_03CCA(aw);
	v33_block(0x2A357);
	sub_039C3(&aw, &ignored16_3, &ignored16_4, &bw, &bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2A35C);
	aw = v33_read8(((ds0 << 4) + 0xB2u) & 0xFFFFFu);
	sub_657D0(&aw, &bw, &bp, &ignored16);
	v33_block(0x2A364);
	sub_20233(&ix, &ds1);
	v33_block(0x2A369);
	ix = ((uint32_t)ix << 1) - 0x5C83u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2A377);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2A381);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_2CBBB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2CBBB);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2CBC1(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CBC1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2CBC1);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu));
	aw = sub_2CC23();
	v33_block(0x2CBD0);
	ix = 0xC1E5u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2CBDB);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2CBE0);
	v33_write16(ds0 << 4, 0xCDA3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

uint16_t sub_2CC23(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x2CC23);
	sub_20000();
	v33_block(0x2CC28);
	iy = 0x3F0u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x2CC30);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	iy = 0x3E2u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x2CC3B);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, aw);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	carry = (uint8_t)aw == 0u;
	aw = (uint8_t)(aw - 1u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CC45);
		aw = sub_04292();
	}
	v33_block(0x2CC4A);
	aw &= 3u;
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, aw);
	bw = (uint32_t)aw << 1;
	aw = ROM16(rom_20000_ADDRESS + (uint16_t)(bw - 0x33EDu));
	v33_cycles((bw - 0x33EDu) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, aw);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &ignored16_4, &ds1, &carry);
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
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_4);
	v33_block(0x2CC8F);
	return aw;
}

void sub_2CDA3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2CDA3);
	aw = sub_2113A();
	v33_block(0x2CDA8);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0xCDB7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2CDB7(p_bw, p_bp, p_ds1);
}

void sub_2CDB7(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2CDB7);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x2CDBC);
	sub_039C3(&aw, &ignored16_3, &ignored16_4, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CDC1);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	t1 = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 0x258u) == 0u;
	carry = t1 < 0x258u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x2CDCD);
		carry = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu) < v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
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
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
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
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_2CDE3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2CDE3);
	ix = 0xC207u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2CDEE);
	v33_write16(ds0 << 4, 0xCDFAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2CDFA(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CDFA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x2CDFA);
	sub_2E5F8(&ignored16, &ignored16_2, &ignored16_3, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2CDFD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CDFF);
		v33_write16(ds0 << 4, 0xCE06u);
	}
	v33_block(0x2CE05);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2CE06(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2CE06);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0xFE00u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	ix = 0xC22Cu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2CE1D);
	v33_write16(ds0 << 4, 0xCE29u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2CE29(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CE29(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x2CE29);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE2E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CE30);
		v33_write16(ds0 << 4, 0xCE40u);
	}
	v33_block(0x2CE36);
	sub_2E5F8(&ignored16, &ignored16_3, &ignored16_2, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2CE39);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2CE40(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2CE40);
	ix = 0xC23Au;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2CE4B);
	v33_write16(ds0 << 4, 0xCE57u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2CE57(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CE57(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x2CE57);
	sub_2E5F8(&aw, &cw, &ignored16, &bw, &bp, &ignored16_2, &carry, &direction);
	v33_block(0x2CE5A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CE5C);
		v33_write16(ds0 << 4, 0xCE76u);
	}
	v33_block(0x2CE62);
	sub_0FA54(aw, cw, &ds1, &carry);
	v33_block(0x2CE67);
	if (carry)
	{
		v33_block(0x2CE6F);
		v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x2CE69);
	sub_2113A();
	v33_block(0x2CE6E);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2CE76(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2CE76);
	aw = sub_2113A();
	v33_block(0x2CE7B);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	aw = sub_04292();
	v33_block(0x2CE83);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, (aw & 0xFu) + 0xAu);
	ix = 0xC30Fu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2CE97);
	v33_write16(ds0 << 4, 0xCEA3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2CEA3(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CEA3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x2CEA3);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2CEA8);
	sub_2E5F8(&ignored16, &ignored16_3, &ignored16_2, &bw, &ignored16_4, &ds1, &carry, &direction);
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
	sub_2E6AA(&bw, &bp, &carry);
	v33_block(0x2CEC5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CEC7);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2CECD);
	switch (v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu))
	{
	case 0xE708u:
		sub_2E708(&bw, &bp, &ix, &ds1);
		break;
	case 0xE746u:
		sub_2E746(&bw, &bp, &ix, &ds1);
		break;
	case 0xE784u:
		sub_2E784(&bw, &bp, &ix, &ds1);
		break;
	case 0xE7C2u:
		sub_2E7C2(&bw, &bp, &ix, &ds1);
		break;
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
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2CEE5);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2CF2B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2CF2B);
	aw = sub_2113A();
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
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2CF67(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2CF49);
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2CF50);
	v33_block(0x2CF5B);
	v33_write16(ds0 << 4, 0xCF67u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2CF67(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CF67(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x2CF67);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2CF6C);
	sub_2E5F8(&ignored16, &ignored16_3, &dw, &bw, &ignored16_4, &ignored16_5, &carry, &direction);
	v33_block(0x2CF6F);
	sub_3EC6D(dw, &bw, &ignored16_4, &carry);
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
	sub_202E8(ix, ds1, &bw, &bp, &carry);
	v33_block(0x2CFA4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CFA6);
		v33_write16(ds0 << 4, 0xD681u);
	}
	v33_block(0x2CFAC);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2CFAF);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2CFB0(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2CFB0);
	aw = sub_2113A();
	v33_block(0x2CFB5);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0x100u);
	aw = sub_04292();
	v33_block(0x2CFC3);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, (aw & 0x1Fu) + 0x14u);
	ix = 0xC2CFu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2CFD7);
	v33_write16(ds0 << 4, 0xCFE3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2CFE3(dw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CFE3(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2CFE3);
	sub_3EC6D(dw, &ignored16, &ignored16_2, &carry);
	v33_block(0x2CFE8);
	sub_3DDF4(&ignored16_3, &ignored16_4, &carry);
	v33_block(0x2CFED);
	sub_2E5F8(&ignored16_3, &ignored16_5, &ignored16_4, &bw, &bp, &ds1, &carry, &direction);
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
	case 0xE708u:
		sub_2E708(&bw, &bp, &ix, &ds1);
		break;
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
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D024);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D025(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2D025);
	aw = v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu);
	v33_write16(ds0 << 4, aw);
	switch (aw)
	{
	case 0x00D45Eu:
		break;
	}
	v33_block(0x2D45E);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xD467u);
	v33_block(0x2D6F4);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 6u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(ds0 << 4, 0xD710u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D710(dw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D035(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;
	uint32_t jump_target = 0;

	v33_block(0x2D035);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) == 0u)
	{
		v33_block(0x2D03F);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xBFu);
		ix = 0xC2CFu;
		iy = 0x2000u;
		sub_0399F(ix, iy);
		v33_block(0x2D05A);
		bw = (uint32_t)v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
		jump_target = ROM16(rom_20000_ADDRESS + (uint16_t)(bw - 0x2FD3u));
		switch (jump_target)
		{
		case 0x00D067u:
			v33_block(0x2D067);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_2D163(p_bw, p_bp, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00D2C9u:
			break;
		case 0x00D3BDu:
			v33_block(0x2D3BD);
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_2D3C3(dw, p_bw, p_bp, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00D581u:
			v33_block(0x2D581);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_2D467(p_bw, p_bp, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
		v33_block(0x2D2C9);
		aw = sub_2113A();
		v33_block(0x2D2CE);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
		dw_2 = 0xA0u;
		sub_211C5(&ignored16, &ignored16_2, &dw_2, &bw, &ignored16_3, &carry, &direction);
		v33_block(0x2D2D9);
		if (carry)
		{
			v33_block(0x2D2DE);
			v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0xA0u - ((uint32_t)bw << 4));
			v33_write16(ds0 << 4, 0xD2F8u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_2D329((uint8_t)dw_2, p_bw, p_bp, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
		v33_block(0x2D2DB);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2CF2B(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D03C);
	v33_block(0x2D9FD);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0xDA0Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_3DDF4(&ignored16, &ignored16_4, &carry);
	v33_block(0x2DA14);
	sub_2E5F8(&ignored16, &ignored16_2, &ignored16_4, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2DA17);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DA1D);
		v33_write16(ds0 << 4, 0xD9AAu);
	}
	v33_block(0x2DA23);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x60u)
	{
		v33_block(0x2DA32);
		v33_write16(ds0 << 4, 0xDA50u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	}
	else
	{
		v33_block(0x2DA2A);
		if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x1A0u)
		{
			v33_block(0x2DA32);
			v33_write16(ds0 << 4, 0xDA50u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			v33_block(0x2DA3E);
			if (v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) > 0x178u)
			{
				v33_block(0x2DA46);
				v33_write16(ds0 << 4, 0xE1E4u);
			}
			v33_block(0x2DA4C);
			sub_2E618(&bw, &bp, &ds1);
			v33_block(0x2DA4F);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		}
	}
	v33_block(0x2DA3E);
	if (v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) > 0x178u)
	{
		v33_block(0x2DA46);
		v33_write16(ds0 << 4, 0xE1E4u);
	}
	v33_block(0x2DA4C);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2DA4F);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D163(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2D163);
	v33_write16(ds0 << 4, 0xD16Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D16F(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D16F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;
	uint16_t saved_bp = 0, saved_aw = 0, saved_cw = 0;

	v33_block(0x2D16F);
	dw = 0x40u;
	sub_211C5(&aw, &cw, &dw, &ignored16, &bp, &carry, &direction);
	v33_block(0x2D177);
	if (carry == 0u)
	{
		v33_block(0x2D179);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2CF2B(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D17C);
	saved_bp = bp;
	saved_aw = aw;
	saved_cw = cw;
	bw = sub_0417B(aw, cw);
	v33_block(0x2D184);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw);
	cw = saved_cw;
	aw = saved_aw;
	cw = sub_041C9(aw, cw);
	v33_block(0x2D18F);
	carry = cw < 0x50u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D194);
		v33_write16(ds0 << 4, 0xD1AFu);
	}
	v33_block(0x2D19A);
	sub_3DCCE(&ignored16_2, &ignored16);
	v33_block(0x2D19F);
	bp = saved_bp;
	sub_2E896(bp);
	v33_block(0x2D1A3);
	sub_3DDF4(&ignored16_2, &ignored16_3, &carry);
	v33_block(0x2D1A8);
	sub_2E5F8(&ignored16_2, &ignored16_4, &ignored16_3, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2D1AB);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D1AE);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D1AF(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2D1AF);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xD1C1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D1C1(dw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D1C1(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t saved_aw = 0;

	v33_block(0x2D1C1);
	sub_3EC6D(dw, &ignored16, &bp, &carry);
	v33_block(0x2D1C6);
	if (carry == 0u)
	{
		v33_block(0x2D1C8);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2CF2B(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D1CB);
	sub_2E881(bp);
	v33_block(0x2D1CE);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	saved_aw = aw;
	cw = 0xC0u - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw = sub_0417B(aw, cw);
	v33_block(0x2D1E3);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, bw + 0x40u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x400u);
	sub_3DCCE(&ignored16_2, &ignored16);
	v33_block(0x2D1F5);
	aw = saved_aw;
	dw_2 = aw >> 15 ? 0xFFFFu : 0u;
	carry = (uint16_t)((aw ^ dw_2) - dw_2) < 0x70u;
	if (carry == 0u)
	{
		v33_block(0x2D201);
		v33_write16(ds0 << 4, 0xD163u);
	}
	v33_block(0x2D207);
	sub_3DDF4(&ignored16_2, &ignored16_3, &carry);
	v33_block(0x2D20C);
	sub_2E5F8(&ignored16_2, &ignored16_4, &ignored16_3, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2D20F);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 0x78u)
	{
		v33_block(0x2D22E);
		sub_2E618(&bw, &bp, &ds1);
		v33_block(0x2D231);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x2D21A);
	ds1 = 0x2000u;
	ix = 0xD0E5u;
	sub_202E8(ix, ds1, &bw, &bp, &carry);
	v33_block(0x2D226);
	if (carry ^ 1u)
	{
		v33_block(0x2D22E);
		sub_2E618(&bw, &bp, &ds1);
		v33_block(0x2D231);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x2D228);
	v33_write16(ds0 << 4, 0xD232u);
	v33_block(0x2D22E);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D231);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D2F8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0;
	uint16_t saved_bp = 0;

	v33_block(0x2D2F8);
	dw = v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu);
	sub_211C5(&aw, &cw, &dw, &ignored16, &bp, &carry, &direction);
	v33_block(0x2D301);
	if (carry == 0u)
	{
		v33_block(0x2D303);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2CF2B(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D306);
	saved_bp = bp;
	bw = sub_0417B(aw, cw);
	v33_block(0x2D30C);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (bw + 8u) & 0xF0u);
	bp = saved_bp;
	sub_2E896(bp);
	v33_block(0x2D31A);
	v33_write16(ds0 << 4, 0xD329u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D32E(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D329(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x2D329);
	sub_3EC6D(dw, &ignored16, &ignored16_2, &carry);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D32E(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D32E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x2D32E);
	sub_3DCCE(&ignored16, &ignored16_2);
	v33_block(0x2D333);
	sub_3DDF4(&ignored16, &ignored16_3, &carry);
	v33_block(0x2D338);
	sub_2E5F8(&ignored16, &ignored16_4, &ignored16_3, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2D33B);
	zero = (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 0xFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D343);
		v33_write16(ds0 << 4, 0xD2F8u);
	}
	v33_block(0x2D349);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) > 0x3Cu)
	{
		v33_block(0x2D354);
		v33_write16(ds0 << 4, 0xD35Eu);
	}
	v33_block(0x2D35A);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D35D);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D35E(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2D35E);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0xD370u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D370(dw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D370(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;
	uint16_t t1 = 0;

	v33_block(0x2D370);
	sub_3EC6D(dw, &ignored16, &bp, &carry);
	v33_block(0x2D375);
	if (carry == 0u)
	{
		v33_block(0x2D377);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2CF2B(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D37A);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	dw_2 = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (0xFC00u ^ dw_2) - dw_2);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	t1 = aw - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = t1 == 0u;
	aw = t1;
	if (zero == 0u)
	{
		v33_block(0x2D395);
		dw_2 = aw >> 15 ? 0xFFFFu : 0u;
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (0x100u ^ dw_2) - dw_2);
		sub_2E896(bp);
	}
	v33_block(0x2D3A3);
	sub_3DDF4(&ignored16_2, &ignored16_3, &carry);
	v33_block(0x2D3A8);
	sub_2E5F8(&ignored16_2, &ignored16_4, &ignored16_3, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2D3AB);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x2D3B3);
		v33_write16(ds0 << 4, 0xDA9Au);
	}
	v33_block(0x2D3B9);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D3BC);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D3C3(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_bp = 0;

	v33_block(0x2D3C3);
	sub_3EC6D(dw, &bw, &bp, &carry);
	v33_block(0x2D3C8);
	if (carry == 0u)
	{
		v33_block(0x2D3CA);
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2CF2B(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D3CD);
	saved_bp = bp;
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw = aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + (((uint32_t)bw << 4) - 0x18u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	cw = cw - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x30u;
	sub_2120E(aw, cw, &ix, &carry);
	v33_block(0x2D3EC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D3EE);
		if ((ix & 2u) != 0u)
		{
			v33_block(0x2D3F4);
			cw = 0u - cw;
		}
	}
	v33_block(0x2D3F6);
	bw_2 = sub_0417B(aw, cw);
	v33_block(0x2D3FB);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (bw_2 + 8u) & 0xF0u);
	sub_3DCCE(&ignored16, &ignored16_2);
	v33_block(0x2D40A);
	bp = saved_bp;
	sub_2E896(bp);
	v33_block(0x2D40E);
	v33_write16(ds0 << 4, 0xD41Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D427(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D41D(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x2D41D);
	sub_3EC6D(dw, &ignored16, &ignored16_2, &carry);
	v33_block(0x2D422);
	if (carry)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2D427(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D424);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2CF2B(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D427(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x2D427);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2D42C);
	sub_2E5F8(&ignored16, &ignored16_3, &ignored16_2, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2D42F);
	v33_write16(((ds0 << 4) + 0x39u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x39u) & 0xFFFFFu) + 1u);
	zero = (v33_read16(((ds0 << 4) + 0x39u) & 0xFFFFFu) & 0xFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D43B);
		v33_write16(ds0 << 4, 0xD3C3u);
	}
	v33_block(0x2D441);
	if (v33_read16(((ds0 << 4) + 0x39u) & 0xFFFFFu) >= 0x3Cu)
	{
		v33_block(0x2D448);
		v33_write16(((ds0 << 4) + 0xB8u) & 0xFFFFFu, 0xD45Eu);
		v33_write16(ds0 << 4, 0xCFB0u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	}
	v33_block(0x2D45A);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D45D);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D467(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2D467);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 7u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 0x1Eu);
	v33_write16(ds0 << 4, 0xD483u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D483(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D483(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, iy = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x2D483);
	dw = 0x80u;
	sub_211C5(&aw, &cw, &dw, &ignored16, &ignored16_2, &carry, &direction);
	v33_block(0x2D48B);
	if (carry == 0u)
	{
		v33_block(0x2D48D);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2CF2B(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D490);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	t1 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) & 7u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D49B);
		bw = sub_0417B(aw, cw);
		v33_block(0x2D4A0);
		v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (bw + 8u) & 0xF0u);
		iy = 0x3F0u;
		sub_706E1(iy, &aw, &ignored16, &ignored16_3);
		v33_block(0x2D4B2);
		v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
		sub_3DCCE(&ignored16_4, &ignored16);
	}
	v33_block(0x2D4BA);
	sub_3DDF4(&ignored16_4, &ignored16_5, &carry);
	v33_block(0x2D4BF);
	sub_2E5F8(&ignored16_4, &ignored16_6, &ignored16_5, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2D4C2);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D4C8);
		v33_write16(ds0 << 4, 0xD4D2u);
	}
	v33_block(0x2D4CE);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D4D1);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D4D2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x2D4D2);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	v33_write16(ds0 << 4, 0xD4E4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D4E4(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D4E4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0;

	v33_block(0x2D4E4);
	dw = 0x40u;
	sub_211C5(&aw, &cw, &dw, &ignored16, &bp, &carry, &direction);
	v33_block(0x2D4EC);
	if (carry == 0u)
	{
		v33_block(0x2D4EE);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2CF2B(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D4F1);
	saved_bp = bp;
	bw = sub_0417B(aw, cw);
	v33_block(0x2D4F7);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw);
	iy = 0x3F0u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2);
	v33_block(0x2D503);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	sub_3DCCE(&ignored16_3, &ignored16);
	v33_block(0x2D50B);
	sub_2E86D();
	v33_block(0x2D50E);
	sub_3DDF4(&ignored16_3, &ignored16_4, &carry);
	v33_block(0x2D513);
	sub_2E5F8(&ignored16_3, &ignored16_5, &ignored16_4, &bw, &ignored16_6, &ds1, &carry, &direction);
	v33_block(0x2D516);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D51C);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2D522);
	bp = saved_bp;
	zero = (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D52B);
		sub_2E67A(bp, &aw, &ignored16);
		v33_block(0x2D52E);
		bw = aw + 0x20u;
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
		aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		dw = aw >> 15 ? 0xFFFFu : 0u;
		carry = (uint16_t)((aw ^ dw) - dw) < bw;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x2D543);
			carry = sub_2E694(bp);
			v33_block(0x2D546);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x2D548);
				v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xD4D2u);
				zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu) - 2u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x2D555);
					v33_write16(ds0 << 4, 0xD747u);
				}
				v33_block(0x2D55B);
				zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu) - 3u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x2D562);
					v33_write16(ds0 << 4, 0xD591u);
				}
			}
		}
	}
	v33_block(0x2D568);
	switch (v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu))
	{
	case 0xE746u:
		sub_2E746(&bw, &bp, &ix, &ds1);
		break;
	}
	v33_block(0x2D56C);
	ix = ((uint32_t)ix << 1) - 0x1922u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2D57A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2D57D);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D580);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D681(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2D681);
	aw = sub_2113A();
	v33_block(0x2D686);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	aw = sub_04292();
	v33_block(0x2D68E);
	zero = (aw & 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D692);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2CE76(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D695);
	aw = (((uint8_t)aw >> 7 ? 0xFFu : 0u) << 8) | ROM8(rom_20000_ADDRESS + (uint16_t)((v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >> 5) - 0x29A6u));
	aw = aw ^ (aw >> 8);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, aw - (aw >> 8));
	sub_3DCCE(&ignored16, &ignored16_2);
	v33_block(0x2D6AE);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
	ix = 0xC2CFu;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2D6BF);
	v33_write16(ds0 << 4, 0xD6CBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D6CB(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D6CB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t t1 = 0;

	v33_block(0x2D6CB);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2D6D0);
	sub_2E5F8(&ignored16, &ignored16_3, &ignored16_2, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2D6D3);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D6D9);
		v33_write16(ds0 << 4, 0xCF2Bu);
	}
	v33_block(0x2D6DF);
	zero = (uint16_t)((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 3u) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D6EA);
		v33_write16(ds0 << 4, 0xCF2Bu);
	}
	v33_block(0x2D6F0);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D6F3);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D710(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x2D710);
	sub_3EC6D(dw, &ignored16, &ignored16_2, &carry);
	v33_block(0x2D715);
	if (carry == 0u)
	{
		v33_block(0x2D717);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_2CF2B(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D71A);
	sub_3DDF4(&ignored16_3, &ignored16_4, &carry);
	v33_block(0x2D71F);
	sub_2E5F8(&ignored16_3, &ignored16_5, &ignored16_4, &bw, &bp, &ds1, &carry, &direction);
	v33_block(0x2D722);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D728);
		v33_write16(ds0 << 4, v33_read16(((ds0 << 4) + 0xBAu) & 0xFFFFFu));
	}
	v33_block(0x2D72E);
	switch (v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu))
	{
	case 0xE708u:
		sub_2E708(&bw, &bp, &ix, &ds1);
		break;
	}
	v33_block(0x2D732);
	ix = ((uint32_t)ix << 1) - 0x1922u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2D740);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2D743);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D746);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D88A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2D88A);
	sub_2113A();
	v33_block(0x2D88F);
	aw = 0x200u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2D89A);
		aw = 0u - aw;
	}
	v33_block(0x2D89C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	sub_653C0();
	v33_block(0x2D8A4);
	ix = 0xC497u;
	iy = 0x2000u;
	sub_0399F(ix, iy);
	v33_block(0x2D8AF);
	v33_write16(ds0 << 4, 0xD8BBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_2D8BB(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D8BB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x2D8BB);
	sub_3DDF4(&ignored16, &ignored16_2, &carry);
	v33_block(0x2D8C0);
	sub_2E5F8(&ignored16, &ignored16_3, &ignored16_2, &bw, &bp, &ignored16_4, &carry, &direction);
	v33_block(0x2D8C3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D8C5);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2D8CB);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xCAF5u);
	aw = sub_04292();
	v33_block(0x2D8D6);
	if ((aw & 1u) != 0u)
	{
		v33_block(0x2D8DB);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xCB0Du);
	}
	v33_block(0x2D8E1);
	aw = 0x40u;
	sub_657D0(&aw, &bw, &bp, &ds1);
	v33_block(0x2D8E8);
	sub_2E618(&bw, &bp, &ds1);
	v33_block(0x2D8EB);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}
