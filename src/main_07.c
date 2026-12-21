/**
 *    Name:        main_07.c
 *    Description: the main program's functions, part 07 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_0FA6E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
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
	uint16_t aw = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw_2 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x0FA6E);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0FAB8);
		aw += ix;
		t1 = cw + iy;
		overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
		aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = (uint16_t)(cw + iy) < cw;
		cw = t1;
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FA7D);
	bp = 0x7F6u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FA85);
	zero = (v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu) & 0x4000u) == 0u;
	if (zero ^ 1u)
	{
		for (;;)
		{
			v33_block(0x0FABD);
			dw_2 = ix;
			overflow = (uint32_t)(int16_t)dw_2 - (int16_t)0xFFF8u != (uint32_t)(int16_t)(dw_2 + 8u);
			negative = (uint16_t)(dw_2 + 8u) >> 15;
			if ((negative != overflow) ^ 1u)
			{
				v33_block(0x0FACA);
				t2 = dw_2 - 8u;
				overflow = (uint32_t)(int16_t)dw_2 - (int16_t)8u != (uint32_t)(int16_t)(dw_2 - 8u);
				negative = t2 >> 15;
				zero = t2 == 0u;
				if ((zero | (negative != overflow)) == 0u)
				{
					v33_block(0x0FACF);
					dw_2 = 8u;
				}
			}
			else
			{
				v33_block(0x0FAC4);
				dw_2 = 0xFFF8u;
			}
			v33_block(0x0FAD2);
			ix -= dw_2;
			aw += dw_2;
			sub_0151A(aw, cw, bp, &bw_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0FADB);
			zero = (v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(bw_2 + 2u)) & 0xFFFFFu) & 0x4000u) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x0FAEE);
				zero = (ix & ix) == 0u;
				if ((zero ^ 1u) == 0u)
					break;
				continue;
			}
			v33_block(0x0FAE3);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 1u);
			aw -= dw_2;
			break;
		}
		for (;;)
		{
			v33_block(0x0FAF2);
			dw_2 = iy;
			overflow = (uint32_t)(int16_t)dw_2 - (int16_t)0xFFF8u != (uint32_t)(int16_t)(dw_2 + 8u);
			negative = (uint16_t)(dw_2 + 8u) >> 15;
			if ((negative != overflow) ^ 1u)
			{
				v33_block(0x0FAFF);
				t3 = dw_2 - 8u;
				overflow = (uint32_t)(int16_t)dw_2 - (int16_t)8u != (uint32_t)(int16_t)(dw_2 - 8u);
				negative = t3 >> 15;
				zero = t3 == 0u;
				if ((zero | (negative != overflow)) == 0u)
				{
					v33_block(0x0FB04);
					dw_2 = 8u;
				}
			}
			else
			{
				v33_block(0x0FAF9);
				dw_2 = 0xFFF8u;
			}
			v33_block(0x0FB07);
			iy -= dw_2;
			cw += dw_2;
			sub_0151A(aw, cw, bp, &bw_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0FB10);
			zero = (v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(bw_2 + 2u)) & 0xFFFFFu) & 0x4000u) == 0u;
			if ((zero ^ 1u) == 0u)
				break;
			v33_block(0x0FB23);
			t4 = iy & iy;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t4 >> 15;
			zero = t4 == 0u;
			parity = parity8((uint8_t)t4);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x0FB27);
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw_2;
				*p_bw = bw_2;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1_2;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
		}
		v33_block(0x0FB18);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
		t5 = cw - dw_2;
		overflow = (uint32_t)(int16_t)cw - (int16_t)dw_2 != (uint32_t)(int16_t)(cw - dw_2);
		aux_carry = ((cw ^ dw_2 ^ t5) >> 4) & 1u;
		negative = t5 >> 15;
		zero = t5 == 0u;
		parity = parity8((uint8_t)t5);
		carry = cw < dw_2;
		cw = t5;
		v33_block(0x0FB27);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x0FA8D);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 0x800u);
	v33_write16(((ds0 << 4) + 0x4Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Au) & 0xFFFFFu) | 0x800u);
	if ((iy & iy) == 0u)
	{
		v33_block(0x0FAB8);
		aw += ix;
		t1 = cw + iy;
		overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
		aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = (uint16_t)(cw + iy) < cw;
		cw = t1;
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FA9D);
	if (v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) < 0xA0u)
	{
		v33_block(0x0FAAC);
		negative = (iy & iy) >> 15;
		if (negative ^ 1u)
		{
			v33_block(0x0FAB8);
			aw += ix;
			t1 = cw + iy;
			overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
			aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
			negative = t1 >> 15;
			zero = t1 == 0u;
			parity = parity8((uint8_t)t1);
			carry = (uint16_t)(cw + iy) < cw;
			cw = t1;
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_bp = bp;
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
		v33_block(0x0FAB0);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
		iy = 0u;
		v33_block(0x0FAB8);
		aw += ix;
		t1 = cw + iy;
		overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
		aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = (uint16_t)(cw + iy) < cw;
		cw = t1;
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FAA5);
	if ((int16_t)(iy & iy) < 0)
	{
		v33_block(0x0FAB8);
		aw += ix;
		t1 = cw + iy;
		overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
		aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = (uint16_t)(cw + iy) < cw;
		cw = t1;
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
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
	v33_block(0x0FAA9);
	v33_block(0x0FAB0);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
	iy = 0u;
	v33_block(0x0FAB8);
	aw += ix;
	t1 = cw + iy;
	overflow = (uint32_t)(int16_t)cw + (int16_t)iy != (uint32_t)(int16_t)(cw + iy);
	aux_carry = ((cw ^ iy ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = (uint16_t)(cw + iy) < cw;
	cw = t1;
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0FB28(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x0FB28);
	bp = 0x7F6u;
	aw = v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	stack = v33_read16(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
	v33_write16(((ds0 << 4) + 0x2Au) & 0xFFFFFu, stack);
	ix = (((aw >> 15 ? 0xFFFFu : 0u) & ~0xFFu) | (aw >> 8)) + carry;
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	for (;;)
	{
		v33_block(0x0FB4D);
		dw = ix;
		overflow = (uint32_t)(int16_t)dw - (int16_t)0xFFF8u != (uint32_t)(int16_t)(dw + 8u);
		negative = (uint16_t)(dw + 8u) >> 15;
		if ((negative != overflow) ^ 1u)
		{
			v33_block(0x0FB5A);
			t2 = dw - 8u;
			overflow = (uint32_t)(int16_t)dw - (int16_t)8u != (uint32_t)(int16_t)(dw - 8u);
			negative = t2 >> 15;
			zero = t2 == 0u;
			if ((zero | (negative != overflow)) == 0u)
			{
				v33_block(0x0FB5F);
				dw = 8u;
			}
		}
		else
		{
			v33_block(0x0FB54);
			dw = 0xFFF8u;
		}
		v33_block(0x0FB62);
		ix -= dw;
		aw += dw;
		sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0FB6B);
		t3 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu) & 0x4000u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		if ((zero ^ 1u) == 0u)
			break;
		v33_block(0x0FB75);
		t4 = ix & ix;
		overflow = 0u;
		aux_carry = 0u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0FB79);
			carry = 0u;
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
			return;
		}
	}
	v33_block(0x0FB73);
	carry = 1u;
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

void sub_0FB7B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x0FB7B);
	saved_ds0 = ds0;
	aw = 0u;
	dw = 0x4000u;
	ds1 = unk_E07F6;
	sub_010B7(aw, dw, ds1, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FB8C);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0FBDF(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x0FBDF);
	saved_ds0 = ds0;
	ds0 = 0u;
	ix = 0xFB8Fu;
	aw = 0xE000u;
	ds1 = 0xE000u;
	iy = 0x25D4u;
	cw = 0x50u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x0FBF2);
			v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, v33_read8(((ds0 << 4) + ix) & 0xFFFFFu));
			iy += direction ? 0xFFFFu : 1u;
			ix += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(6u);
		} while (cw != 0u);
	}
	v33_block(0x0FBF4);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0FBF6(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, ds1 = 0, iy = 0;

	v33_block(0x0FBF6);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x0FBFB);
		error_screen();
	}
	v33_block(0x0FBFC);
	bw = (bw & 0xFFu) * 8u + 0x25B4u;
	ds1 = 0xE000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0xE000u;
	iy = bw;
	cw = 3u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x0FC10);
			v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, (uint8_t)aw);
			iy += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(3u);
		} while (cw != 0u);
	}
	v33_block(0x0FC12);
	iy = bw + 3u;
	aw |= 0x3Fu;
	cw = 3u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x0FC1A);
			v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, (uint8_t)aw);
			iy += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(3u);
		} while (cw != 0u);
	}
	v33_block(0x0FC1C);
	v33_write8((0xE0000u + (uint16_t)(bw + 6u)) & 0xFFFFFu, 0u);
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

void sub_0FC22(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t saved_ds0 = 0;
	uint8_t t8 = 0, t9 = 0, t10 = 0;
	uint16_t t1 = 0;
	uint32_t t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0;

	v33_block(0x0FC22);
	t1 = unk_E07B0 & 0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 != 0u)
	{
		v33_block(0x0FC2B);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x0FC2C);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x0FC31);
		error_screen();
	}
	v33_block(0x0FC32);
	iy_2 = (bw & 0xFFu) * 8u + 0x25B4u;
	bp_2 = 0x2624u;
	cw_2 = 3u;
	ix_2 = 0xAu;
	do
	{
		v33_block(0x0FC44);
		t2 = ix_2 == 0u;
		t3 = aw;
		t4 = v33_divu16(t3, ix_2);
		aw = t2 ? aw : (uint16_t)t4;
		dw_2 = t2 ? 0u : t4 >> 16;
		if (t2 | ((t2 ^ 1u) & v33_divu16_overflow(t3, ix_2)))
			error_screen();
		v33_block(0x0FC48);
		bw_2 = dw_2;
		t5 = ix_2 == 0u;
		t6 = aw;
		t7 = v33_divu16(t6, ix_2);
		aw = t5 ? aw : (uint16_t)t7;
		dw_2 = t5 ? 0u : t7 >> 16;
		if (t5 | ((t5 ^ 1u) & v33_divu16_overflow(t6, ix_2)))
			error_screen();
		v33_block(0x0FC4E);
		dw_2 = (uint32_t)dw_2 << 4;
		bw_2 |= dw_2;
		v33_write8((0xE0000u + bp_2) & 0xFFFFFu, (uint8_t)bw_2);
		bp_2++;
		cw_2--;
		v33_cycles(cw_2 != 0u ? 6u : 3u);
	} while (cw_2 != 0u);
	v33_block(0x0FC59);
	ix_2 = 0x2624u;
	t8 = unk_E2624 & ~0xFu;
	overflow = 0u;
	aux_carry = 0u;
	negative = t8 >> 7;
	parity = parity8(t8);
	unk_E2624 = t8;
	saved_ds0 = ds0;
	aw_2 = 0xE000u;
	ds1_2 = 0xE000u;
	cw_2 = (cw_2 & ~0xFFu) | 6u;
	t9 = (uint16_t)((uint8_t)cw_2 + 1u) / 2u;
	t10 = v33_add4s(t9, 0xE0000u, 0x2624u, 0xE0000u, iy_2);
	zero = t10 & 1u;
	carry = (t10 >> 1) & 1u;
	v33_cycles((uint16_t)(t9 * 0x12u + 2u));
	ds0 = saved_ds0;
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0FC6D(uint8_t aw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint8_t bw = (uint8_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw_2 = 0;
	uint32_t t1 = 0;

	v33_block(0x0FC6D);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x0FC72);
		error_screen();
	}
	v33_block(0x0FC73);
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	t1 = (uint32_t)(int16_t)(bw & 0xFFu) * (int16_t)8u;
	carry = (t1 == (uint32_t)(int16_t)t1) ^ 1u;
	overflow = (t1 == (uint32_t)(int16_t)t1) ^ 1u;
	bw_2 = t1 + 0x25B4u;
	v33_write8((0xE0000u + (uint16_t)(bw_2 + 6u)) & 0xFFFFFu, aw);
	*p_bw = bw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0FC81(uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint8_t bw = (uint8_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw_2 = 0, cw = 0, ix = 0;
	uint32_t t1 = 0;

	v33_block(0x0FC81);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x0FC86);
		error_screen();
	}
	v33_block(0x0FC87);
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	t1 = (uint32_t)(int16_t)(bw & 0xFFu) * (int16_t)8u;
	carry = (t1 == (uint32_t)(int16_t)t1) ^ 1u;
	overflow = (t1 == (uint32_t)(int16_t)t1) ^ 1u;
	bw_2 = (uint16_t)t1;
	ix = bw_2 + 0x25B4u;
	cw = 6u;
	*p_cw = (*p_cw & 0xFF00u) | cw;
	*p_bw = bw_2;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0FC93(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x0FC93);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x0FC98);
		error_screen();
	}
	v33_block(0x0FC99);
	saved_ds0 = ds0;
	ds0 = 0xE000u;
	ds1 = 0xE000u;
	bw = (bw & 0xFFu) * 8u;
	ix = bw + 0x25B4u;
	iy = 0x25D4u;
	aw = 0u;
	dw = 0xAu;
	for (;;)
	{
		v33_block(0x0FCB3);
		aw++;
		cw = 6u;
		t1 = 7u / 2u;
		carry = (v33_cmp4s(t1, ds0 << 4, ix, (uint32_t)ds1 << 4, iy) >> 1) & 1u;
		v33_cycles((uint16_t)(t1 * 0xEu + 2u));
		if (carry)
			break;
		v33_block(0x0FCBA);
		iy += 8u;
		t2 = dw - 1u;
		zero = t2 == 0u;
		dw = t2;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0FCC0);
			aw = 0u;
			break;
		}
	}
	v33_block(0x0FCC2);
	overflow = (uint32_t)(int16_t)iy - (int16_t)0u != (uint32_t)(int16_t)iy;
	aux_carry = ((iy ^ iy) >> 4) & 1u;
	negative = iy >> 15;
	zero = iy == 0u;
	parity = parity8((uint8_t)iy);
	carry = iy < 0u;
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = (*p_cw & 0xFF00u) | cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0FCCB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t saved_bw = 0, saved_ds0 = 0, saved_iy = 0, saved_ix = 0;

	v33_block(0x0FCCB);
	saved_bw = bw;
	sub_0FC93(&aw, &ignored16, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FCD1);
	if ((aw & aw) == 0u)
	{
		v33_block(0x0FCFE);
		bw_2 = saved_bw;
		sub_0FBF6(direction, &aw, &cw, &bw_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0FD04);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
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
	v33_block(0x0FCD5);
	saved_ds0 = ds0;
	saved_iy = iy;
	saved_ix = ix;
	ds0 = 0xE000u;
	ds1 = 0xE000u;
	cw = (0xAu - aw) * 8u;
	iy = 0x2623u;
	ix = 0x261Bu;
	direction = 1u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x0FCEF);
			v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, v33_read8(((ds0 << 4) + ix) & 0xFFFFFu));
			iy += direction ? 0xFFFFu : 1u;
			ix += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(6u);
		} while (cw != 0u);
	}
	v33_block(0x0FCF1);
	direction = 0u;
	ix = saved_ix;
	iy = saved_iy;
	cw = 7u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x0FCF7);
			v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, v33_read8(((ds0 << 4) + ix) & 0xFFFFFu));
			iy += direction ? 0xFFFFu : 1u;
			ix += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(6u);
		} while (cw != 0u);
	}
	v33_block(0x0FCF9);
	v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, 1u);
	ds0 = saved_ds0;
	v33_block(0x0FCFE);
	bw_2 = saved_bw;
	sub_0FBF6(direction, &aw, &cw, &bw_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FD04);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw_2;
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

void sub_0FD05(uint16_t aw, uint16_t cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint8_t bw = (uint8_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp = 0, bw_2 = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_aw = 0, saved_bw = 0, saved_cw = 0;
	uint32_t t1 = 0;

	v33_block(0x0FD05);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	saved_aw = aw;
	saved_bw = bw;
	saved_cw = cw;
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0FD15);
	v33_write16((uint32_t)ds1 << 4, 0xE8BCu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	cw_2 = saved_cw;
	bw_2 = saved_bw;
	aw_2 = saved_aw;
	carry = (uint8_t)bw_2 < 4u;
	if (carry == 0u)
	{
		v33_block(0x0FD2B);
		error_screen();
	}
	v33_block(0x0FD2C);
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	bw_2 &= 0xFFu;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x94u)) & 0xFFFFFu, bw_2);
	v33_cycles((bp + 0x94u) & 1u ? 5u : 3u);
	t1 = (uint32_t)(int16_t)bw_2 * (int16_t)8u;
	carry = (t1 == (uint32_t)(int16_t)t1) ^ 1u;
	overflow = (t1 == (uint32_t)(int16_t)t1) ^ 1u;
	bw_2 = (uint16_t)t1;
	ix = bw_2 + 0x25B7u;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, ix);
	v33_cycles((bp + 0x92u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, cw_2);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	*p_bw = bw_2;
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

void sub_10301(uint8_t aw, uint16_t cw, uint16_t bw, uint16_t ix, uint16_t iy)
{
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x10301);
	t1 = bw + iy;
	v33_write8(((ds0 << 4) + t1) & 0xFFFFFu, v33_read8(((ds0 << 4) + t1) & 0xFFFFFu) & aw);
	v33_write8(((ds0 << 4) + iy) & 0xFFFFFu, v33_read8(((ds0 << 4) + iy) & 0xFFFFFu) - 1u);
	t2 = bw + ix;
	v33_write16(((ds0 << 4) + t2) & 0xFFFFFu, v33_read16(((ds0 << 4) + t2) & 0xFFFFFu) + cw);
	v33_cycles(t2 & 1u ? 0xBu : 7u);
}

void sub_11263(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x11263);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x10u);
	aw = 0u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11277);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11285);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11293);
	aw = 0xA8u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x112A1);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0x18u);
	sub_57634();
	v33_block(0x112B2);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x112BA);
	v33_write16((uint32_t)ds1 << 4, 0x749Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw = 0x60u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x112D0);
	v33_write16((uint32_t)ds1 << 4, 0x84F1u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_112DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_112DE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x112DE);
	ix = 0u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x112E9);
	v33_write16(ds0 << 4, 0x12F5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_112F5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_112F5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x112F5);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x112FA);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x112FF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11301);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x11307);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1130C);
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

void sub_1130D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x1130D);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x10u);
	aw = 0u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11321);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1132F);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1133D);
	aw = 0xA8u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1134B);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0x18u);
	sub_57634();
	v33_block(0x1135C);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11364);
	v33_write16((uint32_t)ds1 << 4, 0x749Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw = 0x60u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1137A);
	v33_write16((uint32_t)ds1 << 4, 0x84F1u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw = 0u;
	bw = 0x4840u;
	sub_02763(cw, &ignored16_4, &bw, &bp, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11393);
	v33_write16((uint32_t)ds1 << 4, 0x2858u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x20u;
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, bw);
	ix = 0u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x113C8);
	v33_write16(ds0 << 4, 0x13D5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_113D5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x113D5);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x113DA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x113DC);
		v33_write16(ds0 << 4, 0x12DEu);
	}
	v33_block(0x113E2);
	sub_216F6(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x113E7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x113E9);
		v33_write16(ds0 << 4, 0x1879u);
	}
	v33_block(0x113EF);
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

void sub_1140A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x1140A);
	sub_57BAA(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1140F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1140F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1140F);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	sub_21921(&aw, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11431);
	zero = (uint8_t)(aw - 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x11435);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_11A85(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x11438);
	zero = (uint8_t)(aw - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1143C);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_11908(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1143F);
	ix = 0xA3u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1144A);
	v33_write16(ds0 << 4, 0x1456u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11456(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11456(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x11456);
	sub_57B98(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1145B);
	sub_5765B(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11460);
	sub_03C9A(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11465);
	sub_57684(&ignored16, &cw, &dw, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1146A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1146C);
		v33_write16(ds0 << 4, 0x16BEu);
	}
	v33_block(0x11472);
	sub_5807C(&ignored16, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11477);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11479);
		v33_write16(ds0 << 4, 0x309Eu);
	}
	v33_block(0x1147F);
	sub_57BD6(&ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11484);
	ix = ((uint32_t)ix << 1) + 0x1498u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11492);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1149E);
	sub_57892(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x114A3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x114A5);
		v33_write16(ds0 << 4, 0x37A0u);
	}
	v33_block(0x114AB);
	sub_57796(&ignored16, &bw, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x114B0);
	ix = ((uint32_t)ix << 1) + 0x1238u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x114BE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x114C1);
	sub_57737(&ignored16, &cw, &dw, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x114C6);
	ix = ((uint32_t)ix << 1) + 0x14DAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x114D4);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x114E2);
	sub_578BA(&ignored16, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x114E7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x114E9);
		v33_write16(ds0 << 4, 0x2154u);
	}
	v33_block(0x114EF);
	sub_57C74(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x114F4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x114F6);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x114FC);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11501);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11503);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11509);
	sub_57B41(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1150E);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1151C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1151F);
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

void sub_11520(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x11520);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	sub_57BAA(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1152A);
	if (carry ^ 1u)
	{
		v33_block(0x1153B);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
		v33_write16(ds0 << 4, 0x154Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_1154D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1152C);
	v33_write16(ds0 << 4, 0x1612u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11612(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1154D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x1154D);
	sub_57B98(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11552);
	sub_5765B(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11557);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1155E);
		v33_write16(ds0 << 4, 0x140Fu);
	}
	v33_block(0x11564);
	sub_03C9A(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11569);
	sub_57862(&ignored16, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1156E);
	if (carry)
	{
		v33_block(0x11592);
		sub_57BD6(&ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x11597);
		ix = ((uint32_t)ix << 1) + 0x15ABu;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x115A5);
			v33_write16(ds0 << 4, aw);
		}
	}
	else
	{
		v33_block(0x11570);
		sub_57BD6(&ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x11575);
		ix = ((uint32_t)ix << 1) + 0x1589u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x11583);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x1158F);
	}
	v33_block(0x115B1);
	sub_57892(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x115B6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x115B8);
		v33_write16(ds0 << 4, 0x37A5u);
	}
	v33_block(0x115BE);
	sub_57796(&ignored16, &bw, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x115C3);
	ix = ((uint32_t)ix << 1) + 0x1238u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x115D1);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x115D4);
	sub_578BA(&ignored16, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x115D9);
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
		sub_115E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_direction = direction;
		return;
	}
	v33_block(0x115DB);
	v33_write16(ds0 << 4, 0x2154u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_115E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_direction = direction;
}

void sub_115E1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x115E1);
	sub_57C74(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x115E6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x115E8);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x115EE);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x115F3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x115F5);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x115FB);
	sub_57B41(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11600);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	t1 = aw + 1u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0xFFFFu != (uint32_t)(int16_t)(aw + 1u);
	aux_carry = ((aw ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = aw < 0xFFFFu;
	if (zero == 0u)
	{
		v33_block(0x1160E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11611);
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

void sub_11612(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x11612);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 2u);
	v33_write16(ds0 << 4, 0x1624u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11624(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11624(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x11624);
	sub_57B98(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11629);
	sub_5765B(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1162E);
	sub_03C9A(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11633);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1163A);
		v33_write16(ds0 << 4, 0x140Fu);
	}
	v33_block(0x11640);
	sub_57862(&ignored16, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11645);
	if (carry)
	{
		v33_block(0x11669);
		sub_57BD6(&ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1166E);
		ix = ((uint32_t)ix << 1) + 0x1682u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x1167C);
			v33_write16(ds0 << 4, aw);
		}
	}
	else
	{
		v33_block(0x11647);
		sub_57BD6(&ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1164C);
		ix = ((uint32_t)ix << 1) + 0x1660u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x1165A);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x11666);
	}
	v33_block(0x11688);
	sub_57892(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1168D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1168F);
		v33_write16(ds0 << 4, 0x37A0u);
	}
	v33_block(0x11695);
	sub_57796(&ignored16, &bw, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1169A);
	ix = ((uint32_t)ix << 1) + 0x1238u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x116A8);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x116AB);
	sub_579D5(&ignored16, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x116B0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x116B2);
		v33_write16(ds0 << 4, 0x2013u);
	}
	v33_block(0x116B8);
	sub_115E1(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x116BD);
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

void sub_116BE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x116BE);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	ix = 0xD6u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x116CF);
	v33_write16(ds0 << 4, 0x16DBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_116DB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_116DB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x116DB);
	sub_57B98(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x116E0);
	sub_5765B(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x116E5);
	sub_03C9A(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x116EA);
	sub_57684(&ignored16, &ignored16_5, &dw, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x116EF);
	if (carry == 0u)
	{
		v33_block(0x116F1);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x116F7);
	sub_5807C(&ignored16, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x116FC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x116FE);
		v33_write16(ds0 << 4, 0x309Eu);
	}
	v33_block(0x11704);
	sub_57BD6(&ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11709);
	ix = ((uint32_t)ix << 1) + 0x171Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11717);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11723);
	sub_57892(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11728);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1172A);
		v33_write16(ds0 << 4, 0x37A0u);
	}
	v33_block(0x11730);
	sub_57796(&ignored16, &bw, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11735);
	ix = ((uint32_t)ix << 1) + 0x1238u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11743);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11746);
	sub_57737(&ignored16, &ignored16_5, &dw, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1174B);
	ix = ((uint32_t)ix << 1) + 0x175Fu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11759);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11767);
	sub_578BA(&ignored16, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1176C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1176E);
		v33_write16(ds0 << 4, 0x2154u);
	}
	v33_block(0x11774);
	sub_1370D(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11779);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1177B);
		v33_write16(ds0 << 4, 0x391Au);
	}
	v33_block(0x11781);
	sub_57C74(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11786);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11788);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x1178E);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11793);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11795);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x1179B);
	sub_57B41(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x117A0);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x117AE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x117B1);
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

void sub_117B2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x117B2);
	ix = 0xCCCu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x117BD);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_117CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_117C0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x117C0);
	ix = 0xCC0u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_117CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_117CB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x117CB);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x17E3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_117E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_117E3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x117E3);
	sub_21757(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x117E8);
	sub_5765B(&aw, &cw, &dw, &ignored16_3, &bp, &ix, &ignored16_4, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x117ED);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x117F2);
	if (carry ^ 1u)
	{
		v33_block(0x1180A);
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
	v33_block(0x117F4);
	sub_217B7(&cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x117F9);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0x140Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_block(0x1180A);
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

void sub_1180B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x1180B);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x7F8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF9Au);
	sub_21783(&aw, &cw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1181C);
	sub_3DE80(&aw, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11821);
	ix = 0xAA5u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1182C);
	negative = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 15;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x11834);
		ix = 0xAA5u;
		iy = 0x1000u;
		sub_0399F(ix, iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x1183F);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x28u);
	v33_write16(ds0 << 4, 0x1856u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11856(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11856(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x11856);
	sub_21757(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1185B);
	sub_57C1B(&aw, &cw, &dw, &ignored16_3, &bp, &ix, &ignored16_4, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11860);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11862);
		sub_217B7(&cw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x11867);
		v33_write16(ds0 << 4, 0x140Au);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x11873);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11878);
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

void sub_11879(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x11879);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x7F8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF9Au);
	sub_21783(&aw, &cw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1188A);
	sub_3DE80(&aw, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1188F);
	ix = 0xAA5u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1189A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x28u);
	v33_write16(ds0 << 4, 0x18B1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_118B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_118B1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x118B1);
	sub_21757(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x118B6);
	sub_57C1B(&aw, &cw, &dw, &ignored16_3, &bp, &ix, &ignored16_4, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x118BB);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x118BD);
		sub_217B7(&cw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x118C2);
		v33_write16(ds0 << 4, 0x18D4u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x118CE);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x118D3);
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

void sub_118D4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x118D4);
	ix = 0xAA5u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x118DF);
	v33_write16(ds0 << 4, 0x18EBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_118EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_118EB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x118EB);
	sub_21921(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x118F0);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11908(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11908(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x11908);
	ix = 0xD0Eu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11913);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x600u);
	sub_57BAA(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1191E);
	v33_write16(ds0 << 4, 0x192Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1192A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1192A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1192A);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1192F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11931);
		v33_write16(ds0 << 4, 0x193Au);
	}
	v33_block(0x11937);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11969(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1193A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1193A);
	ix = 0xD30u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11945);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x500u);
	sub_57BAA(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11950);
	v33_write16(ds0 << 4, 0x195Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1195C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1195C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1195C);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11961);
	if (carry)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_11969(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x11963);
	v33_write16(ds0 << 4, 0x1908u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11969(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11969(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x11969);
	sub_57684(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1196E);
	if (carry == 0u)
	{
		v33_block(0x11970);
		aw = 4u;
		zero = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x11979);
			v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, aw);
		}
	}
	v33_block(0x1197C);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF40u);
	sub_57C1B(&aw_2, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_6, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11987);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11989);
		t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		zero = t1 == 0u;
		aw_2 = t1;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x11992);
			v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0u);
			sub_57862(&aw_2, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x1199D);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x1199F);
				aw_2 = 0x1DDu;
				if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
				{
					v33_block(0x119AA);
					aw_2 = 0u - aw_2;
				}
				v33_block(0x119AC);
				v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
				v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
				v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDCu);
				v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x500u);
			}
			v33_block(0x119C1);
			v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) + 0x500u);
		}
	}
	v33_block(0x119C7);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	sub_039C3(&aw_2, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x119D2);
	sub_21941(&aw_2, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x119D7);
	sub_21921(&aw_2, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x119DC);
	zero = (uint8_t)(aw_2 - 3u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x119E0);
		v33_write16(ds0 << 4, 0x1A04u);
	}
	v33_block(0x119E6);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x119EB);
	ix = ((uint32_t)ix << 1) + 0x19FFu;
	aw_2 = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x119F9);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x11A03);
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

void sub_11A04(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x11A04);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11A09);
	sub_2190E(&ignored16, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11A0E);
	sub_5819F();
	v33_block(0x11A13);
	ix = 0xAA5u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11A1E);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x7F8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF9Au);
	v33_write16(ds0 << 4, 0x1A36u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_11A36(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11A36(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;

	v33_block(0x11A36);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x28u);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11A40);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11A42);
		v33_write16(ds0 << 4, 0x2F09u);
	}
	v33_block(0x11A48);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11A4D);
	sub_57A7B(&aw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11A52);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x11A5A);
		t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)t1 - (int8_t)0x14u != (uint32_t)(int8_t)(t1 - 0x14u);
		negative = (uint8_t)(t1 - 0x14u) >> 7;
		if (negative == overflow)
		{
			v33_block(0x11A61);
			v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
			v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
			v33_write16(ds0 << 4, 0x2FB8u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x11A77);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11A80);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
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

void sub_11A85(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x11A85);
	ix = 0xCD3u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11A90);
	sub_57BAA(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11A95);
	v33_write16(ds0 << 4, 0x1AA1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11AA1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11AA1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x11AA1);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11AA6);
	sub_03C9A(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11AAB);
	sub_21941(&ignored16_4, &cw, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11AB0);
	sub_57684(&ignored16_4, &cw, &dw, &bw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11AB5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11AB7);
		v33_write16(ds0 << 4, 0x1B4Au);
	}
	v33_block(0x11ABD);
	sub_57BD6(&ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11AC2);
	ix = ((uint32_t)ix << 1) + 0x1AD6u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11AD0);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11ADC);
	sub_57737(&ignored16_4, &cw, &dw, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11AE1);
	ix = ((uint32_t)ix << 1) + 0x1AF5u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11AEF);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11AFD);
	sub_57796(&ignored16_4, &bw, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11B02);
	if ((ix & ix) != 0u)
	{
		v33_block(0x11B06);
		v33_write16(ds0 << 4, 0x1CA1u);
	}
	v33_block(0x11B0C);
	sub_5807C(&ignored16_4, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11B11);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11B13);
		v33_write16(ds0 << 4, 0x309Eu);
	}
	v33_block(0x11B19);
	sub_57C74(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11B1E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11B20);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x11B26);
	sub_0F5CF(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11B2B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11B2D);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11B33);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11B38);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11B46);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11B49);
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

void sub_11B4A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x11B4A);
	ix = 0x109u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11B55);
	sub_57BAA(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11B5A);
	v33_write16(ds0 << 4, 0x1B66u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11B66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11B66(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x11B66);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11B6B);
	sub_03C9A(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11B70);
	sub_21941(&ignored16_4, &cw, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11B75);
	sub_57684(&ignored16_4, &cw, &dw, &bw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11B7A);
	if (carry == 0u)
	{
		v33_block(0x11B7C);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x11B82);
	sub_57BD6(&ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11B87);
	ix = ((uint32_t)ix << 1) + 0x1B9Bu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11B95);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11BA1);
	sub_57737(&ignored16_4, &cw, &dw, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11BA6);
	ix = ((uint32_t)ix << 1) + 0x1BBAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11BB4);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11BC2);
	sub_57796(&ignored16_4, &bw, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11BC7);
	if ((ix & ix) != 0u)
	{
		v33_block(0x11BCB);
		v33_write16(ds0 << 4, 0x1CA1u);
	}
	v33_block(0x11BD1);
	sub_5807C(&ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11BD6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11BD8);
		v33_write16(ds0 << 4, 0x309Eu);
	}
	v33_block(0x11BDE);
	sub_0F5CF(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11BE3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11BE5);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11BEB);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11BF0);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11BFE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11C01);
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

void sub_11C02(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x11C02);
	aw = 0x31Cu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x11C0D);
		aw = 0u - aw;
	}
	v33_block(0x11C0F);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x630u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF50u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11C33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11C21(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x11C21);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x630u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF50u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11C33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11C33(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x11C33);
	ix = 0x109u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11C3E);
	v33_write16(ds0 << 4, 0x1C4Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11C4A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11C4A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x11C4A);
	sub_57A1F(&ignored16, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11C4F);
	ix = ((uint32_t)ix << 1) + 0x1C63u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11C5D);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11C67);
	sub_57C1B(&aw, &cw, &dw, &ignored16_3, &bp, &ix, &ignored16_4, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11C6C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11C6E);
		v33_write16(ds0 << 4, 0x1A85u);
	}
	v33_block(0x11C74);
	aw = (aw & ~0xFFu) | 3u;
	zero = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x11C7D);
		v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, (uint8_t)aw);
	}
	v33_block(0x11C80);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11C85);
	sub_21941(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11C8A);
	sub_57B41(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11C8F);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11C9D);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11CA0);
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

void sub_11CA1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x11CA1);
	ix = 0xCEBu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11CAC);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11CB1);
	v33_write16(ds0 << 4, 0x1CBDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11CBD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11CBD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x11CBD);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11CC7);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11CCC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11CCE);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x11CD4);
	sub_21941(&ignored16_4, &cw, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11CD9);
	sub_656F5(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11CDE);
	sub_0F5CF(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11CE3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11CE5);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11CEB);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11CF0);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11CFE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11D01);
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

void sub_11D02(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x11D02);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11D07);
	ix = 0x281u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11D12);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0x1DA5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11D26(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x11D26);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11D2B);
	ix = 0u;
	sub_57809(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11D32);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11D34);
		ix = 1u;
	}
	v33_block(0x11D37);
	t1 = ((uint32_t)ix << 1) + 0x1D4Fu;
	ix = ROM16(rom_10000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x11D53);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
		v33_write16(ds0 << 4, 0x1DA5u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_11DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x11D45);
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11D4C);
	v33_block(0x11D53);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0x1DA5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11D67(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x11D67);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11D6C);
	ix = 0u;
	sub_57809(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11D73);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11D75);
		ix = 1u;
	}
	v33_block(0x11D78);
	t1 = ((uint32_t)ix << 1) + 0x1D90u;
	ix = ROM16(rom_10000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x11D94);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
		v33_write16(ds0 << 4, 0x1DA5u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_11DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x11D86);
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11D8D);
	v33_block(0x11D94);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0x1DA5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11DA5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x11DA5);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11DAF);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11DB4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11DB6);
		v33_write16(ds0 << 4, 0x1520u);
	}
	v33_block(0x11DBC);
	sub_656F5(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11DC1);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11DC6);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x400u) != 0u)
	{
		v33_block(0x11DCE);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	}
	v33_block(0x11DD4);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u)
	{
		v33_block(0x11E59);
		sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x11E5E);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x11E60);
			zero = (uint16_t)((v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu) - 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x11E6D);
				v33_write16(ds0 << 4, 0x3798u);
			}
		}
	}
	else
	{
		v33_block(0x11DDC);
		sub_57862(&ignored16_4, &ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x11DE1);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x11DE3);
			sub_57BD6(&ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x11DE8);
			ix = ((uint32_t)ix << 1) + 0x1DFCu;
			aw = ROM16(rom_10000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x11DF6);
				v33_write16(ds0 << 4, aw);
			}
		}
		v33_block(0x11E02);
		sub_57868(&ignored16_4, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x11E07);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x11E09);
			v33_write16(ds0 << 4, 0x1E97u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu;
			carry = ix < 9u;
			if (carry == 0u)
			{
				v33_block(0x11E22);
				error_screen();
			}
			v33_block(0x11E23);
			aw_2 = ROM8(rom_10000_ADDRESS + (uint16_t)(ix + 0x125Au));
			t1 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
			t2 = t1 - aw_2;
			overflow = (uint32_t)(int8_t)t1 - (int8_t)aw_2 != (uint32_t)(int8_t)(t1 - aw_2);
			negative = t2 >> 7;
			zero = t2 == 0u;
			if (((zero | (negative != overflow)) ^ 1u) == 0u)
			{
				v33_block(0x11E2E);
				sub_57BAA(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x11E33);
				sub_57796(&ignored16_4, &bw, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x11E38);
				ix = ((uint32_t)ix << 1) + 0x1238u;
				aw = ROM16(rom_10000_ADDRESS + ix);
				v33_cycles(ix & 1u ? 7u : 5u);
				zero = (uint16_t)(aw + 1u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x11E46);
					v33_write16(ds0 << 4, aw);
				}
				v33_block(0x11E49);
				sub_578BA(&ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x11E4E);
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x11E50);
					v33_write16(ds0 << 4, 0x2154u);
				}
				v33_block(0x11E56);
			}
		}
	}
	v33_block(0x11E73);
	sub_0F5CF(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11E78);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11E7A);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11E80);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11E85);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11E93);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11E96);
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

void sub_11E97(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x11E97);
	v33_write16(ds0 << 4, 0x1DA5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11EAD);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11EB2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11EB4);
		v33_write16(ds0 << 4, 0x1520u);
	}
	v33_block(0x11EBA);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	sub_656F5(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11EC7);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11ECC);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u)
	{
		v33_block(0x11F45);
		sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x11F4A);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x11F4C);
			zero = (uint16_t)((v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu) - 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x11F59);
				v33_write16(ds0 << 4, 0x3798u);
			}
		}
	}
	else
	{
		v33_block(0x11ED4);
		sub_57862(&ignored16_4, &bw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x11ED9);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x11EDB);
			sub_57BD6(&ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x11EE0);
			ix = ((uint32_t)ix << 1) + 0x1EF4u;
			aw = ROM16(rom_10000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x11EEE);
				v33_write16(ds0 << 4, aw);
			}
		}
		v33_block(0x11EFA);
		ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu;
		carry = ix < 9u;
		if (carry == 0u)
		{
			v33_block(0x11F07);
			error_screen();
		}
		v33_block(0x11F08);
		aw_2 = ROM8(rom_10000_ADDRESS + (uint16_t)(ix + 0x125Au));
		t1 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
		t2 = t1 - aw_2;
		overflow = (uint32_t)(int8_t)t1 - (int8_t)aw_2 != (uint32_t)(int8_t)(t1 - aw_2);
		negative = t2 >> 7;
		zero = t2 == 0u;
		if ((zero | (negative != overflow)) ^ 1u)
		{
			v33_block(0x11F45);
			sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x11F4A);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x11F4C);
				zero = (uint16_t)((v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu) - 1u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x11F59);
					v33_write16(ds0 << 4, 0x3798u);
				}
			}
		}
		else
		{
			v33_block(0x11F13);
			sub_57868(&ignored16_4, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x11F18);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x11F1A);
				sub_57BAA(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x11F1F);
				sub_57796(&ignored16_4, &bw, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x11F24);
				ix = ((uint32_t)ix << 1) + 0x1238u;
				aw = ROM16(rom_10000_ADDRESS + ix);
				v33_cycles(ix & 1u ? 7u : 5u);
				zero = (uint16_t)(aw + 1u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x11F32);
					v33_write16(ds0 << 4, aw);
				}
				v33_block(0x11F35);
				sub_578BA(&ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x11F3A);
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x11F3C);
					v33_write16(ds0 << 4, 0x2154u);
				}
				v33_block(0x11F42);
			}
		}
	}
	v33_block(0x11F5F);
	sub_0F5CF(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11F64);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11F66);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11F6C);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11F71);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x11F7F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11F82);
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

void sub_11F83(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x11F83);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11F88);
	ix = 0u;
	sub_57809(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11F8F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11F91);
		ix = 1u;
	}
	v33_block(0x11F94);
	t1 = ((uint32_t)ix << 1) + 0x1FACu;
	ix = ROM16(rom_10000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x11FB0);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
		v33_write16(ds0 << 4, 0x1FC1u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_11FC1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x11FA2);
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11FA9);
	v33_block(0x11FB0);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(ds0 << 4, 0x1FC1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11FC1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11FC1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x11FC1);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11FCF);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	sub_5765B(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11FD8);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11FDD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11FDF);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x11FE5);
	sub_656F5(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11FEA);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11FEF);
	sub_0F5CF(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x11FF4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11FF6);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11FFC);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12001);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1200F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x12012);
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

void sub_12013(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x12013);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x10u);
	ix = 0x6AEu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12024);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12029);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(ds0 << 4, 0x2046u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12046(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12046(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x12046);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12050);
	sub_03C9A(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12055);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12057);
		v33_write16(ds0 << 4, 0x20ECu);
	}
	v33_block(0x1205D);
	sub_656F5(&ignored16_4, &cw, &dw, &ignored16, &bp, &ignored16_5, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12062);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12067(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_direction = direction;
}

void sub_12067(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x12067);
	sub_57862(&ignored16, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1206C);
	if (carry)
	{
		v33_block(0x1208F);
		sub_57BD6(&ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x12094);
		ix = ((uint32_t)ix << 1) + 0x20A8u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x120A2);
			v33_write16(ds0 << 4, aw);
		}
	}
	else
	{
		v33_block(0x1206E);
		sub_57BD6(&ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x12073);
		ix = ((uint32_t)ix << 1) + 0x2087u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		carry = aw < 0xFFFFu;
		if (zero == 0u)
		{
			v33_block(0x12081);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x1208D);
		if (carry == 0u)
		{
			v33_block(0x1208F);
			sub_57BD6(&ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x12094);
			ix = ((uint32_t)ix << 1) + 0x20A8u;
			aw = ROM16(rom_10000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x120A2);
				v33_write16(ds0 << 4, aw);
			}
		}
	}
	v33_block(0x120AE);
	sub_57C74(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x120B3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x120B5);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x120BB);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x120C0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x120C2);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x120C8);
	sub_57B41(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x120CD);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x120DB);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x120DE);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x120E7);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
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

void sub_120EC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x120EC);
	ix = 0x6C9u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x120F7);
	v33_write16(ds0 << 4, 0x2103u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12103(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12103(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x12103);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12119);
	sub_03C9A(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1211E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12120);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x12126);
	sub_579D5(&ignored16_4, &ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1212B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1212D);
		v33_write16(ds0 << 4, 0x2013u);
	}
	v33_block(0x12133);
	sub_57999(&ignored16_4, &ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12138);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1213A);
		v33_write16(ds0 << 4, 0x2013u);
	}
	v33_block(0x12140);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x200u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x12148);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x1214E);
	sub_12067(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12153);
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

void sub_12154(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x12154);
	ix = 0x11C6u;
	sub_0F9C3(ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1215C);
	if (carry)
	{
		v33_block(0x12161);
		v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x506u);
		v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_12189(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1215E);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11F83(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12170(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x12170);
	ix = 0x11C6u;
	sub_0F9C3(ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12178);
	if (carry)
	{
		v33_block(0x1217D);
		v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x4B6u);
		v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_12189(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1217A);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_11F83(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12189(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x12189);
	ix = 0x46Fu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12194);
	v33_write16(ds0 << 4, 0x21A0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_121A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_121A0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x121A0);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x121A5);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x121AA);
	if (carry ^ 1u)
	{
		v33_block(0x121BD);
		sub_0F795(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x121C2);
		sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x121C7);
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
	v33_block(0x121AC);
	sub_0F747(&ignored16_4, &ignored16_5, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x121B1);
	v33_write16(ds0 << 4, 0x140Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_block(0x121BD);
	sub_0F795(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x121C2);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x121C7);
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

void sub_121C8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x121C8);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x601u);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	ix = 0x5B7u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x121DF);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_121FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_121E2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x121E2);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_121E8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_121E8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x121E8);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x57Bu);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	ix = 0x556u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_121FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_121FF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x121FF);
	v33_write16(ds0 << 4, 0x220Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1220B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1220B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x1220B);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12210);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12215);
	if (carry ^ 1u)
	{
		v33_block(0x12228);
		sub_0F795(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1222D);
		sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x12232);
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
	v33_block(0x12217);
	sub_0F747(&ignored16_4, &ignored16_5, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1221C);
	v33_write16(ds0 << 4, 0x140Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_block(0x12228);
	sub_0F795(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1222D);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12232);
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

void sub_12293(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x12293);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12298);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1229D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1229F);
		v33_write16(ds0 << 4, 0x22B3u);
	}
	v33_block(0x122A5);
	sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x122AA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x122AC);
		v33_write16(ds0 << 4, 0x23A2u);
	}
	v33_block(0x122B2);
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

void sub_122B3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x122B3);
	aw = 0x28u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x122BE);
		aw = 0u - aw;
	}
	v33_block(0x122C0);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x96u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFFDu);
	ix = 0x848u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x122DA);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 2u);
	v33_write16(ds0 << 4, 0x22ECu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_122EC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_122EC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x122EC);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x122F1);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x122F6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x122F8);
		v33_write16(ds0 << 4, 0x230Cu);
	}
	v33_block(0x122FE);
	sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12303);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12305);
		v33_write16(ds0 << 4, 0x23A2u);
	}
	v33_block(0x1230B);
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

void sub_1230C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1230C);
	ix = 0x85Cu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12317);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 3u);
	v33_write16(ds0 << 4, 0x2329u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12329(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12329(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x12329);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1232E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12333);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12335);
		v33_write16(ds0 << 4, 0x2349u);
	}
	v33_block(0x1233B);
	sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12340);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12342);
		v33_write16(ds0 << 4, 0x23A2u);
	}
	v33_block(0x12348);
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

void sub_12349(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x12349);
	aw = 0x22u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x12354);
		aw = 0u - aw;
	}
	v33_block(0x12356);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x78u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFFEu);
	ix = 0x870u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12370);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 4u);
	v33_write16(ds0 << 4, 0x2382u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12382(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12382(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x12382);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12387);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1238C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1238E);
		v33_write16(ds0 << 4, 0x23A2u);
	}
	v33_block(0x12394);
	sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12399);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1239B);
		v33_write16(ds0 << 4, 0x23A2u);
	}
	v33_block(0x123A1);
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

void sub_123A2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x123A2);
	ix = 0x27u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x123AD);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x519u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFA6u);
	v33_write16(ds0 << 4, 0x23CBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_123CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_123CB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x123CB);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x123D0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x123D2);
		v33_write16(ds0 << 4, 0x2F09u);
	}
	v33_block(0x123D8);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x123DD);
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

void sub_123DE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x123DE);
	v33_block(0x12233);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xEFFFu);
	sub_5A241(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12244);
	aw = 0x33u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1224F);
		aw = 0u - aw;
	}
	v33_block(0x12251);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x78u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFFFu);
	ix = 0x825u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1226B);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 1u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_3, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12279);
	v33_write16((uint32_t)ds1 << 4, 0x3C53u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_write16(ds0 << 4, 0x2293u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12293(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_123E6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x123E6);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x123EB);
	ix = 0x6D2u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x123F6);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x13u);
	aw = 0x40u;
	sub_58061(&aw, &ignored16_2, &ignored16_3, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12404);
	v33_write16(ds0 << 4, 0x2410u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12410(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12410(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x12410);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12415);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5765B(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12420);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12425);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12427);
		sub_0687B();
		v33_block(0x1242C);
		aw = 0xC1u;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x12437);
			aw = 0u - aw;
		}
		v33_block(0x12439);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x2E4u);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFECu);
		v33_write16(ds0 << 4, 0x2E2Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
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
	v33_block(0x12455);
	sub_656F5(&ignored16, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1245A);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x12462);
		aw = 0x43u;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x1246A);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1246F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12471);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x12477);
	sub_57B41(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1247C);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1248A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1248D);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12496);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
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

void sub_1249B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1249B);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x124A0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x124A2);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu) << 4) + 0x6Au) & 0xFFFFFu, 0x28u);
		aw = 0xFu;
		sub_58138(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_124B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_124B4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x124B4);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x124B9);
	ix = 0x6D2u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x124C4);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x13u);
	aw = 0x40u;
	sub_58061(&aw, &ignored16_2, &ignored16_3, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x124D2);
	v33_write16(ds0 << 4, 0x24DEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_124DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_124DE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x124DE);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x124E3);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5765B(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x124EE);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x124F3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x124F5);
		v33_write16(ds0 << 4, 0x2548u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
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
	v33_block(0x12502);
	sub_656F5(&ignored16, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12507);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x1250F);
		aw = 0x43u;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x12517);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1251C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1251E);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x12524);
	sub_57B41(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12529);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12537);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1253A);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12543);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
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

void sub_12548(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x12548);
	sub_0687B();
	v33_block(0x1254D);
	aw = 0x20Eu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x12558);
		aw = 0u - aw;
	}
	v33_block(0x1255A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x12A2u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFDEEu);
	ix = 0xA6Fu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12574);
	v33_write16(ds0 << 4, 0x2586u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12586(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12586(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x12586);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12591);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12596);
	if (carry ^ 1u)
	{
		v33_block(0x125CB);
		sub_1376D(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x125D0);
		aw = 0x7Eu;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x125D7);
		sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x125DC);
		ix = ((uint32_t)ix << 1) + 0x11EAu;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x125EA);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x125ED);
		stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
		sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x125F6);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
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
	v33_block(0x12598);
	sub_0687B();
	v33_block(0x1259D);
	aw = 0xC1u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x125A8);
		aw = 0u - aw;
	}
	v33_block(0x125AA);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x2E4u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFECu);
	v33_write16(ds0 << 4, 0x2E1Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_1376D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x125CA);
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

void sub_125FB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x125FB);
	sub_58009(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12600);
	ix = 0xAF4u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1260B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x19u);
	v33_write16(ds0 << 4, 0x2642u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12642(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12620(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x12620);
	sub_58009(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12625);
	ix = 0xB19u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12630);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Du);
	v33_write16(ds0 << 4, 0x2642u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12642(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12642(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x12642);
	sub_57C74(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12647);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12649);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x1264F);
	sub_5765B(&aw, &cw, &dw, &ignored16_5, &bp, &ix, &ignored16_6, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12654);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12659);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1265F);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x12665);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1266A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1266C);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x12672);
	sub_57B41(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12677);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12685);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x12688);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1268D);
	ix = ((uint32_t)ix << 1) + 0x26A1u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1269B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x126A5);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x126AE);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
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

void sub_126B3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x126B3);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x126B8);
	sub_58009(&ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x126BD);
	aw = 0xEFA5u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x126C8);
		aw = 0u - aw;
	}
	v33_block(0x126CA);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x9D8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC8u);
	ix = 0xB5Fu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x126E4);
	v33_write16(ds0 << 4, 0x26F0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_126F0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_126F0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x126F0);
	sub_1271B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x126F5);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x126FD);
		v33_write16(ds0 << 4, 0x2704u);
	}
	v33_block(0x12703);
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

void sub_12704(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x12704);
	ix = 0xB3Eu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1270F);
	v33_write16(ds0 << 4, 0x271Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1271B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_1271B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1271B);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1272B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1272D);
		v33_write16(ds0 << 4, 0x27DFu);
	}
	v33_block(0x12733);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12738);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1273D);
	sub_5814A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12742);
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

void sub_12743(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x12743);
	ix = 0xB6Cu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1274E);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12758(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12758(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x12758);
	aw = 0x57u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12760);
	sub_58009(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12765);
	sub_65801(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1276A);
	aw = 0xFE7Du;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x12775);
		aw = 0u - aw;
	}
	v33_block(0x12777);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x5FFu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFADu);
	v33_write16(ds0 << 4, 0x2792u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12792(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_12792(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x12792);
	sub_57C1B(&ignored16, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12797);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12799);
		v33_write16(ds0 << 4, 0x27DFu);
	}
	v33_block(0x1279F);
	sub_57A7B(&aw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x127A4);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x127AC);
		t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)t1 - (int8_t)0x14u != (uint32_t)(int8_t)(t1 - 0x14u);
		negative = (uint8_t)(t1 - 0x14u) >> 7;
		if (negative == overflow)
		{
			v33_block(0x127B3);
			v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
			v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
			v33_write16(ds0 << 4, 0x2FB8u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x127C9);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x127CE);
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

void sub_127DF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x127DF);
	aw = 0x6Du;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x127E7);
	ix = 0xB75u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x127F2);
	aw = 0xFF39u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x127FD);
		aw = 0u - aw;
	}
	v33_block(0x127FF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x318u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFA8u);
	v33_write16(ds0 << 4, 0x281Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1281A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1281A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x1281A);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1281F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12821);
		v33_write16(ds0 << 4, 0x2857u);
	}
	v33_block(0x12827);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1282C);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12831);
	ix = ((uint32_t)ix << 1) + 0x2845u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1283F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x12849);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12852);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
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

void sub_12857(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x12857);
	ix = 0xB84u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12862);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x287Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1287A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1287A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x1287A);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1287F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12884);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12886);
		v33_write16(ds0 << 4, 0x2F09u);
	}
	v33_block(0x1288C);
	sub_57A7B(&aw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12891);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x12899);
		t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		zero = t1 == 0u;
		aw = t1;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x128A2);
			t2 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
			overflow = (uint32_t)(int8_t)t2 - (int8_t)0x14u != (uint32_t)(int8_t)(t2 - 0x14u);
			negative = (uint8_t)(t2 - 0x14u) >> 7;
			if (negative == overflow)
			{
				v33_block(0x128A9);
				v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
				v33_write16(ds0 << 4, 0x2FB8u);
				v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			}
		}
	}
	v33_block(0x128BF);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x128C8);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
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

void sub_128CD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x128CD);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_128DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_128DF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x128DF);
	ix = 0xB91u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x128EA);
	aw = 0x57u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x128F2);
	v33_write16(ds0 << 4, 0x28FEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_128FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_128FE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x128FE);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12903);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) + 0x40u);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1290D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1290F);
		v33_write16(ds0 << 4, 0x2F09u);
	}
	v33_block(0x12915);
	sub_57A7B(&aw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1291A);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x12922);
		t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		zero = t1 == 0u;
		aw = t1;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x1292B);
			t2 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
			overflow = (uint32_t)(int8_t)t2 - (int8_t)0x14u != (uint32_t)(int8_t)(t2 - 0x14u);
			negative = (uint8_t)(t2 - 0x14u) >> 7;
			if (negative == overflow)
			{
				v33_block(0x12932);
				v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
				v33_write16(ds0 << 4, 0x2FC3u);
				v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			}
		}
	}
	v33_block(0x12948);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12951);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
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

void sub_12956(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x12956);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1295B);
	ix = 0xBA8u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12966);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0xB0u);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x2987u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12987(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12987(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x12987);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1298C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12991);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x12998);
		v33_write16(ds0 << 4, 0x2758u);
	}
	v33_block(0x1299E);
	sub_57A7B(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x129A3);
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

void sub_129A4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x129A4);
	ix = 0xBB7u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x129AF);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x29CBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_129CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_129CB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x129CB);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x129D0);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x129D5);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x129DC);
		v33_write16(ds0 << 4, 0x2758u);
	}
	v33_block(0x129E2);
	sub_57A7B(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x129E7);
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

void sub_129E8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x129E8);
	ix = 0xBC9u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x129F3);
	v33_write16(ds0 << 4, 0x29FFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_129FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_129FF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x129FF);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12A04);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12A09);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12A0B);
		v33_write16(ds0 << 4, 0x2A12u);
	}
	v33_block(0x12A11);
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

void sub_12A12(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x12A12);
	ix = 0xC13u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12A1D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x2A39u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12A39(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12A39(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x12A39);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12A3E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12A43);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12A45);
		v33_write16(ds0 << 4, 0x2743u);
	}
	v33_block(0x12A4B);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x12A52);
		v33_write16(ds0 << 4, 0x2743u);
	}
	v33_block(0x12A58);
	sub_57AC8(&ignored16_4, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12A5D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12A5F);
		ix = 0xBE3u;
		iy = 0x1000u;
		sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x12A6A);
	t2 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)t2 - (int8_t)0x18u != (uint32_t)(int8_t)(t2 - 0x18u);
	negative = (uint8_t)(t2 - 0x18u) >> 7;
	if (negative == overflow)
	{
		v33_block(0x12A71);
		v33_write16(ds0 << 4, 0x1A04u);
	}
	v33_block(0x12A77);
	sub_57C74(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12A7C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12A7E);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x12A84);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12A89);
	ix = ((uint32_t)ix << 1) + 0x1218u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12A97);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x12A9A);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12A9F);
	ix = ((uint32_t)ix << 1) + 0x2AB3u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12AAD);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x12AB7);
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

void sub_12AB8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x12AB8);
	sub_5A129(&ignored16, &cw, &ignored16_2, &bp, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12ABD);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12AC2);
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12AD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12AD8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x12AD8);
	ix = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	carry = ix < 0xBu;
	if (carry == 0u)
	{
		v33_block(0x12AE1);
		error_screen();
	}
	v33_block(0x12AE2);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, ix);
	t1 = ((uint32_t)ix << 1) + 0x1202u;
	ix = ROM16(rom_10000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12AF2);
		iy = 0x1000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x12AF9);
	v33_write16(ds0 << 4, 0x2B05u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_12B05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12B05(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x12B05);
	ix = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	carry = ix < 0xBu;
	if (carry == 0u)
	{
		v33_block(0x12B0E);
		error_screen();
	}
	v33_block(0x12B0F);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) - ix) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12B15);
		v33_write16(ds0 << 4, 0x2AD8u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x12B21);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12B26);
	if (carry == 0u)
	{
		v33_block(0x12B28);
		v33_write16(ds0 << 4, 0x1A04u);
	}
	v33_block(0x12B2E);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x12B35);
		v33_write16(ds0 << 4, 0x29A4u);
	}
	v33_block(0x12B3B);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 4u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x12B42);
		v33_write16(ds0 << 4, 0x29E8u);
	}
	v33_block(0x12B48);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x12B4F);
		v33_write16(ds0 << 4, 0x2956u);
	}
	v33_block(0x12B55);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x12B62);
		v33_write16(ds0 << 4, 0x2B9Au);
	}
	v33_block(0x12B68);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12B6D);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12B72);
	ix = ((uint32_t)ix << 1) + 0x2B86u;
	aw_2 = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12B80);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x12B8A);
	sub_57A7B(&ignored16_4, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12B8F);
	aw_2 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	sub_0F734(aw_2, &cw, &dw, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12B99);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	*p_direction = direction;
}
