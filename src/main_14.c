/**
 *    Name:        main_14.c
 *    Description: the main program's functions, part 14 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    23-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_2004B(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0, iy = 0;

	v33_block(0x2004B);
	ds1 = aw;
	iy = 0x10u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_20050(iy, direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20050(uint16_t iy, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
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

	v33_block(0x20050);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x20058);
		sub_3DD76(iy, ds1, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x2005D);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_20078(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20060(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0, iy = 0;

	v33_block(0x20060);
	aw = 0x2000u;
	ds1 = 0x2000u;
	iy = 0x18u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x20070);
		sub_3DD76(iy, ds1, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x20075);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_20078(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_bw = bw;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20078(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp_2 = 0, ds1_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x20078);
	t1 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x2008C);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x20080);
	sub_2008D(&aw, &cw, &dw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20085);
	if (carry ^ 1u)
	{
		v33_block(0x2008C);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x20087);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_2008D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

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
	t1 = cw - aw;
	overflow = (uint32_t)(int16_t)cw - (int16_t)aw != (uint32_t)(int16_t)(cw - aw);
	aux_carry = ((cw ^ aw ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = cw < aw;
	if (carry)
	{
		carry = sub_200C8();
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x200A9);
	t2 = cw - dw;
	overflow = (uint32_t)(int16_t)cw - (int16_t)dw != (uint32_t)(int16_t)(cw - dw);
	aux_carry = ((cw ^ dw ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = cw < dw;
	if ((carry | zero) ^ 1u)
	{
		carry = sub_200C8();
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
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
	sub_200BE(aw, cw, dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_200BE(uint16_t aw, uint16_t cw, uint16_t dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x200BE);
	t1 = cw - aw;
	overflow = (uint32_t)(int16_t)cw - (int16_t)aw != (uint32_t)(int16_t)(cw - aw);
	aux_carry = ((cw ^ aw ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = cw < aw;
	if (carry == 0u)
	{
		v33_block(0x200C2);
		t2 = cw - dw;
		overflow = (uint32_t)(int16_t)cw - (int16_t)dw != (uint32_t)(int16_t)(cw - dw);
		aux_carry = ((cw ^ dw ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = cw < dw;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x200C6);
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
	carry = sub_200C8();
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint32_t sub_200C8(void)
{
	uint32_t carry = 0;

	v33_block(0x200C8);
	carry = 1u;
	return carry;
}

void sub_200CA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x200CA);
	ds1 = 0x2000u;
	iy = 0x20u;
	sub_3DD76(iy, ds1, &ignored16, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x200D7);
	unk_E256E = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	unk_E2570 = aw;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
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

void sub_20116(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;

	v33_block(0x20116);
	ix = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu);
	if ((ix & ix) == 0u)
	{
		sub_20178(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x2011E);
	zero = (uint16_t)(v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu) << 4) + 0x48u) & 0xFFFFFu) - 0x13u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x20132);
		sub_3CD58(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_20137(p_aw, p_cw, p_dw, p_bw, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_bp = bp;
		*p_iy = iy;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x2012A);
	sub_585CA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp_2, &ignored16_5, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2012F);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_20137(p_aw, p_cw, p_dw, p_bw, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_bp = bp_2;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20137(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x20137);
	sub_0F747(&ignored16, &cw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2013C);
	bw = 0xE6u;
	t1 = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu) * 2u + 0xE6u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	ds1 = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
	dw = ((uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u) & 0x100u;
	aw = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u) | dw;
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	sub_20178(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20178(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0;

	v33_block(0x20178);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_2017F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x2017F);
	ix = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu);
	t1 = ix & ix;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero ^ 1u)
	{
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_20137(p_aw, p_cw, p_dw, p_bw, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x20187);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20188(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x20188);
	stack = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, aw);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20197);
	v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, stack);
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

void sub_201CC(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x201CC);
	ix = 0u;
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 == 0u)
	{
		v33_block(0x20224);
		*p_aw = aw;
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x201D6);
	ix = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu) * 2u;
	bw = 0x19Cu;
	aw_2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t2 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t3 = aw_2 - t2;
	overflow = (uint32_t)(int16_t)aw_2 - (int16_t)t2 != (uint32_t)(int16_t)(aw_2 - t2);
	negative = t3 >> 15;
	zero = t3 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x201E8);
		bw = 0x1B4u;
	}
	v33_block(0x201EB);
	t4 = ix + bw;
	ix = ROM16(rom_20000_ADDRESS + t4);
	v33_cycles(t4 & 1u ? 7u : 5u);
	ds1 = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
	dw = ((uint16_t)(v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u) & 0x100u;
	aw = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u) | dw;
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
	aux_carry = ((ix ^ ix) >> 4) & 1u;
	negative = ix >> 15;
	zero = ix == 0u;
	parity = parity8((uint8_t)ix);
	carry = ix < 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x20223);
		error_screen();
	}
	v33_block(0x20224);
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20225(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0;

	v33_block(0x20225);
	ix = 0u;
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 != 0u)
	{
		v33_block(0x2022F);
		ix = 1u;
	}
	v33_block(0x20232);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20233(uint16_t *p_aw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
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
	sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2024C);
	*p_aw = aw;
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint16_t sub_20258(uint16_t aw, uint16_t bw)
{
	v33_block(0x20258);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + (uint16_t)(bw + 0x24Du)) & 0xFFFFFu);
	return aw;
}

void sub_20266(uint16_t *p_aw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw_2 = 0;
	uint16_t saved_bw = 0;
	uint8_t t1 = 0;

	v33_block(0x20266);
	saved_bw = bw;
	aw = ROM8(rom_20000_ADDRESS + (uint16_t)(((bw & 0xFFu) >> 6) + 0x262u));
	bw_2 = saved_bw;
	bw_2 = (bw_2 & ~0xFFu) | ((uint8_t)bw_2 >> 1);
	t1 = bw_2 + aw;
	overflow = (uint32_t)(int8_t)bw_2 + (int8_t)aw != (uint32_t)(int8_t)(bw_2 + aw);
	aux_carry = ((uint8_t)(bw_2 ^ aw ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = (uint8_t)(bw_2 + aw) < (uint8_t)bw_2;
	bw_2 = (bw_2 & ~0xFFu) | t1;
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_bw = bw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20277(uint16_t bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x20277);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
	t2 = t1 - 2u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)2u != (uint32_t)(int16_t)(t1 - 2u);
	aux_carry = ((t1 ^ 2u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
	if (t1 != 2u)
	{
		v33_block(0x2027D);
		t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
		t4 = t3 - 3u;
		overflow = (uint32_t)(int16_t)t3 - (int16_t)3u != (uint32_t)(int16_t)(t3 - 3u);
		aux_carry = ((t3 ^ 3u ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
		if (t3 != 3u)
		{
			v33_block(0x20283);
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
	v33_block(0x20285);
	carry = 1u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20298(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x20298);
	sub_202A3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_202A3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_dw = 0, saved_bw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x202A3);
	saved_dw = dw;
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			*p_ix = ix;
			*p_iy = iy;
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
		sub_20C51(bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x202C3);
		sub_3EDE6(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		*p_ix = ix;
		*p_iy = iy;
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
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_202D6(uint16_t aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0;

	v33_block(0x202D6);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	aux_carry = ((aw ^ aw) >> 4) & 1u;
	negative = aw >> 15;
	zero = aw == 0u;
	parity = parity8((uint8_t)aw);
	carry = aw < 0u;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x202E1);
		t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t1);
	}
	v33_block(0x202E7);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_202E8(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0;

	v33_block(0x202E8);
	bp = 0x4480u;
	cw = 4u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	sub_202EE(ix, ds1, p_aw, p_cw, p_dw, p_bw, p_bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_202EE(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp_2 = 0, cw_2 = 0, ignored16 = 0;
	uint16_t saved_cw = 0, saved_bp = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x202EE);
	saved_cw = cw;
	saved_bp = bp;
	sub_3EEDB(bp, ix, ds1, &aw, &ignored16, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x202F5);
	bp_2 = saved_bp;
	cw_2 = saved_cw;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x202F9);
		t1 = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0x48u)) & 0xFFFFFu);
		v33_cycles((bp_2 + 0x48u) & 1u ? 8u : 6u);
		if (t1 != 0xDu)
		{
			v33_block(0x202FF);
			t2 = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0x48u)) & 0xFFFFFu);
			v33_cycles((bp_2 + 0x48u) & 1u ? 8u : 6u);
			if (t2 != 0xCu)
			{
				v33_block(0x20305);
				t3 = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0x48u)) & 0xFFFFFu);
				v33_cycles((bp_2 + 0x48u) & 1u ? 8u : 6u);
				if (t3 != 4u)
				{
					v33_block(0x2030B);
					zero = (v33_read16((0xE0000u + (uint16_t)(bp_2 + 0xCu)) & 0xFFFFFu) & 0x2000u) == 0u;
					*p_aw = aw;
					*p_cw = cw_2;
					*p_dw = dw;
					*p_bw = bw;
					*p_bp = bp_2;
					sub_20310(ix, ds1, p_aw, p_cw, p_dw, p_bw, p_bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	sub_20315(ix, ds1, p_aw, p_cw, p_dw, p_bw, p_bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20310(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;

	v33_block(0x20310);
	if (zero ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		sub_20315(ix, ds1, p_aw, p_cw, p_dw, p_bw, p_bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x20312);
	v33_block(0x2031D);
	sub_653C0(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20322);
	carry = 1u;
	*p_aw = aw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20315(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;

	v33_block(0x20315);
	overflow = (uint32_t)(int16_t)bp + (int16_t)0xC0u != (uint32_t)(int16_t)(bp + 0xC0u);
	aux_carry = ((uint16_t)(bp ^ 0xC0u ^ (bp + 0xC0u)) >> 4) & 1u;
	negative = (uint16_t)(bp + 0xC0u) >> 15;
	zero = (uint16_t)(bp + 0xC0u) == 0u;
	parity = parity8((uint8_t)(bp + 0xC0u));
	bp += 0xC0u;
	cw--;
	v33_cycles(cw != 0u ? 6u : 3u);
	if (cw != 0u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		sub_202EE(ix, ds1, p_aw, p_cw, p_dw, p_bw, p_bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x2031B);
	carry = 0u;
	*p_cw = cw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20324(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x20324);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 != 0u)
	{
		v33_block(0x2032C);
		t2 = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
		t3 = 0u - t2;
		overflow = (uint32_t)(int16_t)0u - (int16_t)t2 != (uint32_t)(int16_t)(0u - t2);
		aux_carry = ((t2 ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		carry = t2 > 0u;
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, t3);
	}
	v33_block(0x20330);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20331(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x20331);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 != 0u)
	{
		v33_block(0x20339);
		overflow = (uint32_t)(int8_t)aw - (int8_t)0u != (uint32_t)(int8_t)aw;
		aux_carry = ((uint8_t)(aw ^ aw) >> 4) & 1u;
		negative = (uint8_t)aw >> 7;
		zero = (uint8_t)aw == 0u;
		parity = parity8((uint8_t)aw);
		if (zero == 0u)
		{
			v33_block(0x2033D);
			aw &= 0xFFu;
			sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x20344);
			aw_2 = 0u;
			carry = 1u;
			*p_aw = aw_2;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x20348);
	carry = 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_2034A(uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x2034A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	ix = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	t2 = ix - t1;
	overflow = (uint32_t)(int16_t)ix - (int16_t)t1 != (uint32_t)(int16_t)(ix - t1);
	aux_carry = ((ix ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = ix < t1;
	ix = t2;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x2035F);
		t3 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t3);
	}
	v33_block(0x20365);
	*p_ix = ix;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20366(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x20366);
	cw = 5u;
	sub_042C0(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2036E);
	t1 = (uint32_t)dw << 4;
	carry = (dw >> 12) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	dw = t1;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20389(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x20389);
	sub_582C0(&ignored16, &cw, &bw, &ds1);
	v33_block(0x2038E);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | (v33_read16((((uint32_t)ds1 << 4) + 0xEu) & 0xFFFFFu) & 0x100u);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t1);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_203A7(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, bw = 0, cw_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_dw = 0, saved_bw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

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
			cw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAEu)) & 0xFFFFFu);
			v33_cycles((bp + 0xAEu) & 1u ? 7u : 5u);
			if ((v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x100u) != 0u)
			{
				v33_block(0x203E6);
				cw_2 = 0u - cw_2;
			}
			v33_block(0x203E8);
			aw = aw + cw_2 - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
			v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
			cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			saved_bw = bw;
			sub_653E5(aw, cw, ix, ds1, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	dw = 0u;
	t3 = 0u - bw;
	overflow = (uint32_t)(int16_t)0u - (int16_t)bw != (uint32_t)(int16_t)(0u - bw);
	aux_carry = ((bw ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	carry = bw > 0u;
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

void sub_2041E(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0;

	v33_block(0x2041E);
	ix = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	carry = ix < 0xBu;
	if (carry == 0u)
	{
		v33_block(0x20427);
		error_screen();
	}
	v33_block(0x20428);
	t1 = ix - 0xAu;
	overflow = (uint32_t)(int16_t)ix - (int16_t)0xAu != (uint32_t)(int16_t)(ix - 0xAu);
	aux_carry = ((ix ^ 0xAu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero ^ 1u)
	{
		v33_block(0x2042F);
		carry = 0u;
		*p_ix = ix;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x2042D);
	carry = 1u;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20496(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x20496);
	aw = 0x22u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x204A4);
	ix = 0x471u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x204AF);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(ds0 << 4, 0x4C6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_204C6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_204C6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x204C6);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x204CB);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x204D0);
	if (carry ^ 1u)
	{
		v33_block(0x204D7);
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
	v33_block(0x204D2);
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

void sub_204D8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t t1 = 0;

	v33_block(0x204D8);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x204E0);
	v33_write16((uint32_t)ds1 << 4, 0xCFF9u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu);
	t1 = bw - 1u;
	overflow = bw == 0x8000u;
	aux_carry = ((t1 ^ bw) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	bw = t1;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, cw);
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

void sub_205D8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x205D8);
	aw = 3u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x205E6);
	ix = 0x58Au;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20620(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_20620(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x20620);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_20633(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x20627);
	v33_write16(ds0 << 4, 0x65Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20633(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_20633(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, iy = 0;

	v33_block(0x20633);
	sub_20389(&ignored16, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20638);
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x20642);
		*p_aw = aw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_direction = direction;
		return;
	}
	v33_block(0x20648);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + aw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2065B);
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

void sub_2065C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2065C);
	ix = 0x5A5u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20667);
	v33_write16(ds0 << 4, 0x633u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20633(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_20675(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw = 0;
	uint16_t saved_aw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x20675);
	saved_aw = aw;
	aw_2 = cw;
	do
	{
		v33_block(0x2067B);
		aw_2 = (aw_2 >> 1) | cw;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x20681);
	bw = aw_2;
	t1 = (saved_aw & bw) - cw;
	zero = t1 == 0u;
	aw_2 = t1;
	if (zero)
	{
		v33_block(0x20691);
		t2 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x7FFFu;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t2);
		*p_aw = aw_2;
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
	v33_block(0x2068A);
	t3 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x8000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t3);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20698(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0;

	v33_block(0x20698);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x8000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x206A0);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	}
	v33_block(0x206AC);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_209B0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, dw = 0, ix = 0;

	v33_block(0x209B0);
	ix = 0x6ADu;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	sub_209B3(ix, p_aw, p_cw, p_dw, p_bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_209B3(uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, dw = 0, ignored16 = 0;
	uint16_t saved_ix = 0;

	v33_block(0x209B3);
	saved_ix = ix;
	sub_0417B(&aw, &cw, &dw, &bw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x209B9);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	bw &= 0xFFu;
	aw = (aw & ~0xFFu) | ROM8(rom_20000_ADDRESS + (uint16_t)(bw + saved_ix));
	bw = (uint8_t)aw;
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

void sub_209C2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, dw = 0, ix = 0;

	v33_block(0x209C2);
	ix = 0x7AEu;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	sub_209B3(ix, p_aw, p_cw, p_dw, p_bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_209C7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, dw = 0, ix = 0;

	v33_block(0x209C7);
	ix = 0x8AFu;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	sub_209B3(ix, p_aw, p_cw, p_dw, p_bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_209CC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, dw = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x209CC);
	sub_0417B(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x209D1);
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 0x10u);
	t1 = bw & 0xE0u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	bw = (bw & ~0xFFu) | t1;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint16_t sub_20A64(uint16_t ds1)
{
	uint16_t aw = 0;

	v33_block(0x20A64);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, aw);
	return aw;
}

void sub_20A7A(uint16_t bp, uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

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
	aw += v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & ~0x100u;
	v33_cycles((bp + 0xCu) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, t1);
	t2 = v33_read16(((ds0 << 4) + 0xEu) & 0xFFFFFu) & 0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if (t2 != 0u)
	{
		v33_block(0x20AB1);
		t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) | 0x100u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		v33_cycles((bp + 0xCu) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, t3);
	}
	v33_block(0x20AB6);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20AB7(uint16_t bp, uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x20AB7);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if ((v33_read16((0xE0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x20AC4);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x20ACA);
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x20AD5);
		aw = 0u - aw;
	}
	v33_block(0x20AD7);
	aw += v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	aw += v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 8u : 6u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
	t2 = aw + t1;
	overflow = (uint32_t)(int16_t)aw + (int16_t)t1 != (uint32_t)(int16_t)(aw + t1);
	aux_carry = ((aw ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(aw + t1) < aw;
	aw = t2;
	v33_cycles((bp + 0x30u) & 1u ? 8u : 6u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20B17(uint16_t bp, uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x20B17);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 != 0u)
	{
		v33_block(0x20B23);
		t2 = 0u - aw;
		overflow = (uint32_t)(int16_t)0u - (int16_t)aw != (uint32_t)(int16_t)(0u - aw);
		aux_carry = ((aw ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = aw > 0u;
		aw = t2;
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
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20B36(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ignored16 = 0, iy_2 = 0;
	uint16_t saved_ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x20B36);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 0u);
	cw = iy;
	do
	{
		v33_block(0x20B3E);
		iy_2 = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
		v33_cycles(ix & 1u ? 7u : 5u);
		saved_ds1 = ds1;
		sub_706E1(iy_2, &aw, &bw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x20B47);
		ds1 = saved_ds1;
		v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu) + aw);
		ix += 2u;
		t1 = ix - cw;
		overflow = (uint32_t)(int16_t)ix - (int16_t)cw != (uint32_t)(int16_t)(ix - cw);
		aux_carry = ((ix ^ cw ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = ix < cw;
	} while (carry);
	v33_block(0x20B53);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20B54(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x20B54);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	aux_carry = ((aw ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = aw < t1;
	aw = t2;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x20B5D);
		aw = v33_read16(((ds0 << 4) + 0x88u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	}
	v33_block(0x20B63);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20B6C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t dw_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x20B6C);
	sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20B71);
	if (carry ^ 1u)
	{
		v33_block(0x20BAA);
		carry = 1u;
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
		return;
	}
	v33_block(0x20B73);
	zero = (v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x20B7A);
		aw = 0u - aw;
	}
	v33_block(0x20B7C);
	dw_2 = aw;
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	aw += ix;
	cw = ((int16_t)(v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - iy) >> 2) + iy;
	bw = aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	t1 = dw_2 ^ bw;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	dw = t1;
	if ((int16_t)t1 < 0)
	{
		v33_block(0x20BAA);
		carry = 1u;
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
		return;
	}
	v33_block(0x20B9B);
	sub_20BAC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20BA0);
	t2 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8(t2);
	if (zero ^ 1u)
	{
		v33_block(0x20BAA);
		carry = 1u;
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
		return;
	}
	v33_block(0x20BA8);
	carry = 0u;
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

void sub_20BAC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw_2 = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x20BAC);
	sub_20BC9(iy, &aw, &cw, &ignored16, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20BB1);
	ds1 = 0x2000u;
	iy_2 = 0xB64u;
	sub_3DD76(iy_2, ds1, &ignored16_3, &ignored16_4, &ignored16, &bw, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20BBE);
	sub_3DBE6(&aw_2, &cw_2, &dw, &bw, &bp, &ix_2, &iy_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20BC3);
	sub_3DD4C(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20BC8);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20BC9(uint16_t iy, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw = 0, cw_2 = 0, dw = 0, ignored16 = 0;

	v33_block(0x20BC9);
	sub_20BE2(iy, &aw, &cw, &ignored16, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20BCE);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + ((int16_t)(((uint32_t)(uint8_t)bw << 8) - v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu)) >> 1));
	sub_3DCCE(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20BE1);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20BE2(uint16_t iy, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw = 0, cw_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0;
	uint16_t stack = 0, saved_cw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x20BE2);
	stack = aw;
	saved_cw = cw;
	aw -= ix;
	cw = (uint32_t)(cw - iy) << 1;
	sub_0417B(&aw, &cw, &ignored16, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20BEF);
	aw_2 = stack;
	stack = bw;
	aw_2 -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw_2 = (uint32_t)(saved_cw - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) << 1;
	sub_0417B(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20C01);
	aw_2 = stack;
	aw_2 = (aw_2 & ~0xFFu) | (uint8_t)(aw_2 - bw);
	t1 = aw_2 + 0x40u;
	overflow = (uint32_t)(int8_t)aw_2 + (int8_t)0x40u != (uint32_t)(int8_t)(aw_2 + 0x40u);
	aux_carry = ((uint8_t)(aw_2 ^ 0x40u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = (uint8_t)(aw_2 + 0x40u) < (uint8_t)aw_2;
	aw_2 = (aw_2 & ~0xFFu) | t1;
	if ((int8_t)t1 >= 0)
	{
		v33_block(0x20C08);
		aw_2 = (aw_2 & ~0xFFu) | (uint8_t)(aw_2 + 0x40u);
		aw_2 = aw_2 & ~0x80u;
		aw_2 = (aw_2 & ~0xFFu) | (uint8_t)(aw_2 - 0x40u);
		t2 = bw - aw_2;
		overflow = (uint32_t)(int8_t)bw - (int8_t)aw_2 != (uint32_t)(int8_t)(bw - aw_2);
		aux_carry = ((uint8_t)(bw ^ aw_2 ^ t2) >> 4) & 1u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		carry = (uint8_t)bw < (uint8_t)aw_2;
		bw = (bw & ~0xFFu) | t2;
	}
	v33_block(0x20C10);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20C11(uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x20C11);
	bp = 0x4780u;
	ds1 = unk_E4786;
	v33_cycles(0u ? 7u : 5u);
	for (;;)
	{
		v33_block(0x20C17);
		t1 = v33_read16((((uint32_t)ds1 << 4) + 0xAu) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
		aux_carry = ((t1 ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = t1 < 0u;
		if (t1 == 0u)
			break;
		v33_block(0x20C1F);
		v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | 0x2800u);
		v33_write8((((uint32_t)ds1 << 4) + 0x56u) & 0xFFFFFu, 5u);
		v33_write16((((uint32_t)ds1 << 4) + 0x58u) & 0xFFFFFu, 0xE49Cu);
		v33_write16((((uint32_t)ds1 << 4) + 0x5Cu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
		aw = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
		v33_write16((((uint32_t)ds1 << 4) + 0x5Eu) & 0xFFFFFu, aw);
		ds1 = v33_read16((((uint32_t)ds1 << 4) + 6u) & 0xFFFFFu);
	}
	v33_block(0x20C50);
	*p_aw = aw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20C51(uint16_t bp, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x20C51);
	t1 = bp - 0x4480u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0x4480u != (uint32_t)(int16_t)(bp - 0x4480u);
	aux_carry = ((bp ^ 0x4480u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = bp < 0x4480u;
	if (carry == 0u)
	{
		v33_block(0x20C57);
		t2 = bp - 0x46C0u;
		overflow = (uint32_t)(int16_t)bp - (int16_t)0x46C0u != (uint32_t)(int16_t)(bp - 0x46C0u);
		aux_carry = ((bp ^ 0x46C0u ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = bp < 0x46C0u;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x20C5D);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
			aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			t3 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			t4 = aw_2 - t3;
			overflow = (uint32_t)(int16_t)aw_2 - (int16_t)t3 != (uint32_t)(int16_t)(aw_2 - t3);
			aux_carry = ((aw_2 ^ t3 ^ t4) >> 4) & 1u;
			negative = t4 >> 15;
			zero = t4 == 0u;
			parity = parity8((uint8_t)t4);
			carry = aw_2 < t3;
			aw = t4;
			if (((negative != overflow) ^ 1u) == 0u)
			{
				v33_block(0x20C6C);
				t5 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u;
				carry = 0u;
				overflow = 0u;
				aux_carry = 0u;
				negative = t5 >> 15;
				zero = t5 == 0u;
				parity = parity8((uint8_t)t5);
				v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t5);
			}
		}
	}
	v33_block(0x20C72);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20C73(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x20C73);
	dw = aw;
	sub_04292(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20C7A);
	aw_2 &= 0xFFu;
	t1 = aw_2 - dw;
	overflow = (uint32_t)(int16_t)aw_2 - (int16_t)dw != (uint32_t)(int16_t)(aw_2 - dw);
	aux_carry = ((aw_2 ^ dw ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = aw_2 < dw;
	*p_aw = aw_2;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20C87(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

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
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20CB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_20CB4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x20CB4);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20D26(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_20CBC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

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
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_20CE9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x20CE9);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20D26(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_20CF1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x20CF1);
	aw = 0x72u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20D26(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
	*p_direction = direction;
}

void sub_20D26(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint8_t aw = (uint8_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x20D26);
	if ((v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) & aw) != 0u)
	{
		v33_block(0x20D2C);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, (unk_E07AA & 3u) | (v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) & ~3u));
	}
	v33_block(0x20D40);
	ds1 = 0x2000u;
	iy = 0xC7Fu;
	sub_3DD76(iy, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20D4D);
	sub_3DBE6(&aw_2, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_3DE08(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20D73);
	if (carry)
	{
		v33_block(0x20D81);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, (int16_t)(0u - v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu)) >> 1);
		v33_write16(ds0 << 4, 0xD97u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_20D97(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		*p_direction = direction;
		return;
	}
	v33_block(0x20D75);
	sub_03C9A(&aw_2, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x20D7A);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	*p_aw = aw_2;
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

void sub_20D97(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x20D97);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20D9C);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20DA1);
	if (carry)
	{
		v33_block(0x20DAF);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
		v33_write16(ds0 << 4, 0xDC1u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_20DC1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		*p_direction = direction;
		return;
	}
	v33_block(0x20DA3);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x20DA8);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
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

void sub_20DC1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x20DC1);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20DC6);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20DCB);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x20DD6);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	t2 = t1 - 1u;
	overflow = t1 == 0x8000u;
	aux_carry = ((t2 ^ t1) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if (zero ^ 1u)
	{
		v33_block(0x20DE7);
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
	v33_block(0x20DE2);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
	*p_direction = direction;
}

void sub_20DE8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0;
	uint32_t t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x20DE8);
	t1 = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x20E04);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x20DF0);
	aw = 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	carry = 0u;
	cw = (uint8_t)(((aw >> 8) ^ dw) - dw);
	overflow = cw == 0x7FFFu;
	aux_carry = ((uint16_t)((cw + 1u) ^ cw) >> 4) & 1u;
	negative = (uint16_t)(cw + 1u) >> 15;
	zero = (uint16_t)(cw + 1u) == 0u;
	parity = parity8((uint8_t)(cw + 1u));
	cw++;
	t2 = cw == 0u;
	t3 = ((uint32_t)dw << 16) | aw;
	t4 = v33_div16(t3, cw);
	carry = t2 ? 0u : carry;
	overflow = t2 ? 0u : overflow;
	aw = t2 ? aw : (uint16_t)t4;
	dw = t2 ? dw : t4 >> 16;
	if (t2 | ((t2 ^ 1u) & v33_div16_overflow(t3, cw)))
		error_screen();
	v33_block(0x20E01);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_block(0x20E04);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20E05(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x20E05);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x60u;
	t1 = aw - 0x13Fu;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x13Fu != (uint32_t)(int16_t)(aw - 0x13Fu);
	aux_carry = ((aw ^ 0x13Fu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = aw < 0x13Fu;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20E0F(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x20E0F);
	iy = v33_read16(((ds0 << 4) + 0x88u) & 0xFFFFFu);
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20E18);
	t1 = aw - 0x100u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x100u != (uint32_t)(int16_t)(aw - 0x100u);
	aux_carry = ((aw ^ 0x100u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = aw < 0x100u;
	if (carry == 0u)
	{
		v33_block(0x20E1D);
		error_screen();
	}
	v33_block(0x20E1E);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, (uint8_t)aw);
	*p_aw = aw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20E22(uint16_t aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x20E22);
	t1 = aw - 0xCu;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0xCu != (uint32_t)(int16_t)(aw - 0xCu);
	aux_carry = ((aw ^ 0xCu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = aw < 0xCu;
	if (carry == 0u)
	{
		v33_block(0x20E27);
		error_screen();
	}
	v33_block(0x20E28);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x56u) & 0xFFFFFu, aw);
	v33_write8((((uint32_t)ds1 << 4) + 0x6Bu) & 0xFFFFFu, 1u);
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20E89(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x20E89);
	ix = 0xFFFFu;
	t1 = bp + 1u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
	aux_carry = ((bp ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero)
	{
		v33_block(0x20EBE);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_ix = ix;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x20E91);
	sub_3EDE6(bp, &aw_2, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20E96);
	carry = aw_2 >> 15;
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
	t2 = ix & ix;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8(t2);
	ix = t2;
	if (t2 != 0u)
	{
		v33_block(0x20EB9);
		t3 = ix - 7u;
		overflow = (uint32_t)(int16_t)ix - (int16_t)7u != (uint32_t)(int16_t)(ix - 7u);
		aux_carry = ((ix ^ 7u ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		if (zero == 0u)
		{
			v33_block(0x20EBE);
			carry = 0u;
			*p_aw = aw;
			*p_cw = cw;
			*p_ix = ix;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x20EC0);
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20EC2(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x20EC2);
	sub_20E89(bp, &aw, &cw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20EC7);
	if (carry == 0u)
	{
		v33_block(0x20EC9);
		cw_2 = ix;
		t1 = cw_2 >> 1;
		overflow = (cw_2 ^ t1) >> 15;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		cw = t1;
		v33_cycles(cw == 0u ? 6u : 3u);
		if (cw != 0u)
		{
			v33_block(0x20ECF);
			t2 = cw - 3u;
			overflow = (uint32_t)(int16_t)cw - (int16_t)3u != (uint32_t)(int16_t)(cw - 3u);
			aux_carry = ((cw ^ 3u ^ t2) >> 4) & 1u;
			negative = t2 >> 15;
			zero = t2 == 0u;
			parity = parity8((uint8_t)t2);
			if (zero == 0u)
			{
				v33_block(0x20ED4);
				carry = 1u;
				*p_aw = aw;
				*p_cw = cw;
				*p_ix = ix;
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
	v33_block(0x20ED6);
	carry = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20EFA(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x20EFA);
	sub_20F05(ds1, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20EFF);
	sub_0417B(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20F04);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20F05(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x20F05);
	zero = (uint16_t)(ds1 + 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x20F17);
		aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
		t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		t2 = cw - t1;
		overflow = (uint32_t)(int16_t)cw - (int16_t)t1 != (uint32_t)(int16_t)(cw - t1);
		aux_carry = ((cw ^ t1 ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		cw = t2;
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x20F0C);
	aw = 0x100u - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	cw = 0u;
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20F2A(uint16_t ds1, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;

	v33_block(0x20F2A);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x6Au) & 0xFFFFFu));
	*p_aw = aw;
	sub_20F31(ds1, p_aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20F31(uint16_t ds1, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x20F31);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & 0x300u;
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x300u);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | aw;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t1);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20F6F(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0, iy = 0;

	v33_block(0x20F6F);
	iy = 0xF5Fu;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_20F72(iy, direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20F72(uint16_t iy, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x20F72);
	aw = 0x2000u;
	ds1 = 0x2000u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x20F7E);
		sub_3DD76(iy, ds1, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x20F83);
	sub_20078(direction, &aw, &cw, &dw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x20F88);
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

void sub_20F89(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0, iy = 0;

	v33_block(0x20F89);
	iy = 0xF67u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_20F72(iy, direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_20F8E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x20F8E);
	ix = 0xFFFFu;
	ds1 = 0xFFFFu;
	iy = 0u;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x20F9D);
		zero = (uint16_t)(bp - 0x4480u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x20FA3);
			zero = (uint16_t)(bp - 0x4540u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x20FA9);
				zero = (uint16_t)(bp - 0x4600u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x20FAF);
					zero = (uint16_t)(bp - 0x46C0u) == 0u;
					if (zero == 0u)
					{
						v33_block(0x20FB5);
						error_screen();
					}
				}
			}
		}
		v33_block(0x20FB6);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x20FBD);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x20FC2);
		if (zero == 0u)
		{
			v33_block(0x20FC4);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			dw_2 = aw >> 15 ? 0xFFFFu : 0u;
			bw = (aw ^ dw_2) - dw_2;
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
			v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
			aw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			dw = aw >> 15 ? 0xFFFFu : 0u;
			aw = (aw ^ dw) - dw + bw;
			zero = (uint16_t)(iy - aw) == 0u;
			carry = iy < aw;
			if (((carry | zero) ^ 1u) == 0u)
			{
				v33_block(0x20FE4);
				iy = aw;
				ix = bp;
				dw = cw;
			}
		}
		v33_block(0x20FEA);
		bw = ds1;
		carry = iy < bw;
		if (carry == 0u)
		{
			v33_block(0x20FF0);
			bw = bp;
			ds1 = bw;
		}
		v33_block(0x20FF4);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x20FFA);
	bp = ix;
	dw = 0u - dw + 4u;
	aw = ds1;
	t1 = bp + 1u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
	aux_carry = ((bp ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = bp < 0xFFFFu;
	carry = carry ^ 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_2100A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ix = 0, iy = 0;
	uint16_t saved_cw = 0, saved_ix = 0, saved_iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2100A);
	cw = 4u;
	ix = 0xFFFFu;
	iy = 0xFFFFu;
	do
	{
		v33_block(0x21013);
		saved_cw = cw;
		saved_ix = ix;
		saved_iy = iy;
		aw = 4u - cw;
		sub_21069(aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x21020);
		iy = saved_iy;
		ix = saved_ix;
		if (carry == 0u)
		{
			v33_block(0x21024);
			sub_2103E(bp, &aw, &carry);
			v33_block(0x21027);
			if (carry == 0u)
			{
				v33_block(0x21029);
				sub_21058(bp, &aw, &dw);
				v33_block(0x2102C);
				carry = aw < iy;
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x21030);
					iy = aw;
					ix = bp;
				}
			}
		}
		v33_block(0x21034);
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x21037);
	bp = ix;
	t1 = bp + 1u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
	aux_carry = ((bp ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = bp < 0xFFFFu;
	carry = carry ^ 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_2103E(uint16_t bp, uint16_t *p_aw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t negative = 0, overflow = 0;
	uint16_t aw = 0;

	v33_block(0x2103E);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2104D);
		aw = 0u - aw;
	}
	v33_block(0x2104F);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	if (negative != overflow)
	{
		v33_block(0x21056);
		carry = 1u;
		*p_aw = aw;
		*p_carry = carry;
		return;
	}
	v33_block(0x21054);
	carry = 0u;
	*p_aw = aw;
	*p_carry = carry;
}

void sub_21058(uint16_t bp, uint16_t *p_aw, uint16_t *p_dw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t aw_2 = 0, cw = 0, dw = 0;

	v33_block(0x21058);
	cw = aw;
	aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	aw_2 -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	aw_2 = (aw_2 ^ dw) - dw + cw;
	*p_aw = aw_2;
	*p_dw = dw;
}

void sub_21069(uint16_t aw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x21069);
	t1 = ((uint32_t)aw << 1) + 0x107Bu;
	bp = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	saved_bp = bp;
	sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x21078);
	bp = saved_bp;
	carry = carry ^ 1u;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_21083(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0, t4 = 0;

	v33_block(0x21083);
	t1 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x210AD);
		carry = 0u;
		*p_aw = aw;
		*p_dw = dw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x2108A);
	aw_2 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw_2 >> 8);
	t2 = v33_read8(((ds0 << 4) + 0x34u) & 0xFFFFFu);
	carry = (uint8_t)(t2 + aw_2) < t2;
	v33_write8(((ds0 << 4) + 0x34u) & 0xFFFFFu, t2 + aw_2);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + dw + carry);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t3 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t4 = aw - t3;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t3 != (uint32_t)(int16_t)(aw - t3);
	aux_carry = ((aw ^ t3 ^ t4) >> 4) & 1u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8((uint8_t)t4);
	if (negative != overflow)
	{
		v33_block(0x210AD);
		carry = 0u;
		*p_aw = aw;
		*p_dw = dw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x210A8);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	carry = 1u;
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_210AF(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw_2 = 0, cw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x210AF);
	carry = bp < 0x4480u;
	if (carry)
	{
		v33_block(0x210ED);
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		ix = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		iy = 0u;
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw;
		*p_ix = ix;
		*p_iy = iy;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x210B5);
	zero = (uint16_t)(bp - 0x46C0u) == 0u;
	carry = bp < 0x46C0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x210ED);
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		ix = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		iy = 0u;
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw;
		*p_ix = ix;
		*p_iy = iy;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x210BB);
	carry = dw < 0xA0u;
	if (carry == 0u)
	{
		v33_block(0x210C1);
		dw = 0xA0u;
	}
	v33_block(0x210C4);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	ix = aw;
	iy = cw;
	carry = aw < v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	if (carry == 0u)
	{
		v33_block(0x210D4);
		dw = 0u - dw;
	}
	v33_block(0x210D6);
	bw_2 = dw + aw;
	t1 = bw_2 - 0x60u;
	overflow = (uint32_t)(int16_t)bw_2 - (int16_t)0x60u != (uint32_t)(int16_t)(bw_2 - 0x60u);
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x210DF);
		dw = 0u - dw;
	}
	v33_block(0x210E1);
	overflow = (uint32_t)(int16_t)bw_2 - (int16_t)0x1A0u != (uint32_t)(int16_t)(bw_2 - 0x1A0u);
	negative = (uint16_t)(bw_2 - 0x1A0u) >> 15;
	if (negative == overflow)
	{
		v33_block(0x210E7);
		dw = 0u - dw;
	}
	v33_block(0x210E9);
	t2 = aw + dw;
	overflow = (uint32_t)(int16_t)aw + (int16_t)dw != (uint32_t)(int16_t)(aw + dw);
	aux_carry = ((aw ^ dw ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	aw = t2;
	carry = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_21123(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, ds1 = 0, iy = 0;

	v33_block(0x21123);
	bw = (bw & 0xFFu) << 1;
	iy = 0x3CF9u;
	ds1 = 0u;
	aw = v33_read16((uint16_t)(bw + 0x3CF9u));
	v33_cycles((bw + 0x3CF9u) & 1u ? 7u : 5u);
	overflow = (uint32_t)(int16_t)bw + (int16_t)0x80u != (uint32_t)(int16_t)(bw + 0x80u);
	aux_carry = ((uint16_t)(bw ^ 0x80u ^ (bw + 0x80u)) >> 4) & 1u;
	negative = (uint16_t)(bw + 0x80u) >> 15;
	zero = (uint16_t)(bw + 0x80u) == 0u;
	parity = parity8((uint8_t)(bw + 0x80u));
	carry = (uint16_t)(bw + 0x80u) < bw;
	bw += 0x80u;
	cw = v33_read16((uint16_t)(bw + 0x3CF9u));
	v33_cycles((bw + 0x3CF9u) & 1u ? 7u : 5u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_2113A(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;

	v33_block(0x2113A);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_2114F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0, t2 = 0, t3 = 0;
	uint16_t t4 = 0, t5 = 0, t6 = 0;

	v33_block(0x2114F);
	t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)t1 - (int8_t)0u != (uint32_t)(int8_t)t1;
	aux_carry = ((t1 ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x2117F);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x21156);
	zero = (v33_read8(((ds0 << 4) + 0x69u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2115D);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	}
	v33_block(0x21163);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x21168);
	cw = 0xFFFFu;
	if (carry ^ 1u)
	{
		v33_block(0x2117D);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x2116D);
	cw = 0u;
	t2 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	t3 = t2 - 1u;
	overflow = t2 == 0x80u;
	aux_carry = ((t3 ^ t2) >> 4) & 1u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t3);
	if (t2 == 1u)
	{
		v33_block(0x2117F);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x21175);
	t4 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	t5 = 0u - t4;
	aux_carry = ((t4 ^ t5) >> 4) & 1u;
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, t5);
	t6 = (int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 1;
	overflow = 0u;
	negative = t6 >> 15;
	zero = t6 == 0u;
	parity = parity8((uint8_t)t6);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, t6);
	v33_block(0x2117D);
	carry = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_21181(uint16_t bp, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t3 = 0, t4 = 0, t5 = 0, t6 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x21181);
	t1 = bp - 0x4480u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0x4480u != (uint32_t)(int16_t)(bp - 0x4480u);
	aux_carry = ((bp ^ 0x4480u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = bp < 0x4480u;
	if (carry)
	{
		v33_block(0x211A2);
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x21187);
	t2 = bp - 0x46C0u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0x46C0u != (uint32_t)(int16_t)(bp - 0x46C0u);
	aux_carry = ((bp ^ 0x46C0u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = bp < 0x46C0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x211A2);
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x2118D);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
	v33_cycles((bp + 0x48u) & 1u ? 7u : 5u);
	t3 = aw - 0x13u;
	overflow = (uint32_t)(int8_t)aw - (int8_t)0x13u != (uint32_t)(int8_t)(aw - 0x13u);
	aux_carry = ((uint8_t)(aw ^ 0x13u ^ t3) >> 4) & 1u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	if (zero == 0u)
	{
		v33_block(0x21194);
		t4 = aw - 0x14u;
		overflow = (uint32_t)(int8_t)aw - (int8_t)0x14u != (uint32_t)(int8_t)(aw - 0x14u);
		aux_carry = ((uint8_t)(aw ^ 0x14u ^ t4) >> 4) & 1u;
		negative = t4 >> 7;
		zero = t4 == 0u;
		parity = parity8(t4);
		if (zero == 0u)
		{
			v33_block(0x21198);
			t5 = aw - 0x15u;
			overflow = (uint32_t)(int8_t)aw - (int8_t)0x15u != (uint32_t)(int8_t)(aw - 0x15u);
			aux_carry = ((uint8_t)(aw ^ 0x15u ^ t5) >> 4) & 1u;
			negative = t5 >> 7;
			zero = t5 == 0u;
			parity = parity8(t5);
			if (zero == 0u)
			{
				v33_block(0x2119C);
				t6 = aw - 0x16u;
				overflow = (uint32_t)(int8_t)aw - (int8_t)0x16u != (uint32_t)(int8_t)(aw - 0x16u);
				aux_carry = ((uint8_t)(aw ^ 0x16u ^ t6) >> 4) & 1u;
				negative = t6 >> 7;
				zero = t6 == 0u;
				parity = parity8(t6);
				if (zero ^ 1u)
				{
					v33_block(0x211A2);
					carry = 0u;
					*p_aw = aw;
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
	v33_block(0x211A0);
	carry = 1u;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_211A4(uint16_t bp, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t3 = 0, t4 = 0, t5 = 0, t6 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x211A4);
	t1 = bp + 1u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
	aux_carry = ((bp ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero)
	{
		v33_block(0x211C3);
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x211A9);
	t2 = bp + 0x10u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFF0u != (uint32_t)(int16_t)(bp + 0x10u);
	aux_carry = ((bp ^ 0xFFF0u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if (zero)
	{
		v33_block(0x211C3);
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x211AE);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
	v33_cycles((bp + 0x48u) & 1u ? 7u : 5u);
	t3 = aw - 0x1Cu;
	overflow = (uint32_t)(int8_t)aw - (int8_t)0x1Cu != (uint32_t)(int8_t)(aw - 0x1Cu);
	aux_carry = ((uint8_t)(aw ^ 0x1Cu ^ t3) >> 4) & 1u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	if (zero == 0u)
	{
		v33_block(0x211B5);
		t4 = aw - 0x1Du;
		overflow = (uint32_t)(int8_t)aw - (int8_t)0x1Du != (uint32_t)(int8_t)(aw - 0x1Du);
		aux_carry = ((uint8_t)(aw ^ 0x1Du ^ t4) >> 4) & 1u;
		negative = t4 >> 7;
		zero = t4 == 0u;
		parity = parity8(t4);
		if (zero == 0u)
		{
			v33_block(0x211B9);
			t5 = aw - 0x1Eu;
			overflow = (uint32_t)(int8_t)aw - (int8_t)0x1Eu != (uint32_t)(int8_t)(aw - 0x1Eu);
			aux_carry = ((uint8_t)(aw ^ 0x1Eu ^ t5) >> 4) & 1u;
			negative = t5 >> 7;
			zero = t5 == 0u;
			parity = parity8(t5);
			if (zero == 0u)
			{
				v33_block(0x211BD);
				t6 = aw - 0x1Fu;
				overflow = (uint32_t)(int8_t)aw - (int8_t)0x1Fu != (uint32_t)(int8_t)(aw - 0x1Fu);
				aux_carry = ((uint8_t)(aw ^ 0x1Fu ^ t6) >> 4) & 1u;
				negative = t6 >> 7;
				zero = t6 == 0u;
				parity = parity8(t6);
				if (zero ^ 1u)
				{
					v33_block(0x211C3);
					carry = 0u;
					*p_aw = aw;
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
	v33_block(0x211C1);
	carry = 1u;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_211C5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, cw = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x211C5);
	sub_20298(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x211CA);
	stack = 0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x211CD);
		sub_2120E(aw, cw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x211D2);
		if ((carry ^ 1u) == 0u)
		{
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
		}
	}
	v33_block(0x211E4);
	carry = stack & 1u;
	parity = (stack >> 2) & 1u;
	aux_carry = (stack >> 4) & 1u;
	zero = (stack >> 6) & 1u;
	negative = (stack >> 7) & 1u;
	overflow = (stack >> 11) & 1u;
	direction = (stack >> 10) & 1u;
	v33_interrupts((stack >> 9) & 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
	*p_direction = direction;
}

void sub_2120E(uint16_t aw, uint16_t cw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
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
	sub_2124B(cw, ix, &iy, &carry);
	v33_block(0x2122C);
	t1 = ((((carry << 16) | stack) << 1) | (((carry << 16) | stack) >> 16)) & 0x1FFFFu;
	carry = t1 >> 16;
	t2 = ((((carry << 16) | (uint16_t)t1) << 1) | (((carry << 16) | (uint16_t)t1) >> 16)) & 0x1FFFFu & 3u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8(t2);
	ix = t2;
	if (zero ^ 1u)
	{
		v33_block(0x21238);
		carry = 1u;
		*p_ix = ix;
		*p_iy = iy;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x21237);
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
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

void sub_2124B(uint16_t cw, uint16_t ix, uint16_t *p_iy, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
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
	*p_iy = iy;
	*p_carry = carry;
}

void sub_2125D(uint16_t dw, uint16_t bw, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw_2 = 0, bp_2 = 0, cw_2 = 0, ds1 = 0;
	uint16_t saved_aw = 0, saved_bw = 0, saved_cw = 0, saved_dw = 0, saved_bp = 0;

	v33_block(0x2125D);
	saved_aw = aw;
	saved_bw = bw;
	saved_cw = cw;
	saved_dw = dw;
	saved_bp = bp;
	cw_2 = 0x60u;
	sub_02774(cw_2, &aw_2, &bp_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2126A);
	v33_write16((uint32_t)ds1 << 4, 0x1292u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, saved_bp);
	v33_write16((((uint32_t)ds1 << 4) + 0x98u) & 0xFFFFFu, saved_dw);
	v33_write16((((uint32_t)ds1 << 4) + 0x96u) & 0xFFFFFu, saved_cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x94u) & 0xFFFFFu, saved_bw);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, saved_aw);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_bp = bp_2;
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

void sub_21292(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x21292);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x212A0);
	aw = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x212AE);
	aw = v33_read16(((ds0 << 4) + 0x96u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x212BC);
	aw = v33_read16(((ds0 << 4) + 0x98u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x212CA);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ds1 = ds1;
	sub_212FE(p_aw, p_cw, p_bw, p_ds1);
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_212CD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp = 0, cw_2 = 0, ds1 = 0;
	uint16_t saved_aw = 0, saved_cw = 0;

	v33_block(0x212CD);
	saved_aw = aw;
	saved_cw = cw;
	cw_2 = 0x60u;
	sub_02774(cw_2, &aw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x212D7);
	v33_write16((uint32_t)ds1 << 4, 0x12F0u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, saved_cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, saved_aw);
	*p_aw = aw_2;
	*p_cw = cw_2;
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

void sub_212F0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x212F0);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ds1 = ds1;
	sub_212FE(p_aw, p_cw, p_bw, p_ds1);
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_212FE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;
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
	sub_20389(&ignored16, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_2133E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x2133E);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x21343);
	sub_3DBB9(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		v33_block(0x21366);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_direction = direction;
		return;
	}
	v33_block(0x2134F);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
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
	v33_block(0x21366);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_direction = direction;
}

void sub_21384(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x21384);
	stack = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	ix = 0x136Cu;
	sub_3D08F(ix, &ignored16, &ignored16_2, &ignored16_3, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x21394);
	ix = 0x1372u;
	sub_3D0AA(ix, &ignored16, &ignored16_2, &ignored16_3, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2139C);
	ix = 0x1378u;
	sub_3D0AA(ix, &ignored16, &ignored16_2, &ignored16_3, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x213A4);
	ix = 0x137Eu;
	sub_3D0AA(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x213AC);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, stack);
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

void sub_213B1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x213B1);
	stack = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	ix = 0x136Cu;
	sub_3D166(ix, &ignored16, &ignored16_2, &ignored16_3, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x213C1);
	ix = 0x1372u;
	sub_3D181(ix, &ignored16, &ignored16_2, &ignored16_3, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x213C9);
	ix = 0x1378u;
	sub_3D19C(ix, &ignored16, &ignored16_2, &ignored16_3, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x213D1);
	ix = 0x137Eu;
	sub_3D181(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x213D9);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, stack);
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

void sub_213DF(uint16_t aw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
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
			sub_0163D(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
	}
	v33_block(0x213FD);
}

void sub_213FE(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;

	v33_block(0x213FE);
	aw = unk_E2628;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x21407);
	unk_E262A = 1u;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_2140E(void)
{
	v33_block(0x2140E);
	unk_E262A = 0u;
}

void sub_21415(void)
{
	v33_block(0x21415);
	unk_E262A = 1u;
}

void sub_2141C(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x2141C);
	aw = 8u;
	sub_213DF(aw);
	v33_block(0x21422);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_21432(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x21432);
	aw = 2u;
	sub_213DF(aw);
	v33_block(0x21438);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_2143D(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x2143D);
	aw = 4u;
	sub_213DF(aw);
	v33_block(0x21443);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_21448(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x21448);
	aw = 6u;
	sub_213DF(aw);
	v33_block(0x2144E);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_21453(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x21453);
	aw = 0xCu;
	sub_213DF(aw);
	v33_block(0x21459);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_2145E(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x2145E);
	aw = 7u;
	sub_213DF(aw);
	v33_block(0x21464);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_21469(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x21469);
	aw = 0xEu;
	sub_213DF(aw);
	v33_block(0x2146F);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_21474(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x21474);
	aw = 0xDu;
	sub_213DF(aw);
	v33_block(0x2147A);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_2147F(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x2147F);
	aw = 0x22u;
	sub_213DF(aw);
	v33_block(0x21485);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_2148A(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x2148A);
	aw = 0x21u;
	sub_213DF(aw);
	v33_block(0x21490);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_21495(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x21495);
	aw = 5u;
	sub_213DF(aw);
	v33_block(0x2149B);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}
