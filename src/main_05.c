/**
 *    Name:        main_05.c
 *    Description: the main program's functions, part 05 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_0BA19(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0BA19);
	ix = 0u;
	sub_02316(&ignored16, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0BA21);
	aw = 8u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16_3, &ignored16_4, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0BA2F);
	ix = 0xB8C6u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0BA3A);
	aw = 0x44u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0BA42);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xBA5Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0BA5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0BA5A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0;

	v33_block(0x0BA5A);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0BA66);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + aw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0BA87);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, stack_4);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, stack);
	if (carry ^ 1u)
	{
		v33_block(0x0BA96);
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
	v33_block(0x0BA91);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_0BFA7(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0;
	uint16_t saved_cw = 0, stack = 0, saved_bp = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x0BFA7);
	aw = 0x14u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0BFAF);
	bp = 0x4180u;
	cw = 4u;
	for (;;)
	{
		v33_block(0x0BFB5);
		saved_cw = cw;
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0BFBD);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x0BFC2);
		if (zero == 0u)
		{
			v33_block(0x0BFC4);
			zero = (uint8_t)(v33_read8((0xE0000u + (uint16_t)(bp + 0xACu)) & 0xFFFFFu) - 5u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x0BFCB);
				cw_2 = (uint8_t)(v33_read8((0xE0000u + (uint16_t)(bp + 0xA2u)) & 0xFFFFFu) - 1u);
				for (;;)
				{
					v33_block(0x0BFD1);
					t1 = cw_2 - 1u;
					negative = t1 >> 7;
					cw_2 = t1;
					if (negative)
						break;
					v33_block(0x0BFD6);
					stack = cw_2;
					saved_bp = bp;
					bw = v33_read8((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu);
					aw = 0x2710u;
					sub_0FC22(&aw, &ignored16, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x0BFE4);
					bp = saved_bp;
					cw_2 = (uint8_t)stack;
				}
				v33_block(0x0BFE8);
				bw = v33_read16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu);
				v33_cycles((bp + 0x90u) & 1u ? 7u : 5u);
				stack = bp;
				sub_0FC93(&aw, &ignored16, &ignored16_2, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x0BFF2);
				bp = stack;
				if ((aw & aw) != 0u)
				{
					v33_block(0x0BFF7);
					stack = bp;
					cw = 0u;
					sub_02774(cw, &ignored16_7, &ignored16_3, &ignored16_4, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x0C000);
					v33_write16((uint32_t)ds1 << 4, 0xC166u);
					v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
					bp = stack;
					aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu);
					v33_cycles((bp + 0x90u) & 1u ? 7u : 5u);
					v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, aw);
					bw = aw;
					sub_0FC81(&ignored16, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x0C01E);
					v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, ix);
					aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
					v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
					v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
					v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, 0xC0u);
				}
			}
		}
		v33_block(0x0C031);
		bp += 0xC0u;
		t2 = saved_cw;
		cw = t2 - 1u;
		if (t2 == 1u)
			break;
		v33_block(0x0C039);
	}
	v33_block(0x0C03C);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xBA97u);
	v33_write16(ds0 << 4, 0xC054u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0C054(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0C054(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x0C054);
	aw = 0x60u;
	cw = 0x80u;
	bp = 0x7F6u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C062);
	zero = (uint16_t)(bw - v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu)) == 0u;
	if (zero)
	{
		v33_block(0x0C0A2);
		aw = 0u;
		cw = 0xFFC8u;
		bp = 0x7F6u;
		sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0C0AF);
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
	v33_block(0x0C068);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, bw);
	cw = 0x140u;
	aw = 0u;
	dw = 0u;
	if ((bw & 0x100u) != 0u)
	{
		v33_block(0x0C079);
		dw = 0xF000u;
	}
	v33_block(0x0C07C);
	sub_01086(aw, dw, ds1, &cw, &bw, &ignored16, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C081);
	bw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	dw = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	saved_ds0 = ds0;
	ds0 = 0u;
	sub_09489(ds1, direction, &ignored16_2, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C097);
	ds0 = saved_ds0;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, dw);
	if (carry == 0u)
	{
		v33_block(0x0C0A2);
		aw = 0u;
		cw = 0xFFC8u;
		bp = 0x7F6u;
		sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0C0AF);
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
	v33_block(0x0C0B0);
	bw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	ds1 = unk_E07F6;
	cw = 0x2028u;
	aw = 0u;
	dw = 0u;
	sub_01086(aw, dw, ds1, &cw, &bw, &ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C0C5);
	saved_ds0 = ds0;
	bw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	ds1 = unk_E07F6;
	ix_2 = 0x9D78u;
	aw = 0u;
	cw = 3u;
	dw = 0x20Au;
	iy_2 = 8u;
	sub_0103C(ds1, direction, &aw, &cw, &dw, &bw, &ignored16_4, &ix_2, &iy_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C0E5);
	bw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	ds1 = unk_E07F6;
	cw = 0x2028u;
	aw = 0xFFFFu;
	dw = 5u;
	sub_01086(aw, dw, ds1, &cw, &bw, &ix_2, &iy_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C0FC);
	ds0 = saved_ds0;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0xC10Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_0C10F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ds1);
	*p_ix = ix_2;
	*p_iy = iy_2;
}

void sub_0C10F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x0C10F);
	aw = 0u;
	cw = 0xFFC8u;
	bp = 0x7F6u;
	sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C11C);
	aw = 0x60u;
	cw = 0x80u;
	bp = 0x7F6u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C12A);
	zero = (uint16_t)(bw - v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x0C130);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, bw);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0C13A);
			v33_write16(ds0 << 4, 0xC147u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		}
	}
	v33_block(0x0C146);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0C147(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, ds1 = 0;

	v33_block(0x0C147);
	sub_02954(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C14C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0C14E);
		*p_aw = aw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0C14F);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	aw = 0x22u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C161);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_0C166(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x0C166);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x10u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x20u;
	sub_0FD05(aw, cw, &bw, &ignored16, &ignored16_2, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C17C);
	bp = 0x7BAu;
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C18E);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, bw);
	ix = 0xBF52u;
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 1u);
	bp = (ds0 << 4) + 0x90u;
	saved_ds0 = ds0;
	ds0 = 0u;
	sub_012A1(ds1, direction, &ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C1AC);
	ds0 = saved_ds0;
	v33_write16(ds0 << 4, 0xC1B9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0C1B9(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0C1B9(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ix_2 = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x0C1B9);
	sub_02954(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C1BE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0C1C0);
		*p_aw = aw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0C1C1);
	ds1 = unk_E07BA;
	bw_2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	ix_2 = 0xBF7Fu;
	saved_ds0 = ds0;
	ds0 = 0u;
	dw_2 = 0u;
	sub_011B1(ds1, direction, &ignored16, &cw_2, &dw_2, &bw_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C1D9);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_iy = iy;
}

void sub_0C285(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x0C285);
	aw = 0x1Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C293);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x60u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	unk_E2596 = 0u;
	v33_write16(ds0 << 4, 0xC2B9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0C2B9(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x0C2B9);
	if (unk_E2596 != 0u)
	{
		v33_block(0x0C2C2);
		v33_write16(ds0 << 4, 0xC2D1u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0C2CE);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0C318(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0C2D1(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x0C2D1);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) - ((int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 3));
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C2E0);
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
		sub_0C306(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x0C2E2);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xC269u);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x28u);
	sub_06865();
	v33_block(0x0C2F2);
	aw = 0x69u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C2FA);
	v33_write16(ds0 << 4, 0xC306u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0C306(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0C306(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x0C306);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xC279u;
	sub_3E03F(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0C318(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0C318(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy_2 = 0;

	v33_block(0x0C318);
	bp = 0x7F6u;
	aw = 0x19u;
	cw = 5u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C326);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	aw -= 0x30u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_3E035(aw, cw);
	v33_block(0x0C339);
	ix = 0x91F1u;
	aw = 0xFFF0u;
	cw = 0xCu;
	sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C34A);
	zero = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0C352);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		return;
	}
	v33_block(0x0C353);
	aw = 0x64u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C35B);
	cw = 6u;
	ix = 0xC1FDu;
	sub_3D659(&ignored16, &cw, &bw, &ignored16_2, &ix, &iy_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C366);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy_2;
}

void sub_0C36B(void)
{
	v33_block(0x0C36B);
	v33_write16(ds0 << 4, 0xC378u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_0C378(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x0C378);
	unk_E2596 = 1u;
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_0C63C(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t aw = 0, bp = 0, ds1 = 0, iy = 0;

	v33_block(0x0C63C);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xC384u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0C654(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0C645(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t aw = 0, bp = 0, ds1 = 0, iy = 0;

	v33_block(0x0C645);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xC3AAu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0C654(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0C64E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t aw = 0, bp = 0, ds1 = 0, iy = 0;

	v33_block(0x0C64E);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xC3FAu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0C654(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0C654(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, iy = 0;
	uint16_t saved_bp = 0, saved_iy = 0;

	v33_block(0x0C654);
	aw = 0x64u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C65C);
	sub_06865();
	v33_block(0x0C661);
	bp = 0x7F6u;
	iy = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	for (;;)
	{
		v33_block(0x0C668);
		aw = v33_read16(iy);
		v33_cycles(iy & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero)
			break;
		v33_block(0x0C670);
		cw_2 = v33_read16((uint16_t)(iy + 2u));
		v33_cycles((iy + 2u) & 1u ? 7u : 5u);
		saved_bp = bp;
		saved_iy = iy;
		sub_014FF(bp, &aw, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0C67B);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw_2);
		sub_0151A(aw, cw_2, bp, &bw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0C687);
		ix = v33_read16((uint16_t)(iy + 4u));
		v33_cycles((iy + 4u) & 1u ? 7u : 5u);
		sub_08BD8(ds1, direction, &aw, &ignored16, &dw, &bw_2, &ignored16_2, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0C690);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x10u);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x10u);
		sub_3D789(&ignored16_4, &cw, &bw, &ignored16_2, &ix, &ignored16_3, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0C69F);
		bp = saved_bp;
		iy = saved_iy + 6u;
	}
	v33_block(0x0C6A6);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0C756(void)
{
	v33_block(0x0C756);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xC6C9u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0xC76Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_0C76F(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ix_2 = 0;
	uint16_t saved_cw = 0, saved_ix = 0;
	uint8_t t3 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0C76F);
	bp = 0x7F6u;
	aw = 0x13u;
	cw = 1u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0C77D);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x11Fu != (uint32_t)(int16_t)(aw - 0x11Fu);
	negative = (uint16_t)(aw - 0x11Fu) >> 15;
	if (negative == overflow)
	{
		v33_block(0x0C789);
		*p_aw = aw;
		*p_cw = cw;
		*p_bp = bp;
		return;
	}
	v33_block(0x0C78A);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0xFFC0u != (uint32_t)(int16_t)(aw + 0x40u);
	negative = (uint16_t)(aw + 0x40u) >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x0C78F);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		return;
	}
	v33_block(0x0C794);
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	t2 = t1 - 0x80u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x80u != (uint32_t)(int16_t)(t1 - 0x80u);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x0C79C);
		*p_aw = aw;
		*p_cw = cw;
		*p_bp = bp;
		return;
	}
	v33_block(0x0C79D);
	t3 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t3 - 1u);
	if (t3 != 1u)
	{
		v33_block(0x0C7A3);
		*p_aw = aw;
		*p_cw = cw;
		*p_bp = bp;
		return;
	}
	v33_block(0x0C7A4);
	ix_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	ds1_2 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	zero = (uint8_t)(v33_read8((((uint32_t)ds1_2 << 4) + ix_2) & 0xFFFFFu) + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0C7B2);
		ix_2 = 0xC6C9u;
	}
	v33_block(0x0C7B5);
	aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1_2 << 4) + ix_2) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, (uint8_t)aw);
	ix_2++;
	cw = 0u;
	do
	{
		v33_block(0x0C7BE);
		saved_cw = cw;
		saved_ix = ix_2;
		ds1_2 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		bw = (bw & ~0xFFu) | v33_read8((((uint32_t)ds1_2 << 4) + ix_2) & 0xFFFFFu);
		zero = (uint8_t)(bw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x0C7CC);
			bw = (bw & 0xFFu) * 6u + cw * 2u - 0x3955u;
			ix_2 = v33_read16((((uint32_t)ds1_2 << 4) + bw) & 0xFFFFFu);
			v33_cycles(bw & 1u ? 7u : 5u);
			aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw = 0u - ((uint32_t)cw << 5) + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			bp = 0x7F6u;
			sub_0151A(aw, cw, bp, &bw, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0C7F2);
			sub_08BD8(ds1_2, direction, &aw, &ignored16, &dw, &bw, &bp, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
		v33_block(0x0C7F7);
		ix_2 = saved_ix + 1u;
		cw = saved_cw + 1u;
		carry = cw < 3u;
	} while (carry);
	v33_block(0x0C800);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix_2);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1_2;
}

void sub_0C80A(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0C80A);
	ix = 0xC805u;
	t1 = unk_E2554;
	t2 = t1 - 0x310u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x310u != (uint32_t)(int16_t)(t1 - 0x310u);
	aux_carry = ((t1 ^ 0x310u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x310u;
	if (t1 >= 0x310u)
	{
		v33_block(0x0C816);
		ix = 0xC81Au;
	}
	v33_block(0x0C819);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0C8C0(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0C8C0);
	ix = 0xC891u;
	t1 = unk_E2556;
	t2 = t1 - 0x100u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x100u != (uint32_t)(int16_t)(t1 - 0x100u);
	aux_carry = ((t1 ^ 0x100u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x100u;
	if (t1 > 0x100u)
	{
		v33_block(0x0C8CC);
		ix = 0xC8D0u;
	}
	v33_block(0x0C8CF);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0C8D1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint16_t bw = 0, ds1 = 0, ix = 0;

	v33_block(0x0C8D1);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xC805u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_09521(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0CA2B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x0CA2B);
	aw = 0x1Eu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CA39);
	v33_write8(((ds0 << 4) + 0x7Eu) & 0xFFFFFu, 2u);
	v33_write16(ds0 << 4, 0xCA4Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0CA4B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0CA4B);
	ix = 0xC8E2u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CA56);
	v33_write16(ds0 << 4, 0xCA62u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0CA62(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0CA62(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x0CA62);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CA67);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CA6C);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xC920u;
	sub_3E03F(ix, ds1, &aw, &cw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CA78);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xC92Cu;
	sub_3E03F(ix, ds1, &aw, &cw, &ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CA84);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0CA89);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xC9AEu;
	sub_218A4(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CA95);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0CA97);
		v33_write16(ds0 << 4, 0xCAADu);
	}
	v33_block(0x0CA9D);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CAA2);
	if ((ix & ix) != 0u)
	{
		v33_block(0x0CAA6);
		v33_write16(ds0 << 4, 0xCB6Fu);
	}
	v33_block(0x0CAAC);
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

void sub_0CAAD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0CAAD);
	ix = 0xC8EFu;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CAB8);
	v33_write16(ds0 << 4, 0xCAC4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0CAC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0CAC4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0CAC4);
	sub_21978(&ignored16, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CAC9);
	if (carry == 0u)
	{
		v33_block(0x0CACB);
		v33_write16(ds0 << 4, 0xCA4Bu);
	}
	v33_block(0x0CAD1);
	sub_218FB(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CAD6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0CAD8);
		v33_write16(ds0 << 4, 0xCAE4u);
	}
	v33_block(0x0CADE);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0CAE3);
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

void sub_0CAE4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x0CAE4);
	aw = 0x40u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CAEC);
	sub_2192D(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CAF1);
	ix = 0xC8FAu;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CAFC);
	aw = 0x666u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x0CB07);
		aw = 0u - aw;
	}
	v33_block(0x0CB09);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB8u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xCB2Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_0CB2A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0CB2A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x0CB2A);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CB2F);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CB34);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CB39);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x0CB41);
		v33_write16(ds0 << 4, 0xCB6Fu);
	}
	v33_block(0x0CB47);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0CB4C);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CB51);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x0CB59);
		v33_write16(ds0 << 4, 0xCB6Fu);
	}
	v33_block(0x0CB5F);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CB64);
	if ((ix & ix) != 0u)
	{
		v33_block(0x0CB68);
		v33_write16(ds0 << 4, 0xCB6Fu);
	}
	v33_block(0x0CB6E);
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

void sub_0CB6F(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x0CB6F);
	aw = 0x66u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CB77);
	ix = 0xC966u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CB7F);
	ix = 0xC978u;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CB87);
	ix = 0xC98Au;
	sub_3D601(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CB8F);
	ix = 0xC99Cu;
	sub_3D601(&ignored16, &cw, &bw, &ignored16_4, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CB97);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0CB9C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0CB9C);
	aw = 0xB1u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CBA4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0CBAF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0CBA7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0CBA7);
	aw = 0xB0u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0CBAF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0CBAF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0CBAF);
	aw = 0xA0u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CBBD);
	sub_653C0(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CBC2);
	ix = 0xC9BAu;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CBCD);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0u);
	aw_2 = (uint8_t)(unk_E2564 >> 8u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, (aw_2 | ((aw_2 >> 7 ? 0xFFu : 0u) << 8)) + 0xB0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0x800u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xCBF6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0CBF6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0CBF6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0CBF6);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CBFB);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0CC00);
	sub_656F5(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CC05);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) - 8u;
	carry = aw < 0x200u;
	if (carry == 0u)
	{
		v33_block(0x0CC10);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	}
	v33_block(0x0CC13);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x280u != (uint32_t)(int16_t)(t1 - 0x280u);
	negative = (uint16_t)(t1 - 0x280u) >> 15;
	if (negative != overflow)
	{
		v33_block(0x0CC20);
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
	v33_block(0x0CC1B);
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

void sub_0CC21(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x0CC21);
	aw = 0x1Du;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &bw, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CC2F);
	aw = 0xFE67u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x0CC3A);
		aw = 0u - aw;
	}
	v33_block(0x0CC3C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x65Eu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF5Du);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu));
	v33_write16(ds0 << 4, 0xCC5Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0CC5D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_0CC5D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, dw_2 = 0, ix_2 = 0;

	v33_block(0x0CC5D);
	zero = (uint8_t)unk_E1D3C == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0CC65);
		if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x150u)
		{
			v33_block(0x0CC6D);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			sub_0CCA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x0CC70);
	aw = 0x69u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CC78);
	v33_write16(ds0 << 4, 0xCC84u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0CC84(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_0CC84(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix_2 = 0;

	v33_block(0x0CC84);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, cw);
	carry = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) < 0x80u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0CC9B);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		return;
	}
	v33_block(0x0CCA0);
	sub_03758(cw, &aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	sub_0CCA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
}

void sub_0CCA5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x0CCA5);
	sub_3DB95(&ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CCAA);
	ix = 0x8F1Du;
	sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CCB2);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0CD37(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x0CD37);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CD3F);
	v33_write16((uint32_t)ds1 << 4, 0xCD4Eu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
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

void sub_0CD4E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0;

	v33_block(0x0CD4E);
	sub_02D52(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CD53);
	if (carry ^ 1u)
	{
		v33_block(0x0CD75);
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
	v33_block(0x0CD55);
	bp = 0x832u;
	ds1 = 0u;
	ix_2 = 0xCCC7u;
	sub_013F3(bp, ix_2, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CD64);
	sub_01575(bp, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CD69);
	v33_write16(ds0 << 4, 0xCD76u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_block(0x0CD75);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0CD76(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x0CD76);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0xCCDBu);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xCD99u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0CD99(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0CD99(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ix_2 = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0;
	uint16_t t1 = 0;

	v33_block(0x0CD99);
	bp = 0x832u;
	zero = (uint16_t)(unk_E083C + 0x3339u) == 0u;
	v33_cycles(0u ? 8u : 6u);
	if (zero ^ 1u)
	{
		v33_block(0x0CDAA);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_direction = direction;
		return;
	}
	v33_block(0x0CDA3);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu);
	v33_cycles((bp + 0xCu) & 1u ? 8u : 6u);
	if (t1 != 0u)
	{
		v33_block(0x0CDAA);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_direction = direction;
		return;
	}
	v33_block(0x0CDAF);
	aw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	if ((aw & aw) != 0u)
	{
		v33_block(0x0CDBA);
		dw = (aw >> 15 ? 0xFFFFu : 0u) ^ 4u;
		v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) + dw);
	}
	v33_block(0x0CDC3);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_037BB(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0CDD0);
	cw_2 = (0u - (stack_4 - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu))) * 0x100u;
	aw = (0u - (stack - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu))) * 0x100u + unk_E255E * 0x80u;
	bp = 0x832u;
	sub_014A5(cw_2, bp, &aw, &dw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CDF9);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_0CDFA(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0, saved_bw = 0;

	v33_block(0x0CDFA);
	bp = 0x832u;
	aw = 0u;
	cw = 6u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CE07);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CE0C);
	saved_ds0 = ds0;
	ds0 = 0xF000u;
	ix = 0xC1B4u;
	aw = 0u;
	cw = 0xCu;
	dw = 0x508u;
	iy = 0x11u;
	saved_bw = bw;
	sub_0103C(ds1, direction, &aw, &cw, &dw, &bw, &ignored16, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CE27);
	bw = saved_bw;
	bw = (bw & ~0xFFu) | (uint8_t)(bw - 0x80u);
	ds0 = 0xF000u;
	ix = 0xC1B4u;
	aw = 8u;
	cw = 0xCu;
	dw = 0x508u;
	iy = 0x11u;
	sub_0103C(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CE44);
	ds0 = saved_ds0;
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

void sub_0CE46(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x0CE46);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CE4E);
	v33_write16((uint32_t)ds1 << 4, 0xCE5Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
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

void sub_0CE5D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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

	v33_block(0x0CE5D);
	sub_02D52(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CE62);
	if (carry == 0u)
	{
		v33_block(0x0CE64);
		return;
	}
	v33_block(0x0CE65);
	bp_2 = 0x86Eu;
	unk_E0874 = 0xFF20u;
	ds1_2 = 0u;
	ix_2 = 0xCCB3u;
	sub_013F3(bp_2, ix_2, ds1_2, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CE79);
	sub_01575(bp_2, direction, &aw_2, &cw_2, &dw_2, &bw_2, &ix_2, &iy_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CE7E);
	sub_00500();
	v33_block(0x0CE83);
	v33_write16(ds0 << 4, 0xCE90u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
}

void sub_0CE90(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0;

	v33_block(0x0CE90);
	sub_00E39();
	v33_block(0x0CE95);
	v33_write16(ds0 << 4, 0xCEA1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0CEA1(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0CEA1(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, dw = 0;

	v33_block(0x0CEA1);
	aw = unk_E084E * 0x80u;
	cw = (uint32_t)(uint8_t)unk_E0850 << 8;
	bp = 0x86Eu;
	sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CEBA);
	sub_015A1(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CEBF);
	if (unk_E2554 < 0x300u)
	{
		v33_block(0x0CED2);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x0CEC8);
	sub_00E11();
	v33_block(0x0CECD);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0CF19(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x0CF19);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CF21);
	v33_write16((uint32_t)ds1 << 4, 0xCF9Eu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0CF2F(p_aw, p_cw, p_dw, p_bp, p_ix, p_ds1);
	*p_iy = iy;
}

void sub_0CF2F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x0CF2F);
	bp = 0x86Eu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xCED3u;
	sub_013F3(bp, ix, ds1, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CF3E);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x100u);
	sub_00E21();
	v33_block(0x0CF49);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0xCEE7u);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xCF6Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_0CF6D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0;

	v33_block(0x0CF6D);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_037BB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0CF7A);
	cw_2 = stack_4;
	aw_2 = stack;
	if (carry ^ 1u)
	{
		v33_block(0x0CF88);
		aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw_2 -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		bp_2 = 0x86Eu;
		sub_014D4(aw_2, cw_2, bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0CF98);
		sub_015A1(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0CF9D);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x0CF7E);
	sub_00E11();
	v33_block(0x0CF83);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_0CF9E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x0CF9E);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	aw = 0x38u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0CFB2);
	v33_write16(ds0 << 4, 0xCFBEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_0CFBE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
}

void sub_0CFBE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_cw = 0, saved_bw = 0;
	uint32_t t1 = 0;

	v33_block(0x0CFBE);
	aw = (uint8_t)(unk_E2564 >> 8u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, (aw | ((aw >> 7 ? 0xFFu : 0u) << 8)) + unk_E2556 - 0x340u);
	aw_2 = unk_E2554;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0u - (aw_2 & 0x3Fu) + 0x60u);
	aw_2 = (int16_t)aw_2 >> 6;
	t1 = 0xAu == 0u;
	dw = t1 ? 0u : v33_divu16(aw_2, 0xAu) >> 16;
	if (t1 | ((t1 ^ 1u) & v33_divu16_overflow(aw_2, 0xAu)))
		error_screen();
	v33_block(0x0CFEB);
	bw = ((uint32_t)dw << 1) - 0x30FBu;
	cw = 6u;
	do
	{
		v33_block(0x0CFF6);
		saved_cw = cw;
		saved_bw = bw;
		ix = v33_read16(bw);
		v33_cycles(bw & 1u ? 7u : 5u);
		sub_03919(&aw_2, &ignored16, &dw, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0D000);
		cw = saved_cw;
		bw = saved_bw + 2u;
		carry = bw < 0xCF19u;
		if (carry == 0u)
		{
			v33_block(0x0D00B);
			bw = 0xCF05u;
		}
		v33_block(0x0D00E);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x40u);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0D015);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0D016(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0;

	v33_block(0x0D016);
	bp = 0x10u;
	aw = 0x15Cu;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D024);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D02C);
	v33_write16((uint32_t)ds1 << 4, 0xCF2Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xD046u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0D046(direction, p_aw, p_dw, p_bp, p_ix, p_ds1);
	*p_cw = cw;
	*p_iy = iy;
}

void sub_0D046(uint32_t direction, uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, ds1 = 0, dw_2 = 0;

	v33_block(0x0D046);
	sub_02954(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D04B);
	if (carry)
	{
		v33_block(0x0D060);
		*p_aw = aw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0D04D);
	bp_2 = 0x10u;
	aw = 0x15Au;
	dw_2 = 0x63DCu;
	sub_02111(dw_2, &aw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D05B);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_dw = dw_2;
}

void sub_0D0CE(uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;

	v33_block(0x0D0CE);
	sub_6632E(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D0D3);
	if (carry == 0u)
	{
		v33_block(0x0D0D5);
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x0D0D6);
	unk_E1D3C = 1u;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3Cu);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xD061u);
	v33_write16(ds0 << 4, 0xD0FCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_0D0FC(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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
	uint16_t aw_2 = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t saved_ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0D0FC);
	t1 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0D102);
		cw = 0x50u;
		sub_0436D(cw, &ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0D10A);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, dw);
		sub_06865();
		v33_block(0x0D113);
		aw = 0x85u;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x0D11B);
	t2 = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, t2);
	if (zero ^ 1u)
	{
		v33_block(0x0D155);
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
	v33_block(0x0D121);
	iy_2 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	aw_2 = v33_read16(iy_2);
	v33_cycles(iy_2 & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x0D12D);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw_2);
		ix_2 = v33_read16((uint16_t)(iy_2 + 2u));
		v33_cycles((iy_2 + 2u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, iy_2 + 4u);
		saved_ix = ix_2;
		bp_2 = 0x7F6u;
		aw_2 = 0x18u;
		cw_2 = 4u;
		sub_014FF(bp_2, &aw_2, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0D14A);
		sub_0151A(aw_2, cw_2, bp_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0D14F);
		ix = saved_ix;
		sub_08BBC(ix, ds1, direction, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0D155);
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
	v33_block(0x0D156);
	ix_2 = 0xD075u;
	do
	{
		v33_block(0x0D159);
		saved_ix = ix_2;
		cw_2 = 0x30u;
		sub_02774(cw_2, &ignored16, &bp_2, &ignored16_2, &iy_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0D162);
		v33_write16((uint32_t)ds1_2 << 4, 0xD23Du);
		v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
		ix_2 = saved_ix;
		aw_2 = v33_read16(ix_2);
		v33_cycles(ix_2 & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x90u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp_2 + 0x90u) & 1u ? 5u : 3u);
		aw_2 = v33_read16((uint16_t)(ix_2 + 2u));
		v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x26u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp_2 + 0x26u) & 1u ? 5u : 3u);
		aw_2 = v33_read16((uint16_t)(ix_2 + 4u));
		v33_cycles((ix_2 + 4u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x28u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp_2 + 0x28u) & 1u ? 5u : 3u);
		aw_2 = v33_read16((uint16_t)(ix_2 + 6u));
		v33_cycles((ix_2 + 6u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x38u)) & 0xFFFFFu, aw_2);
		v33_cycles((bp_2 + 0x38u) & 1u ? 5u : 3u);
		ix_2 += 8u;
		zero = (uint16_t)(v33_read16(ix_2) + 1u) == 0u;
		v33_cycles(ix_2 & 1u ? 8u : 6u);
	} while (zero ^ 1u);
	v33_block(0x0D196);
	v33_write16(ds0 << 4, 0xD1A9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
}

void sub_0D1A9(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0D1A9);
	bp = 0x7F6u;
	aw = 0x18u;
	cw = 4u;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D1B7);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D1BC);
	ix = 0x86E8u;
	sub_08BBC(ix, ds1, direction, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D1C4);
	v33_write16(ds0 << 4, 0xD1D0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0D1D0(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0D1D0(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw_2 = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x0D1D0);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x0D1D7);
		v33_write16(ds0 << 4, 0xD1E3u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy_2;
		*p_ds1 = ds1_2;
		sub_0D1E3(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x0D1D6);
}

void sub_0D1E3(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0D1E3);
	aw = 0x8Eu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D1EB);
	aw = 0x180u;
	dw = 0x480u;
	sub_65C81(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D1F6);
	v33_write16(ds0 << 4, 0xD202u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0D202(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_dw = dw;
}

void sub_0D202(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x0D202);
	t1 = unk_E2556;
	zero = (uint16_t)(t1 - 0x180u) == 0u;
	carry = t1 < 0x180u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x0D23C);
		return;
	}
	v33_block(0x0D20B);
	cw_2 = 0u;
	bw_2 = 0x40C0u;
	sub_02763(cw_2, &ignored16, &bw_2, &bp_2, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D216);
	v33_write16((uint32_t)ds1_2 << 4, 0x9521u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x90u)) & 0xFFFFFu, 0xD0AFu);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x92u)) & 0xFFFFFu, 0u);
	unk_E1D3C = 0u;
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
	*p_bw = bw_2;
	*p_iy = iy;
}

void sub_0D23D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x0D23D);
	aw = 0x38u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D24B);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC0u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(ds0 << 4, 0xD263u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0D263(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_0D263(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x0D263);
	sub_3DB95(&ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D268);
	cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x0D276);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu));
		cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
		aw = 0u;
		sub_03758(cw, &aw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	else
	{
		v33_block(0x0D26E);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw - 1u);
	}
	v33_block(0x0D288);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D291);
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)8u != (uint32_t)(int16_t)(t1 - 8u);
	negative = (uint16_t)(t1 - 8u) >> 15;
	if ((negative != overflow) ^ 1u)
	{
		v33_block(0x0D29D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		return;
	}
	v33_block(0x0D298);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_0D31E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x0D31E);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xD2E4u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0x7F6u);
	v33_write16(ds0 << 4, 0xD685u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0D685(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0D341(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x0D341);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	bw = 0x40C0u;
	sub_02763(cw, &ignored16, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D351);
	v33_write16((uint32_t)ds1 << 4, 0x6396u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0x180u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0D386(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x0D386);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xD370u);
	v33_write16(ds0 << 4, 0xD398u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0D398(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0D398(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t saved_ix = 0;

	v33_block(0x0D398);
	iy = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	aw = v33_read16(iy);
	v33_cycles(iy & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_0D386(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x0D3A4);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 4u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	ix = v33_read16((uint16_t)(iy + 2u));
	v33_cycles((iy + 2u) & 1u ? 7u : 5u);
	bp = 0x7F6u;
	aw = 0x3Eu;
	cw = 0x26u;
	saved_ix = ix;
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D3BF);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D3C4);
	ix = saved_ix;
	sub_08BD8(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D3CA);
	v33_write16(ds0 << 4, 0xD3D7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0D3D7(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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
	uint16_t t1 = 0;

	v33_block(0x0D3D7);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x0D3DF);
		return;
	}
	v33_block(0x0D3DD);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
	sub_0D398(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0D51A(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0D51A);
	ix = 0xD4E2u;
	t1 = unk_E2554;
	t2 = t1 - 0x3C0u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x3C0u != (uint32_t)(int16_t)(t1 - 0x3C0u);
	aux_carry = ((t1 ^ 0x3C0u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x3C0u;
	if (t1 >= 0x3C0u)
	{
		v33_block(0x0D526);
		ix = 0xD52Au;
	}
	v33_block(0x0D529);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0D54D(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0D54D);
	ix = 0xD52Au;
	t1 = unk_E2554;
	t2 = t1 - 0x5C0u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x5C0u != (uint32_t)(int16_t)(t1 - 0x5C0u);
	aux_carry = ((t1 ^ 0x5C0u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x5C0u;
	if (t1 >= 0x5C0u)
	{
		v33_block(0x0D559);
		ix = 0xD55Du;
	}
	v33_block(0x0D55C);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0D580(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0D580);
	ix = 0xD55Du;
	t1 = unk_E2554;
	t2 = t1 - 0xAA0u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0xAA0u != (uint32_t)(int16_t)(t1 - 0xAA0u);
	aux_carry = ((t1 ^ 0xAA0u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0xAA0u;
	if (t1 >= 0xAA0u)
	{
		v33_block(0x0D58C);
		ix = 0xD590u;
	}
	v33_block(0x0D58F);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0D596(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0D596);
	ix = 0xD591u;
	t1 = unk_E2554;
	t2 = t1 - 0x200u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x200u != (uint32_t)(int16_t)(t1 - 0x200u);
	aux_carry = ((t1 ^ 0x200u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x200u;
	if (t1 >= 0x200u)
	{
		v33_block(0x0D5A2);
		ix = 0xD5A6u;
	}
	v33_block(0x0D5A5);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0D611(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0D611);
	ix = 0xD5A6u;
	t1 = unk_E2554;
	t2 = t1 - 0x500u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x500u != (uint32_t)(int16_t)(t1 - 0x500u);
	aux_carry = ((t1 ^ 0x500u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x500u;
	if (t1 >= 0x500u)
	{
		v33_block(0x0D61D);
		ix = 0xD621u;
	}
	v33_block(0x0D620);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0D622(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x0D622);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D62A);
	v33_write16((uint32_t)ds1 << 4, 0x9521u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0xD4E2u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D64C);
	v33_write16((uint32_t)ds1 << 4, 0x9521u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0xD591u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xD480u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0x7F6u);
	v33_write16(ds0 << 4, 0xD685u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0D685(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0;
	uint16_t saved_bw = 0;

	v33_block(0x0D685);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu);
	v33_cycles(bw & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		v33_block(0x0D6C3);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_bw = bw;
		*p_iy = iy;
		return;
	}
	v33_block(0x0D695);
	bp = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	dw = v33_read16((0xE0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu);
	v33_cycles((bp + 0x20u) & 1u ? 7u : 5u);
	dw += v33_read16((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu);
	v33_cycles((bp + 0x2Cu) & 1u ? 8u : 6u);
	carry = aw < dw;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0D6A3);
		cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		carry = aw < 0x1BFu;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0D6AC);
			ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 4u)) & 0xFFFFFu);
			v33_cycles((bw + 4u) & 1u ? 7u : 5u);
			iy = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 6u)) & 0xFFFFFu);
			v33_cycles((bw + 6u) & 1u ? 7u : 5u);
			saved_bw = bw;
			sub_0D6C8(aw, cw, bp, ix, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0D6BA);
			bw = saved_bw + 8u;
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, bw);
		}
	}
	v33_block(0x0D6C2);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0D6C8(uint16_t aw, uint16_t cw, uint16_t bp, uint16_t ix, uint16_t iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix_2 = 0;
	uint16_t saved_aw = 0, saved_cw = 0, saved_ix = 0, saved_iy = 0, saved_bp = 0;

	v33_block(0x0D6C8);
	saved_aw = aw;
	saved_cw = cw;
	saved_ix = ix;
	saved_iy = iy;
	saved_bp = bp;
	cw_2 = 0u;
	bw = 0x40C0u;
	sub_02763(cw_2, &ignored16, &bw, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D6DA);
	v33_write16((uint32_t)ds1 << 4, 0xD76Au);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	ix_2 = saved_ix;
	v33_write16((((uint32_t)ds1 << 4) + 0xA8u) & 0xFFFFFu, saved_aw);
	v33_write16((((uint32_t)ds1 << 4) + 0xAAu) & 0xFFFFFu, saved_cw);
	v33_write16((((uint32_t)ds1 << 4) + 0xA6u) & 0xFFFFFu, saved_bp);
	v33_write16((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu, ix_2);
	v33_write16((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, ix_2);
	v33_write16((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu, saved_iy);
	v33_write16((((uint32_t)ds1 << 4) + 0xAEu) & 0xFFFFFu, 0u);
	v33_write16((((uint32_t)ds1 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0D71B(uint16_t aw, uint16_t cw, uint16_t dw, uint16_t bw, uint16_t bp, uint16_t ix, uint16_t iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw_2 = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix_2 = 0;
	uint16_t saved_aw = 0, saved_bw = 0, saved_cw = 0, saved_dw = 0, saved_ix = 0, saved_iy = 0, saved_bp = 0;

	v33_block(0x0D71B);
	saved_aw = aw;
	saved_bw = bw;
	saved_cw = cw;
	saved_dw = dw;
	saved_ix = ix;
	saved_iy = iy;
	saved_bp = bp;
	cw_2 = 0u;
	bw_2 = 0x40C0u;
	sub_02763(cw_2, &ignored16, &bw_2, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D72D);
	v33_write16((uint32_t)ds1 << 4, 0xD76Au);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	ix_2 = saved_ix;
	v33_write16((((uint32_t)ds1 << 4) + 0xA8u) & 0xFFFFFu, saved_aw);
	v33_write16((((uint32_t)ds1 << 4) + 0xAAu) & 0xFFFFFu, saved_cw);
	v33_write16((((uint32_t)ds1 << 4) + 0xAEu) & 0xFFFFFu, saved_dw);
	v33_write16((((uint32_t)ds1 << 4) + 0xB0u) & 0xFFFFFu, saved_bw);
	v33_write16((((uint32_t)ds1 << 4) + 0xA6u) & 0xFFFFFu, saved_bp);
	v33_write16((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu, ix_2);
	v33_write16((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, ix_2);
	v33_write16((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu, saved_iy);
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0D76A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0D76A);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0D770(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0D770(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0D770);
	iy = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
	v33_cycles(iy & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0D77C);
		iy = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
		aw = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
		v33_cycles(iy & 1u ? 7u : 5u);
	}
	v33_block(0x0D783);
	ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
	v33_cycles((iy + 2u) & 1u ? 7u : 5u);
	iy += 4u;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, iy);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	aw = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	bp = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D7A1);
	aw += v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	cw += v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	sub_08C2A(aw, ix, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D7AE);
	t1 = dw;
	dw = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, t1);
	if (zero)
	{
		v33_block(0x0D7BD);
		sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0D7C2);
		sub_08BD8(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0D7C7);
		v33_write16(ds0 << 4, 0xD7D3u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_0D7D3();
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
	v33_block(0x0D7B4);
	zero = (dw & dw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0D7C7);
		v33_write16(ds0 << 4, 0xD7D3u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_0D7D3();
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
	v33_block(0x0D7B8);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_0D7D3(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x0D7D3);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0D7D9);
		v33_write16(ds0 << 4, 0xD770u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0D7E5);
}

void sub_0D824(uint16_t aw, uint16_t cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;
	uint16_t saved_aw = 0, saved_cw = 0, saved_iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0D824);
	iy = 0xD7E6u;
	for (;;)
	{
		v33_block(0x0D827);
		t1 = v33_read16(iy);
		t2 = t1 + 1u;
		overflow = (uint32_t)(int16_t)t1 - (int16_t)0xFFFFu != (uint32_t)(int16_t)(t1 + 1u);
		aux_carry = ((t1 ^ 0xFFFFu ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = t1 < 0xFFFFu;
		v33_cycles(iy & 1u ? 8u : 6u);
		if (t1 == 0xFFFFu)
			break;
		v33_block(0x0D82D);
		saved_aw = aw;
		saved_cw = cw;
		saved_iy = iy;
		cw_2 = 0u;
		bw = 0x40C0u;
		sub_02763(cw_2, &ignored16, &bw, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0D83B);
		v33_write16((uint32_t)ds1 << 4, 0xD90Eu);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		iy = saved_iy;
		cw = saved_cw;
		aw = saved_aw;
		dw_2 = v33_read16(iy);
		v33_cycles(iy & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, dw_2);
		v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
		dw_2 = aw + v33_read16((uint16_t)(iy + 2u));
		v33_cycles((iy + 2u) & 1u ? 8u : 6u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, dw_2);
		v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, cw);
		v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
		dw_2 = v33_read16((uint16_t)(iy + 4u));
		v33_cycles((iy + 4u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, dw_2);
		v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
		dw_2 = v33_read16((uint16_t)(iy + 6u));
		v33_cycles((iy + 6u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu, dw_2);
		v33_cycles((bp + 0x2Cu) & 1u ? 5u : 3u);
		dw = v33_read16((uint16_t)(iy + 8u));
		v33_cycles((iy + 8u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x2Eu)) & 0xFFFFFu, dw);
		v33_cycles((bp + 0x2Eu) & 1u ? 5u : 3u);
		iy += 0xAu;
	}
	v33_block(0x0D879);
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

void sub_0D87A(uint32_t direction)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0;

	v33_block(0x0D87A);
	bp = 0x7F6u;
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D889);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw - 0x80u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x22u);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D8A1);
	ix = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	sub_08BD8(ds1, direction, &aw, &ignored16, &ignored16_2, &bw, &ignored16_3, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D8AA);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u;
	sub_0D824(aw, cw, &ignored16_2, &ignored16_5, &ignored16_3, &ignored16_6, &ignored16_4, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D8B7);
	aw = 0x88u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D8BF);
}

void sub_0D8C0(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x0D8C0);
	stack = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x32u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0x8910u);
	sub_0D87A(direction);
	v33_block(0x0D8D9);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x22u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, stack);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_24CFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0D8E7(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x0D8E7);
	stack = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x37u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0x891Cu);
	sub_0D87A(direction);
	v33_block(0x0D900);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x31u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, stack);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_24CFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0D90E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x0D90E);
	aw = 0x48u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &bw, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D91C);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFAFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	v33_write16(ds0 << 4, 0xD93Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0D93A(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0D93A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0D93A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D945);
	sub_3DBE6(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D94A);
	sub_3DE08(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D94F);
	if (carry ^ 1u)
	{
		v33_block(0x0D95C);
		ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
		sub_03919(&aw, &cw, &dw, &bw_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0D965);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0D951);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x0D966);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		return;
	}
	v33_block(0x0D957);
	sub_3DE3B(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D95C);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_03919(&aw, &cw, &dw, &bw_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D965);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0D96B(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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

	v33_block(0x0D96B);
	sub_6632E(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D970);
	if (carry == 0u)
	{
		v33_block(0x0D972);
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x0D973);
	AS8(unk_E1D3C) = 1u;
	aw_2 = 0x360u;
	dw_2 = 0u;
	sub_65CA9(&aw_2, &cw_2, &dw_2, &bp_2, &ix_2, &iy_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D984);
	v33_write16(ds0 << 4, 0xD990u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_ds1 = ds1_2;
	sub_0D990(direction, p_aw, p_bp, p_ix, p_ds1);
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_iy = iy_2;
}

void sub_0D990(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, ds1_2 = 0;

	v33_block(0x0D990);
	if (unk_E2556 < 0x360u)
	{
		v33_block(0x0D9A4);
		return;
	}
	v33_block(0x0D999);
	AS8(unk_E1D3C) = 0u;
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_0D9A5(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;

	v33_block(0x0D9A5);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x360u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0x240u);
	v33_write16(ds0 << 4, 0x6396u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_66396(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0D9C2(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;

	v33_block(0x0D9C2);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x240u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0x120u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_66396(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0DA53(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;

	v33_block(0x0DA53);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0xDA65u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_0DA65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ds1);
}

void sub_0DA65(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x0DA65);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		sub_0DA8A();
		return;
	}
	v33_block(0x0DA6B);
	ds1 = 0u;
	bw = 0xD9D3u;
	sub_021E4(ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DA78);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 2u);
	v33_write16(ds0 << 4, 0xDA8Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_0DA8A();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0DA8A(void)
{
	v33_block(0x0DA8A);
}

void sub_0DA8B(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x0DA8B);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		sub_0DA8A();
		return;
	}
	v33_block(0x0DA91);
	ds1 = 0u;
	bw = 0xDA13u;
	cw = 0u;
	sub_021C2((uint8_t)cw, ds1, &ignored16, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DAA1);
	carry = unk_E2556 < 0x250u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0DAAA);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x0DAAF);
	cw = 0xF0u;
	zero = (unk_E07AA & 0xBu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0DABB);
		cw = 0x1Eu;
	}
	v33_block(0x0DABE);
	sub_0436D(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DAC3);
	dw++;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, dw);
	v33_write16(ds0 << 4, 0xDA65u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_0DA65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ds1);
	*p_ix = ix;
}

void sub_0DAD6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x0DAD6);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	aw = 0x66u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DAEA);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	unk_E2598 = 0u;
	v33_write16(ds0 << 4, 0xDB03u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_0DB03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
}

void sub_0DB03(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x0DB03);
	sub_3DB95(&ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DB08);
	if (unk_E2598 != 0u)
	{
		v33_block(0x0DB11);
		v33_write16(ds0 << 4, 0xDB35u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0DB1D);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x20u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_3E035(aw, cw);
	v33_block(0x0DB2C);
	ix = 0x3E41u;
	sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DB34);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0DB35(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x0DB35);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 8u);
	v33_write16(ds0 << 4, 0xDB4Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_0DB4D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
}

void sub_0DB4D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x0DB4D);
	zero = (unk_E07AA & 0x1Fu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0DB55);
		aw = 0xB6u;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x0DB5D);
	AS8(unk_E2580) = 1u;
	sub_3DB95(&ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DB68);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DB6D);
	if (v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) >= 0x100u)
	{
		v33_block(0x0DB75);
		v33_write16(ds0 << 4, 0xDB84u);
	}
	v33_block(0x0DB7B);
	ix = 0x3E41u;
	sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DB83);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0DB84(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;

	v33_block(0x0DB84);
	sub_06865();
	v33_block(0x0DB89);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xDB9Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0DB9B(direction, p_aw, p_bp, p_ix, p_ds1);
}

void sub_0DB9B(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, ds1_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x0DB9B);
	AS8(unk_E2580) = 1u;
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x0DBAC);
		return;
	}
	v33_block(0x0DBA7);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_0DBAD(void)
{
	v33_block(0x0DBAD);
	v33_write16(ds0 << 4, 0xDBBAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_0DBBA(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x0DBBA);
	unk_E2598 = 1u;
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_0DCA7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x0DCA7);
	aw = 0x69u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DCB5);
	ix = 0xDC86u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DCC0);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &bp, &ix, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DCC8);
	v33_write16((uint32_t)ds1 << 4, 0xDD0Au);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x30u);
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x64u);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_write16(ds0 << 4, 0xDCF4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0DCF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0DCF4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy = 0;

	v33_block(0x0DCF4);
	sub_20078(direction, &ignored16, &cw, &dw, &ignored16_2, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DCF9);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFF0u);
	sub_3DB95(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DD04);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0DD09);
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

void sub_0DD0A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;

	v33_block(0x0DD0A);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xD2u);
	v33_write16(ds0 << 4, 0xDD22u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0DD22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_0DD22(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix_2 = 0;

	v33_block(0x0DD22);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u);
	if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) >= 0x78u)
	{
		v33_block(0x0DD2D);
		return;
	}
	v33_block(0x0DD2E);
	ds1_2 = 0u;
	bw_2 = 0xDC06u;
	sub_021E4(ds1_2, &ignored16, &ignored16_2, &ignored16_3, &bw_2, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DD3B);
	ds1_2 = 0u;
	bw_2 = 0xDBC6u;
	cw_2 = 0u;
	sub_021C2((uint8_t)cw_2, ds1_2, &aw_2, &dw_2, &bw_2, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DD4B);
	v33_write16(ds0 << 4, 0xDD58u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_ds1 = ds1_2;
}

void sub_0DD58(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t saved_cw = 0, saved_iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0DD58);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0DD5E);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		v33_write16(ds0 << 4, 0xDD0Au);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		return;
	}
	v33_block(0x0DD71);
	carry = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 0x5Au;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0DD78);
		return;
	}
	v33_block(0x0DD79);
	aw_2 = 0x10u + v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	zero = (uint16_t)(aw_2 - 0x200u) == 0u;
	carry = aw_2 < 0x200u;
	if ((carry | zero) == 0u)
	{
		v33_block(0x0DD85);
		aw_2 = 0x200u;
	}
	v33_block(0x0DD88);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw_2);
	ds1_2 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	iy_2 = 0xDC76u;
	cw_2 = 4u;
	do
	{
		v33_block(0x0DD95);
		saved_cw = cw_2;
		aw_2 = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
		bw_2 = v33_read8((((uint32_t)ds1_2 << 4) + iy_2) & 0xFFFFFu);
		sub_041AF(&aw_2, &cw_2, &ignored16, &bw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0DDA1);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x0DDA9);
			aw_2 = 0u - aw_2;
		}
		v33_block(0x0DDAB);
		cw_2 -= (int16_t)cw_2 >> 2;
		ix_2 = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(iy_2 + 2u)) & 0xFFFFFu);
		v33_cycles((iy_2 + 2u) & 1u ? 7u : 5u);
		saved_iy = iy_2;
		sub_3D998(ix_2, ds1_2, &aw_2, &cw_2, &dw_2, &bw_2, &bp_2, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0DDBC);
		iy_2 = saved_iy + 4u;
		cw_2 = saved_cw - 1u;
		v33_cycles(cw_2 != 0u ? 6u : 3u);
	} while (cw_2 != 0u);
	v33_block(0x0DDC3);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
}

void sub_0DE17(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x0DE17);
	aw = 0x67u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DE25);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 0xC8u);
	v33_write16(ds0 << 4, 0xDE38u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0DE38(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0DE38);
	ix = 0xDDC4u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DE43);
	v33_write16(ds0 << 4, 0xDE4Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0DE4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0DE4F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x0DE4F);
	sub_3DBB9(&ignored16, &cw, &dw, &bw, &ignored16_2, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DE54);
	sub_3DDF4(&ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0DE59(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0DE59(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ix_2 = 0, iy = 0;

	v33_block(0x0DE59);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0xFFC0u != (uint32_t)(int16_t)(aw + 0x40u);
	negative = (uint16_t)(aw + 0x40u) >> 15;
	if (negative != overflow)
	{
		v33_block(0x0DE66);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_direction = direction;
		return;
	}
	v33_block(0x0DE61);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x1E0u != (uint32_t)(int16_t)(aw - 0x1E0u);
	negative = (uint16_t)(aw - 0x1E0u) >> 15;
	if (negative == overflow)
	{
		v33_block(0x0DE66);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_direction = direction;
		return;
	}
	v33_block(0x0DE6B);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix_2 = 0xDE07u;
	sub_3E03F(ix_2, ds1, &aw, &cw, &ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DE77);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0DE7C);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DE81);
	if ((ix_2 & ix_2) != 0u)
	{
		v33_block(0x0DE85);
		v33_write16(ds0 << 4, 0xDE8Cu);
	}
	v33_block(0x0DE8B);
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

void sub_0DE8C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0DE8C);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0DECA);
		aw = 0x88u;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0DED2);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
		ix = 0xDDEEu;
		iy = 0u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0DEE3);
		v33_write16(ds0 << 4, 0xDEEFu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_0DEEF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x0DE9A);
	ix = 0xDDD1u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DEA5);
	v33_write16(ds0 << 4, 0xDEB1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0DEB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0DEB1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0DEB1);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DEB6);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DEBB);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0DEC0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0DEC2);
		v33_write16(ds0 << 4, 0xDE38u);
	}
	v33_block(0x0DEC8);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0DE59(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0DEEF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x0DEEF);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DEFA);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DEFF);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0DF04);
	if (carry ^ 1u)
	{
		v33_block(0x0DF0B);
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
	v33_block(0x0DF06);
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

void sub_0DF68(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x0DF68);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	aw = 0x68u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DF7C);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x1DF5u);
	unk_E259A = 0u;
	v33_write16(ds0 << 4, 0xDF96u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0DF96(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x0DF96);
	sub_3DBB9(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DF9B);
	ix = 0x3CEDu;
	sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DFA3);
	sub_03C9F(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0DFA8);
	if (unk_E259A == 0u)
	{
		v33_block(0x0DFD4);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_direction = direction;
		return;
	}
	v33_block(0x0DFB1);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 1u);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xDF0Cu);
	v33_write16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu, 0u);
	sub_653C0(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DFC8);
	v33_write16(ds0 << 4, 0xDFD5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_block(0x0DFD4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_0DFD5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x0DFD5);
	AS8(unk_E2580) = 1u;
	sub_3DBB9(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DFE0);
	sub_3DDF4(&ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DFE5);
	if (carry ^ 1u)
	{
		v33_block(0x0E025);
		ix = 0x3CEDu;
		sub_03919(&ignored16, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0E02D);
		sub_03C9F(&ignored16, &cw, &dw, &bw, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x0E032);
		sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0E037);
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
	v33_block(0x0DFE7);
	v33_write16(ds0 << 4, 0xE038u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0DFF8);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xDF3Au);
	v33_write16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E00C);
	v33_write16((uint32_t)ds1 << 4, 0x8697u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	sub_20A64(ds1);
	v33_block(0x0E01F);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu));
	v33_cycles((bp + 0x18u) & 1u ? 5u : 3u);
	v33_block(0x0E025);
	ix = 0x3CEDu;
	sub_03919(&ignored16, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E02D);
	sub_03C9F(&ignored16, &cw, &dw, &bw, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0E032);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E037);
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

void sub_0E038(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0E038);
	aw = 0x88u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E040);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~1u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xE058u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0E058(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0E058(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0E058);
	AS8(unk_E2580) = 1u;
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	sub_3DBB9(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E069);
	ix = 0x3F1Du;
	sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0E071);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x0E07C);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x0E077);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}
