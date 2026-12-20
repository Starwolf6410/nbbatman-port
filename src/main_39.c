/**
 *    Name:        main_39.c
 *    Description: the main program's functions, part 39 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    20-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_59B4C(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x59B4C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x97AFu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59B72(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_59B5B(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x59B5B);
	aw = 0x10u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59B63);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x97CFu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59B72(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_59B72(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x59B72);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59B80);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 2u);
	v33_write16(ds0 << 4, 0x9B98u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59B98(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_59B98(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x59B98);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ds1 = 0x5000u;
	sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59BA5);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x59BB0);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x59BAB);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_59BB1(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x59BB1);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59BBF);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 2u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x97EFu);
	v33_write16(ds0 << 4, 0x9BDDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59BDD(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_59BDD(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bw_2 = 0, ds1_2 = 0;

	v33_block(0x59BDD);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	zero = (unk_E07AA & 0x30u) == 0u;
	if (zero ^ 1u)
	{
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_59B98(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
		return;
	}
	v33_block(0x59BEC);
}

void sub_59BED(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x59BED);
	aw = 0x81u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59BFB);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 3u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
	v33_write16(ds0 << 4, 0x9C19u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59C19(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_59C19(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x59C19);
	ix = 0x566Fu;
	sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59C21);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x59C2C);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		return;
	}
	v33_block(0x59C27);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_59C95(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix_2 = 0;
	uint16_t saved_bw = 0;
	uint16_t t1 = 0;

	v33_block(0x59C95);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xC8u);
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) * 0xC0u + 0x4180u;
	if (v33_read8((0xE0000u + (uint16_t)(bp + 0xACu)) & 0xFFFFFu) != 5u)
	{
		v33_block(0x59CB4);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_iy = iy;
		*p_direction = direction;
		return;
	}
	v33_block(0x59CB9);
	bw = v33_read8((0xE0000u + (uint16_t)(bp + 0xA3u)) & 0xFFFFFu);
	saved_bw = bw;
	bw = (uint32_t)bw << 1;
	aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw - 0x637Bu));
	v33_cycles((bw - 0x637Bu) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix_2 = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59CD2);
	t1 = ((uint32_t)saved_bw << 1) - 0x6373u;
	ix_2 = ROM16(rom_50000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x59CDF);
		iy = 0x5000u;
		sub_0399F(ix_2, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x59CE6);
	v33_write16(ds0 << 4, 0x9CF2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59CF2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_59CF2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, ds1 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x59CF2);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59CF8);
		*p_aw = aw_2;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_direction = direction;
		return;
	}
	v33_block(0x59CFD);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x59D02);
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

void sub_59D03(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x59D03);
	aw = 0x2Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D11);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D1F);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0x9D37u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_59D37(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
}

void sub_59D37(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw_2 = 0, cw_2 = 0, dw_2 = 0, ix_2 = 0;

	v33_block(0x59D37);
	sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D3C);
	if (zero ^ 1u)
	{
		v33_block(0x59D3F);
		v33_write16(ds0 << 4, 0x9D4Bu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ix = ix_2;
		sub_59D4B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
		return;
	}
	v33_block(0x59D3E);
}

void sub_59D4B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0, saved_aw = 0;

	v33_block(0x59D4B);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
	ix = 0x535Fu;
	sub_03919(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D58);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 1u);
	aw = (uint8_t)(unk_E31E9 >> 8u);
	aw = ((uint32_t)(aw / 0xAu) << 8) | (aw % 0xAu);
	bw = aw >> 8;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 8u);
	saved_aw = aw;
	sub_21529(&ignored16, &ignored16_2, &ignored16_3, &bw, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D74);
	bw = (uint8_t)saved_aw;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x10u);
	sub_21529(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59D81);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, stack);
	zero = unk_E31E9 == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59D8E);
		unk_E31E7 = 4u;
		v33_write16(ds0 << 4, 0x9DA2u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x59DA1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_59DA2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;

	v33_block(0x59DA2);
	if ((unk_E07AA & 0x30u) != 0u)
	{
		v33_block(0x59DAB);
		bw = 0x9809u;
		ds1 = 0x5000u;
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 1u);
		sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x59DBC);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_59DBD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, dw = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t6 = 0;
	uint32_t t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x59DBD);
	carry = bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x59DC2);
		error_screen();
	}
	v33_block(0x59DC3);
	bw = (uint32_t)bw << 1;
	aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu);
	v33_cycles((bw + 0x31F7u) & 1u ? 7u : 5u);
	t1 = aw >> 8;
	aw &= 0xFFu;
	dw = t1;
	t2 = (uint8_t)aw;
	aw = (uint32_t)t2 << 8;
	cw = 0x8000u;
	t3 = 0x8000u == 0u;
	t4 = ((uint32_t)dw << 16) | aw;
	t5 = v33_divu16(t4, 0x8000u);
	aw = t3 ? aw : (uint16_t)t5;
	dw = t3 ? dw : t5 >> 16;
	if (t3 | ((t3 ^ 1u) & v33_divu16_overflow(t4, 0x8000u)))
		error_screen();
	v33_block(0x59DD5);
	t6 = aw - 0x100u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x100u != (uint32_t)(int16_t)(aw - 0x100u);
	aux_carry = ((aw ^ 0x100u ^ t6) >> 4) & 1u;
	negative = t6 >> 15;
	zero = t6 == 0u;
	parity = parity8((uint8_t)t6);
	carry = aw < 0x100u;
	if (carry == 0u)
	{
		v33_block(0x59DDA);
		aw = 0xFFu;
	}
	v33_block(0x59DDD);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_59DDE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw_2 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0, t9 = 0, t10 = 0, t11 = 0;

	v33_block(0x59DDE);
	t1 = unk_E31E5;
	t2 = t1 - 4u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)4u != (uint32_t)(int16_t)(t1 - 4u);
	aux_carry = ((t1 ^ 4u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 4u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59DE6);
		t3 = unk_E31E7;
		t4 = t3 + 1u;
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0xFFFFu != (uint32_t)(int16_t)(t3 + 1u);
		aux_carry = ((t3 ^ 0xFFFFu ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		carry = t3 < 0xFFFFu;
		if (zero ^ 1u)
		{
			v33_block(0x59E44);
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x59DEE);
		carry = bw < 4u;
		if (carry == 0u)
		{
			v33_block(0x59DF3);
			error_screen();
		}
		v33_block(0x59DF4);
		bw = (uint32_t)bw << 1;
		aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x1CE0u)) & 0xFFFFFu);
		v33_cycles((bw + 0x1CE0u) & 1u ? 7u : 5u);
		zero = ((aw >> 8) & 0x80u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x59E19);
			v33_write16((0xE0000u + (uint16_t)(bw + 0x31EFu)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bw + 0x31EFu)) & 0xFFFFFu) + 1u);
			aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu);
			v33_cycles((bw + 0x31F7u) & 1u ? 7u : 5u);
			aw += 0x28Fu;
			t5 = aw + 0x8000u;
			overflow = (uint32_t)(int16_t)aw - (int16_t)0x8000u != (uint32_t)(int16_t)(aw + 0x8000u);
			aux_carry = ((aw ^ 0x8000u ^ t5) >> 4) & 1u;
			negative = t5 >> 15;
			zero = t5 == 0u;
			parity = parity8((uint8_t)t5);
			carry = aw < 0x8000u;
			if (carry == 0u)
			{
				v33_block(0x59E2B);
				aw = 0x8000u;
				t6 = unk_E31E7;
				t7 = t6 + 1u;
				overflow = (uint32_t)(int16_t)t6 - (int16_t)0xFFFFu != (uint32_t)(int16_t)(t6 + 1u);
				aux_carry = ((t6 ^ 0xFFFFu ^ t7) >> 4) & 1u;
				negative = t7 >> 15;
				zero = t7 == 0u;
				parity = parity8((uint8_t)t7);
				carry = t6 < 0xFFFFu;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x59E36);
					cw_2 = bw;
					t8 = cw_2 >> 1;
					carry = cw_2 & 1u;
					overflow = (cw_2 ^ t8) >> 15;
					negative = t8 >> 15;
					zero = t8 == 0u;
					parity = parity8((uint8_t)t8);
					cw = t8;
					unk_E31E7 = cw;
				}
			}
			v33_block(0x59E3F);
			v33_write16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu, aw);
			v33_cycles((bw + 0x31F7u) & 1u ? 5u : 3u);
		}
		else
		{
			v33_block(0x59E00);
			t9 = unk_E07AA & 3u;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t9 >> 15;
			zero = t9 == 0u;
			parity = parity8(t9);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x59E09);
				aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu);
				v33_cycles((bw + 0x31F7u) & 1u ? 7u : 5u);
				aw = (int16_t)aw >> 7;
				t10 = v33_read16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu);
				t11 = t10 - aw;
				overflow = (uint32_t)(int16_t)t10 - (int16_t)aw != (uint32_t)(int16_t)(t10 - aw);
				aux_carry = ((t10 ^ aw ^ t11) >> 4) & 1u;
				negative = t11 >> 15;
				zero = t11 == 0u;
				parity = parity8((uint8_t)t11);
				carry = t10 < aw;
				v33_write16((0xE0000u + (uint16_t)(bw + 0x31F7u)) & 0xFFFFFu, t11);
				v33_cycles((bw + 0x31F7u) & 1u ? 0xBu : 7u);
			}
			v33_block(0x59E16);
		}
	}
	v33_block(0x59E44);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_59E45(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x59E45);
	aw = sub_59913();
	v33_block(0x59E4A);
	zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x59E72);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
		v33_write16(ds0 << 4, 0x9E84u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		sub_59E84();
		*p_aw = aw;
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x59E50);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59E58);
	v33_write16((uint32_t)ds1 << 4, 0x9FE0u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_block(0x59E72);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0x9E84u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	sub_59E84();
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_59E84(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x59E84);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59E8A);
		v33_write16(ds0 << 4, 0x9E97u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x59E96);
}

void sub_59E97(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x59E97);
	bp = 0x7BAu;
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x20u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x38u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59EAC);
	cw = ds1;
	ix = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
	aw = v33_read16((0xE0000u + (uint16_t)(ix + 0x31EFu)) & 0xFFFFFu);
	v33_cycles((ix + 0x31EFu) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw * 0xAu);
	bp = (ds0 << 4) + 0xA0u;
	iy = 0x5000u;
	ix = 0x987Du;
	sub_092B7(cw, bw, bp, ix, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59ED6);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	sub_0FC22(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59EE2);
	aw = sub_59913();
	v33_block(0x59EE7);
	zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x59EED);
		sub_59FB4();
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
	v33_block(0x59EF0);
	aw = 0xA5u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59EF8);
	v33_write16(ds0 << 4, 0x9F04u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59F04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_59F04(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x59F04);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x59F0C);
		v33_write16(ds0 << 4, 0x9F18u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy_2;
		*p_ds1 = ds1_2;
		sub_59F18(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x59F0B);
}

void sub_59F18(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x59F18);
	bp = 0x7BAu;
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x20u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x50u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F2D);
	cw = ds1;
	aw = (uint8_t)(unk_E31E9 >> 8u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, aw * 0x3E8u);
	bp = (ds0 << 4) + 0xA4u;
	iy = 0x5000u;
	ix = 0x98A1u;
	sub_092B7(cw, bw, bp, ix, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F53);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	sub_0FC22(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F5F);
	aw = 0xA5u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F67);
	v33_write16(ds0 << 4, 0x9F73u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59F73(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_dw = dw;
}

void sub_59F73(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0;

	v33_block(0x59F73);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x59F7B);
		v33_write16(ds0 << 4, 0x9F87u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_59F87(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x59F7A);
}

void sub_59F87(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x59F87);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = 1u;
	sub_05026(&aw, &bw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F92);
	cw = 0u;
	sub_02774(cw, &ignored16_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59F9A);
	v33_write16((uint32_t)ds1 << 4, 0xA09Au);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	sub_59FB4();
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_59FB4(void)
{
	v33_block(0x59FB4);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	v33_write16(ds0 << 4, 0x9FC6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	sub_59FC6();
}

void sub_59FC6(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x59FC6);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59FCC);
		v33_write16(ds0 << 4, 0x9FD9u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x59FD8);
}

uint16_t sub_59FD9(uint16_t ds1)
{
	uint16_t aw = 0;

	v33_block(0x59FD9);
	aw = v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu);
	v33_block(0x59918);
	unk_E31EB--;
	v33_block(0x02841);
	v33_write16(ds0 << 4, 0x284Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_02839();
	return aw;
}

void sub_59FE0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x59FE0);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0x22u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x59FEE);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0u);
	zero = (uint16_t)(unk_E31ED - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x59FFC);
		v33_block(0x5A06B);
		aw = 0xA5u;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5A073);
		aw = 0x1Cu;
		dw = 0x9C1Cu;
		ix = 0u;
		sub_022EA(dw, &aw, &cw, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5A081);
		v33_write16(ds0 << 4, 0xA08Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_5A08D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
		return;
	}
	v33_block(0x59FFF);
	aw = 0xA5u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A007);
	aw = 0x83u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A015);
	aw = 0x84u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A023);
	aw = 0x85u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A031);
	aw = 0x86u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &cw, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A03F);
	v33_write16(ds0 << 4, 0xA04Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_5A04B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_5A04B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x5A04B);
	zero = (unk_E07AA & 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5A054);
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, (v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) + 1u) & 3u);
	}
	v33_block(0x5A05E);
	bw = 0x985Bu;
	ds1 = 0x5000u;
	sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A06A);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_5A08D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x5A08D);
	bw = 0x983Bu;
	ds1 = 0x5000u;
	sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A099);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_5A09A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x5A09A);
	aw = 0x13u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A0A2);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A0B0);
	v33_write16(ds0 << 4, 0xA0BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_5A0BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_5A0BC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;

	v33_block(0x5A0BC);
	if ((unk_E07AA & 0x18u) != 0u)
	{
		v33_block(0x5A0C5);
		bw = 0x9863u;
		ds1 = 0x5000u;
		sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x5A0D1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_5A101(void)
{
	v33_block(0x5A101);
	unk_E31FF = 0xFFu;
	unk_E3200 = 0xFFu;
	unk_E3201 = 0xFFu;
	unk_E3202 = 0xFFu;
}

void sub_5A11A(uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;

	v33_block(0x5A11A);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x5A11F);
		error_screen();
	}
	v33_block(0x5A120);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	bw &= 0xFFu;
	v33_write8((0xE0000u + (uint16_t)(bw + 0x31FFu)) & 0xFFFFFu, 0xFFu);
	*p_bw = (*p_bw & 0xFFu) | bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5A129(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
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
	uint16_t bw = 0, ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x5A129);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	bw = v33_read8((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu);
	carry = bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x5A137);
		error_screen();
	}
	v33_block(0x5A138);
	t1 = v33_read8((0xE0000u + (uint16_t)(bw + 0x31FFu)) & 0xFFFFFu) & 1u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x5A15E);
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
		return;
	}
	v33_block(0x5A142);
	v33_write8((0xE0000u + (uint16_t)(bw + 0x31FFu)) & 0xFFFFFu, v33_read8((0xE0000u + (uint16_t)(bw + 0x31FFu)) & 0xFFFFFu) & ~1u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A150);
	v33_write16((uint32_t)ds1 << 4, 0xA15Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_block(0x5A15E);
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

void sub_5A15F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x5A15F);
	aw = 0u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A16D);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + 0x40u);
	ix = 0xA0D2u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A194);
	v33_write16(ds0 << 4, 0xA1A0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_5A1A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5A1A0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5A1A0);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (v33_read16((((uint32_t)ds1 << 4) + 0x4Cu) & 0xFFFFFu) & 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5A1AD);
		*p_aw = aw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_direction = direction;
		return;
	}
	v33_block(0x5A1B2);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	carry = (aw >> 4) & 1u;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + (((int16_t)aw >> 5) + carry));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	carry = (aw >> 4) & 1u;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + (((int16_t)aw >> 5) + carry));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + 0x40u - v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = (aw >> 4) & 1u;
	aw = ((int16_t)aw >> 5) + carry;
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + aw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5A1F0);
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

void sub_5A1F1(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0;

	v33_block(0x5A1F1);
	t1 = (uint8_t)unk_E1D3C;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x5A1FB);
		carry = 1u;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x5A1F9);
	carry = 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5A1FD(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0, t2 = 0, t3 = 0;
	uint16_t t4 = 0, t5 = 0;

	v33_block(0x5A1FD);
	sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A202);
	if (carry == 0u)
	{
		v33_block(0x5A204);
		t1 = unk_E254C;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 7;
		zero = t1 == 0u;
		parity = parity8(t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x5A20C);
			t2 = unk_E3203;
			overflow = 0u;
			aux_carry = 0u;
			negative = t2 >> 7;
			zero = t2 == 0u;
			parity = parity8(t2);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x5A214);
				t3 = unk_E3204;
				overflow = 0u;
				aux_carry = 0u;
				negative = t3 >> 7;
				zero = t3 == 0u;
				parity = parity8(t3);
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x5A21C);
					t4 = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
					t5 = t4 - 0x14u;
					overflow = (uint32_t)(int16_t)t4 - (int16_t)0x14u != (uint32_t)(int16_t)(t4 - 0x14u);
					aux_carry = ((t4 ^ 0x14u ^ t5) >> 4) & 1u;
					negative = t5 >> 15;
					zero = t5 == 0u;
					parity = parity8((uint8_t)t5);
					if (t4 >= 0x14u)
					{
						v33_block(0x5A223);
						unk_E3203 = 0xFFu;
						carry = 1u;
						*p_carry = carry;
						*p_parity = parity;
						*p_aux_carry = aux_carry;
						*p_zero = zero;
						*p_negative = negative;
						*p_overflow = overflow;
						return;
					}
				}
			}
		}
	}
	v33_block(0x5A22B);
	carry = 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5A22D(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x5A22D);
	t1 = unk_E3203;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5A235);
		t2 = unk_E3204;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x5A23D);
			carry = 0u;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x5A23F);
	carry = 1u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5A241(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x5A241);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xEFFFu);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A24F);
	v33_write16((uint32_t)ds1 << 4, 0xA264u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	unk_E3203 = 0xFFu;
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

void sub_5A264(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = 0;

	v33_block(0x5A264);
	if ((v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xCu) & 0xFFFFFu) & 0x1000u) == 0u)
	{
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_5A283(direction, p_aw, p_bp, p_ix, p_ds1);
		return;
	}
	v33_block(0x5A271);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x800u);
	v33_write16(ds0 << 4, 0xA283u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_5A283(direction, p_aw, p_bp, p_ix, p_ds1);
}

void sub_5A283(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x5A283);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x60u) & 0xFFFFFu) + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5A28F);
		sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		*p_aw = aw_2;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		return;
	}
	v33_block(0x5A2A5);
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu) - 0x20u;
	negative = t1 >> 15;
	aw_2 = t1;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x5A2AE);
		aw_2 = 0u;
	}
	v33_block(0x5A2B0);
	v33_write16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu, aw_2);
	v33_block(0x5A2B4);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_5A2B9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ignored16 = 0;

	v33_block(0x5A2B9);
	sub_02192(&ignored16, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A2BE);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0u;
	unk_E3203 = 0u;
	unk_E3204 = 0u;
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5A2C9(uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0;

	v33_block(0x5A2C9);
	bp = 0u;
	sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A2D1);
	bp = 1u;
	sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A2D9);
	bp = 2u;
	sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A2E1);
	bp = 3u;
	sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A2E9);
	bp = 4u;
	sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A2F1);
	bp = 5u;
	sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A2F9);
	bp = 0x20u;
	do
	{
		v33_block(0x5A2FC);
		saved_bp = bp;
		sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5A302);
		bp = saved_bp + 1u;
		t1 = bp - 0x80u;
		overflow = (uint32_t)(int16_t)bp - (int16_t)0x80u != (uint32_t)(int16_t)(bp - 0x80u);
		aux_carry = ((bp ^ 0x80u ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = bp < 0x80u;
	} while (carry);
	v33_block(0x5A30A);
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5A30B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp_2 = 0, cw_2 = 0, dw_2 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x5A30B);
	aw = unk_E3203;
	unk_E3203 = 0u;
	aw |= (uint32_t)aw << 8;
	t1 = (uint8_t)aw;
	aw = (aw & ~0xFFu) | unk_E3204;
	unk_E3204 = t1;
	t2 = aw - (aw >> 8);
	overflow = (uint32_t)(int8_t)aw - (int8_t)(aw >> 8) != (uint32_t)(int8_t)(aw - (aw >> 8));
	aux_carry = ((uint8_t)(aw ^ (aw >> 8) ^ t2) >> 4) & 1u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	carry = (uint8_t)aw < aw >> 8;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5A31D);
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x5A31E);
	zero = (uint8_t)(aw & aw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x5A331);
		sub_02192(&aw, &cw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5A336);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_bp = bp_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x5A322);
	sub_5A2C9(&bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A325);
	aw = 0xC0Cu;
	dw_2 = 0xCu;
	sub_02181(aw, (uint8_t)dw_2);
	v33_block(0x5A330);
	*p_aw = aw;
	*p_dw = (*p_dw & 0xFF00u) | dw_2;
	*p_bp = bp_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_5A337(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw_2 = 0, ignored16 = 0;

	v33_block(0x5A337);
	sub_5A22D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A33C);
	if (carry)
	{
		v33_block(0x5A365);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = (*p_dw & 0xFF00u) | dw;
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
	v33_block(0x5A33E);
	sub_5A2C9(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A341);
	aw_2 = 0xE0Au;
	dw = 0xEu;
	sub_02181(aw_2, (uint8_t)dw);
	v33_block(0x5A34C);
	cw = 0u;
	bw = 0x40C0u;
	sub_02763(cw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A357);
	v33_write16((uint32_t)ds1 << 4, 0xA366u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_block(0x5A365);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFF00u) | dw;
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

void sub_5A366(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;

	v33_block(0x5A366);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	v33_write16(ds0 << 4, 0xA378u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_5A378(direction, p_aw, p_cw, p_bp, p_ix, p_ds1);
}

void sub_5A378(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x5A378);
	sub_5A22D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A37D);
	if (carry)
	{
		v33_block(0x5A38B);
		*p_aw = aw_2;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		return;
	}
	v33_block(0x5A37F);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x5A385);
		return;
	}
	v33_block(0x5A386);
	sub_02192(&ignored16, &cw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A38B);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
}

void sub_5A6DF(uint16_t cw, uint16_t ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw_2 = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t saved_ix = 0, saved_cw = 0, saved_dw = 0;

	v33_block(0x5A6DF);
	dw = 0u;
	do
	{
		v33_block(0x5A6E1);
		saved_ix = ix;
		saved_cw = cw;
		saved_dw = dw;
		cw_2 = 0u;
		sub_02774(cw_2, &ignored16, &bp, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5A6EC);
		v33_write16((uint32_t)ds1 << 4, 0xA8CFu);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		dw = saved_dw;
		ix = saved_ix;
		v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, dw);
		v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
		dw++;
		aw = ROM16(rom_50000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
		aw = ROM16(rom_50000_ADDRESS + (uint16_t)(ix + 2u));
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
		ix += 4u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x5A714);
}

void sub_5A715(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x5A715);
	ds1 = 0x5000u;
	bw = 0xA3D8u;
	sub_021E4(ds1, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A722);
	if ((unk_E079A & 0x200u) == 0u)
	{
		v33_block(0x5A75C);
		ix = 0xA3A0u;
		cw = 2u;
		sub_5A6DF(cw, ix);
		v33_block(0x5A765);
		cw = 0u;
		sub_02774(cw, &ignored16, &bp, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5A76D);
		v33_write16((uint32_t)ds1 << 4, 0x9D03u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, 0x100u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0x158u);
		bp = 0x7F6u;
		ix = 0xA3C4u;
	}
	else
	{
		v33_block(0x5A72B);
		ix = 0xA390u;
		cw = 4u;
		sub_5A6DF(cw, ix);
		v33_block(0x5A734);
		cw = 0u;
		sub_02774(cw, &ignored16, &bp, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5A73C);
		v33_write16((uint32_t)ds1 << 4, 0x9D03u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, 0x100u);
		v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0x100u);
		v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
		bp = 0x7F6u;
		ix = 0xA3B0u;
	}
	v33_block(0x5A78B);
	ds1 = 0x5000u;
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A794);
	sub_01575(bp, direction, &ignored16, &ignored16_2, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A799);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A7A1);
	v33_write16((uint32_t)ds1 << 4, 0xA83Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16(ds0 << 4, 0xA7BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_5A7BC(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, dw_2 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x5A7BC);
	sub_5990C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A7C1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5A7C3);
		zero = (unk_E07AA & 3u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x5A7CC);
			bw_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 6u;
			bp_2 = 0xEu;
			aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw_2 - 0x5BE8u));
			v33_cycles((bw_2 - 0x5BE8u) & 1u ? 7u : 5u);
			dw_2 = 0x63DCu;
			sub_02111(dw_2, &aw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x5A7E4);
			bw = (v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 2u) & 6u;
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, bw);
			bp = 8u;
			aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw - 0x5BE8u));
			v33_cycles((bw - 0x5BE8u) & 1u ? 7u : 5u);
			dw = 0x63DCu;
			sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
	}
	v33_block(0x5A802);
	aw = sub_59913();
	v33_block(0x5A807);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		v33_block(0x5A81D);
		*p_aw = aw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		return;
	}
	v33_block(0x5A80C);
	carry = aw < 4u;
	if (carry ^ 1u)
	{
		v33_block(0x5A81F);
		ix_2 = 0xA6B3u;
		iy_2 = 0x5000u;
		sub_0399F(ix_2, iy_2, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5A82A);
		v33_write16(ds0 << 4, 0xA837u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		*p_aw = aw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix_2;
		*p_iy = iy_2;
		return;
	}
	v33_block(0x5A811);
	v33_write16(ds0 << 4, 0xA81Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_block(0x5A81D);
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_5A81E(void)
{
	v33_block(0x5A81E);
}

void sub_5A837(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5A837);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5A83C);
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

void sub_5A83D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x5A83D);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0x2Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A851);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0xA879u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	if ((unk_E079A & 0x200u) != 0u)
	{
		v33_block(0x5A86C);
		v33_write16(ds0 << 4, 0xA896u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x5A878);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_5A879(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x5A879);
	ix = 0x51E5u;
	aw = 0x78u;
	cw = 0x130u;
	sub_0395E(&aw, &cw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A887);
	ix = 0x51F3u;
	aw = 0x118u;
	cw = 0x130u;
	sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A895);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_5A896(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x5A896);
	ix = 0x51E5u;
	aw = 0x78u;
	cw = 0x168u;
	sub_0395E(&aw, &cw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A8A4);
	ix = 0x51F3u;
	aw = 0x188u;
	cw = 0x168u;
	sub_0395E(&aw, &cw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A8B2);
	ix = 0x5201u;
	aw = 0x78u;
	cw = 0xF0u;
	sub_0395E(&aw, &cw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A8C0);
	ix = 0x520Fu;
	aw = 0x188u;
	cw = 0xF0u;
	sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A8CE);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_5A8CF(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x5A8CF);
	bw = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
	bp = ROM16(rom_50000_ADDRESS + (uint16_t)(bw - 0x5C58u));
	v33_cycles((bw - 0x5C58u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, bp);
	bp = 0x832u;
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A8ED);
	ix = 0x8994u;
	sub_08BBC(ix, ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ignored16_3, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A8F5);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A8FD);
	v33_write16((uint32_t)ds1 << 4, 0x9C95u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x40u);
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x70u;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_write16(ds0 << 4, 0xA930u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5A930(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_5A930(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ix_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x5A930);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A939);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5A93B);
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x5A93C);
	bp_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0xACu)) & 0xFFFFFu);
	v33_cycles((bp_2 + 0xACu) & 1u ? 8u : 6u);
	if (t1 != 5u)
	{
		v33_block(0x5A947);
		v33_write16(ds0 << 4, 0xAA85u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_ds1 = ds1;
		sub_5AA85(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
		*p_iy = iy;
		return;
	}
	v33_block(0x5A956);
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16, &bp_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A95E);
	v33_write16((uint32_t)ds1 << 4, 0xAA99u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x90u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	v33_cycles((bp_2 + 0x90u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x50u);
	v33_cycles((bp_2 + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x2Fu);
	v33_cycles((bp_2 + 0x28u) & 1u ? 5u : 3u);
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16, &bp_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A98D);
	v33_write16((uint32_t)ds1 << 4, 0x9B4Cu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x38u;
	aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x30u;
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x26u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp_2 + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x28u)) & 0xFFFFFu, cw_2);
	v33_cycles((bp_2 + 0x28u) & 1u ? 5u : 3u);
	v33_write16(ds0 << 4, 0xA9BAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5A9BA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_5A9BA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x5A9BA);
	sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A9BF);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5A9C1);
		return;
	}
	v33_block(0x5A9C2);
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16, &bp_2, &ignored16_2, &ignored16_3, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5A9CA);
	v33_write16((uint32_t)ds1_2 << 4, 0x9B5Bu);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x38u;
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x30u);
	v33_cycles((bp_2 + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x28u)) & 0xFFFFFu, cw_2);
	v33_cycles((bp_2 + 0x28u) & 1u ? 5u : 3u);
	v33_write16(ds0 << 4, 0xA9F7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
	sub_5A9F7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_5A9F7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t saved_bw = 0;

	v33_block(0x5A9F7);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_59DDE(&ignored16, &ignored16_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AA00);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x28u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 8u;
	bp = 0x7BAu;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AA15);
	saved_bw = bw;
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_59DBD(&aw, &ignored16_2, &ignored16_3, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AA1F);
	bw = saved_bw;
	ix = aw;
	iy = 0xFFu;
	cw = 8u;
	dw = 0x101u;
	sub_3CC2E(dw, ds1, &ignored16, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AA30);
	aw = sub_59913();
	v33_block(0x5AA35);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5AA3A);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
		v33_write16(ds0 << 4, 0xAA4Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x5AA4C);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_5AA4D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, cw_2 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x5AA4D);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x5AA53);
		return;
	}
	v33_block(0x5AA54);
	aw_2 = sub_59913();
	v33_block(0x5AA59);
	zero = (uint16_t)(aw_2 - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x5AA76);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x50u);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 8u);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_59E45(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x5AA5F);
	bp_2 = 0x832u;
	aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_0151A(aw_2, cw_2, bp_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AA6E);
	ix = 0x89A0u;
	sub_08BBC(ix, ds1, direction, &ignored16, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AA76);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x50u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 8u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_59E45(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
	*p_dw = dw;
	*p_bw = bw;
}

void sub_5AA85(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x5AA85);
	sub_0232A(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AA8A);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x30u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x30u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59BB1(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_5AA99(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x5AA99);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AAA1);
	v33_write16((uint32_t)ds1 << 4, 0xABD2u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	aw = 0x2Du;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16_5, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AAC3);
	ix = 0xA420u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AACE);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(ds0 << 4, 0xAAE0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5AAE0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5AAE0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5AAE0);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5AAE5);
	sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AAEA);
	if (zero == 0u)
	{
		v33_block(0x5AAEC);
		v33_write16(ds0 << 4, 0xAAF9u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x5AAF8);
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

void sub_5AAF9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x5AAF9);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_59DBD(&aw, &ignored16, &ignored16_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AB02);
	ix = (uint16_t)((uint32_t)aw << 2) >> 8;
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5AB11);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
		t1 = ((uint32_t)ix << 1) - 0x5941u;
		ix = ROM16(rom_50000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		zero = (uint16_t)(ix + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x5AB21);
			iy = 0x5000u;
			sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
	}
	v33_block(0x5AB28);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = 0x10u;
	sub_0436D(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AB34);
	dw -= 8u;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + dw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5AB40);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, stack);
	aw = sub_59913();
	v33_block(0x5AB49);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		v33_block(0x5AB57);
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
	v33_block(0x5AB4E);
	zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5AB54);
		v33_block(0x5AB58);
		t2 = ((uint32_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) << 1) - 0x5939u;
		ix = ROM16(rom_50000_ADDRESS + t2);
		v33_cycles(t2 & 1u ? 7u : 5u);
		zero = (uint16_t)(ix + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x5AB68);
			iy = 0x5000u;
			sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
		v33_block(0x5AB6F);
		v33_write16(ds0 << 4, 0xAB7Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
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
	v33_block(0x5AB82);
	aw = 0xB7u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AB8A);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &bp_2, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AB92);
	v33_write16((uint32_t)ds1 << 4, 0x9BEDu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x38u);
	v33_cycles((bp_2 + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x18u;
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x28u)) & 0xFFFFFu, aw);
	v33_cycles((bp_2 + 0x28u) & 1u ? 5u : 3u);
	ix = 0xA556u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5ABBD);
	v33_write16(ds0 << 4, 0xAB7Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_5AB7C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5AB7C);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5AB81);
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

void sub_5ABD2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x5ABD2);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) - 0x30u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu));
	bw = v33_read16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, bw);
	bw = (uint32_t)bw << 1;
	bp = ROM16(rom_50000_ADDRESS + (uint16_t)(bw - 0x5C58u));
	v33_cycles((bw - 0x5C58u) & 1u ? 7u : 5u);
	bw = (uint32_t)v33_read8((0xE0000u + (uint16_t)(bp + 0xA3u)) & 0xFFFFFu) << 1;
	aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw - 0x5436u));
	v33_cycles((bw - 0x5436u) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AC16);
	ix = 0xA581u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5AC21);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(ds0 << 4, 0xAC33u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5AC33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5AC33(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x5AC33);
	ix = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA0u) & 0xFFFFFu);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5AC42);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
		t1 = ((uint32_t)ix << 1) - 0x5931u;
		ix = ROM16(rom_50000_ADDRESS + t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		zero = (uint16_t)(ix + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x5AC52);
			iy = 0x5000u;
			sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
	}
	v33_block(0x5AC59);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5AC5E);
	aw_2 = sub_59913();
	v33_block(0x5AC63);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero)
	{
		v33_block(0x5AC71);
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
	}
	v33_block(0x5AC68);
	zero = (uint16_t)(aw_2 - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero)
	{
		v33_block(0x5AC9C);
		ix = 0xA650u;
		iy = 0x5000u;
		sub_0399F(ix, iy, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5ACA7);
		v33_write16(ds0 << 4, 0xAC96u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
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
	}
	v33_block(0x5AC6E);
	v33_block(0x5AC72);
	t2 = ((uint32_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) << 1) - 0x5929u;
	ix = ROM16(rom_50000_ADDRESS + t2);
	v33_cycles(t2 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5AC82);
		iy = 0x5000u;
		sub_0399F(ix, iy, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x5AC89);
	v33_write16(ds0 << 4, 0xAC96u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_5AC96(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5AC96);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5AC9B);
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

void sub_5B0F5(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x5B0F5);
	ds1 = 0x5000u;
	bw = 0xB0A3u;
	sub_021E4(ds1, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B102);
	if ((unk_E079A & 0x200u) == 0u)
	{
		v33_block(0x5B123);
		ix = 0xB04Bu;
		cw = 2u;
		sub_5B9C6(cw, ix);
		v33_block(0x5B12C);
		ix = 0xB063u;
		sub_5BA00(ix);
		v33_block(0x5B132);
		bp = 0x7F6u;
		ix = 0xB08Fu;
	}
	else
	{
		v33_block(0x5B10B);
		ix = 0xB03Bu;
		cw = 4u;
		sub_5B9C6(cw, ix);
		v33_block(0x5B114);
		ix = 0xB053u;
		sub_5BA00(ix);
		v33_block(0x5B11A);
		bp = 0x7F6u;
		ix = 0xB07Bu;
	}
	v33_block(0x5B138);
	ds1 = 0x5000u;
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B141);
	sub_01575(bp, direction, &ignored16, &ignored16_2, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B146);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B14E);
	v33_write16((uint32_t)ds1 << 4, 0x9D03u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, 0x100u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0x160u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B16E);
	v33_write16((uint32_t)ds1 << 4, 0xB238u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16(ds0 << 4, 0xB189u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_5B189(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, dw_2 = 0;

	v33_block(0x5B189);
	sub_5990C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B18E);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5B190);
		zero = (unk_E07AA & 3u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x5B1D2);
			aw = sub_59913();
			v33_block(0x5B1D7);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x5B1DC);
				v33_write16(ds0 << 4, 0xB1E3u);
			}
			v33_block(0x5B1E2);
			*p_aw = aw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			return;
		}
		v33_block(0x5B199);
		bw_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		bp_2 = 9u;
		aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw_2 - 0x4F1Du));
		v33_cycles((bw_2 - 0x4F1Du) & 1u ? 7u : 5u);
		dw_2 = 0x63DCu;
		sub_02111(dw_2, &aw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5B1AD);
		bw_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		bp = 0xAu;
		aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw_2 - 0x4F17u));
		v33_cycles((bw_2 - 0x4F17u) & 1u ? 7u : 5u);
		dw = 0x63DCu;
		sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5B1C1);
		bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 2u;
		carry = (uint8_t)bw < 6u;
		if (carry == 0u)
		{
			v33_block(0x5B1CC);
			bw = 0u;
		}
		v33_block(0x5B1CE);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, bw);
	}
	v33_block(0x5B1D2);
	aw = sub_59913();
	v33_block(0x5B1D7);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5B1DC);
		v33_write16(ds0 << 4, 0xB1E3u);
	}
	v33_block(0x5B1E2);
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_5B1E3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ix = 0, iy = 0;

	v33_block(0x5B1E3);
	aw = sub_59913();
	v33_block(0x5B1E8);
	zero = (uint16_t)(aw - 4u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5B1ED);
		v33_write16(ds0 << 4, 0xB1F9u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		sub_5B1F9();
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x5B20D);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	ix = 0xAF3Au;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B21E);
	v33_write16(ds0 << 4, 0xB22Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B22A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B1F9(void)
{
	v33_block(0x5B1F9);
	if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0x80u) != 0u)
	{
		v33_block(0x5B200);
		v33_write16(ds0 << 4, 0xB237u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x5B20C);
}

void sub_5B22A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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

	v33_block(0x5B22A);
	if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0x40u) != 0u)
	{
		v33_block(0x5B231);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x5B236);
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

void sub_5B237(void)
{
	v33_block(0x5B237);
}

void sub_5B238(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x5B238);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0x2Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B24C);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0xB26Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	if ((unk_E079A & 0x200u) != 0u)
	{
		v33_block(0x5B267);
		v33_write16(ds0 << 4, 0xB28Bu);
	}
	v33_block(0x5B26D);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_5B26E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x5B26E);
	ix = 0x51E5u;
	aw = 0xC0u;
	cw = 0x148u;
	sub_0395E(&aw, &cw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B27C);
	ix = 0x51F3u;
	aw = 0x140u;
	cw = 0x148u;
	sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B28A);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_5B28B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x5B28B);
	ix = 0x51E5u;
	aw = 0x88u;
	cw = 0x148u;
	sub_0395E(&aw, &cw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B299);
	ix = 0x51F3u;
	aw = 0xD8u;
	cw = 0x148u;
	sub_0395E(&aw, &cw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B2A7);
	ix = 0x5201u;
	aw = 0x128u;
	cw = 0x148u;
	sub_0395E(&aw, &cw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B2B5);
	ix = 0x520Fu;
	aw = 0x178u;
	cw = 0x148u;
	sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B2C3);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_5B2C4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x5B2C4);
	bw = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
	bp = ROM16(rom_50000_ADDRESS + (uint16_t)(bw - 0x4F8Du));
	v33_cycles((bw - 0x4F8Du) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, bp);
	bp = 0x832u;
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B2E2);
	ix = 0x8A54u;
	sub_08BBC(ix, ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ignored16_3, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B2EA);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B2F2);
	v33_write16((uint32_t)ds1 << 4, 0x9C95u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x20u);
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x90u;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_write16(ds0 << 4, 0xB325u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B325(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_5B325(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ix_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x5B325);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B32E);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5B330);
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x5B331);
	bp_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0xACu)) & 0xFFFFFu);
	v33_cycles((bp_2 + 0xACu) & 1u ? 8u : 6u);
	if (t1 != 5u)
	{
		v33_block(0x5B33C);
		v33_write16(ds0 << 4, 0xB49Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_ds1 = ds1;
		sub_5B49C(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
		*p_iy = iy;
		return;
	}
	v33_block(0x5B34B);
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16, &bp_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B353);
	v33_write16((uint32_t)ds1 << 4, 0xB4B3u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x90u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	v33_cycles((bp_2 + 0x90u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp_2 + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	v33_cycles((bp_2 + 0x28u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0xACu)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu));
	v33_cycles((bp_2 + 0xACu) & 1u ? 5u : 3u);
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16, &bp_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B383);
	v33_write16((uint32_t)ds1 << 4, 0x9B4Cu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x38u;
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x26u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp_2 + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x28u)) & 0xFFFFFu, cw_2);
	v33_cycles((bp_2 + 0x28u) & 1u ? 5u : 3u);
	v33_write16(ds0 << 4, 0xB3ADu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B3AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_5B3AD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x5B3AD);
	sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B3B2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5B3B4);
		return;
	}
	v33_block(0x5B3B5);
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16, &bp_2, &ignored16_2, &ignored16_3, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B3BD);
	v33_write16((uint32_t)ds1_2 << 4, 0x9B5Bu);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x38u;
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp_2 + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x28u)) & 0xFFFFFu, cw_2);
	v33_cycles((bp_2 + 0x28u) & 1u ? 5u : 3u);
	v33_write16(ds0 << 4, 0xB3E7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
	sub_5B3E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_5B3E7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t saved_bw = 0;

	v33_block(0x5B3E7);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_59DDE(&ignored16, &ignored16_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B3F0);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 8u;
	bp = 0x7BAu;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B405);
	saved_bw = bw;
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_59DBD(&aw, &ignored16_2, &ignored16_3, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B40F);
	bw = saved_bw;
	ix = aw;
	iy = 0xFFu;
	cw = 6u;
	dw = 0x101u;
	sub_3CC2E(dw, ds1, &ignored16, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B420);
	aw = sub_59913();
	v33_block(0x5B425);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5B42A);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
		v33_write16(ds0 << 4, 0xB43Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x5B43C);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_5B43D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw = 0;

	v33_block(0x5B43D);
	aw = sub_59913();
	v33_block(0x5B442);
	zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_5B486(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x5B448);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xB459u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B459(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_5B459(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, dw = 0;

	v33_block(0x5B459);
	if ((v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 1u) == 0u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_5B486(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x5B461);
	bw = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	bp_2 = 0xBu;
	aw_2 = ROM16(rom_50000_ADDRESS + (uint16_t)(bw - 0x4F17u));
	v33_cycles((bw - 0x4F17u) & 1u ? 7u : 5u);
	dw = 0x63DCu;
	sub_02111(dw, &aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B475);
	bw = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 2u;
	carry = bw < 6u;
	if (carry == 0u)
	{
		v33_block(0x5B480);
		bw = 0u;
	}
	v33_block(0x5B482);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, bw);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B486(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
	*p_dw = dw;
	*p_bw = bw;
}

void sub_5B486(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x5B486);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x5B48D);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x20u);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 8u);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_59E45(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x5B48C);
}

void sub_5B49C(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x5B49C);
	sub_0232A(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B4A1);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x30u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_59BB1(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_5B4B3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x5B4B3);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B4BB);
	v33_write16((uint32_t)ds1 << 4, 0xB765u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16(((ds0 << 4) + 0x70u) & 0xFFFFFu, ds1);
	v33_write16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu, ds0);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x20u);
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x20u);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xACu)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu));
	v33_cycles((bp + 0xACu) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
	bw = (uint32_t)aw << 1;
	bp = ROM16(rom_50000_ADDRESS + (uint16_t)(bw - 0x4F8Du));
	v33_cycles((bw - 0x4F8Du) & 1u ? 7u : 5u);
	bw = (uint32_t)v33_read8((0xE0000u + (uint16_t)(bp + 0xA3u)) & 0xFFFFFu) << 1;
	aw = ROM16(rom_50000_ADDRESS + (uint16_t)(bw - 0x4B55u));
	v33_cycles((bw - 0x4B55u) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16_4, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B513);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x40u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0xF8u);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	ix = 0xAF8Cu;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B543);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xB555u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B555(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B555(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x5B555);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	sub_039C3(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B560);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_59DBD(&aw_2, &cw_2, &dw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B569);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw_2);
	aw_2 = (uint16_t)((uint32_t)aw_2 << 3) >> 8;
	t1 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	zero = (uint16_t)(aw_2 - t1) == 0u;
	carry = aw_2 < t1;
	if ((carry | zero) == 0u)
	{
		v33_block(0x5B579);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw_2);
		v33_write16(ds0 << 4, 0xB59Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	}
	v33_block(0x5B588);
	aw_2 = sub_59913();
	v33_block(0x5B58D);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero)
	{
		v33_block(0x5B59B);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x5B592);
	zero = (uint16_t)(aw_2 - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero)
	{
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_5B59C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x5B598);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B657(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B59C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B59C);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x200u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0x100u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & ~1u);
	v33_write16(ds0 << 4, 0xB5BEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B5BE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B5BE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, ds1 = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x5B5BE);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B5C3);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B5CE);
	aw_2 = 0x1000u;
	carry = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) < 0x1000u;
	if (carry == 0u)
	{
		v33_block(0x5B5D7);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw_2);
	}
	v33_block(0x5B5DA);
	if (v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) < 0x30u)
	{
		v33_block(0x5B60E);
		aw_2 = 0x48u;
		carry = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) < 0x48u;
		if (carry == 0u)
		{
			v33_block(0x5B617);
			v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw_2);
			t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
			zero = t1 == 0u;
			v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x5B620);
				v33_write16(ds0 << 4, 0xB627u);
			}
		}
		v33_block(0x5B626);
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
	}
	v33_block(0x5B5E1);
	zero = (v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x5B60E);
		aw_2 = 0x48u;
		carry = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) < 0x48u;
		if (carry == 0u)
		{
			v33_block(0x5B617);
			v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw_2);
			t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
			zero = t1 == 0u;
			v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x5B620);
				v33_write16(ds0 << 4, 0xB627u);
			}
		}
		v33_block(0x5B626);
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
	}
	v33_block(0x5B5E8);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) | 1u);
	ds1 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu));
	aw_2 = sub_59913();
	v33_block(0x5B5FD);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero)
	{
		v33_block(0x5B60E);
		aw_2 = 0x48u;
		carry = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) < 0x48u;
		if (carry == 0u)
		{
			v33_block(0x5B617);
			v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw_2);
			t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
			zero = t1 == 0u;
			v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x5B620);
				v33_write16(ds0 << 4, 0xB627u);
			}
		}
		v33_block(0x5B626);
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
	}
	v33_block(0x5B602);
	zero = (uint16_t)(aw_2 - v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x5B60B);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_5B657(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x5B608);
	v33_block(0x5B684);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) | 6u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0xBA30u);
	v33_write16(ds0 << 4, 0xB6A1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_5B627(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B627);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xF800u);
	v33_write16(ds0 << 4, 0xB63Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B63E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B63E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B63E);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B643);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x5B645);
		v33_write16(ds0 << 4, 0xB555u);
	}
	v33_block(0x5B64B);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B656);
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

void sub_5B657(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B657);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) | 4u);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xF800u);
	v33_write16(ds0 << 4, 0xB673u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B673(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B673(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B673);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B678);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B683);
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

void sub_5B6A1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x5B6A1);
	sub_3DE08(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B6A6);
	aw = 0x1000u;
	carry = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) < 0x1000u;
	if (carry == 0u)
	{
		v33_block(0x5B6AF);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	}
	v33_block(0x5B6B2);
	aw = 0x68u;
	carry = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) < 0x68u;
	if (carry)
	{
		v33_block(0x5B6CE);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x5B6D9);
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
	v33_block(0x5B6BB);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	switch (v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu))
	{
	case 0xBA30u:
		sub_5BA30(direction, &aw, &cw, &dw, &bp, &ix);
		break;
	case 0xBA7Du:
		sub_5BA7D();
		break;
	default:
		v33_invalid_jump(0x50000u + v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu));
	}
	v33_block(0x5B6C2);
	t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x5B6CE);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x5B6D9);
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
	v33_block(0x5B6C8);
	v33_write16(ds0 << 4, 0xB6DAu);
	v33_block(0x5B6CE);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B6D9);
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

void sub_5B6DA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B6DA);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xF800u);
	v33_write16(ds0 << 4, 0xB6F1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B6F1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B6F1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B6F1);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B6F6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x5B6F8);
		v33_write16(ds0 << 4, 0xB70Au);
	}
	v33_block(0x5B6FE);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B709);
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

void sub_5B70A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x5B70A);
	ds1 = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu) | 0x80u);
	ix = 0xAFBFu;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B71F);
	bp = 0x832u;
	aw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B72E);
	ix = 0x8A54u;
	sub_08BBC(ix, ds1, direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B736);
	bp = 0x832u;
	aw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B745);
	ix = 0x8A60u;
	sub_08BBC(ix, ds1, direction, &aw, &cw, &dw, &bw, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B74D);
	v33_write16(ds0 << 4, 0xB759u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B759(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B759(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B759);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B764);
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

void sub_5B765(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x5B765);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	aw = 0x2Eu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B781);
	ix = 0xACB4u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B78C);
	v33_write16(ds0 << 4, 0xB798u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B798(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B798(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B798);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B79D);
	sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B7A2);
	if (zero == 0u)
	{
		v33_block(0x5B7A4);
		v33_write16(ds0 << 4, 0xB7ABu);
	}
	v33_block(0x5B7AA);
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

void sub_5B7AB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x5B7AB);
	t1 = ((uint32_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) << 1) - 0x4FE5u;
	ix = ROM16(rom_50000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5B7BB);
		iy = 0x5000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x5B7C2);
	v33_write16(ds0 << 4, 0xB7CEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B7CE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B7CE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, iy = 0;

	v33_block(0x5B7CE);
	sub_5B9A9(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &direction);
	v33_block(0x5B7D1);
	aw = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu)) == 0u;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	if (zero == 0u)
	{
		v33_block(0x5B7DD);
		v33_write16(ds0 << 4, 0xB800u);
	}
	v33_block(0x5B7E3);
	ds1 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu);
	if ((aw & 4u) != 0u)
	{
		v33_block(0x5B7EF);
		v33_write16(ds0 << 4, 0xB837u);
	}
	v33_block(0x5B7F5);
	if ((aw & 2u) != 0u)
	{
		v33_block(0x5B7F9);
		v33_write16(ds0 << 4, 0xB871u);
	}
	v33_block(0x5B7FF);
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

void sub_5B800(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x5B800);
	ix = 0xAE27u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B80B);
	v33_write16(ds0 << 4, 0xB817u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B817(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B817(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;

	v33_block(0x5B817);
	if ((v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu) << 4) + 0xA2u) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x5B823);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix_2;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_5B871(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x5B826);
	sub_5B9A9(&aw, &cw_2, &dw_2, &ignored16, &bp, &ix, &ignored16_2, &direction);
	v33_block(0x5B829);
	sub_039C3(&aw, &cw_2, &dw_2, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B82E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x5B830);
		v33_write16(ds0 << 4, 0xB7ABu);
	}
	v33_block(0x5B836);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_5B837(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x5B837);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	t1 = ((uint32_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) << 1) - 0x4FD5u;
	ix = ROM16(rom_50000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x5B84C);
		iy = 0x5000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x5B853);
	v33_write16(ds0 << 4, 0xB85Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B85F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B85F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, ignored16 = 0, iy = 0;

	v33_block(0x5B85F);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B864);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu) | aw);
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

void sub_5B871(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x5B871);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B876);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xC00u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x20u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x20u);
	ix = 0xAF4Cu;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B892);
	v33_write16(ds0 << 4, 0xB89Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B89E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B89E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B89E);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B8A3);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B8A8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x5B8AA);
		v33_write16(ds0 << 4, 0xB8B1u);
	}
	v33_block(0x5B8B0);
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

void sub_5B8B1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x5B8B1);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B8B6);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0xFFC0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0x20u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFD8u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x80u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	ix = 0xAF65u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B8DF);
	v33_write16(ds0 << 4, 0xB939u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B939(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B8EE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x5B8EE);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu));
	aw = 0x600u;
	carry = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) < 0x600u;
	if (carry == 0u)
	{
		v33_block(0x5B8FB);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	}
	v33_block(0x5B8FE);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 1);
	v33_write16(ds0 << 4, 0xB939u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	ix = 0xAF6Cu;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B919);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_5B939(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x5B91F);
	ix = 0xAF7Fu;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B92A);
	v33_write16(ds0 << 4, 0xB952u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B952(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B939(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x5B939);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B93E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x5B940);
		v33_write16(ds0 << 4, 0xB8EEu);
	}
	v33_block(0x5B946);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B952(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B952(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B952);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B963);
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

void sub_5B964(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x5B964);
	aw = 0x2Du;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B972);
	ix = 0xAFD0u;
	iy = 0x5000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B97D);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x100u)
	{
		v33_block(0x5B98B);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x5B991);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(ds0 << 4, 0xB9A3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_5B9A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_5B9A3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x5B9A3);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B9A8);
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

void sub_5B9A9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x5B9A9);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = 0x10u;
	sub_0436D(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5B9B5);
	dw -= 8u;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + dw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x5B9C1);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, stack);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_5B9C6(uint16_t cw, uint16_t ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw_2 = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t saved_ix = 0, saved_cw = 0, saved_dw = 0;

	v33_block(0x5B9C6);
	dw = 0u;
	do
	{
		v33_block(0x5B9C8);
		saved_ix = ix;
		saved_cw = cw;
		saved_dw = dw;
		cw_2 = 0u;
		sub_02774(cw_2, &ignored16, &bp, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5B9D3);
		v33_write16((uint32_t)ds1 << 4, 0xB2C4u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		dw = saved_dw;
		ix = saved_ix;
		v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, dw);
		v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
		dw++;
		aw = ROM16(rom_50000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
		aw = ROM16(rom_50000_ADDRESS + (uint16_t)(ix + 2u));
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0xACu)) & 0xFFFFFu, ds0);
		v33_cycles((bp + 0xACu) & 1u ? 5u : 3u);
		ix += 4u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x5B9FF);
}

void sub_5BA00(uint16_t ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t saved_cw = 0, saved_ix = 0;

	v33_block(0x5BA00);
	cw = 4u;
	do
	{
		v33_block(0x5BA03);
		saved_cw = cw;
		saved_ix = ix;
		cw = 0u;
		sub_02774(cw, &ignored16, &bp, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x5BA0D);
		v33_write16((uint32_t)ds1 << 4, 0xB964u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
		ix = saved_ix;
		aw = ROM16(rom_50000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
		aw = ROM16(rom_50000_ADDRESS + (uint16_t)(ix + 2u));
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
		ix += 4u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x5BA2F);
}

void sub_5BA30(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x5BA30);
	aw = 0x3Cu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5BA38);
	bp = 0x832u;
	aw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5BA47);
	ix = 0x8A6Cu;
	sub_08BBC(ix, ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5BA4F);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x5BA57);
	v33_write16((uint32_t)ds1 << 4, 0x9BEDu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x20u);
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 0xC8u;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0xBA7Du);
	sub_5BA7D();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_5BA7D(void)
{
	v33_block(0x5BA7D);
}
