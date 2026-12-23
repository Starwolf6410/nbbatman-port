/**
 *    Name:        main_01.c
 *    Description: the main program's functions, part 01 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    23-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_023A3(uint16_t cw, uint16_t dw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp_2 = 0, ix_2 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x023A3);
	t1 = ix + 1u;
	overflow = (uint32_t)(int16_t)ix - (int16_t)0xFFFFu != (uint32_t)(int16_t)(ix + 1u);
	aux_carry = ((ix ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = ix < 0xFFFFu;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x023A8);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x023A9);
	bw = (bw & 0x1FFu) * 2u + 0xEBEu;
	bp_2 = unk_E1AF2;
	t2 = bp_2 - 0x1AF2u;
	overflow = (uint32_t)(int16_t)bp_2 - (int16_t)0x1AF2u != (uint32_t)(int16_t)(bp_2 - 0x1AF2u);
	aux_carry = ((bp_2 ^ 0x1AF2u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = bp_2 < 0x1AF2u;
	if (carry ^ 1u)
	{
		v33_block(0x0240E);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x023BE);
	unk_E1AF2 += 0xAu;
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu, aw);
	v33_cycles((bp_2 + 2u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 4u)) & 0xFFFFFu, cw);
	v33_cycles((bp_2 + 4u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 6u)) & 0xFFFFFu, dw);
	v33_cycles((bp_2 + 6u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 8u)) & 0xFFFFFu, ix);
	v33_cycles((bp_2 + 8u) & 1u ? 5u : 3u);
	zero = (uint16_t)(bw - unk_E1AF8) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x023D7);
		if ((dw & 0x400u) != 0u)
		{
			v33_block(0x023DD);
			ix_2 = unk_E1AF6;
			t3 = ix_2 + 1u;
			overflow = (uint32_t)(int16_t)ix_2 - (int16_t)0xFFFFu != (uint32_t)(int16_t)(ix_2 + 1u);
			aux_carry = ((ix_2 ^ 0xFFFFu ^ t3) >> 4) & 1u;
			negative = t3 >> 15;
			zero = t3 == 0u;
			parity = parity8((uint8_t)t3);
			carry = ix_2 < 0xFFFFu;
			if (zero == 0u)
			{
				v33_block(0x023E7);
				aw_2 = v33_read16((0xE0000u + ix_2) & 0xFFFFFu);
				v33_cycles(ix_2 & 1u ? 7u : 5u);
				v33_write16((0xE0000u + bp_2) & 0xFFFFFu, aw_2);
				v33_cycles(bp_2 & 1u ? 5u : 3u);
				v33_write16((0xE0000u + ix_2) & 0xFFFFFu, bp_2);
				v33_cycles(ix_2 & 1u ? 5u : 3u);
				*p_aw = aw_2;
				*p_bw = bw;
				*p_bp = bp_2;
				*p_ix = ix_2;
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
	v33_block(0x023F1);
	ix_2 = v33_read16((0xE0000u + bw) & 0xFFFFFu);
	v33_cycles(bw & 1u ? 7u : 5u);
	v33_write16((0xE0000u + bp_2) & 0xFFFFFu, ix_2);
	v33_cycles(bp_2 & 1u ? 5u : 3u);
	v33_write16((0xE0000u + bw) & 0xFFFFFu, bp_2);
	v33_cycles(bw & 1u ? 5u : 3u);
	t4 = unk_E1AF6;
	t5 = t4 + 1u;
	overflow = (uint32_t)(int16_t)t4 - (int16_t)0xFFFFu != (uint32_t)(int16_t)(t4 + 1u);
	aux_carry = ((t4 ^ 0xFFFFu ^ t5) >> 4) & 1u;
	negative = t5 >> 15;
	zero = t5 == 0u;
	parity = parity8((uint8_t)t5);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02402);
		unk_E1AF6 = bp_2;
		unk_E1AF8 = bw;
	}
	v33_block(0x0240C);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02418(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, iy = 0;
	uint16_t saved_ds0 = 0, saved_cw = 0, saved_bw = 0;
	uint8_t t2 = 0, t3 = 0, t5 = 0;
	uint16_t t1 = 0, t4 = 0, t6 = 0, t7 = 0;

	v33_block(0x02418);
	saved_ds0 = ds0;
	ds1 = 0xF800u;
	unk_E1AF4 = 0xD2u;
	v33_write16(0xF8000u, 0u);
	iy = direction ? 0xFFFEu : 2u;
	v33_cycles(iy & 1u ? 5u : 3u);
	v33_write16((0xF8000u + iy) & 0xFFFFFu, 0u);
	iy += direction ? 0xFFFEu : 2u;
	v33_cycles(iy & 1u ? 5u : 3u);
	v33_write16((0xF8000u + iy) & 0xFFFFFu, 0u);
	iy += direction ? 0xFFFEu : 2u;
	v33_cycles(iy & 1u ? 5u : 3u);
	v33_write16((0xF8000u + iy) & 0xFFFFFu, 0u);
	iy += direction ? 0xFFFEu : 2u;
	v33_cycles(iy & 1u ? 5u : 3u);
	bw = 0xEBEu;
	cw = 0x200u;
	for (;;)
	{
		v33_block(0x02434);
		saved_cw = cw;
		saved_bw = bw;
		zero = unk_E1AF4 == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0243F);
			v33_block(0x024FB);
			bw = saved_bw;
			cw = saved_cw;
			v33_block(0x024E6);
			t1 = unk_E07A8 ^ 9u;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t1 >> 15;
			zero = t1 == 0u;
			parity = parity8((uint8_t)t1);
			aw = t1;
			unk_E07A8 = aw;
			v33_write16(0xF9800u, aw);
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
			return;
		}
		v33_block(0x02442);
		bp = v33_read16((0xE0000u + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		for (;;)
		{
			v33_block(0x02445);
			zero = (uint16_t)(bp + 1u) == 0u;
			if ((zero ^ 1u) == 0u)
				break;
			v33_block(0x0244D);
			ix = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
			v33_cycles((bp + 8u) & 1u ? 7u : 5u);
			aw = 0x8000u;
			dw_2 = 2u;
			if ((ix & 1u) != 0u)
			{
				v33_block(0x0245C);
				aw = 0x9000u;
				dw_2 = 1u;
			}
			v33_block(0x02462);
			ds0 = aw;
			cw = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
			ix += dw_2;
			do
			{
				v33_block(0x02468);
				aw = v33_read16(((ds0 << 4) + ix) & 0xFFFFFu);
				v33_cycles(ix & 1u ? 7u : 5u);
				dw = v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
				v33_cycles((bp + 6u) & 1u ? 7u : 5u);
				bw = ((uint32_t)(aw >> 8) << 8) | (aw >> 8);
				bw = bw & ~0xF9u;
				t2 = aw >> 8;
				carry = (uint8_t)(((uint32_t)t2 << 7) | (t2 >> 1)) >> 7;
				aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)(0u - carry) << 8);
				t3 = bw >> 8;
				bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)(((uint32_t)t3 << 2) | (t3 >> 6)) << 8);
				bw = (bw & 0xFFu) | (((bw >> 8) & 3u) << 8);
				cw |= (uint32_t)(dw >> 8) << 8;
				dw = (dw & 0xFFu) | ((uint32_t)((dw >> 8) ^ (bw >> 8)) << 8);
				if (((cw >> 8) & 2u) != 0u)
				{
					v33_block(0x02487);
					bw &= 0xFFu;
					aw = 0u - aw - v33_read16((uint16_t)(bw + 0x2410u));
					v33_cycles((bw + 0x2410u) & 1u ? 8u : 6u);
				}
				v33_block(0x02490);
				aw += v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
				v33_cycles((bp + 4u) & 1u ? 8u : 6u);
				carry = aw < 0x180u;
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x02498);
					aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) | bw) << 8);
					bw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
					v33_cycles((ix + 4u) & 1u ? 7u : 5u);
					if (((cw >> 8) & 1u) != 0u)
					{
						v33_block(0x024A2);
						bw = 0u - bw - 0x10u;
					}
					v33_block(0x024A7);
					bw += v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
					v33_cycles((bp + 2u) & 1u ? 8u : 6u);
					carry = bw < 0x200u;
					if ((carry ^ 1u) == 0u)
					{
						v33_block(0x024B0);
						v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
						iy += direction ? 0xFFFEu : 2u;
						v33_cycles(iy & 1u ? 5u : 3u);
						aw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
						v33_cycles((ix + 2u) & 1u ? 7u : 5u);
						v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
						iy += direction ? 0xFFFEu : 2u;
						v33_cycles(iy & 1u ? 5u : 3u);
						v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, dw);
						iy += direction ? 0xFFFEu : 2u;
						v33_cycles(iy & 1u ? 5u : 3u);
						v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, bw);
						iy += direction ? 0xFFFEu : 2u;
						v33_cycles(iy & 1u ? 5u : 3u);
						t4 = unk_E1AF4;
						unk_E1AF4 = t4 - 1u;
						if (t4 == 1u)
						{
							v33_block(0x024FB);
							bw = saved_bw;
							cw = saved_cw;
							v33_block(0x024E6);
							t1 = unk_E07A8 ^ 9u;
							carry = 0u;
							overflow = 0u;
							aux_carry = 0u;
							negative = t1 >> 15;
							zero = t1 == 0u;
							parity = parity8((uint8_t)t1);
							aw = t1;
							unk_E07A8 = aw;
							v33_write16(0xF9800u, aw);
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
							return;
						}
					}
				}
				v33_block(0x024C2);
				ix += 6u;
				t5 = cw - 1u;
				zero = t5 == 0u;
				cw = t5;
			} while (zero ^ 1u);
			v33_block(0x024C9);
			t6 = bp;
			bp = v33_read16((0xE0000u + t6) & 0xFFFFFu);
			v33_cycles(t6 & 1u ? 7u : 5u);
		}
		v33_block(0x0244A);
		v33_block(0x024CF);
		bw = saved_bw + 2u;
		t7 = saved_cw;
		cw = t7 - 1u;
		if (t7 == 1u)
			break;
		v33_block(0x024D7);
	}
	v33_block(0x024DA);
	aw = 0u;
	cw = (uint32_t)unk_E1AF4 << 2;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x024E4);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x024E6);
	t1 = unk_E07A8 ^ 9u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	aw = t1;
	unk_E07A8 = aw;
	v33_write16(0xF9800u, aw);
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

void sub_0261E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ix = 0, iy = 0;
	uint16_t saved_aw = 0, stack = 0, saved_cw = 0, stack_8 = 0, saved_bp = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0261E);
	aw = 0xE4A8u;
	bp = 0x1B00u;
	unk_E1AFC = 0x1B00u;
	cw = 0xF0u;
	do
	{
		v33_block(0x0262F);
		v33_write16((0xE0000u + bp) & 0xFFFFFu, aw);
		v33_cycles(bp & 1u ? 5u : 3u);
		ds1 = aw;
		saved_aw = aw;
		saved_cw = cw;
		stack_8 = dw;
		saved_bp = bp;
		iy = 0u;
		cw = 0x60u;
		aw = 0u;
		if (cw != 0u)
		{
			do
			{
				v33_repeat(0x02642);
				v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
				iy += direction ? 0xFFFEu : 2u;
				cw--;
				v33_cycles(iy & 1u ? 5u : 3u);
			} while (cw != 0u);
		}
		v33_block(0x02644);
		v33_write16((uint32_t)ds1 << 4, 0x2953u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_022CD(ds1);
		v33_block(0x02657);
		sub_65386(ds1);
		v33_block(0x0265C);
		dw = stack_8;
		aw = saved_aw + 0xCu;
		bp = saved_bp + 2u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0266B);
	unk_E1AFE = 0xF0u;
	aw = rom_02500;
	v33_cycles(0u ? 7u : 5u);
	aw = (aw >> 4) - 0x2000u;
	ds0 = aw;
	ds1 = aw;
	stack = rom_02500_ADDRESS;
	stack_8 = dw;
	saved_bp = bp;
	iy = 0u;
	cw = 0x60u;
	aw = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x02690);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x02692);
	v33_write16((uint32_t)ds1 << 4, 0x2953u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_022CD(ds1);
	v33_block(0x026A5);
	sub_65386(ds1);
	v33_block(0x026AA);
	bp = saved_bp;
	dw_2 = stack_8;
	bw = stack;
	aw = v33_read16((uint16_t)(bw + 2u));
	ds1 = v33_read16((uint16_t)(bw + 4u));
	v33_cycles((bw + 2u) & 1u ? 0xEu : 0xAu);
	v33_write16(ds0 << 4, aw);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, ds1);
	v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, ds0);
	v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, ds0);
	v33_write16(((ds0 << 4) + 4u) & 0xFFFFFu, ds0);
	cw = 8u;
	ix = 0u;
	do
	{
		v33_block(0x026CD);
		aw = (aw & ~0xFFu) | v33_read8((uint16_t)(bw + ix + 6u));
		v33_write8(((ds0 << 4) + (uint16_t)(ix + 0x90u)) & 0xFFFFFu, (uint8_t)aw);
		ix += 2u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	for (;;)
	{
		v33_block(0x026DA);
		bw += 0x16u;
		t1 = bw - 0x261Eu;
		overflow = (uint32_t)(int16_t)bw - (int16_t)0x261Eu != (uint32_t)(int16_t)(bw - 0x261Eu);
		aux_carry = ((bw ^ 0x261Eu ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = bw < 0x261Eu;
		if (carry ^ 1u)
			break;
		v33_block(0x026E3);
		ds1 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
		aw = v33_read16(bw);
		v33_cycles(bw & 1u ? 7u : 5u);
		aw = (aw >> 4) - 0x2000u;
		v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, aw);
		v33_write16((((uint32_t)ds1 << 4) + 4u) & 0xFFFFFu, aw);
		dw_2 = ds1;
		ds1 = aw;
		stack = bw;
		stack_8 = dw_2;
		saved_bp = bp;
		iy = 0u;
		cw = 0x60u;
		aw = 0u;
		if (cw != 0u)
		{
			do
			{
				v33_repeat(0x02709);
				v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
				iy += direction ? 0xFFFEu : 2u;
				cw--;
				v33_cycles(iy & 1u ? 5u : 3u);
			} while (cw != 0u);
		}
		v33_block(0x0270B);
		v33_write16((uint32_t)ds1 << 4, 0x2953u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_022CD(ds1);
		v33_block(0x0271E);
		sub_65386(ds1);
		v33_block(0x02723);
		bp = saved_bp;
		dw_2 = stack_8;
		bw = stack;
		v33_write16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu, ds1);
		v33_write16((((uint32_t)ds1 << 4) + 4u) & 0xFFFFFu, ds0);
		v33_write16((((uint32_t)ds1 << 4) + 6u) & 0xFFFFFu, dw_2);
		aw = v33_read16((uint16_t)(bw + 2u));
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		v33_write16((uint32_t)ds1 << 4, aw);
		aw = v33_read16((uint16_t)(bw + 4u));
		v33_cycles((bw + 4u) & 1u ? 7u : 5u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, aw);
		ds0 = ds1;
		cw = 8u;
		ix = 0u;
		do
		{
			v33_block(0x02752);
			t2 = bw + ix + 6u;
			aw = v33_read16(t2);
			v33_cycles(t2 & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + (uint16_t)(ix + 0x90u)) & 0xFFFFFu, aw);
			v33_cycles((ix + 0x90u) & 1u ? 5u : 3u);
			ix += 2u;
			cw--;
			v33_cycles(cw != 0u ? 6u : 3u);
		} while (cw != 0u);
		v33_block(0x0275F);
	}
	v33_block(0x02762);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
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

void sub_02763(uint16_t cw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, ds1 = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x02763);
	saved_ds0 = ds0;
	bw = (bw >> 4) - 0x2000u;
	ds0 = bw;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02772);
	ds0 = saved_ds0;
	*p_aw = aw;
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

void sub_02774(uint16_t cw, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, ds1 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x02774);
	carry = cw < unk_E1AFE;
	if (carry ^ 1u)
	{
		v33_block(0x027BF);
		bp = 0x49C0u;
		overflow = (uint32_t)(int16_t)0x49Cu + (int16_t)0xE000u != (uint32_t)(int16_t)0xE49Cu;
		aux_carry = 0u;
		negative = 1u;
		zero = 0xE49Cu == 0u;
		parity = parity8(0x9Cu);
		aw = 0xE49Cu;
		ds1 = 0xE49Cu;
		carry = 0u;
		*p_aw = aw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x0277B);
	unk_E1AFE--;
	bp = unk_E1AFC;
	ix_2 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	v33_cycles(bp & 1u ? 7u : 5u);
	unk_E1AFC = bp + 2u;
	ds1 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, ix_2);
	v33_write16((((uint32_t)ds1 << 4) + 4u) & 0xFFFFFu, ix_2);
	iy_2 = ds1;
	ds1 = ix_2;
	v33_write16((((uint32_t)ds1 << 4) + 4u) & 0xFFFFFu, ds0);
	v33_write16((((uint32_t)ds1 << 4) + 6u) & 0xFFFFFu, iy_2);
	v33_write16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu, ds0);
	aw = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
	overflow = aw == 0x7FFFu;
	aux_carry = ((uint16_t)((aw + 1u) ^ aw) >> 4) & 1u;
	aw++;
	v33_write16((((uint32_t)ds1 << 4) + 0xAu) & 0xFFFFFu, aw);
	t1 = (uint32_t)ds1 << 4;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	bp = t1;
	carry = 1u;
	*p_aw = aw;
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

void sub_027CE(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0, stack_6 = 0, stack_8 = 0, saved_aw = 0, saved_ix = 0, saved_bp = 0;

	v33_block(0x027CE);
	sub_02861(direction, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x027D3);
	sub_0232A(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x027D8);
	if (v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu) != 0u)
	{
		v33_block(0x027E0);
		sub_028F9(direction, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x027E3);
		sub_02839();
		*p_aw = aw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x027E6);
	stack = v33_read16(((ds0 << 4) + 4u) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
	stack_6 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	stack_8 = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
	ix = ds0;
	ds1 = ix;
	saved_aw = aw;
	saved_ix = ix;
	saved_bp = bp;
	iy = 0u;
	cw = 0x60u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x02808);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x0280A);
	v33_write16((uint32_t)ds1 << 4, 0x2953u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_022CD(ds1);
	v33_block(0x0281D);
	sub_65386(ds1);
	v33_block(0x02822);
	bp = saved_bp;
	ix = saved_ix;
	aw = saved_aw;
	v33_write16(((ds0 << 4) + 0xAu) & 0xFFFFFu, stack_8);
	v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, stack_6);
	v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, stack_4);
	v33_write16(((ds0 << 4) + 4u) & 0xFFFFFu, stack);
	sub_02839();
	*p_aw = aw;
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

void sub_02839(void)
{
	v33_block(0x02839);
	v33_task_exit(0x0283E);
}

void sub_0284F(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, ds1 = 0;

	v33_block(0x0284F);
	ds1 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
	carry = aw < v33_read16((((uint32_t)ds1 << 4) + 0xAu) & 0xFFFFFu);
	if (carry)
	{
		v33_block(0x02860);
		*p_aw = aw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0285D);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_02861(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_ds0 = 0, saved_aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x02861);
	saved_ds0 = ds0;
	aw = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
	for (;;)
	{
		v33_block(0x02865);
		ds0 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
		t1 = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
		t2 = aw - t1;
		overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
		aux_carry = ((aw ^ t1 ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = aw < t1;
		if (carry ^ 1u)
			break;
		v33_block(0x0286F);
		saved_aw = aw;
		sub_0232A(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x02875);
		sub_028F9(direction, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x02878);
		aw = saved_aw;
	}
	v33_block(0x0287B);
	ds0 = saved_ds0;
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

void sub_0287D(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp_2 = 0, cw = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ds0 = 0, stack = 0, stack_6 = 0, stack_8 = 0, stack_A = 0, saved_aw = 0, saved_ix = 0, saved_bp = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0287D);
	t1 = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02885);
		t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		if (zero ^ 1u)
		{
			v33_block(0x028F8);
			*p_aw = aw;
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
		v33_block(0x0288C);
		saved_ds0 = ds0;
		ds0 = (bp >> 4) - 0x2000u;
		sub_02861(direction, &ignored16, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0289B);
		sub_0232A(&ignored16, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x028A0);
		aw_2 = ds1;
		stack = v33_read16(((ds0 << 4) + 4u) & 0xFFFFFu);
		stack_6 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
		stack_8 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		stack_A = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
		ix_2 = ds0;
		ds1 = ix_2;
		saved_aw = aw_2;
		saved_ix = ix_2;
		saved_bp = bp_2;
		iy = 0u;
		cw = 0x60u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		aw_2 = 0u;
		if (cw != 0u)
		{
			do
			{
				v33_repeat(0x028C6);
				v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw_2);
				iy += direction ? 0xFFFEu : 2u;
				cw--;
				v33_cycles(iy & 1u ? 5u : 3u);
			} while (cw != 0u);
		}
		v33_block(0x028C8);
		v33_write16((uint32_t)ds1 << 4, 0x2953u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_022CD(ds1);
		v33_block(0x028DB);
		sub_65386(ds1);
		v33_block(0x028E0);
		bp = saved_bp;
		ix = saved_ix;
		aw = saved_aw;
		v33_write16(((ds0 << 4) + 0xAu) & 0xFFFFFu, stack_A);
		v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, stack_8);
		v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, stack_6);
		v33_write16(((ds0 << 4) + 4u) & 0xFFFFFu, stack);
		ds0 = saved_ds0;
	}
	v33_block(0x028F8);
	*p_aw = aw;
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

void sub_028F9(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, iy = 0;
	uint16_t saved_bp = 0;

	v33_block(0x028F9);
	bp = unk_E1AFC - 2u;
	unk_E1AFC = bp;
	v33_write16((0xE0000u + bp) & 0xFFFFFu, ds0);
	v33_cycles(bp & 1u ? 5u : 3u);
	unk_E1AFE++;
	bp = ds0;
	ds1 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
	ds0 = v33_read16(((ds0 << 4) + 4u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, ds1);
	v33_write16((((uint32_t)ds1 << 4) + 4u) & 0xFFFFFu, ds0);
	ds1 = bp;
	saved_bp = bp;
	iy = 0u;
	cw = 0x60u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x02931);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x02933);
	v33_write16((uint32_t)ds1 << 4, 0x2953u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_022CD(ds1);
	v33_block(0x02946);
	sub_65386(ds1);
	v33_block(0x0294B);
	bp = saved_bp;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02953(void)
{
	v33_block(0x02953);
}

void sub_02954(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x02954);
	ds1 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0xAu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	aux_carry = ((aw ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = aw < t1;
	*p_aw = aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02961(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, ds1 = 0;

	v33_block(0x02961);
	sub_02954(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02966);
	if (carry)
	{
		v33_block(0x0296B);
		*p_aw = aw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x02968);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_029E4(uint16_t *p_aw, uint16_t *p_cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, cw = 0;
	uint8_t t1 = 0;

	v33_block(0x029E4);
	cw = 0u;
	aw = (uint8_t)unk_E07A0;
	if ((aw & 1u) != 0u)
	{
		v33_block(0x029EF);
		cw = cw | 1u;
	}
	v33_block(0x029F2);
	if ((aw & 2u) != 0u)
	{
		v33_block(0x029F7);
		cw = cw | 2u;
	}
	v33_block(0x029FA);
	aw_2 = unk_E079A;
	if ((aw_2 & 0x200u) != 0u)
	{
		v33_block(0x02A03);
		zero = (aw_2 & 0x400u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x02A24);
			aw_2 = unk_E07A4;
			if ((aw_2 & 0xC0u) != 0u)
			{
				v33_block(0x02A2C);
				cw = cw | 1u;
			}
			v33_block(0x02A2F);
			if (((aw_2 >> 8) & 0xC0u) != 0u)
			{
				v33_block(0x02A34);
				cw = cw | 2u;
			}
			v33_block(0x02A37);
			aw_2 = unk_E07A6;
			if ((aw_2 & 0xC0u) != 0u)
			{
				v33_block(0x02A3F);
				cw = cw | 4u;
			}
			v33_block(0x02A42);
			if (((aw_2 >> 8) & 0xC0u) != 0u)
			{
				v33_block(0x02A47);
				cw = cw | 8u;
			}
			v33_block(0x02A4A);
			cw |= (uint32_t)unk_E1CE8 << 8;
			cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)((cw >> 8) ^ cw) << 8);
			t1 = (cw >> 8) & cw;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t1 >> 7;
			zero = t1 == 0u;
			parity = parity8(t1);
			cw = (cw & 0xFFu) | ((uint32_t)t1 << 8);
			AS16(unk_E1CE8) = cw;
			*p_aw = aw_2;
			*p_cw = cw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
	}
	v33_block(0x02A08);
	aw_2 = unk_E07A6;
	if ((aw_2 & 0x10u) != 0u)
	{
		v33_block(0x02A10);
		cw = cw | 4u;
	}
	v33_block(0x02A13);
	if (((aw_2 >> 8) & 0x10u) != 0u)
	{
		v33_block(0x02A18);
		cw = cw | 8u;
	}
	v33_block(0x02A1B);
	if ((unk_E079A & 0x20u) != 0u)
	{
		v33_block(0x02A24);
		aw_2 = unk_E07A4;
		if ((aw_2 & 0xC0u) != 0u)
		{
			v33_block(0x02A2C);
			cw = cw | 1u;
		}
		v33_block(0x02A2F);
		if (((aw_2 >> 8) & 0xC0u) != 0u)
		{
			v33_block(0x02A34);
			cw = cw | 2u;
		}
		v33_block(0x02A37);
		aw_2 = unk_E07A6;
		if ((aw_2 & 0xC0u) != 0u)
		{
			v33_block(0x02A3F);
			cw = cw | 4u;
		}
		v33_block(0x02A42);
		if (((aw_2 >> 8) & 0xC0u) != 0u)
		{
			v33_block(0x02A47);
			cw = cw | 8u;
		}
	}
	v33_block(0x02A4A);
	cw |= (uint32_t)unk_E1CE8 << 8;
	cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)((cw >> 8) ^ cw) << 8);
	t1 = (cw >> 8) & cw;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	cw = (cw & 0xFFu) | ((uint32_t)t1 << 8);
	AS16(unk_E1CE8) = cw;
	*p_aw = aw_2;
	*p_cw = cw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02A7A(uint8_t aw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x02A7A);
	t1 = ((aw & 0xFu) << 1) + 0x2A5Au;
	bw = v33_read16(t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	t2 = bw + 1u;
	overflow = (uint32_t)(int16_t)bw - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bw + 1u);
	aux_carry = ((bw ^ 0xFFFFu ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = bw < 0xFFFFu;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02A9B(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0;

	v33_block(0x02A9B);
	t1 = unk_E07B0 | 0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	unk_E07B0 = t1;
	unk_E1CEE = 0xFFFFu;
	unk_E1CEA = 0u;
	unk_E1CEC = 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02AB8(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x02AB8);
	carry = bw < 8u;
	if (carry)
	{
		v33_block(0x02AC5);
		unk_E07B0 |= 0x100u;
		bw = (uint32_t)bw << 1;
		aw_2 = v33_read16((uint16_t)(bw + 0x2A8Bu));
		v33_cycles((bw + 0x2A8Bu) & 1u ? 7u : 5u);
		unk_E1CEE = aw_2;
		aw_2 = 0u;
		unk_E1CF0 = 0u;
		unk_E1CF2 = 0u;
		unk_E1CEA = 0u;
		unk_E1CEC = 0u;
		unk_E1CF4 = 0u;
		t1 = rom_02B64;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 7;
		zero = t1 == 0u;
		parity = parity8(t1);
		if (t1 == 0u)
		{
			v33_block(0x02B07);
			*p_aw = aw_2;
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
			return;
		}
		v33_block(0x02AF6);
		ds1 = 0x5E00u;
		iy = unk_E1CEE;
		aw_2 = 0xFFu;
		cw = 0x400u;
		if (cw != 0u)
		{
			do
			{
				v33_repeat(0x02B05);
				v33_write8(((uint32_t)ds1 << 4) + iy, (uint8_t)aw_2);
				iy += direction ? 0xFFFFu : 1u;
				cw--;
				v33_cycles(3u);
			} while (cw != 0u);
		}
		v33_block(0x02B07);
		*p_aw = aw_2;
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
		return;
	}
	v33_block(0x02ABD);
	t2 = unk_E07B0 & ~0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	unk_E07B0 = t2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02B08(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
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
	uint8_t dw = 0;
	uint16_t aw = 0, bw_2 = 0, ds1_2 = 0, dw_2 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x02B08);
	zero = (unk_E07B0 & 0x100u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x02B65);
		if (rom_02B64 == 0u)
		{
			v33_block(0x02B73);
			sub_02C3E(&cw, &bw_2, &bp, &ix, &ds1_2);
		}
		else
		{
			v33_block(0x02B6D);
			sub_02BC9(&cw, &bw_2, &ix, &iy, &ds1_2);
			v33_block(0x02B70);
		}
		v33_block(0x02B76);
		aw = unk_E1CEA;
		dw = unk_E1CE0;
		unk_E1CE0 = (uint8_t)aw;
		unk_E1CE1 = (dw ^ aw) & aw;
		dw = unk_E1CE2;
		unk_E1CE2 = aw >> 8;
		unk_E1CE3 = (dw ^ (aw >> 8)) & (aw >> 8);
		aw = unk_E1CEC;
		dw = unk_E1CE4;
		unk_E1CE4 = (uint8_t)aw;
		unk_E1CE5 = (dw ^ aw) & aw;
		dw = unk_E1CE6;
		unk_E1CE6 = aw >> 8;
		t1 = (dw ^ (aw >> 8)) & (aw >> 8);
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 7;
		zero = t1 == 0u;
		parity = parity8(t1);
		dw_2 = t1;
		unk_E1CE7 = (uint8_t)dw_2;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = (*p_dw & 0xFF00u) | dw_2;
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
	v33_block(0x02B11);
	aw = unk_E07A4;
	dw = unk_E1CE0;
	unk_E1CE0 = (uint8_t)aw;
	unk_E1CE1 = (dw ^ aw) & aw;
	dw = unk_E1CE2;
	unk_E1CE2 = aw >> 8;
	unk_E1CE3 = (dw ^ (aw >> 8)) & (aw >> 8);
	aw = unk_E07A6;
	dw = unk_E1CE4;
	unk_E1CE4 = (uint8_t)aw;
	unk_E1CE5 = (dw ^ aw) & aw;
	dw = unk_E1CE6;
	unk_E1CE6 = aw >> 8;
	t2 = (dw ^ (aw >> 8)) & (aw >> 8);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	dw_2 = t2;
	unk_E1CE7 = (uint8_t)dw_2;
	*p_aw = aw;
	*p_dw = (*p_dw & 0xFF00u) | dw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02BC9(uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw_2 = 0, cw = 0;
	uint16_t aw = 0, bw = 0, cw_2 = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t saved_cw = 0, saved_ix = 0;
	uint32_t t1 = 0;

	v33_block(0x02BC9);
	ds1 = 0x5E00u;
	bw = unk_E1CEE;
	cw = 7u;
	zero = (uint16_t)(unk_E1CF0 - unk_E1CF2) == 0u;
	if (zero == 0u)
	{
		v33_block(0x02BE1);
		cw = 0xFFu;
	}
	v33_block(0x02BE3);
	carry = unk_E1CF4 < cw;
	if (carry == 0u)
	{
		v33_block(0x02BEA);
		sub_02C6D(bw, ds1);
	}
	v33_block(0x02BED);
	ix = unk_E07A4;
	aw = unk_E1CEA;
	unk_E1CEA = ix;
	ix ^= aw;
	iy = unk_E07A6;
	aw = unk_E1CEC;
	unk_E1CEC = iy;
	iy ^= aw;
	cw_2 = 0x20u;
	do
	{
		v33_block(0x02C10);
		saved_cw = cw_2;
		carry = ix >> 15;
		ix = (uint32_t)ix << 1;
		t1 = ((((carry << 16) | iy) << 1) | (((carry << 16) | iy) >> 16)) & 0x1FFFFu;
		carry = t1 >> 16;
		iy = (uint16_t)t1;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x02C17);
			aw_2 = (uint8_t)(cw_2 - 1u);
			saved_ix = ix;
			sub_02C8D(aw_2, bw, ds1);
			v33_block(0x02C1F);
			ix = saved_ix;
		}
		v33_block(0x02C20);
		cw_2 = saved_cw - 1u;
		v33_cycles(cw_2 != 0u ? 6u : 3u);
	} while (cw_2 != 0u);
	v33_block(0x02C23);
	unk_E1CF4++;
	ix = unk_E1CF0;
	carry = ix < 0x400u;
	if (carry == 0u)
	{
		v33_block(0x02C33);
		unk_E1CEA = 0u;
		unk_E1CEC = 0u;
	}
	v33_block(0x02C3D);
	*p_cw = cw_2;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_02C3E(uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, zero = 0;
	uint16_t bw = 0, ds1 = 0, ix_2 = 0;

	v33_block(0x02C3E);
	ds1 = 0x5E00u;
	bw = unk_E1CEE;
	zero = (uint16_t)(bw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02C4D);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	for (;;)
	{
		v33_block(0x02C4E);
		sub_02CB4(bw, ds1, &cw, &ix_2, &carry);
		v33_block(0x02C51);
		if (carry ^ 1u)
			break;
		v33_block(0x02C53);
		bp = 0x1CEAu;
		if ((cw & 0x10u) != 0u)
		{
			v33_block(0x02C5B);
			bp += 2u;
		}
		v33_block(0x02C5E);
		cw = cw & 0xFu;
		v33_write16((0xE0000u + bp) & 0xFFFFFu, v33_read16((0xE0000u + bp) & 0xFFFFFu) ^ shl32(1u, (int)(cw)));
	}
	v33_block(0x02C67);
	unk_E1CF4++;
	*p_cw = (*p_cw & 0xFF00u) | cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_ds1 = ds1;
}

void sub_02C6D(uint16_t bw, uint16_t ds1)
{
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x02C6D);
	ix = unk_E1CF2;
	carry = ix < 0x400u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x02C78);
		v33_write8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu, unk_E1CF4);
		unk_E1CF4 = 0u;
		unk_E1CF2 = ix + 1u;
	}
	v33_block(0x02C8C);
}

void sub_02C8D(uint8_t aw, uint16_t bw, uint16_t ds1)
{
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x02C8D);
	sub_02C6D(bw, ds1);
	v33_block(0x02C90);
	ix = unk_E1CF0;
	carry = ix < 0x400u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x02C9B);
		v33_write8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu, ((uint32_t)aw << 3) | (v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu) & 7u));
		unk_E1CF0 = unk_E1CF2;
	}
	v33_block(0x02CB3);
}

void sub_02CB4(uint16_t bw, uint16_t ds1, uint16_t *p_cw, uint16_t *p_ix, uint32_t *p_carry)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, cw_2 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x02CB4);
	ix = unk_E1CF2;
	carry = ix < 0x400u;
	if (carry ^ 1u)
	{
		v33_block(0x02CFA);
		unk_E1CF2 = ix;
		carry = 0u;
		*p_ix = ix;
		*p_carry = carry;
		return;
	}
	v33_block(0x02CBF);
	aw = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu) | 0xFF00u;
	zero = (uint16_t)(ix - unk_E1CF0) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02CCB);
		aw = (aw & 0xFFu) | 0x700u;
		aw = aw & ((aw >> 8) | 0xFF00u);
	}
	v33_block(0x02CCF);
	zero = (uint8_t)(aw - unk_E1CF4) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x02CFA);
		unk_E1CF2 = ix;
		carry = 0u;
		*p_ix = ix;
		*p_carry = carry;
		return;
	}
	v33_block(0x02CD6);
	unk_E1CF4 = 0u;
	ix++;
	zero = (uint8_t)(aw - (aw >> 8)) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02CE1);
		zero = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x02CFA);
			unk_E1CF2 = ix;
			carry = 0u;
			*p_ix = ix;
			*p_carry = carry;
			return;
		}
		v33_block(0x02CE7);
		ix++;
	}
	v33_block(0x02CE8);
	unk_E1CF2 = ix;
	t1 = ix;
	ix = unk_E1CF0;
	unk_E1CF0 = t1;
	cw_2 = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + ix)) & 0xFFFFFu) >> 3;
	carry = 1u;
	*p_cw = (*p_cw & 0xFF00u) | cw_2;
	*p_ix = ix;
	*p_carry = carry;
}

void sub_02D01(uint32_t direction, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x02D01);
	sub_02861(direction, &ignored16, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02D06);
	bp = 0x4780u;
	sub_0287D(direction, &ignored16, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02D0E);
	bp = 0x4840u;
	sub_0287D(direction, &ignored16, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02D16);
	saved_ds0 = ds0;
	bp = 0xE400u;
	ds0 = 0xE400u;
	sub_02861(direction, &ignored16, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02D28);
	ds0 = saved_ds0;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_02D2A(uint32_t direction, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, ignored16 = 0;

	v33_block(0x02D2A);
	unk_E4160 = 0u;
	bp = 0x4480u;
	sub_0287D(direction, &ignored16, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02D39);
	bp = 0x4540u;
	sub_0287D(direction, &ignored16, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02D41);
	bp = 0x4600u;
	sub_0287D(direction, &ignored16, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02D49);
	bp = 0x46C0u;
	sub_0287D(direction, &ignored16, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02D51);
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_02D52(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x02D52);
	zero = (uint16_t)(unk_E40C0 - 0x3265u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02D5B);
		t1 = unk_E40C2;
		overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
		aux_carry = ((t1 ^ t1) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x02D64);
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
	v33_block(0x02D66);
	t2 = unk_E40C0;
	t3 = t2 - 0x33A5u;
	overflow = (uint32_t)(int16_t)t2 - (int16_t)0x33A5u != (uint32_t)(int16_t)(t2 - 0x33A5u);
	aux_carry = ((t2 ^ 0x33A5u ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02D6F);
		t4 = unk_E40C2;
		overflow = (uint32_t)(int16_t)t4 - (int16_t)0u != (uint32_t)(int16_t)t4;
		aux_carry = ((t4 ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x02D78);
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
	v33_block(0x02D7A);
	carry = 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02DB4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x02DB4);
	bp = 0x20u;
	aw = 3u;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02DC2);
	bp = 0x21u;
	aw = 0x3Eu;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02DD0);
	bp = 0x22u;
	aw = 0x3Fu;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02DDE);
	bp = 0x23u;
	aw = 0x8Fu;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02DEC);
	bp = 0x24u;
	aw = 0x90u;
	dw = 0x9C1Cu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02DFA);
	bp = 0x25u;
	aw = 1u;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02E08);
	bp = 0x26u;
	aw = 0xF1u;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02E16);
	bp = 0x27u;
	aw = 1u;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02E24);
	bp = 0x28u;
	aw = 0xF1u;
	dw = 0x63DCu;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02E32);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	unk_E1D3A = 0u;
	sub_0FBDF(direction, &aw, &cw, &ignored16, &iy, &ds1);
	v33_block(0x02E44);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
	v33_block(0x02E57);
	ix = 0x2D84u;
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0x2D84u);
	sub_02E5E();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

uint16_t sub_02E4D(void)
{
	uint16_t ix = 0;

	v33_block(0x02E4D);
	ix = 0x2D7Cu;
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0x2D7Cu);
	sub_02E5E();
	return ix;
}

void sub_02E5E(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;

	v33_block(0x02E5E);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) & ~1u);
	sub_02A9B(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02E69);
	v33_write16(ds0 << 4, 0x2E76u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_02E76(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t t1 = 0;
	uint32_t jump_target = 0;

	v33_block(0x02E76);
	ix = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16(ix) + 1u) == 0u;
	v33_cycles(ix & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02E80);
		t1 = ix + 2u;
		ix = v33_read16(t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, ix);
	}
	v33_block(0x02E88);
	jump_target = v33_read16(ix);
	switch (jump_target)
	{
	case 0x002EC7u:
		sub_02EC7(&aw, &cw, &bp, &ix, &iy, &ds1);
		break;
	case 0x002EF1u:
		sub_02EF1(direction, &aw, &bp, &ix, &ds1);
		break;
	case 0x002F04u:
		sub_02F04(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		break;
	case 0x002F15u:
		sub_02F15(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		break;
	case 0x002F1Fu:
		sub_02F1F(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		break;
	case 0x002F29u:
		sub_02F29(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		break;
	case 0x002F33u:
		sub_02F33(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		break;
	case 0x002F66u:
		sub_02F66(direction, &aw, &bp, &ix, &ds1);
		break;
	case 0x002F79u:
		sub_02F79(&aw, &cw, &bp, &ix, &iy, &ds1);
		break;
	case 0x002F9Eu:
		sub_02F9E(direction, &aw, &bp, &ix, &ds1);
		break;
	case 0x002FACu:
		sub_02FAC(&aw, &cw, &bp, &ix, &iy, &ds1);
		break;
	case 0x002FD6u:
		sub_02FD6(direction, &aw, &bp, &ix, &ds1);
		break;
	default:
		v33_invalid_jump(jump_target);
	}
	v33_block(0x02E8B);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u);
	sub_01BC0(&cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02E94);
	if (carry ^ 1u)
	{
		v33_block(0x02EA6);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_0300D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x02E96);
	sub_02D01(direction, &ignored16, &ix, &ignored16_2);
	v33_block(0x02E99);
	sub_02D2A(direction, &ignored16, &ix, &ignored16_2);
	v33_block(0x02E9C);
	sub_02192(&ignored16_3, &ignored16_4, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02EA1);
	v33_block(0x02FE4);
	unk_E1D3A = 0u;
	cw_2 = 0u;
	sub_02774(cw_2, &aw_2, &bp_2, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02FF3);
	v33_write16((uint32_t)ds1_2 << 4, 0x769Au);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x300Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_0300D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_02EA9(uint16_t *p_aw, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x02EA9);
	aw = 0x20u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02EB1);
	ix = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + 2u;
	zero = (uint16_t)(v33_read16(ix) + 1u) == 0u;
	v33_cycles(ix & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02EBE);
		t1 = ix + 2u;
		ix = v33_read16(t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
	}
	v33_block(0x02EC2);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, ix);
	*p_aw = aw;
	*p_ix = ix;
}

void sub_02EC7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x02EC7);
	unk_E1D3A = 0u;
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xF0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02EE1);
	v33_write16((uint32_t)ds1 << 4, 0x749Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_ix = ix;
	sub_02EA9(p_aw, p_ix);
	*p_cw = cw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_02EF1(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bp_2 = 0, ignored16 = 0, ix_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x02EF1);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x02EF8);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x02EFE);
			sub_02D01(direction, &bp_2, &ignored16, &ds1);
			v33_block(0x02F01);
			*p_aw = aw_2;
			*p_ix = ix_2;
			sub_02EA9(p_aw, p_ix);
			*p_bp = bp_2;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x02F03);
}

void sub_02F04(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x02F04);
	aw = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	unk_E1D40 = aw;
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, (aw + 1u) & 3u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_02F3D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_02F15(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x02F15);
	unk_E1D40 = 4u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_02F3D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_02F1F(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x02F1F);
	unk_E1D40 = 5u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_02F3D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_02F29(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x02F29);
	unk_E1D40 = 6u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_02F3D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_02F33(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x02F33);
	unk_E1D40 = 7u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_02F3D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_02F3D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x02F3D);
	sub_02D01(direction, &ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x02F40);
	sub_02D2A(direction, &ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x02F43);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16_4, &ignored16_5, &dw, &ignored16_6, &ignored16_2, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02F4B);
	sub_00E11();
	v33_block(0x02F50);
	unk_E1D3A = 0u;
	AS16(unk_E1CF6) = 0u;
	sub_055B4(direction, &ignored16_4, &cw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02F63);
	*p_aw = aw;
	*p_ix = ix;
	sub_02EA9(p_aw, p_ix);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_02F66(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw_2 = 0, bp_2 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0;

	v33_block(0x02F66);
	if (AS16(unk_E1CF6) == 0u)
	{
		v33_block(0x02F78);
		return;
	}
	v33_block(0x02F6F);
	sub_02D01(direction, &ignored16, &ignored16_2, &ds1);
	v33_block(0x02F72);
	sub_02D2A(direction, &bp_2, &ignored16_2, &ds1);
	v33_block(0x02F75);
	*p_aw = aw_2;
	*p_ix = ix_2;
	sub_02EA9(p_aw, p_ix);
	*p_bp = bp_2;
	*p_ds1 = ds1;
}

void sub_02F79(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x02F79);
	unk_E1D3A = 0u;
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02F8D);
	v33_write16((uint32_t)ds1 << 4, 0xC479u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_ix = ix;
	sub_02EA9(p_aw, p_ix);
	*p_cw = cw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_02F9E(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw_2 = 0, bp_2 = 0, ignored16 = 0, ix_2 = 0;

	v33_block(0x02F9E);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x02FAB);
		return;
	}
	v33_block(0x02FA5);
	sub_02D01(direction, &bp_2, &ignored16, &ds1);
	v33_block(0x02FA8);
	*p_aw = aw_2;
	*p_ix = ix_2;
	sub_02EA9(p_aw, p_ix);
	*p_bp = bp_2;
	*p_ds1 = ds1;
}

void sub_02FAC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x02FAC);
	sub_00E11();
	v33_block(0x02FB1);
	unk_E1D3A = 0u;
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02FC5);
	v33_write16((uint32_t)ds1 << 4, 0x7C95u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_ix = ix;
	sub_02EA9(p_aw, p_ix);
	*p_cw = cw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_02FD6(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw_2 = 0, bp_2 = 0, ignored16 = 0, ix_2 = 0;

	v33_block(0x02FD6);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x02FE3);
		return;
	}
	v33_block(0x02FDD);
	sub_02D01(direction, &bp_2, &ignored16, &ds1);
	v33_block(0x02FE0);
	*p_aw = aw_2;
	*p_ix = ix_2;
	sub_02EA9(p_aw, p_ix);
	*p_bp = bp_2;
	*p_ds1 = ds1;
}

void sub_0300D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x0300D);
	sub_04EFF(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03012);
	if (carry ^ 1u)
	{
		v33_block(0x0301D);
		return;
	}
	v33_block(0x03014);
	sub_02D01(direction, &ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x03017);
	sub_02D2A(direction, &ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x0301A);
	v33_block(0x0301E);
	bw_2 = 0xFFFFu;
	sub_02AB8(direction, &ignored16_4, &ignored16_5, &bw_2, &ignored16_6, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03026);
	unk_E1D3A = 0u;
	sub_00511(&ignored16_4, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03032);
	sub_07F31(direction, &ignored16_4, &cw_2, &dw_2, &bw_2, &bp_2, &ix_2, &iy_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03037);
	aw_2 = 0xFF03u;
	sub_01653(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0303F);
	sub_00526();
	v33_block(0x03044);
	sub_00E11();
	v33_block(0x03049);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0x305Cu);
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

void sub_0305C(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;

	v33_block(0x0305C);
	sub_04EFF(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03061);
	if (carry == 0u)
	{
		v33_block(0x03063);
		v33_write16(ds0 << 4, 0x3070u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0306F);
}

void sub_03070(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x03070);
	aw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	sub_04271(&aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03078);
	unk_E2546 = 0u;
	unk_E1D3A = 0u;
	sub_04D9D(&ignored16_4, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0308B);
	sub_04E9A(direction, &ignored16_4, &ignored16, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03090);
	aw = 0xFF24u;
	sub_01653(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03098);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x030A5);
	v33_write16((uint32_t)ds1_2 << 4, 0x9DB6u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x30BFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_030BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_030BF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, dw = 0;

	v33_block(0x030BF);
	sub_0052D(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x030C4);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x030CC);
		v33_write16(ds0 << 4, 0x30D8u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_030D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x030CB);
	*p_aw = aw;
	*p_dw = dw;
	*p_direction = direction;
}

void sub_030D8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x030D8);
	sub_02D01(direction, &ignored16, &ix, &ignored16_2);
	v33_block(0x030DB);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	aw = 0xFF28u;
	sub_01653(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x030E8);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x030F0);
	v33_write16((uint32_t)ds1 << 4, 0x97C6u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x310Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0310A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0310A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x0310A);
	sub_0052D(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0310F);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x03117);
		v33_write16(ds0 << 4, 0x3123u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy_2;
		*p_ds1 = ds1_2;
		sub_03123(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x03116);
	*p_aw = aw;
	*p_dw = dw;
	*p_direction = direction;
}

void sub_03123(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x03123);
	sub_02D01(direction, &ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x03126);
	sub_0671C(direction, &aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_5, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0312B);
	sub_06951(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x03130);
	sub_00526();
	v33_block(0x03135);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_6, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03142);
	v33_write16((uint32_t)ds1 << 4, 0x9E4Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x315Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0315C(p_aw, p_cw, p_dw, p_bp, p_ix, p_iy, p_ds1);
	*p_bw = bw;
	*p_direction = direction;
}

void sub_0315C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, dw = 0;

	v33_block(0x0315C);
	sub_0052D(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03161);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x03169);
		v33_write16(ds0 << 4, 0x3175u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_03175(p_aw, p_cw, p_dw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x03168);
	*p_aw = aw;
	*p_dw = dw;
}

void sub_03175(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0;

	v33_block(0x03175);
	aw = 0xFF9Du;
	sub_01653(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0317D);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0318A);
	v33_write16((uint32_t)ds1 << 4, 0x99FFu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x31A4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_031A4(p_aw, p_cw, p_dw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_031A4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, dw = 0;

	v33_block(0x031A4);
	sub_0052D(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x031A9);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x031B1);
		v33_write16(ds0 << 4, 0x31BDu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_031BD(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
		*p_dw = dw;
		return;
	}
	v33_block(0x031B0);
	*p_aw = aw;
	*p_dw = dw;
}

void sub_031BD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0;

	v33_block(0x031BD);
	sub_5A101();
	v33_block(0x031C2);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x031D0);
	v33_write16((uint32_t)ds1 << 4, 0x8FF1u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x31EBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_031EB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, ds1 = 0, dw_2 = 0, iy = 0;

	v33_block(0x031EB);
	unk_E2580 = 1u;
	sub_06951(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x031F7);
	sub_0052D(&aw_2, &dw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x031FC);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x03204);
		v33_write16(ds0 << 4, 0x3210u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_03210();
		*p_aw = aw_2;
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
	v33_block(0x03203);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_03210(void)
{
	v33_block(0x03210);
	unk_E07BE = 0u;
	unk_E07C0 = 0xFFFEu;
	v33_write16(ds0 << 4, 0x322Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_0322B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x0322B);
	sub_04DDA(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03230);
	AS16(unk_E1CF6) = 0u;
	unk_E1D3A = 1u;
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03246);
	v33_write16((uint32_t)ds1 << 4, 0x1538u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_5A2B9(&ignored16, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03259);
	v33_write16(ds0 << 4, 0x3265u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_03265(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_03265(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x03265);
	sub_5A30B(&ignored16, &cw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0326A);
	sub_706A0(&aw, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0326F);
	sub_06951(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x03274);
	sub_04FA6(&aw, &cw_2, &dw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03279);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0327B);
		aw = 0x12u;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x03283);
		v33_write16(ds0 << 4, 0x32D6u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_032D6(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_dw = dw_2;
		*p_direction = direction;
		return;
	}
	v33_block(0x03292);
	if (AS16(unk_E1CF6) != 0u)
	{
		v33_block(0x0329B);
		if ((uint8_t)unk_E07B8 != 0u)
		{
			v33_block(0x032A3);
			*p_aw = aw;
			*p_cw = cw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_0335B(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw_2;
			*p_bw = bw;
			*p_direction = direction;
			return;
		}
	}
	v33_block(0x032A6);
	if ((unk_E07B0 & 1u) == 0u)
	{
		v33_block(0x032D5);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x032AF);
	aw = unk_E07A4 & 0x60u;
	zero = (uint16_t)(aw - 0x60u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x032D5);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x032BB);
	if ((unk_E07A0 & 1u) == 0u)
	{
		v33_block(0x032C7);
		if ((unk_E07A0 & 2u) == 0u)
		{
			v33_block(0x032D5);
			*p_aw = aw;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		}
		v33_block(0x032D0);
		sub_20C11(&aw, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x032D5);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x032C4);
	v33_block(0x03585);
	sub_02D01(direction, &ignored16_3, &ignored16_4, &ignored16_5);
	v33_block(0x03588);
	sub_00E11();
	v33_block(0x0358D);
	sub_02192(&ignored16, &ignored16_6, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03592);
	bp_2 = 0x7BAu;
	unk_E07BE = 0u;
	unk_E07C0 = 0u;
	sub_0162A(bp_2, &ignored16, &ignored16_6, &ignored16_7, &ignored16_2, &ignored16_4, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x035A4);
	bp_2 = 0x7F6u;
	sub_0162A(bp_2, &ignored16, &ignored16_6, &ignored16_7, &ignored16_2, &ignored16_4, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x035AC);
	bp_2 = 0x832u;
	sub_0162A(bp_2, &ignored16, &ignored16_6, &dw_2, &ignored16_2, &ignored16_4, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x035B4);
	bp_2 = 0x7BAu;
	aw = 0x80u;
	cw_2 = 0x100u;
	sub_0151A(aw, cw_2, bp_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x035C2);
	saved_ds0 = ds0;
	ds0 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x3563u;
	sub_011B1(ds1, direction, &ignored16, &ignored16_6, &dw_2, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x035CF);
	ds0 = saved_ds0;
	bp_2 = 0x7BAu;
	aw = 0x80u;
	cw_2 = 0xE0u;
	sub_0151A(aw, cw_2, bp_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x035DE);
	saved_ds0 = ds0;
	ds0 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x3574u;
	sub_011B1(ds1, direction, &aw, &ignored16_6, &dw_2, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x035EB);
	ds0 = saved_ds0;
	sub_04D9D(&aw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x035F1);
	sub_04E9A(direction, &aw, &cw_2, &dw_2, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x035F6);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(ds0 << 4, 0x3609u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_032D6(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x032D6);
	sub_02A9B(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x032DB);
	sub_04D9D(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x032E0);
	bp = 0x4180u;
	cw = 4u;
	do
	{
		v33_block(0x032E6);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x032ED);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x032F2);
		if (zero == 0u)
		{
			v33_block(0x032F4);
			v33_write16((0xE0000u + (uint16_t)(bp + 0xACu)) & 0xFFFFFu, 1u);
		}
		v33_block(0x032FA);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x03300);
	sub_02D2A(direction, &ignored16_2, &ix, &ignored16_3);
	v33_block(0x03303);
	sub_02D01(direction, &ignored16_2, &ix, &ignored16_3);
	v33_block(0x03306);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03313);
	v33_write16((uint32_t)ds1 << 4, 0x54AAu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x332Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0332D(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0332D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bp_2 = 0;

	v33_block(0x0332D);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x03335);
		v33_write16(ds0 << 4, 0x3341u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_03341(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x03334);
}

void sub_03341(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0;

	v33_block(0x03341);
	aw = 0x20u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03349);
	sub_04DDA(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0334E);
	v33_write16(ds0 << 4, 0x2E4Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0335B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0335B);
	sub_02192(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03360);
	unk_E1D3C = 1u;
	aw = 0x20u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0336F);
	aw = 0xAu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03377);
	sub_65C35(&ignored16, &ignored16_2, &ignored16_3, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0337C);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03384);
	v33_write16((uint32_t)ds1 << 4, 0x9BBDu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xF0u);
	v33_write16(ds0 << 4, 0x33A5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_033A5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x033A5);
	sub_06951(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x033AA);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x033B0);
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
	v33_block(0x033B1);
	sub_04D9D(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x033B6);
	sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x033BB);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16, &bp_2, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x033C9);
	v33_write16((uint32_t)ds1 << 4, 0x9DB6u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x33E3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_033E3(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_033E3(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, dw = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x033E3);
	sub_0052D(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x033E8);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x033F0);
		v33_write16(ds0 << 4, 0x33FCu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_iy = iy_2;
		*p_ds1 = ds1;
		sub_033FC(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x033EF);
	*p_aw = aw;
	*p_dw = dw;
}

void sub_033FC(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x033FC);
	sub_04E9A(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03401);
	sub_02D01(direction, &ignored16_4, &ignored16_5, &ignored16_6);
	v33_block(0x03404);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_4, &ignored16_5, &ignored16_7, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0340C);
	v33_write16((uint32_t)ds1_2 << 4, 0x9C01u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	sub_09CAD(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03424);
	v33_write16(ds0 << 4, 0x3431u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
}

void sub_03431(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, dw = 0;

	v33_block(0x03431);
	sub_0052D(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03436);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0343E);
		v33_write16(ds0 << 4, 0x344Au);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_0344A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x0343D);
	*p_aw = aw;
	*p_dw = dw;
	*p_direction = direction;
}

void sub_0344A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x0344A);
	sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0344F);
	aw = 0x20u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03457);
	AS16(unk_E1CF6) = 0u;
	zero = (unk_E079A & 0x10u) == 0u;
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
		sub_034DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x03467);
	sub_59ABE(&ignored16, &ignored16_4, &bw, &ignored16_2, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0346C);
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
		sub_034DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x0346E);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03476);
	v33_write16((uint32_t)ds1 << 4, 0x9E4Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x3490u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_03490(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_03490(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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
	uint16_t aw_2 = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x03490);
	zero = unk_E1CF6 == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x03498);
		*p_direction = direction;
		return;
	}
	v33_block(0x03499);
	sub_02D01(direction, &ignored16, &ix, &ignored16_2);
	v33_block(0x0349C);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw_2 = 0u;
	sub_02774(cw_2, &aw_2, &bp_2, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x034A9);
	v33_write16((uint32_t)ds1_2 << 4, 0x9DB6u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x34C3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	sub_034C3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_034C3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0;

	v33_block(0x034C3);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x034CB);
		v33_write16(ds0 << 4, 0x34D7u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw_2;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_034D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x034CA);
	*p_direction = direction;
}

void sub_034D7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0;

	v33_block(0x034D7);
	aw = 0x20u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_034DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_034DF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix_2 = 0, iy_2 = 0;

	v33_block(0x034DF);
	sub_066D1(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x034E4);
	zero = unk_E2546 == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x034EC);
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_032D6(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x034EF);
	sub_0671C(direction, &aw, &cw, &dw, &ignored16_2, &bp, &ix_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x034F4);
	sub_06951(&aw, &cw, &dw, &bw_2, &bp, &ix_2, &iy_2, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x034F9);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &bp, &ix_2, &iy_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03507);
	v33_write16((uint32_t)ds1 << 4, 0x9E4Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x3521u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_dw = dw;
	sub_03521(p_aw, p_dw);
	*p_cw = cw;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_03521(uint16_t *p_aw, uint16_t *p_dw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, dw = 0;

	v33_block(0x03521);
	sub_0052D(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x03526);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0352E);
		v33_write16(ds0 << 4, 0x353Au);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_0353A(zero);
		*p_aw = aw;
		*p_dw = dw;
		return;
	}
	v33_block(0x0352D);
	*p_aw = aw;
	*p_dw = dw;
}

void sub_0353A(uint32_t zero)
{
	v33_block(0x0353A);
	if (zero == 0u)
	{
		v33_block(0x0353C);
		v33_write16(ds0 << 4, 0x31BDu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x03548);
}

void sub_03609(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy_2 = 0;
	uint16_t saved_cw = 0;

	v33_block(0x03609);
	cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	aw = unk_E07A4;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	cw = (cw ^ aw) & aw;
	if ((cw & 1u) == 0u)
	{
		v33_block(0x03625);
		if ((cw & 2u) != 0u)
		{
			v33_block(0x0362A);
			sub_066C0(&cw, &parity, &aux_carry, &zero, &negative, &overflow);
		}
	}
	else
	{
		v33_block(0x0361D);
		sub_066AD(&cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x03622);
	}
	v33_block(0x0362F);
	saved_cw = cw;
	aw = 0x100u;
	cw = 0x100u;
	bp = 0x7BAu;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0363E);
	aw = unk_E2546 + 1u;
	dw = 0x102u;
	sub_011E0(dw, ds1, &aw, &ignored16, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0364B);
	cw = saved_cw;
	if (((cw >> 8) & 1u) != 0u)
	{
		v33_block(0x03651);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) + 1u);
	}
	v33_block(0x03656);
	if (((cw >> 8) & 2u) != 0u)
	{
		v33_block(0x0365B);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 1u);
	}
	v33_block(0x03660);
	if (((cw >> 8) & 8u) != 0u)
	{
		v33_block(0x03665);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) + 0x10u);
	}
	v33_block(0x0366A);
	if (((cw >> 8) & 4u) != 0u)
	{
		v33_block(0x0366F);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 0x10u);
	}
	v33_block(0x03674);
	if (v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) >= 0xF0u)
	{
		v33_block(0x0367B);
		v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) + 0x10u);
	}
	v33_block(0x03680);
	saved_cw = cw;
	aw = 0x100u;
	cw = 0xE0u;
	bp = 0x7BAu;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0368F);
	dw = 0x102u;
	aw = v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	sub_01283(dw, ds1, &aw, &ignored16, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0369A);
	cw = saved_cw;
	if (((cw >> 8) & 0x80u) != 0u)
	{
		v33_block(0x036A0);
		aw = v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
		sub_01653(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x036AA);
	if (((cw >> 8) & 0x40u) != 0u)
	{
		v33_block(0x036AF);
		aw = 0x20u;
		sub_01653(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x036B7);
	if ((cw & 0x80u) == 0u)
	{
		v33_block(0x036D3);
		if ((cw & 0x40u) == 0u)
		{
			v33_block(0x036E9);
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
		v33_block(0x036D8);
		sub_04DDA(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x036DD);
		v33_write16(ds0 << 4, 0x335Bu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		v33_block(0x036E9);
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
	v33_block(0x036BC);
	sub_00511(&ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x036C1);
	sub_0671C(direction, &aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_5, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x036C6);
	sub_06951(&aw, &cw, &dw, &bw, &bp, &ix, &iy_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x036CB);
	sub_00526();
	v33_block(0x036D0);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy_2;
	*p_ds1 = ds1;
	sub_031BD(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
	*p_dw = dw;
	*p_bw = bw;
	*p_direction = direction;
}

void sub_036EA(uint8_t cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0;

	v33_block(0x036EA);
	t1 = cw - 4u;
	aux_carry = ((uint8_t)(cw ^ 4u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	parity = parity8(t1);
	carry = (uint8_t)cw < 4u;
	if (carry == 0u)
	{
		v33_block(0x036EF);
		error_screen();
	}
	v33_block(0x036F0);
	zero = (unk_E4160 & shl32(1u, (int)((uint8_t)cw & 0xFu))) == 0u;
	carry = 0u;
	overflow = 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_036F7(uint8_t cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0;

	v33_block(0x036F7);
	t1 = cw - 4u;
	aux_carry = ((uint8_t)(cw ^ 4u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	parity = parity8(t1);
	carry = (uint8_t)cw < 4u;
	if (carry == 0u)
	{
		v33_block(0x036FC);
		error_screen();
	}
	v33_block(0x036FD);
	zero = (unk_E4160 & shl32(1u, (int)((uint8_t)cw & 0xFu))) == 0u;
	carry = 0u;
	overflow = 0u;
	if (zero == 0u)
	{
		v33_block(0x03705);
		error_screen();
	}
	v33_block(0x03706);
	unk_E4160 |= shl32(1u, (int)((uint8_t)cw & 0xFu));
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0370D(uint8_t cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0;

	v33_block(0x0370D);
	t1 = cw - 4u;
	overflow = (uint32_t)(int8_t)cw - (int8_t)4u != (uint32_t)(int8_t)(cw - 4u);
	aux_carry = ((uint8_t)(cw ^ 4u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = (uint8_t)cw < 4u;
	if (carry == 0u)
	{
		v33_block(0x03712);
		error_screen();
	}
	v33_block(0x03713);
	unk_E4160 &= ~shl32(1u, (int)((uint8_t)cw & 0xFu));
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0371A(uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, cw = 0;
	uint8_t t2 = 0, t3 = 0;
	uint32_t t1 = 0;

	v33_block(0x0371A);
	cw = 4u;
	bw = (uint8_t)unk_E4160 | 0x400u;
	do
	{
		v33_block(0x03724);
		t1 = ((((carry << 8) | (uint8_t)bw) << 8) | (((carry << 8) | (uint8_t)bw) >> 1)) & 0x1FFu;
		carry = t1 >> 8;
		bw = (bw & ~0xFFu) | (uint8_t)t1;
		t2 = (bw >> 8) - carry;
		carry = v33_carry_sub8(bw >> 8, 0u, carry);
		bw = (bw & 0xFFu) | ((uint32_t)t2 << 8);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0372B);
	t3 = (bw >> 8) - 2u;
	overflow = (uint32_t)(int8_t)(bw >> 8) - (int8_t)2u != (uint32_t)(int8_t)((bw >> 8) - 2u);
	aux_carry = (((bw >> 8) ^ 2u ^ t3) >> 4) & 1u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	carry = bw >> 8 < 2u;
	carry = carry ^ 1u;
	*p_cw = cw;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_03730(uint8_t aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t dw = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x03730);
	cw = (cw & 0xFFu) | 0x100u;
	if ((uint8_t)(aw & aw) != 0u)
	{
		v33_block(0x03736);
		cw = (cw & 0xFFu) | 0xFF00u;
	}
	v33_block(0x03738);
	dw = 0x400u;
	do
	{
		v33_block(0x0373A);
		cw = (cw & ~0xFFu) | (uint8_t)(cw + (cw >> 8));
		overflow = (uint32_t)(int8_t)cw - (int8_t)0u != (uint32_t)(int8_t)cw;
		negative = (uint8_t)cw >> 7;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x03741);
			cw = (cw & ~0xFFu) | 3u;
		}
		v33_block(0x03743);
		t1 = cw - 4u;
		overflow = (uint32_t)(int8_t)cw - (int8_t)4u != (uint32_t)(int8_t)(cw - 4u);
		aux_carry = ((uint8_t)(cw ^ 4u ^ t1) >> 4) & 1u;
		negative = t1 >> 7;
		parity = parity8(t1);
		if (negative == overflow)
		{
			v33_block(0x03748);
			aux_carry = 0u;
			negative = 0u;
			parity = parity8(0u);
			cw &= ~0xFFu;
		}
		v33_block(0x0374A);
		zero = (unk_E4160 & shl32(1u, (int)((uint8_t)cw & 0xFu))) == 0u;
		carry = 0u;
		overflow = 0u;
		if (zero)
		{
			v33_block(0x03757);
			*p_cw = cw;
			*p_dw = (*p_dw & 0xFFu) | dw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x03752);
		t2 = dw >> 8;
		t3 = t2 - 1u;
		overflow = t2 == 0x80u;
		aux_carry = ((t3 ^ t2) >> 4) & 1u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		dw = (uint32_t)t3 << 8;
	} while (zero ^ 1u);
	v33_block(0x03756);
	error_screen();
	v33_block(0x03757);
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFFu) | dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_03758(uint16_t cw, uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, dw = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0, t4 = 0;

	v33_block(0x03758);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + dw + carry);
	aw_2 = cw;
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw_2 >> 8);
	t2 = v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu);
	carry = (uint8_t)(t2 + aw_2) < t2;
	v33_write8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu, t2 + aw_2);
	t3 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	t4 = t3 + dw + carry;
	overflow = v33_overflow_add16(t3, dw, carry);
	aux_carry = ((t3 ^ dw ^ t4) >> 4) & 1u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8((uint8_t)t4);
	carry = v33_carry_add16(t3, dw, carry);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, t4);
	*p_aw = aw_2;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_03771(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, cw = 0, ds1 = 0, dw = 0;
	uint8_t t2 = 0, t4 = 0;
	uint16_t t5 = 0, t6 = 0;
	uint32_t t1 = 0, t3 = 0;

	v33_block(0x03771);
	ds1 = 0u;
	bw = (bw & 0xFFu) << 1;
	cw = aw;
	t1 = (uint32_t)(int16_t)aw * (int16_t)v33_read16((uint16_t)(bw + 0x3D79u));
	aw_2 = (uint16_t)t1;
	dw = (uint16_t)(t1 >> 16);
	negative = (aw_2 & aw_2) >> 15;
	if (negative ^ 1u)
	{
		v33_block(0x0378C);
		carry = (uint16_t)(aw_2 + 0x80u) < aw_2;
		aw_2 += 0x80u;
	}
	else
	{
		v33_block(0x03786);
		carry = (uint16_t)(aw_2 + 0x7Fu) < aw_2;
		aw_2 += 0x7Fu;
	}
	v33_block(0x0378F);
	dw += carry;
	t2 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t2 + (aw_2 >> 8)) < t2;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t2 + (aw_2 >> 8));
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + dw + carry);
	t3 = (uint32_t)(int16_t)cw * (int16_t)v33_read16(((uint32_t)ds1 << 4) + (uint16_t)(bw + 0x3CF9u));
	aw_2 = (uint16_t)t3;
	dw = (uint16_t)(t3 >> 16);
	negative = (aw_2 & aw_2) >> 15;
	if (negative ^ 1u)
	{
		v33_block(0x037AB);
		carry = (uint16_t)(aw_2 + 0x80u) < aw_2;
		aw_2 += 0x80u;
	}
	else
	{
		v33_block(0x037A5);
		carry = (uint16_t)(aw_2 + 0x7Fu) < aw_2;
		aw_2 += 0x7Fu;
	}
	v33_block(0x037AE);
	dw += carry;
	t4 = v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu);
	carry = (uint8_t)(t4 + (aw_2 >> 8)) < t4;
	v33_write8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu, t4 + (aw_2 >> 8));
	t5 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	t6 = t5 + dw + carry;
	overflow = v33_overflow_add16(t5, dw, carry);
	aux_carry = ((t5 ^ dw ^ t6) >> 4) & 1u;
	negative = t6 >> 15;
	zero = t6 == 0u;
	parity = parity8((uint8_t)t6);
	carry = v33_carry_add16(t5, dw, carry);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, t6);
	*p_aw = aw_2;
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

void sub_037BB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ix = 0, iy = 0;
	uint16_t saved_ds1 = 0, saved_iy = 0, saved_ix = 0;
	uint8_t t3 = 0, t4 = 0, t8 = 0;
	uint16_t t1 = 0, t2 = 0, t5 = 0, t6 = 0, t7 = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	v33_block(0x037BB);
	ix = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	iy = v33_read16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x40u) & 0xFFFFFu);
	for (;;)
	{
		v33_block(0x037C3);
		bw = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
		carry = bw < 9u;
		if (carry == 0u)
		{
			v33_block(0x037CB);
			error_screen();
		}
		v33_block(0x037CC);
		overflow = (int16_t)bw * 2u != (uint32_t)(int16_t)(bw * 2u);
		carry = (int16_t)bw < 0;
		bw = bw * 2u;
		jump_target = v33_read16((uint16_t)(bw + 0x37D5u));
		switch (jump_target)
		{
		case 0x0037E7u:
			v33_block(0x037E7);
			aw_2 = ix;
			bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
			sub_03771(&aw_2, &cw_2, &dw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x037F2);
			carry = 1u;
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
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
		case 0x0037F4u:
			v33_block(0x037F4);
			t1 = iy + 2u;
			iy = v33_read16((((uint32_t)ds1 << 4) + t1) & 0xFFFFFu);
			v33_cycles(t1 & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
			continue;
		case 0x0037FEu:
			v33_block(0x037FE);
			saved_ds1 = ds1;
			saved_iy = iy;
			saved_ix = ix;
			jump_target_2 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu)) & 0xFFFFFu;
			switch (jump_target_2)
			{
			case 0x000500u:
				sub_00500();
				break;
			case 0x000507u:
				sub_00507((uint8_t)aw);
				break;
			case 0x00050Cu:
				sub_0050C((uint8_t)aw);
				break;
			case 0x000511u:
				sub_00511(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x000526u:
				sub_00526();
				break;
			case 0x00052Du:
				sub_0052D(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x000E11u:
				sub_00E11();
				break;
			case 0x000E21u:
				sub_00E21();
				break;
			case 0x000E29u:
				sub_00E29();
				break;
			case 0x000E31u:
				sub_00E31();
				break;
			case 0x000E39u:
				sub_00E39();
				break;
			case 0x000E41u:
				sub_00E41();
				break;
			case 0x000E49u:
				sub_00E49();
				break;
			case 0x000E51u:
				sub_00E51(aw, cw, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x000E9Au:
				sub_00E9A(bw, ix, ds1, direction, &aw, &dw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00103Cu:
				sub_0103C(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001086u:
				sub_01086(aw, dw, ds1, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0010B7u:
				sub_010B7(aw, dw, ds1, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0010E2u:
				sub_010E2(dw, ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00110Fu:
				sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00111Au:
				sub_0111A(dw, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001156u:
				sub_01156(direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0011A8u:
				sub_011A8(direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0011B1u:
				sub_011B1(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0011E0u:
				sub_011E0(dw, ds1, &aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001204u:
				sub_01204(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001261u:
				sub_01261(dw, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001283u:
				sub_01283(dw, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00128Au:
				sub_0128A(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0012A1u:
				sub_012A1(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00131Eu:
				sub_0131E(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001326u:
				sub_01326(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001374u:
				sub_01374(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0013A0u:
				sub_013A0(&aw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0013D4u:
				sub_013D4(bp, &aw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0013F3u:
				sub_013F3(bp, ix, ds1, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001492u:
				sub_01492(bp, &aw, &cw, &carry, &parity, &zero, &negative);
				break;
			case 0x0014A5u:
				sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0014D4u:
				sub_014D4(aw, cw, bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0014E7u:
				sub_014E7(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0014FFu:
				sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00151Au:
				sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001538u:
				sub_01538(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001541u:
				sub_01541(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00154Au:
				sub_0154A(bp, &aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001575u:
				sub_01575(bp, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0015A1u:
				sub_015A1(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001616u:
				sub_01616(aw, dw, bp, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00162Au:
				sub_0162A(bp, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00163Au:
				sub_0163A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00163Du:
				sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001653u:
				sub_01653(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001657u:
				sub_01657(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0018BEu:
				sub_018BE(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0019FDu:
				sub_019FD(&aw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001B4Du:
				sub_01B4D(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001B74u:
				sub_01B74(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001BC0u:
				sub_01BC0(&cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001C09u:
				sub_01C09(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001C3Au:
				sub_01C3A(&aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001C59u:
				sub_01C59(&aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001CB6u:
				sub_01CB6(&aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001D23u:
				sub_01D23(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001D79u:
				sub_01D79(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001DF3u:
				sub_01DF3(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001E1Eu:
				sub_01E1E(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001E58u:
				sub_01E58(direction, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001F1Au:
				sub_01F1A(direction, &aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002111u:
				sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002158u:
				sub_02158((uint8_t)cw, dw, &aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002181u:
				sub_02181(aw, (uint8_t)dw);
				break;
			case 0x002192u:
				sub_02192(&aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0021AEu:
				sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0021C2u:
				sub_021C2((uint8_t)cw, ds1, &aw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0021E4u:
				sub_021E4(ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0022CDu:
				sub_022CD(ds1);
				break;
			case 0x0022EAu:
				sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002300u:
				sub_02300(dw, &aw, &cw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002316u:
				sub_02316(&aw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00232Au:
				sub_0232A(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002360u:
				sub_02360(direction, &aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0023A3u:
				sub_023A3(cw, dw, &aw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002418u:
				sub_02418(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00261Eu:
				sub_0261E(direction, &aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002763u:
				sub_02763(cw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002774u:
				sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0027CEu:
				sub_027CE(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002861u:
				sub_02861(direction, &aw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00287Du:
				sub_0287D(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002954u:
				sub_02954(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0029E4u:
				sub_029E4(&aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002A7Au:
				sub_02A7A((uint8_t)aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002A9Bu:
				sub_02A9B(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002AB8u:
				sub_02AB8(direction, &aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002B08u:
				sub_02B08(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002D52u:
				sub_02D52(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0036EAu:
				sub_036EA((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0036F7u:
				sub_036F7((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00370Du:
				sub_0370D((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00371Au:
				sub_0371A(&cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x003730u:
				sub_03730((uint8_t)aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x003758u:
				sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x003771u:
				sub_03771(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0037BBu:
				sub_037BB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x003919u:
				sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x003959u:
				sub_03959(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00395Bu:
				sub_0395B(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00395Eu:
				sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00399Fu:
				sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0039C3u:
				sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x003C9Au:
				sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x003C9Fu:
				sub_03C9F(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x003CCAu:
				sub_03CCA(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00417Bu:
				sub_0417B(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0041AFu:
				sub_041AF(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0041C9u:
				sub_041C9(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00421Au:
				sub_0421A(&aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004271u:
				sub_04271(&aw, &cw, &dw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004292u:
				sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0042C0u:
				sub_042C0(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0042C8u:
				sub_042C8(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00436Du:
				sub_0436D(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004576u:
				sub_04576(bp, &aw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0045F9u:
				sub_045F9(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004D87u:
				sub_04D87(ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004D9Du:
				sub_04D9D(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004DB8u:
				sub_04DB8(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004DDAu:
				sub_04DDA(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004DF5u:
				sub_04DF5(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004E32u:
				sub_04E32(bp, &aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004E9Au:
				sub_04E9A(direction, &aw, &cw, &dw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004EFFu:
				sub_04EFF(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004F23u:
				sub_04F23(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004F45u:
				sub_04F45(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004F67u:
				sub_04F67(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004F7Cu:
				sub_04F7C(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004FA6u:
				sub_04FA6(&aw, &cw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004FDEu:
				sub_04FDE(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004FF9u:
				sub_04FF9(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x005026u:
				sub_05026(&aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00504Au:
				sub_0504A(&cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00506Cu:
				sub_0506C(&aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0055B4u:
				sub_055B4(direction, &aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00597Au:
				sub_0597A(aw, dw, &cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0059A4u:
				bp = sub_059A4();
				break;
			case 0x005D1Au:
				sub_05D1A(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006068u:
				sub_06068(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0060ACu:
				sub_060AC(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0060EFu:
				sub_060EF(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00611Bu:
				sub_0611B(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006185u:
				sub_06185(&aw, &cw, &ix);
				break;
			case 0x0061F2u:
				sub_061F2(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006226u:
				sub_06226(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00625Au:
				sub_0625A(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00628Eu:
				sub_0628E(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0062A4u:
				sub_062A4(&aw, &cw, &ix);
				break;
			case 0x0062C7u:
				sub_062C7(&aw, &cw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006356u:
				sub_06356(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00637Cu:
				sub_0637C(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0063A2u:
				sub_063A2(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0063C8u:
				sub_063C8(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0064D5u:
				sub_064D5(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0064FBu:
				sub_064FB(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006521u:
				sub_06521(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006599u:
				sub_06599(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006659u:
				sub_06659(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0066ADu:
				sub_066AD(&cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0066C0u:
				sub_066C0(&cw, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0066D1u:
				sub_066D1(&cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0066E4u:
				sub_066E4(&aw, &bw);
				break;
			case 0x0066F5u:
				sub_066F5(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00671Cu:
				sub_0671C(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0067CBu:
				sub_067CB(&aw, &cw, &dw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0067D7u:
				sub_067D7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006833u:
				sub_06833(bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00684Fu:
				sub_0684F();
				break;
			case 0x006865u:
				sub_06865();
				break;
			case 0x00687Bu:
				sub_0687B();
				break;
			case 0x0068F4u:
				sub_068F4(ix, ds1, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006951u:
				sub_06951(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x00697Bu:
				sub_0697B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006993u:
				sub_06993();
				break;
			case 0x0069A2u:
				aw = sub_069A2(ix, ds1);
				break;
			case 0x0069CFu:
				aw = sub_069CF(ix, ds1);
				break;
			case 0x0069FCu:
				aw = sub_069FC(ix, ds1);
				break;
			case 0x006A2Au:
				sub_06A2A(ix, ds1, &aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006A6Cu:
				sub_06A6C(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006A94u:
				sub_06A94(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006AD8u:
				sub_06AD8(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x007027u:
				sub_07027(aw, dw);
				break;
			case 0x00704Du:
				sub_0704D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x007131u:
				sub_07131(bp, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00713Bu:
				sub_0713B(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00715Bu:
				sub_0715B(bp, ix, ds1, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x007F31u:
				sub_07F31(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008BBCu:
				sub_08BBC(ix, ds1, direction, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008BD8u:
				sub_08BD8(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008C2Au:
				sub_08C2A(aw, ix, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008E73u:
				sub_08E73(&aw, &cw, &dw, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008E7Au:
				sub_08E7A(ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008F4Du:
				sub_08F4D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0092B7u:
				sub_092B7(cw, bw, bp, ix, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x009489u:
				sub_09489(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0098C5u:
				sub_098C5(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x009C6Au:
				sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x009CADu:
				sub_09CAD(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x009EF9u:
				sub_09EF9(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x009F67u:
				sub_09F67(cw, ix, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00A05Au:
				sub_0A05A(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00A1A9u:
				sub_0A1A9(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00A1F2u:
				sub_0A1F2(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00A43Bu:
				sub_0A43B(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00A5A5u:
				sub_0A5A5(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00AC13u:
				sub_0AC13(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00AC2Eu:
				sub_0AC2E(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00B7E9u:
				sub_0B7E9(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00C80Au:
				sub_0C80A(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00C8C0u:
				sub_0C8C0(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00CD37u:
				sub_0CD37(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00CDFAu:
				sub_0CDFA(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00CE46u:
				sub_0CE46(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D0B4u:
				sub_0D0B4(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D51Au:
				sub_0D51A(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D54Du:
				sub_0D54D(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D580u:
				sub_0D580(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D596u:
				sub_0D596(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D611u:
				sub_0D611(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D6C8u:
				sub_0D6C8(aw, cw, bp, ix, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D71Bu:
				sub_0D71B(aw, cw, dw, bw, bp, ix, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D824u:
				sub_0D824(aw, cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00E0CAu:
				sub_0E0CA(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00EE13u:
				sub_0EE13(direction, &aw, &dw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00EF5Cu:
				sub_0EF5C(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00EFFBu:
				sub_0EFFB(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F028u:
				sub_0F028(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F415u:
				sub_0F415(&aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F56Au:
				sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F5A5u:
				sub_0F5A5(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F5CFu:
				sub_0F5CF(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F60Eu:
				sub_0F60E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F734u:
				sub_0F734(aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F747u:
				sub_0F747(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F77Au:
				sub_0F77A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F795u:
				sub_0F795(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F992u:
				sub_0F992(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F9C3u:
				sub_0F9C3(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F9E7u:
				sub_0F9E7(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FA18u:
				sub_0FA18(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FA54u:
				sub_0FA54(aw, cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FA6Eu:
				sub_0FA6E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FB28u:
				sub_0FB28(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FB7Bu:
				sub_0FB7B(&aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FBDFu:
				sub_0FBDF(direction, &aw, &cw, &ix, &iy, &ds1);
				break;
			case 0x00FBF6u:
				sub_0FBF6(direction, &aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FC22u:
				sub_0FC22(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FC6Du:
				sub_0FC6D((uint8_t)aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FC81u:
				sub_0FC81(&cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FC93u:
				sub_0FC93(&aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FCCBu:
				sub_0FCCB(&aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x00FD05u:
				sub_0FD05(aw, cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0115E1u:
				sub_115E1(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x012067u:
				sub_12067(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01271Bu:
				sub_1271B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x012792u:
				sub_12792(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x012CABu:
				sub_12CAB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x012CB0u:
				sub_12CB0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x0132D8u:
				sub_132D8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x013658u:
				sub_13658(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x013686u:
				sub_13686(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01370Du:
				sub_1370D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x013725u:
				sub_13725(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01373Du:
				sub_1373D(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x013746u:
				sub_13746(&aw, &carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x013755u:
				sub_13755(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01375Eu:
				sub_1375E(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01376Du:
				sub_1376D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01378Fu:
				sub_1378F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x013981u:
				sub_13981(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x0139A3u:
				sub_139A3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x013CBAu:
				sub_13CBA(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x015631u:
				sub_15631(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x015DA5u:
				sub_15DA5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x016091u:
				sub_16091(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0168CCu:
				sub_168CC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x016939u:
				sub_16939(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x016E03u:
				sub_16E03(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01738Eu:
				sub_1738E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017564u:
				sub_17564(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01757Cu:
				sub_1757C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017580u:
				sub_17580(&aw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01762Cu:
				sub_1762C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017654u:
				sub_17654(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017675u:
				sub_17675(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017694u:
				sub_17694(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0176A9u:
				sub_176A9(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0176BEu:
				sub_176BE(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0176E9u:
				sub_176E9(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017703u:
				sub_17703(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017739u:
				sub_17739(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017747u:
				sub_17747(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017756u:
				sub_17756(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01776Eu:
				sub_1776E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017786u:
				sub_17786(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01778Fu:
				sub_1778F(&aw, &carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x01779Eu:
				sub_1779E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0178C2u:
				sub_178C2(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0178E7u:
				sub_178E7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01790Cu:
				sub_1790C(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01791Eu:
				sub_1791E(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017927u:
				sub_17927(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017B38u:
				sub_17B38(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x017B5Au:
				sub_17B5A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017E01u:
				sub_17E01(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017E89u:
				sub_17E89(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01800Au:
				sub_1800A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x018023u:
				sub_18023(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01989Au:
				sub_1989A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01A390u:
				sub_1A390(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01A831u:
				sub_1A831(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01A89Eu:
				sub_1A89E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01ADABu:
				sub_1ADAB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01AE6Bu:
				sub_1AE6B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01B673u:
				sub_1B673(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B68Bu:
				sub_1B68B(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B69Bu:
				sub_1B69B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B6B3u:
				sub_1B6B3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B6CBu:
				sub_1B6CB(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B6D4u:
				sub_1B6D4(&aw, &carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x01B6E3u:
				sub_1B6E3(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B71Bu:
				sub_1B71B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B743u:
				sub_1B743(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B754u:
				sub_1B754(&carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x01B75Eu:
				sub_1B75E(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B767u:
				sub_1B767(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B953u:
				sub_1B953(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01B975u:
				sub_1B975(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01BC84u:
				sub_1BC84(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01D0DCu:
				sub_1D0DC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01DBD2u:
				sub_1DBD2(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01DFF3u:
				sub_1DFF3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01E060u:
				sub_1E060(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01E5F7u:
				sub_1E5F7(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01EC5Au:
				sub_1EC5A();
				break;
			case 0x01EC6Du:
				sub_1EC6D(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ECE1u:
				sub_1ECE1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ECE8u:
				sub_1ECE8(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED13u:
				sub_1ED13(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED1Cu:
				sub_1ED1C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED40u:
				sub_1ED40(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED58u:
				sub_1ED58(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED70u:
				sub_1ED70(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED79u:
				sub_1ED79(&aw, &carry, &parity, &zero, &negative);
				break;
			case 0x01ED83u:
				sub_1ED83(&aw, &carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x01ED92u:
				sub_1ED92(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01EF47u:
				sub_1EF47(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01EF69u:
				sub_1EF69(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01F5C6u:
				sub_1F5C6(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01F5DFu:
				sub_1F5DF(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01F9AAu:
				sub_1F9AA(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01F9E7u:
				sub_1F9E7(ds1, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01FA16u:
				sub_1FA16(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01FA53u:
				sub_1FA53(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020000u:
				sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020030u:
				sub_20030(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020048u:
				sub_20048(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020060u:
				sub_20060(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020078u:
				sub_20078(direction, &aw, &cw, &dw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02008Du:
				sub_2008D(&aw, &cw, &dw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0200CAu:
				sub_200CA(&aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020116u:
				sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02017Fu:
				sub_2017F(&aw, &cw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020188u:
				sub_20188(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0201CCu:
				sub_201CC(&aw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020225u:
				sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020233u:
				sub_20233(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020266u:
				sub_20266(&aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020277u:
				sub_20277(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020298u:
				sub_20298(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0202A3u:
				sub_202A3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0202D6u:
				sub_202D6(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0202E8u:
				sub_202E8(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020324u:
				sub_20324(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020331u:
				sub_20331(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02034Au:
				sub_2034A(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020366u:
				sub_20366(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020389u:
				sub_20389(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0203A7u:
				sub_203A7(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02041Eu:
				sub_2041E(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0204D8u:
				sub_204D8(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020675u:
				sub_20675(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020698u:
				sub_20698(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0209B0u:
				sub_209B0(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0209C2u:
				sub_209C2(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0209C7u:
				sub_209C7(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0209CCu:
				sub_209CC(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020A64u:
				aw = sub_20A64(ds1);
				break;
			case 0x020A7Au:
				sub_20A7A(bp, ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020AB7u:
				sub_20AB7(bp, ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020B17u:
				sub_20B17(bp, ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020B36u:
				sub_20B36(ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020B54u:
				sub_20B54(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020B6Cu:
				sub_20B6C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020BACu:
				sub_20BAC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020BC9u:
				sub_20BC9(iy, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020BE2u:
				sub_20BE2(iy, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020C11u:
				sub_20C11(&aw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020C51u:
				sub_20C51(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020C73u:
				sub_20C73(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020DE8u:
				sub_20DE8(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020E05u:
				sub_20E05(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020E0Fu:
				sub_20E0F(&aw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020E22u:
				sub_20E22(aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020E89u:
				sub_20E89(bp, &aw, &cw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020EC2u:
				sub_20EC2(bp, &aw, &cw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020EFAu:
				sub_20EFA(ds1, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F05u:
				sub_20F05(ds1, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F2Au:
				sub_20F2A(ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F31u:
				sub_20F31(ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F6Fu:
				sub_20F6F(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F89u:
				sub_20F89(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F8Eu:
				sub_20F8E(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02100Au:
				sub_2100A(&aw, &cw, &dw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021069u:
				sub_21069(aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021083u:
				sub_21083(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0210AFu:
				sub_210AF(bp, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021123u:
				sub_21123(&aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02113Au:
				sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02114Fu:
				sub_2114F(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021181u:
				sub_21181(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0211A4u:
				sub_211A4(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0211C5u:
				sub_211C5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x02120Eu:
				sub_2120E(aw, cw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02125Du:
				sub_2125D(dw, bw, &aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0212CDu:
				sub_212CD(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021384u:
				sub_21384(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0213B1u:
				sub_213B1(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0213FEu:
				sub_213FE(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02140Eu:
				sub_2140E();
				break;
			case 0x021415u:
				sub_21415();
				break;
			case 0x021529u:
				sub_21529(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0216F6u:
				sub_216F6(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021715u:
				sub_21715(&aw, &cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021721u:
				sub_21721(cw, &aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021757u:
				sub_21757(&cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021783u:
				sub_21783(&aw, &cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0217B7u:
				sub_217B7(&cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0217DAu:
				sub_217DA(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0218A4u:
				sub_218A4(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0218FBu:
				sub_218FB(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02190Eu:
				sub_2190E(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021921u:
				sub_21921(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02192Du:
				sub_2192D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021941u:
				sub_21941(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021967u:
				sub_21967(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021978u:
				sub_21978(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0219F5u:
				sub_219F5(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0227F6u:
				sub_227F6(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x023A7Au:
				sub_23A7A(aw, cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x024E8Au:
				sub_24E8A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x024ECFu:
				sub_24ECF(&aw, &cw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x024FFCu:
				sub_24FFC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x025148u:
				sub_25148(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x025288u:
				sub_25288(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x02559Au:
				sub_2559A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x025D75u:
				sub_25D75(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x025F5Du:
				sub_25F5D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x026571u:
				sub_26571(&aw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02675Du:
				sub_2675D(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0267D6u:
				sub_267D6(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x026809u:
				sub_26809(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02683Cu:
				sub_2683C(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02686Du:
				sub_2686D(dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02689Cu:
				sub_2689C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02691Cu:
				sub_2691C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x026942u:
				sub_26942(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0269DBu:
				sub_269DB(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0274C1u:
				sub_274C1(&cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0274D0u:
				sub_274D0(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0279A2u:
				sub_279A2(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x028365u:
				sub_28365(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x028616u:
				sub_28616(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x028914u:
				sub_28914(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x028F10u:
				sub_28F10(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x029664u:
				sub_29664(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02968Eu:
				sub_2968E(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0296B3u:
				sub_296B3(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0297ACu:
				sub_297AC(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AA54u:
				sub_2AA54(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AAA0u:
				sub_2AAA0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AAB1u:
				sub_2AAB1(&aw, &cw, &dw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AACDu:
				sub_2AACD(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AB5Du:
				sub_2AB5D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AB99u:
				sub_2AB99(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02ABBBu:
				sub_2ABBB(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02ABD8u:
				sub_2ABD8(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02B34Du:
				sub_2B34D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x02BDE0u:
				sub_2BDE0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02C16Cu:
				sub_2C16C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02C179u:
				sub_2C179(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E280u:
				sub_2E280(&aw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E2ABu:
				sub_2E2AB(&aw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E329u:
				sub_2E329(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E398u:
				sub_2E398(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E4E3u:
				sub_2E4E3(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E53Au:
				sub_2E53A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E5E0u:
				sub_2E5E0(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03033Fu:
				sub_3033F(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0304ECu:
				sub_304EC(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0305F5u:
				sub_305F5(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030A24u:
				sub_30A24(&aw, &cw, &dw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030A93u:
				sub_30A93(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030ABFu:
				sub_30ABF(aw, cw, dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030ACFu:
				sub_30ACF(aw, cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030AE1u:
				sub_30AE1(aw, cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030BABu:
				sub_30BAB(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x031466u:
				sub_31466(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x032531u:
				sub_32531(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03254Du:
				sub_3254D(&aw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03366Eu:
				sub_3366E(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0336AFu:
				sub_336AF(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0336CDu:
				sub_336CD(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x033709u:
				sub_33709(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x033756u:
				sub_33756(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03379Du:
				sub_3379D(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0337F6u:
				sub_337F6(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x034CBEu:
				sub_34CBE(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03574Au:
				sub_3574A(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x035775u:
				sub_35775(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0357A6u:
				sub_357A6(&aw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0357D9u:
				sub_357D9(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x035835u:
				sub_35835(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x035884u:
				sub_35884(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x035890u:
				sub_35890(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x035DE8u:
				sub_35DE8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x037B71u:
				sub_37B71(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x037BB7u:
				sub_37BB7(&aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x037BDBu:
				sub_37BDB(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x037BF6u:
				sub_37BF6(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038051u:
				sub_38051(&aw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038A68u:
				sub_38A68(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038B21u:
				sub_38B21(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038B7Fu:
				sub_38B7F(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038BC9u:
				sub_38BC9(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038C05u:
				sub_38C05(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038C30u:
				sub_38C30(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038C5Bu:
				sub_38C5B(&aw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038C8Au:
				sub_38C8A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0394E4u:
				sub_394E4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x03A28Fu:
				sub_3A28F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03B168u:
				sub_3B168(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x03B195u:
				sub_3B195(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x03BED5u:
				sub_3BED5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03BFEEu:
				sub_3BFEE(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03C01Bu:
				sub_3C01B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03C465u:
				sub_3C465(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03CAA0u:
				sub_3CAA0(direction, &aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03CC2Eu:
				sub_3CC2E(dw, ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03CD31u:
				sub_3CD31(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03CD58u:
				sub_3CD58(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D08Fu:
				sub_3D08F(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D0AAu:
				sub_3D0AA(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D166u:
				sub_3D166(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D181u:
				sub_3D181(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D19Cu:
				sub_3D19C(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D53Du:
				sub_3D53D(cw, dw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D601u:
				sub_3D601(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D659u:
				sub_3D659(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D721u:
				sub_3D721(ix, ds1, &aw, &cw, &dw, &bw, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D767u:
				sub_3D767(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D778u:
				sub_3D778(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D789u:
				sub_3D789(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D7C8u:
				sub_3D7C8(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D7D9u:
				sub_3D7D9(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D7EAu:
				sub_3D7EA(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D95Du:
				sub_3D95D(aw, cw, &dw, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D998u:
				sub_3D998(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DB95u:
				sub_3DB95(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DBA7u:
				sub_3DBA7(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DBB9u:
				sub_3DBB9(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DBE6u:
				sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DCCEu:
				sub_3DCCE(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DCEFu:
				sub_3DCEF(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DD00u:
				sub_3DD00(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DD4Cu:
				sub_3DD4C(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DD76u:
				sub_3DD76(iy, ds1, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DDF4u:
				sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DE08u:
				sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DE3Bu:
				sub_3DE3B(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DE80u:
				sub_3DE80(&aw, &cw, &dw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DEE5u:
				sub_3DEE5(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DFBDu:
				sub_3DFBD(direction, &aw, &cw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DFCDu:
				sub_3DFCD();
				break;
			case 0x03E006u:
				sub_3E006(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03E035u:
				sub_3E035(aw, cw);
				break;
			case 0x03E03Fu:
				sub_3E03F(ix, ds1, &aw, &cw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03E095u:
				sub_3E095(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EB55u:
				sub_3EB55(&aw, &cw, &dw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EBC6u:
				sub_3EBC6(&cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EBDAu:
				sub_3EBDA(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EC54u:
				sub_3EC54(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EC6Du:
				sub_3EC6D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EC86u:
				sub_3EC86(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03ECBBu:
				sub_3ECBB(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03ED04u:
				sub_3ED04(&aw, &cw, &dw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03ED3Du:
				sub_3ED3D(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03ED70u:
				sub_3ED70(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EDDEu:
				sub_3EDDE(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EDE6u:
				sub_3EDE6(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EE3Cu:
				sub_3EE3C(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EE66u:
				sub_3EE66(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EE9Eu:
				sub_3EE9E(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EEDBu:
				sub_3EEDB(bp, ix, ds1, &aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EF04u:
				sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EF5Bu:
				sub_3EF5B(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040E1Au:
				sub_40E1A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040E57u:
				sub_40E57(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040E85u:
				sub_40E85(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040EABu:
				sub_40EAB(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040ECAu:
				sub_40ECA(&aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040F08u:
				sub_40F08(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040F31u:
				sub_40F31(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04103Au:
				sub_4103A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x041D68u:
				sub_41D68(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x042032u:
				sub_42032(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0421FBu:
				sub_421FB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x042392u:
				sub_42392(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x042E88u:
				sub_42E88(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x042FE8u:
				sub_42FE8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0438C0u:
				sub_438C0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0438CEu:
				sub_438CE(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0438F3u:
				sub_438F3(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043918u:
				sub_43918(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043922u:
				sub_43922(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043937u:
				sub_43937(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043958u:
				sub_43958(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0439DBu:
				sub_439DB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0439FBu:
				sub_439FB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043A32u:
				sub_43A32(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043A5Fu:
				sub_43A5F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043A76u:
				sub_43A76(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043A7Fu:
				sub_43A7F(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043A94u:
				sub_43A94(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x044367u:
				sub_44367(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x044546u:
				sub_44546(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0466FBu:
				sub_466FB(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x046E5Du:
				sub_46E5D(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x046EC8u:
				sub_46EC8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047BB4u:
				sub_47BB4(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047C14u:
				sub_47C14(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047D9Au:
				sub_47D9A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047DC3u:
				sub_47DC3(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047DECu:
				sub_47DEC(aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047F0Bu:
				sub_47F0B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047F83u:
				sub_47F83(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04801Du:
				sub_4801D(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x048090u:
				sub_48090(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04820Fu:
				sub_4820F(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x048801u:
				sub_48801(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x048A6Du:
				sub_48A6D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x048CF0u:
				sub_48CF0(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C05Eu:
				sub_4C05E(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C0D4u:
				sub_4C0D4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C27Bu:
				sub_4C27B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C2FCu:
				sub_4C2FC(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C361u:
				sub_4C361(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C39Cu:
				sub_4C39C(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED3Cu:
				sub_4ED3C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED53u:
				sub_4ED53(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04EDA2u:
				sub_4EDA2(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04F943u:
				sub_4F943(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04FB4Fu:
				sub_4FB4F(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04FD3Bu:
				sub_4FD3B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05075Bu:
				sub_5075B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x051816u:
				sub_51816(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0519FEu:
				sub_519FE(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051A9Au:
				sub_51A9A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051AA6u:
				sub_51AA6(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051AD2u:
				sub_51AD2(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051AE7u:
				sub_51AE7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051B5Fu:
				sub_51B5F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051C33u:
				sub_51C33(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051D7Cu:
				sub_51D7C(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051D85u:
				sub_51D85(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051D9Au:
				sub_51D9A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051DB2u:
				sub_51DB2(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051DCAu:
				sub_51DCA(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x052B10u:
				sub_52B10(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x053551u:
				sub_53551(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x053640u:
				sub_53640(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0537FDu:
				sub_537FD(aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05386Du:
				sub_5386D(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x053AA0u:
				sub_53AA0(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x054834u:
				sub_54834();
				break;
			case 0x054966u:
				sub_54966(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x054994u:
				sub_54994(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0551F0u:
				sub_551F0(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0573C8u:
				sub_573C8(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057426u:
				sub_57426(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057450u:
				sub_57450(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x05746Eu:
				sub_5746E(&aw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057634u:
				sub_57634();
				break;
			case 0x05765Bu:
				sub_5765B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057684u:
				sub_57684(&aw, &cw, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057737u:
				sub_57737(&aw, &cw, &dw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057796u:
				sub_57796(&aw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057809u:
				sub_57809(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057826u:
				sub_57826(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05782Bu:
				sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057848u:
				sub_57848(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05784Du:
				sub_5784D(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05785Eu:
				sub_5785E(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057862u:
				sub_57862(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057868u:
				sub_57868(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057892u:
				sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0578BAu:
				sub_578BA(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0578D9u:
				sub_578D9(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0578F6u:
				sub_578F6(&aw, &cw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05797Du:
				sub_5797D(&aw, &cw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057999u:
				sub_57999(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0579D5u:
				sub_579D5(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057A05u:
				sub_57A05(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057A1Fu:
				sub_57A1F(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057A49u:
				sub_57A49(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057A7Bu:
				sub_57A7B(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057AC8u:
				sub_57AC8(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057AEAu:
				sub_57AEA(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057B41u:
				sub_57B41(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057B98u:
				sub_57B98(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057BAAu:
				sub_57BAA(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057BD6u:
				sub_57BD6(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057C1Bu:
				sub_57C1B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057C29u:
				sub_57C29(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057C64u:
				sub_57C64(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057C74u:
				sub_57C74(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057CBDu:
				sub_57CBD(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057CFBu:
				sub_57CFB(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057D0Eu:
				sub_57D0E(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057D32u:
				sub_57D32(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057D94u:
				sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057DA8u:
				sub_57DA8(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057E83u:
				sub_57E83(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057F62u:
				sub_57F62(&aw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057FFEu:
				sub_57FFE();
				break;
			case 0x058009u:
				sub_58009(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058025u:
				sub_58025(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058061u:
				sub_58061(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05807Cu:
				sub_5807C(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0580C8u:
				sub_580C8(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0580F1u:
				sub_580F1(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05811Fu:
				sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05812Du:
				sub_5812D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058138u:
				sub_58138(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058145u:
				sub_58145(aw);
				break;
			case 0x05814Au:
				sub_5814A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05816Bu:
				sub_5816B(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05819Fu:
				sub_5819F();
				break;
			case 0x0581C4u:
				sub_581C4(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0581CEu:
				sub_581CE(&aw, &carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x0581EBu:
				sub_581EB(&aw, &cw);
				break;
			case 0x0581F9u:
				sub_581F9(aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0582C0u:
				sub_582C0(&aw, &cw, &bw, &ds1);
				break;
			case 0x0583EDu:
				sub_583ED(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058437u:
				sub_58437(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05843Au:
				sub_5843A(cw, &aw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05848Cu:
				sub_5848C(cw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0585CAu:
				sub_585CA(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058753u:
				sub_58753(&aw, &cw, &ds1);
				break;
			case 0x0592E7u:
				sub_592E7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0592FEu:
				sub_592FE(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0595FBu:
				sub_595FB(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059612u:
				sub_59612(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0596FCu:
				sub_596FC(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0598FEu:
				sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059905u:
				sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05990Cu:
				sub_5990C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059913u:
				aw = sub_59913();
				break;
			case 0x059ABEu:
				sub_59ABE(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059DBDu:
				sub_59DBD(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059DDEu:
				sub_59DDE(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A101u:
				sub_5A101();
				break;
			case 0x05A11Au:
				sub_5A11A(&bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A129u:
				sub_5A129(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A1F1u:
				sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A1FDu:
				sub_5A1FD(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A22Du:
				sub_5A22D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A241u:
				sub_5A241(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A2B9u:
				sub_5A2B9(&aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A30Bu:
				sub_5A30B(&aw, &cw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A337u:
				sub_5A337(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05CB9Fu:
				sub_5CB9F(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05CC6Fu:
				sub_5CC6F(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05CEE5u:
				sub_5CEE5(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0605B3u:
				sub_605B3(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x060600u:
				sub_60600(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x060677u:
				sub_60677(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0606A8u:
				sub_606A8(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06084Du:
				sub_6084D(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0608DCu:
				sub_608DC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x060BF3u:
				sub_60BF3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x060C04u:
				sub_60C04(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0613D6u:
				sub_613D6(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0613EBu:
				sub_613EB();
				break;
			case 0x0615B7u:
				sub_615B7(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0620BDu:
				sub_620BD(&aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0627F7u:
				sub_627F7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x062928u:
				sub_62928(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x062B7Du:
				sub_62B7D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x063E65u:
				sub_63E65(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06407Bu:
				sub_6407B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06411Du:
				sub_6411D(&aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065386u:
				sub_65386(ds1);
				break;
			case 0x0653B8u:
				sub_653B8();
				break;
			case 0x0653C0u:
				sub_653C0(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0653E5u:
				sub_653E5(aw, cw, ix, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06541Eu:
				sub_6541E(aw, cw, ix, iy, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06543Bu:
				sub_6543B(bp, ix, iy, &aw, &cw, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0654D4u:
				sub_654D4(bp, ix, iy, &aw, &cw, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065536u:
				sub_65536(aw, bp, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0656F5u:
				sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0657D0u:
				sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0657F0u:
				aw = sub_657F0();
				break;
			case 0x065801u:
				sub_65801(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065816u:
				sub_65816(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C04u:
				sub_65C04(&aw, &dw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C35u:
				sub_65C35(&aw, &cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C3Fu:
				sub_65C3F(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C6Du:
				sub_65C6D(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C81u:
				sub_65C81(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C95u:
				sub_65C95(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065CA9u:
				sub_65CA9(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06632Eu:
				sub_6632E(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0706A0u:
				sub_706A0(&aw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0706CBu:
				sub_706CB(&bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0706E1u:
				sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x070711u:
				sub_70711(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0C2B9Eu:
				sub_C2B9E(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			default:
				v33_invalid_jump(jump_target_2);
			}
			v33_block(0x03805);
			ix = saved_ix;
			ds1 = saved_ds1;
			iy = saved_iy + 6u;
			v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
			continue;
		case 0x003811u:
			v33_block(0x03811);
			aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			v33_cycles((iy + 2u) & 1u ? 7u : 5u);
			carry = bw < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x0381F);
				error_screen();
			}
			v33_block(0x03820);
			v33_write8(((ds0 << 4) + bw) & 0xFFFFFu, (uint8_t)aw);
			iy += 4u;
			v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
			continue;
		case 0x00382Bu:
			v33_block(0x0382B);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			v33_cycles((iy + 2u) & 1u ? 7u : 5u);
			bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu);
			v33_cycles((iy + 4u) & 1u ? 7u : 5u);
			carry = bw < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03839);
				error_screen();
			}
			v33_block(0x0383A);
			v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, aw);
			v33_cycles(bw & 1u ? 5u : 3u);
			iy += 6u;
			v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
			continue;
		case 0x003846u:
			v33_block(0x03846);
			v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (uint32_t)v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu) << 8);
			iy += 2u;
			v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
			continue;
		case 0x00385Au:
			break;
		case 0x0038AEu:
			v33_block(0x038AE);
			t2 = ix & ix;
			overflow = 0u;
			aux_carry = 0u;
			negative = t2 >> 15;
			zero = t2 == 0u;
			parity = parity8((uint8_t)t2);
			if (t2 == 0u)
			{
				v33_block(0x038AC);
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
				*p_direction = direction;
				return;
			}
			v33_block(0x038B2);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu);
			v33_cycles((iy + 4u) & 1u ? 7u : 5u);
			t3 = v33_read8(((ds0 << 4) + 0x44u) & 0xFFFFFu);
			carry = (uint8_t)aw < t3;
			aw = (uint8_t)(aw - t3) | ((uint32_t)(uint8_t)((aw >> 8) - v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) - carry) << 8);
			carry = aw < ix;
			if (carry ^ 1u)
			{
				v33_block(0x03896);
				aw = ix;
				dw_2 = aw >> 15 ? 0xFFFFu : 0u;
				dw_2 = (dw_2 & ~0xFFu) | (aw >> 8);
				t4 = v33_read8(((ds0 << 4) + 0x44u) & 0xFFFFFu);
				carry = (uint8_t)(t4 + aw) < t4;
				v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, t4 + aw);
				v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) + dw_2 + carry);
				bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
				sub_03771(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x038AC);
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
				*p_direction = direction;
				return;
			}
			v33_block(0x038C7);
			ix -= aw;
			v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
			v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
			bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
			sub_03771(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x038DD);
			bw = ((uint32_t)v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu) << 8) + v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, bw);
			zero = (uint8_t)((bw >> 8) - v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu)) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x038F1);
				iy += 6u;
				v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
			}
			v33_block(0x038F8);
			continue;
		case 0x0038FBu:
			v33_block(0x038FB);
			cw_2 = v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) + 1u;
			v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, cw_2);
			t5 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			t6 = cw_2 - t5;
			overflow = (uint32_t)(int16_t)cw_2 - (int16_t)t5 != (uint32_t)(int16_t)(cw_2 - t5);
			aux_carry = ((cw_2 ^ t5 ^ t6) >> 4) & 1u;
			negative = t6 >> 15;
			zero = t6 == 0u;
			parity = parity8((uint8_t)t6);
			carry = cw_2 < t5;
			v33_cycles((iy + 2u) & 1u ? 8u : 6u);
			if (carry == 0u)
			{
				v33_block(0x0390A);
				v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
				overflow = (uint32_t)(int16_t)iy + (int16_t)4u != (uint32_t)(int16_t)(iy + 4u);
				aux_carry = ((uint16_t)(iy ^ 4u ^ (iy + 4u)) >> 4) & 1u;
				negative = (uint16_t)(iy + 4u) >> 15;
				zero = (uint16_t)(iy + 4u) == 0u;
				parity = parity8((uint8_t)(iy + 4u));
				iy += 4u;
				v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
			}
			v33_block(0x03917);
			carry = 0u;
			*p_aw = aw;
			*p_cw = cw_2;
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
		default:
			v33_invalid_jump(jump_target);
		}
		v33_block(0x0385A);
		t7 = ix & ix;
		overflow = 0u;
		aux_carry = 0u;
		negative = t7 >> 15;
		zero = t7 == 0u;
		parity = parity8((uint8_t)t7);
		if (t7 == 0u)
		{
			v33_block(0x038AC);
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
			*p_direction = direction;
			return;
		}
		v33_block(0x0385E);
		dw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
		v33_cycles((iy + 2u) & 1u ? 7u : 5u);
		t8 = v33_read8(((ds0 << 4) + 0x44u) & 0xFFFFFu);
		carry = t8 > 0u;
		aw = (uint8_t)(0u - t8);
		dw_2 = dw_2 - v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) - carry;
		zero = ((dw_2 >> 8) & (dw_2 >> 8)) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x03896);
			aw = ix;
			dw_2 = aw >> 15 ? 0xFFFFu : 0u;
			dw_2 = (dw_2 & ~0xFFu) | (aw >> 8);
			t4 = v33_read8(((ds0 << 4) + 0x44u) & 0xFFFFFu);
			carry = (uint8_t)(t4 + aw) < t4;
			v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, t4 + aw);
			v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) + dw_2 + carry);
			bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
			sub_03771(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x038AC);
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
			*p_direction = direction;
			return;
		}
		v33_block(0x03870);
		aw |= (uint32_t)(uint8_t)dw_2 << 8;
		carry = aw < ix;
		if (carry ^ 1u)
		{
			v33_block(0x03896);
			aw = ix;
			dw_2 = aw >> 15 ? 0xFFFFu : 0u;
			dw_2 = (dw_2 & ~0xFFu) | (aw >> 8);
			t4 = v33_read8(((ds0 << 4) + 0x44u) & 0xFFFFFu);
			carry = (uint8_t)(t4 + aw) < t4;
			v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, t4 + aw);
			v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x42u) & 0xFFFFFu) + dw_2 + carry);
			bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
			sub_03771(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x038AC);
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
			*p_direction = direction;
			return;
		}
		v33_block(0x03876);
		ix -= aw;
		v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
		bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
		sub_03771(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0388C);
		iy += 4u;
		v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, iy);
	}
}

void sub_03919(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;

	v33_block(0x03919);
	bw = v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu);
	carry = bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x03922);
		error_screen();
	}
	v33_block(0x03923);
	bw = (uint32_t)bw << 1;
	dw = v33_read16(((ds0 << 4) + (uint16_t)(bw + 0x10u)) & 0xFFFFFu);
	v33_cycles((bw + 0x10u) & 1u ? 7u : 5u);
	dw &= 0x7Fu;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_0392E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0392E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0;
	uint16_t t1 = 0;

	v33_block(0x0392E);
	bw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xEu) & 0xFFFFFu, bw);
	dw |= bw & 0x780u;
	bw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x4000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 == 0u)
	{
		v33_block(0x03954);
		*p_aw = aw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		sub_023A3(cw, dw, p_aw, p_bw, p_bp, p_ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	v33_block(0x03953);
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

void sub_03959(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0;

	v33_block(0x03959);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_0392E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0395B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0;

	v33_block(0x0395B);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_03973(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0395E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, dw = 0;

	v33_block(0x0395E);
	bw = v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu);
	carry = bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x03967);
		error_screen();
	}
	v33_block(0x03968);
	bw = (uint32_t)bw << 1;
	dw = v33_read16(((ds0 << 4) + (uint16_t)(bw + 0x10u)) & 0xFFFFFu);
	v33_cycles((bw + 0x10u) & 1u ? 7u : 5u);
	dw &= 0x7Fu;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_03973(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_03973(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0;
	uint16_t t1 = 0;

	v33_block(0x03973);
	bw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xEu) & 0xFFFFFu, bw);
	dw |= bw & 0x780u;
	bw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu);
	aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = cw + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x4000u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 == 0u)
	{
		v33_block(0x0399A);
		*p_aw = aw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		sub_023A3(cw, dw, p_aw, p_bw, p_bp, p_ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	v33_block(0x03999);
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

void sub_0399F(uint16_t ix, uint16_t iy, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x0399F);
	v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, ix);
	v33_write16(((ds0 << 4) + 0x22u) & 0xFFFFFu, ix);
	v33_write16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu, iy);
	aw = 0u;
	v33_write8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x20u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 0x100u);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x7FFFu;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, t1);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_039C3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	bool L_003B5C = false;
	uint16_t bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy = 0;
	uint16_t saved_ds1 = 0, saved_iy = 0;
	uint8_t t1 = 0, t3 = 0, t10 = 0, t11 = 0, t12 = 0, t13 = 0, t14 = 0;
	uint16_t t2 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0, t9 = 0;
	uint32_t jump_target = 0, jump_target_2 = 0, jump_target_3 = 0;

	v33_block(0x039C3);
	if ((unk_E07B0 & 1u) != 0u)
	{
		v33_block(0x039CC);
		sub_65816(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x039D1);
	iy = v33_read16(((ds0 << 4) + 0x1Au) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	zero = (uint16_t)(iy - v33_read16(((ds0 << 4) + 0x22u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x039DB);
		aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu);
		t1 = aw + 1u;
		aw = (aw & ~0xFFu) | t1;
		if (t1 != 0u)
		{
			v33_block(0x039E2);
			v33_write8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu, (uint8_t)aw);
		}
	}
	for (;;)
	{
		v33_block(0x039E5);
		bw = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu) & 0xFu;
		carry = bw < 0xDu;
		if (carry == 0u)
		{
			v33_block(0x039F0);
			error_screen();
		}
		v33_block(0x039F1);
		overflow = (int16_t)bw * 2u != (uint32_t)(int16_t)(bw * 2u);
		carry = (int16_t)bw < 0;
		bw = bw * 2u;
		jump_target = v33_read16((uint16_t)(bw + 0x39FAu));
		switch (jump_target)
		{
		case 0x003A14u:
			break;
		case 0x003A1Bu:
			v33_block(0x03A1B);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x03A24);
			iy += 3u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003A2Du:
			v33_block(0x03A2D);
			aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			v33_cycles((iy + 2u) & 1u ? 7u : 5u);
			carry = bw < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03A3B);
				error_screen();
			}
			v33_block(0x03A3C);
			v33_write8(((ds0 << 4) + bw) & 0xFFFFFu, (uint8_t)aw);
			iy += 4u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003A47u:
			v33_block(0x03A47);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
			v33_cycles((iy + 3u) & 1u ? 7u : 5u);
			carry = bw < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03A55);
				error_screen();
			}
			v33_block(0x03A56);
			v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, aw);
			v33_cycles(bw & 1u ? 5u : 3u);
			iy += 5u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003A61u:
			v33_block(0x03A61);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
			v33_cycles((iy + 3u) & 1u ? 7u : 5u);
			bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 5u)) & 0xFFFFFu);
			v33_cycles((iy + 5u) & 1u ? 7u : 5u);
			carry = bw < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03A73);
				error_screen();
			}
			v33_block(0x03A74);
			v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, aw);
			v33_cycles(bw & 1u ? 5u : 3u);
			v33_write16(((ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, dw);
			v33_cycles((bw + 2u) & 1u ? 5u : 3u);
			iy += 7u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003A83u:
			v33_block(0x03A83);
			saved_ds1 = ds1;
			saved_iy = iy;
			jump_target_2 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu)) & 0xFFFFFu;
			switch (jump_target_2)
			{
			case 0x000500u:
				sub_00500();
				break;
			case 0x000507u:
				sub_00507((uint8_t)aw);
				break;
			case 0x00050Cu:
				sub_0050C((uint8_t)aw);
				break;
			case 0x000511u:
				sub_00511(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x000526u:
				sub_00526();
				break;
			case 0x00052Du:
				sub_0052D(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x000E11u:
				sub_00E11();
				break;
			case 0x000E21u:
				sub_00E21();
				break;
			case 0x000E29u:
				sub_00E29();
				break;
			case 0x000E31u:
				sub_00E31();
				break;
			case 0x000E39u:
				sub_00E39();
				break;
			case 0x000E41u:
				sub_00E41();
				break;
			case 0x000E49u:
				sub_00E49();
				break;
			case 0x000E51u:
				sub_00E51(aw, cw, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x000E9Au:
				sub_00E9A(bw, ix, ds1, direction, &aw, &dw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00103Cu:
				sub_0103C(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001086u:
				sub_01086(aw, dw, ds1, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0010B7u:
				sub_010B7(aw, dw, ds1, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0010E2u:
				sub_010E2(dw, ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00110Fu:
				sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00111Au:
				sub_0111A(dw, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001156u:
				sub_01156(direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0011A8u:
				sub_011A8(direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0011B1u:
				sub_011B1(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0011E0u:
				sub_011E0(dw, ds1, &aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001204u:
				sub_01204(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001261u:
				sub_01261(dw, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001283u:
				sub_01283(dw, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00128Au:
				sub_0128A(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0012A1u:
				sub_012A1(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00131Eu:
				sub_0131E(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001326u:
				sub_01326(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001374u:
				sub_01374(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0013A0u:
				sub_013A0(&aw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0013D4u:
				sub_013D4(bp, &aw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0013F3u:
				sub_013F3(bp, ix, ds1, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001492u:
				sub_01492(bp, &aw, &cw, &carry, &parity, &zero, &negative);
				break;
			case 0x0014A5u:
				sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0014D4u:
				sub_014D4(aw, cw, bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0014E7u:
				sub_014E7(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0014FFu:
				sub_014FF(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00151Au:
				sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001538u:
				sub_01538(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001541u:
				sub_01541(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00154Au:
				sub_0154A(bp, &aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001575u:
				sub_01575(bp, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0015A1u:
				sub_015A1(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001616u:
				sub_01616(aw, dw, bp, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00162Au:
				sub_0162A(bp, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00163Au:
				sub_0163A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00163Du:
				sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001653u:
				sub_01653(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001657u:
				sub_01657(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0018BEu:
				sub_018BE(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0019FDu:
				sub_019FD(&aw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001B4Du:
				sub_01B4D(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001B74u:
				sub_01B74(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001BC0u:
				sub_01BC0(&cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001C09u:
				sub_01C09(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001C3Au:
				sub_01C3A(&aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001C59u:
				sub_01C59(&aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001CB6u:
				sub_01CB6(&aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001D23u:
				sub_01D23(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001D79u:
				sub_01D79(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001DF3u:
				sub_01DF3(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001E1Eu:
				sub_01E1E(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001E58u:
				sub_01E58(direction, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x001F1Au:
				sub_01F1A(direction, &aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002111u:
				sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002158u:
				sub_02158((uint8_t)cw, dw, &aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002181u:
				sub_02181(aw, (uint8_t)dw);
				break;
			case 0x002192u:
				sub_02192(&aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0021AEu:
				sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0021C2u:
				sub_021C2((uint8_t)cw, ds1, &aw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0021E4u:
				sub_021E4(ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0022CDu:
				sub_022CD(ds1);
				break;
			case 0x0022EAu:
				sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002300u:
				sub_02300(dw, &aw, &cw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002316u:
				sub_02316(&aw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00232Au:
				sub_0232A(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002360u:
				sub_02360(direction, &aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0023A3u:
				sub_023A3(cw, dw, &aw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002418u:
				sub_02418(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00261Eu:
				sub_0261E(direction, &aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002763u:
				sub_02763(cw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002774u:
				sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0027CEu:
				sub_027CE(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002861u:
				sub_02861(direction, &aw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00287Du:
				sub_0287D(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002954u:
				sub_02954(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0029E4u:
				sub_029E4(&aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002A7Au:
				sub_02A7A((uint8_t)aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002A9Bu:
				sub_02A9B(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002AB8u:
				sub_02AB8(direction, &aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002B08u:
				sub_02B08(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x002D52u:
				sub_02D52(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0036EAu:
				sub_036EA((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0036F7u:
				sub_036F7((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00370Du:
				sub_0370D((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00371Au:
				sub_0371A(&cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x003730u:
				sub_03730((uint8_t)aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x003758u:
				sub_03758(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x003771u:
				sub_03771(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0037BBu:
				sub_037BB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x003919u:
				sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x003959u:
				sub_03959(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00395Bu:
				sub_0395B(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00395Eu:
				sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00399Fu:
				sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0039C3u:
				sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x003C9Au:
				sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x003C9Fu:
				sub_03C9F(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x003CCAu:
				sub_03CCA(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00417Bu:
				sub_0417B(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0041AFu:
				sub_041AF(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0041C9u:
				sub_041C9(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00421Au:
				sub_0421A(&aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004271u:
				sub_04271(&aw, &cw, &dw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004292u:
				sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0042C0u:
				sub_042C0(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0042C8u:
				sub_042C8(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00436Du:
				sub_0436D(cw, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004576u:
				sub_04576(bp, &aw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0045F9u:
				sub_045F9(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004D87u:
				sub_04D87(ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004D9Du:
				sub_04D9D(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004DB8u:
				sub_04DB8(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004DDAu:
				sub_04DDA(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004DF5u:
				sub_04DF5(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004E32u:
				sub_04E32(bp, &aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004E9Au:
				sub_04E9A(direction, &aw, &cw, &dw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004EFFu:
				sub_04EFF(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004F23u:
				sub_04F23(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004F45u:
				sub_04F45(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004F67u:
				sub_04F67(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004F7Cu:
				sub_04F7C(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004FA6u:
				sub_04FA6(&aw, &cw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004FDEu:
				sub_04FDE(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x004FF9u:
				sub_04FF9(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x005026u:
				sub_05026(&aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00504Au:
				sub_0504A(&cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00506Cu:
				sub_0506C(&aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0055B4u:
				sub_055B4(direction, &aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00597Au:
				sub_0597A(aw, dw, &cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0059A4u:
				bp = sub_059A4();
				break;
			case 0x005D1Au:
				sub_05D1A(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006068u:
				sub_06068(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0060ACu:
				sub_060AC(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0060EFu:
				sub_060EF(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00611Bu:
				sub_0611B(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006185u:
				sub_06185(&aw, &cw, &ix);
				break;
			case 0x0061F2u:
				sub_061F2(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006226u:
				sub_06226(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00625Au:
				sub_0625A(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00628Eu:
				sub_0628E(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0062A4u:
				sub_062A4(&aw, &cw, &ix);
				break;
			case 0x0062C7u:
				sub_062C7(&aw, &cw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006356u:
				sub_06356(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00637Cu:
				sub_0637C(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0063A2u:
				sub_063A2(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0063C8u:
				sub_063C8(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0064D5u:
				sub_064D5(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0064FBu:
				sub_064FB(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006521u:
				sub_06521(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006599u:
				sub_06599(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006659u:
				sub_06659(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0066ADu:
				sub_066AD(&cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0066C0u:
				sub_066C0(&cw, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0066D1u:
				sub_066D1(&cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0066E4u:
				sub_066E4(&aw, &bw);
				break;
			case 0x0066F5u:
				sub_066F5(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00671Cu:
				sub_0671C(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0067CBu:
				sub_067CB(&aw, &cw, &dw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0067D7u:
				sub_067D7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006833u:
				sub_06833(bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00684Fu:
				sub_0684F();
				break;
			case 0x006865u:
				sub_06865();
				break;
			case 0x00687Bu:
				sub_0687B();
				break;
			case 0x0068F4u:
				sub_068F4(ix, ds1, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006951u:
				sub_06951(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x00697Bu:
				sub_0697B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006993u:
				sub_06993();
				break;
			case 0x0069A2u:
				aw = sub_069A2(ix, ds1);
				break;
			case 0x0069CFu:
				aw = sub_069CF(ix, ds1);
				break;
			case 0x0069FCu:
				aw = sub_069FC(ix, ds1);
				break;
			case 0x006A2Au:
				sub_06A2A(ix, ds1, &aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006A6Cu:
				sub_06A6C(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006A94u:
				sub_06A94(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x006AD8u:
				sub_06AD8(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x007027u:
				sub_07027(aw, dw);
				break;
			case 0x00704Du:
				sub_0704D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x007131u:
				sub_07131(bp, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00713Bu:
				sub_0713B(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00715Bu:
				sub_0715B(bp, ix, ds1, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x007F31u:
				sub_07F31(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008BBCu:
				sub_08BBC(ix, ds1, direction, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008BD8u:
				sub_08BD8(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008C2Au:
				sub_08C2A(aw, ix, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008E73u:
				sub_08E73(&aw, &cw, &dw, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008E7Au:
				sub_08E7A(ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x008F4Du:
				sub_08F4D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0092B7u:
				sub_092B7(cw, bw, bp, ix, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x009489u:
				sub_09489(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0098C5u:
				sub_098C5(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x009C6Au:
				sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x009CADu:
				sub_09CAD(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x009EF9u:
				sub_09EF9(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x009F67u:
				sub_09F67(cw, ix, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00A05Au:
				sub_0A05A(ds1, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00A1A9u:
				sub_0A1A9(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00A1F2u:
				sub_0A1F2(ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00A43Bu:
				sub_0A43B(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00A5A5u:
				sub_0A5A5(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00AC13u:
				sub_0AC13(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00AC2Eu:
				sub_0AC2E(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00B7E9u:
				sub_0B7E9(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00C80Au:
				sub_0C80A(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00C8C0u:
				sub_0C8C0(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00CD37u:
				sub_0CD37(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00CDFAu:
				sub_0CDFA(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00CE46u:
				sub_0CE46(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D0B4u:
				sub_0D0B4(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D51Au:
				sub_0D51A(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D54Du:
				sub_0D54D(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D580u:
				sub_0D580(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D596u:
				sub_0D596(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D611u:
				sub_0D611(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D6C8u:
				sub_0D6C8(aw, cw, bp, ix, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D71Bu:
				sub_0D71B(aw, cw, dw, bw, bp, ix, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00D824u:
				sub_0D824(aw, cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00E0CAu:
				sub_0E0CA(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00EE13u:
				sub_0EE13(direction, &aw, &dw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00EF5Cu:
				sub_0EF5C(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00EFFBu:
				sub_0EFFB(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F028u:
				sub_0F028(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F415u:
				sub_0F415(&aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F56Au:
				sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F5A5u:
				sub_0F5A5(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F5CFu:
				sub_0F5CF(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F60Eu:
				sub_0F60E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F734u:
				sub_0F734(aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F747u:
				sub_0F747(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F77Au:
				sub_0F77A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F795u:
				sub_0F795(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F992u:
				sub_0F992(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F9C3u:
				sub_0F9C3(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00F9E7u:
				sub_0F9E7(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FA18u:
				sub_0FA18(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FA54u:
				sub_0FA54(aw, cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FA6Eu:
				sub_0FA6E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FB28u:
				sub_0FB28(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FB7Bu:
				sub_0FB7B(&aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FBDFu:
				sub_0FBDF(direction, &aw, &cw, &ix, &iy, &ds1);
				break;
			case 0x00FBF6u:
				sub_0FBF6(direction, &aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FC22u:
				sub_0FC22(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FC6Du:
				sub_0FC6D((uint8_t)aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FC81u:
				sub_0FC81(&cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FC93u:
				sub_0FC93(&aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x00FCCBu:
				sub_0FCCB(&aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x00FD05u:
				sub_0FD05(aw, cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0115E1u:
				sub_115E1(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x012067u:
				sub_12067(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01271Bu:
				sub_1271B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x012792u:
				sub_12792(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x012CABu:
				sub_12CAB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x012CB0u:
				sub_12CB0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x0132D8u:
				sub_132D8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x013658u:
				sub_13658(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x013686u:
				sub_13686(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01370Du:
				sub_1370D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x013725u:
				sub_13725(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01373Du:
				sub_1373D(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x013746u:
				sub_13746(&aw, &carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x013755u:
				sub_13755(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01375Eu:
				sub_1375E(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01376Du:
				sub_1376D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01378Fu:
				sub_1378F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x013981u:
				sub_13981(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x0139A3u:
				sub_139A3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x013CBAu:
				sub_13CBA(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x015631u:
				sub_15631(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x015DA5u:
				sub_15DA5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x016091u:
				sub_16091(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0168CCu:
				sub_168CC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x016939u:
				sub_16939(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x016E03u:
				sub_16E03(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01738Eu:
				sub_1738E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017564u:
				sub_17564(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01757Cu:
				sub_1757C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017580u:
				sub_17580(&aw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01762Cu:
				sub_1762C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017654u:
				sub_17654(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017675u:
				sub_17675(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017694u:
				sub_17694(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0176A9u:
				sub_176A9(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0176BEu:
				sub_176BE(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0176E9u:
				sub_176E9(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017703u:
				sub_17703(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017739u:
				sub_17739(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017747u:
				sub_17747(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017756u:
				sub_17756(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01776Eu:
				sub_1776E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017786u:
				sub_17786(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01778Fu:
				sub_1778F(&aw, &carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x01779Eu:
				sub_1779E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0178C2u:
				sub_178C2(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0178E7u:
				sub_178E7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01790Cu:
				sub_1790C(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01791Eu:
				sub_1791E(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017927u:
				sub_17927(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017B38u:
				sub_17B38(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x017B5Au:
				sub_17B5A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017E01u:
				sub_17E01(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x017E89u:
				sub_17E89(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01800Au:
				sub_1800A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x018023u:
				sub_18023(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01989Au:
				sub_1989A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01A390u:
				sub_1A390(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01A831u:
				sub_1A831(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01A89Eu:
				sub_1A89E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01ADABu:
				sub_1ADAB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01AE6Bu:
				sub_1AE6B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01B673u:
				sub_1B673(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B68Bu:
				sub_1B68B(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B69Bu:
				sub_1B69B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B6B3u:
				sub_1B6B3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B6CBu:
				sub_1B6CB(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B6D4u:
				sub_1B6D4(&aw, &carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x01B6E3u:
				sub_1B6E3(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B71Bu:
				sub_1B71B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B743u:
				sub_1B743(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B754u:
				sub_1B754(&carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x01B75Eu:
				sub_1B75E(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B767u:
				sub_1B767(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01B953u:
				sub_1B953(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01B975u:
				sub_1B975(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01BC84u:
				sub_1BC84(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01D0DCu:
				sub_1D0DC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01DBD2u:
				sub_1DBD2(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01DFF3u:
				sub_1DFF3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01E060u:
				sub_1E060(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01E5F7u:
				sub_1E5F7(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01EC5Au:
				sub_1EC5A();
				break;
			case 0x01EC6Du:
				sub_1EC6D(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ECE1u:
				sub_1ECE1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ECE8u:
				sub_1ECE8(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED13u:
				sub_1ED13(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED1Cu:
				sub_1ED1C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED40u:
				sub_1ED40(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED58u:
				sub_1ED58(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED70u:
				sub_1ED70(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01ED79u:
				sub_1ED79(&aw, &carry, &parity, &zero, &negative);
				break;
			case 0x01ED83u:
				sub_1ED83(&aw, &carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x01ED92u:
				sub_1ED92(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01EF47u:
				sub_1EF47(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01EF69u:
				sub_1EF69(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01F5C6u:
				sub_1F5C6(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01F5DFu:
				sub_1F5DF(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01F9AAu:
				sub_1F9AA(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01F9E7u:
				sub_1F9E7(ds1, &aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01FA16u:
				sub_1FA16(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01FA53u:
				sub_1FA53(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020000u:
				sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020030u:
				sub_20030(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020048u:
				sub_20048(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020060u:
				sub_20060(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020078u:
				sub_20078(direction, &aw, &cw, &dw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02008Du:
				sub_2008D(&aw, &cw, &dw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0200CAu:
				sub_200CA(&aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020116u:
				sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02017Fu:
				sub_2017F(&aw, &cw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020188u:
				sub_20188(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0201CCu:
				sub_201CC(&aw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020225u:
				sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020233u:
				sub_20233(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020266u:
				sub_20266(&aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020277u:
				sub_20277(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020298u:
				sub_20298(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0202A3u:
				sub_202A3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0202D6u:
				sub_202D6(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0202E8u:
				sub_202E8(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020324u:
				sub_20324(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020331u:
				sub_20331(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02034Au:
				sub_2034A(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020366u:
				sub_20366(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020389u:
				sub_20389(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0203A7u:
				sub_203A7(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02041Eu:
				sub_2041E(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0204D8u:
				sub_204D8(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020675u:
				sub_20675(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020698u:
				sub_20698(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0209B0u:
				sub_209B0(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0209C2u:
				sub_209C2(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0209C7u:
				sub_209C7(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0209CCu:
				sub_209CC(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020A64u:
				aw = sub_20A64(ds1);
				break;
			case 0x020A7Au:
				sub_20A7A(bp, ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020AB7u:
				sub_20AB7(bp, ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020B17u:
				sub_20B17(bp, ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020B36u:
				sub_20B36(ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020B54u:
				sub_20B54(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020B6Cu:
				sub_20B6C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020BACu:
				sub_20BAC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020BC9u:
				sub_20BC9(iy, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020BE2u:
				sub_20BE2(iy, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020C11u:
				sub_20C11(&aw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020C51u:
				sub_20C51(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020C73u:
				sub_20C73(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020DE8u:
				sub_20DE8(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020E05u:
				sub_20E05(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020E0Fu:
				sub_20E0F(&aw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020E22u:
				sub_20E22(aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020E89u:
				sub_20E89(bp, &aw, &cw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020EC2u:
				sub_20EC2(bp, &aw, &cw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020EFAu:
				sub_20EFA(ds1, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F05u:
				sub_20F05(ds1, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F2Au:
				sub_20F2A(ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F31u:
				sub_20F31(ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F6Fu:
				sub_20F6F(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F89u:
				sub_20F89(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020F8Eu:
				sub_20F8E(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02100Au:
				sub_2100A(&aw, &cw, &dw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021069u:
				sub_21069(aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021083u:
				sub_21083(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0210AFu:
				sub_210AF(bp, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021123u:
				sub_21123(&aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02113Au:
				sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02114Fu:
				sub_2114F(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021181u:
				sub_21181(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0211A4u:
				sub_211A4(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0211C5u:
				sub_211C5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x02120Eu:
				sub_2120E(aw, cw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02125Du:
				sub_2125D(dw, bw, &aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0212CDu:
				sub_212CD(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021384u:
				sub_21384(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0213B1u:
				sub_213B1(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0213FEu:
				sub_213FE(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02140Eu:
				sub_2140E();
				break;
			case 0x021415u:
				sub_21415();
				break;
			case 0x021529u:
				sub_21529(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0216F6u:
				sub_216F6(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021715u:
				sub_21715(&aw, &cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021721u:
				sub_21721(cw, &aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021757u:
				sub_21757(&cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021783u:
				sub_21783(&aw, &cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0217B7u:
				sub_217B7(&cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0217DAu:
				sub_217DA(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0218A4u:
				sub_218A4(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0218FBu:
				sub_218FB(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02190Eu:
				sub_2190E(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021921u:
				sub_21921(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02192Du:
				sub_2192D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021941u:
				sub_21941(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021967u:
				sub_21967(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x021978u:
				sub_21978(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0219F5u:
				sub_219F5(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0227F6u:
				sub_227F6(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x023A7Au:
				sub_23A7A(aw, cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x024E8Au:
				sub_24E8A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x024ECFu:
				sub_24ECF(&aw, &cw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x024FFCu:
				sub_24FFC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x025148u:
				sub_25148(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x025288u:
				sub_25288(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x02559Au:
				sub_2559A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x025D75u:
				sub_25D75(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x025F5Du:
				sub_25F5D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x026571u:
				sub_26571(&aw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02675Du:
				sub_2675D(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0267D6u:
				sub_267D6(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x026809u:
				sub_26809(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02683Cu:
				sub_2683C(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02686Du:
				sub_2686D(dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02689Cu:
				sub_2689C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02691Cu:
				sub_2691C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x026942u:
				sub_26942(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0269DBu:
				sub_269DB(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0274C1u:
				sub_274C1(&cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0274D0u:
				sub_274D0(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0279A2u:
				sub_279A2(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x028365u:
				sub_28365(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x028616u:
				sub_28616(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x028914u:
				sub_28914(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x028F10u:
				sub_28F10(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x029664u:
				sub_29664(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02968Eu:
				sub_2968E(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0296B3u:
				sub_296B3(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0297ACu:
				sub_297AC(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AA54u:
				sub_2AA54(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AAA0u:
				sub_2AAA0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AAB1u:
				sub_2AAB1(&aw, &cw, &dw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AACDu:
				sub_2AACD(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AB5Du:
				sub_2AB5D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02AB99u:
				sub_2AB99(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02ABBBu:
				sub_2ABBB(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02ABD8u:
				sub_2ABD8(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02B34Du:
				sub_2B34D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x02BDE0u:
				sub_2BDE0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02C16Cu:
				sub_2C16C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02C179u:
				sub_2C179(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E280u:
				sub_2E280(&aw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E2ABu:
				sub_2E2AB(&aw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E329u:
				sub_2E329(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E398u:
				sub_2E398(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E4E3u:
				sub_2E4E3(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E53Au:
				sub_2E53A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x02E5E0u:
				sub_2E5E0(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03033Fu:
				sub_3033F(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0304ECu:
				sub_304EC(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0305F5u:
				sub_305F5(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030A24u:
				sub_30A24(&aw, &cw, &dw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030A93u:
				sub_30A93(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030ABFu:
				sub_30ABF(aw, cw, dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030ACFu:
				sub_30ACF(aw, cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030AE1u:
				sub_30AE1(aw, cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x030BABu:
				sub_30BAB(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x031466u:
				sub_31466(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x032531u:
				sub_32531(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03254Du:
				sub_3254D(&aw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03366Eu:
				sub_3366E(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0336AFu:
				sub_336AF(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0336CDu:
				sub_336CD(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x033709u:
				sub_33709(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x033756u:
				sub_33756(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03379Du:
				sub_3379D(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0337F6u:
				sub_337F6(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x034CBEu:
				sub_34CBE(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03574Au:
				sub_3574A(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x035775u:
				sub_35775(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0357A6u:
				sub_357A6(&aw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0357D9u:
				sub_357D9(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x035835u:
				sub_35835(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x035884u:
				sub_35884(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x035890u:
				sub_35890(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x035DE8u:
				sub_35DE8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x037B71u:
				sub_37B71(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x037BB7u:
				sub_37BB7(&aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x037BDBu:
				sub_37BDB(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x037BF6u:
				sub_37BF6(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038051u:
				sub_38051(&aw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038A68u:
				sub_38A68(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038B21u:
				sub_38B21(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038B7Fu:
				sub_38B7F(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038BC9u:
				sub_38BC9(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038C05u:
				sub_38C05(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038C30u:
				sub_38C30(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038C5Bu:
				sub_38C5B(&aw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x038C8Au:
				sub_38C8A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0394E4u:
				sub_394E4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x03A28Fu:
				sub_3A28F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03B168u:
				sub_3B168(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x03B195u:
				sub_3B195(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x03BED5u:
				sub_3BED5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03BFEEu:
				sub_3BFEE(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03C01Bu:
				sub_3C01B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03C465u:
				sub_3C465(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03CAA0u:
				sub_3CAA0(direction, &aw, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03CC2Eu:
				sub_3CC2E(dw, ds1, &aw, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03CD31u:
				sub_3CD31(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03CD58u:
				sub_3CD58(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D08Fu:
				sub_3D08F(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D0AAu:
				sub_3D0AA(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D166u:
				sub_3D166(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D181u:
				sub_3D181(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D19Cu:
				sub_3D19C(ix, &aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D53Du:
				sub_3D53D(cw, dw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D601u:
				sub_3D601(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D659u:
				sub_3D659(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D721u:
				sub_3D721(ix, ds1, &aw, &cw, &dw, &bw, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D767u:
				sub_3D767(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D778u:
				sub_3D778(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D789u:
				sub_3D789(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D7C8u:
				sub_3D7C8(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D7D9u:
				sub_3D7D9(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D7EAu:
				sub_3D7EA(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D95Du:
				sub_3D95D(aw, cw, &dw, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03D998u:
				sub_3D998(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DB95u:
				sub_3DB95(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DBA7u:
				sub_3DBA7(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DBB9u:
				sub_3DBB9(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DBE6u:
				sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DCCEu:
				sub_3DCCE(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DCEFu:
				sub_3DCEF(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DD00u:
				sub_3DD00(&aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DD4Cu:
				sub_3DD4C(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DD76u:
				sub_3DD76(iy, ds1, &aw, &cw, &dw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DDF4u:
				sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DE08u:
				sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DE3Bu:
				sub_3DE3B(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DE80u:
				sub_3DE80(&aw, &cw, &dw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DEE5u:
				sub_3DEE5(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DFBDu:
				sub_3DFBD(direction, &aw, &cw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03DFCDu:
				sub_3DFCD();
				break;
			case 0x03E006u:
				sub_3E006(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03E035u:
				sub_3E035(aw, cw);
				break;
			case 0x03E03Fu:
				sub_3E03F(ix, ds1, &aw, &cw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03E095u:
				sub_3E095(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EB55u:
				sub_3EB55(&aw, &cw, &dw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EBC6u:
				sub_3EBC6(&cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EBDAu:
				sub_3EBDA(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EC54u:
				sub_3EC54(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EC6Du:
				sub_3EC6D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EC86u:
				sub_3EC86(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03ECBBu:
				sub_3ECBB(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03ED04u:
				sub_3ED04(&aw, &cw, &dw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03ED3Du:
				sub_3ED3D(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03ED70u:
				sub_3ED70(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EDDEu:
				sub_3EDDE(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EDE6u:
				sub_3EDE6(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EE3Cu:
				sub_3EE3C(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EE66u:
				sub_3EE66(ix, ds1, &aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EE9Eu:
				sub_3EE9E(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EEDBu:
				sub_3EEDB(bp, ix, ds1, &aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EF04u:
				sub_3EF04(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x03EF5Bu:
				sub_3EF5B(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040E1Au:
				sub_40E1A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040E57u:
				sub_40E57(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040E85u:
				sub_40E85(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040EABu:
				sub_40EAB(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040ECAu:
				sub_40ECA(&aw, &cw, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040F08u:
				sub_40F08(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x040F31u:
				sub_40F31(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04103Au:
				sub_4103A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x041D68u:
				sub_41D68(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x042032u:
				sub_42032(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0421FBu:
				sub_421FB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x042392u:
				sub_42392(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x042E88u:
				sub_42E88(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x042FE8u:
				sub_42FE8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0438C0u:
				sub_438C0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0438CEu:
				sub_438CE(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0438F3u:
				sub_438F3(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043918u:
				sub_43918(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043922u:
				sub_43922(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043937u:
				sub_43937(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043958u:
				sub_43958(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0439DBu:
				sub_439DB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0439FBu:
				sub_439FB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043A32u:
				sub_43A32(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043A5Fu:
				sub_43A5F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043A76u:
				sub_43A76(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043A7Fu:
				sub_43A7F(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x043A94u:
				sub_43A94(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x044367u:
				sub_44367(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x044546u:
				sub_44546(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0466FBu:
				sub_466FB(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x046E5Du:
				sub_46E5D(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x046EC8u:
				sub_46EC8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047BB4u:
				sub_47BB4(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047C14u:
				sub_47C14(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047D9Au:
				sub_47D9A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047DC3u:
				sub_47DC3(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047DECu:
				sub_47DEC(aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047F0Bu:
				sub_47F0B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x047F83u:
				sub_47F83(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04801Du:
				sub_4801D(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x048090u:
				sub_48090(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04820Fu:
				sub_4820F(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x048801u:
				sub_48801(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x048A6Du:
				sub_48A6D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x048CF0u:
				sub_48CF0(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C05Eu:
				sub_4C05E(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C0D4u:
				sub_4C0D4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C27Bu:
				sub_4C27B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C2FCu:
				sub_4C2FC(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C361u:
				sub_4C361(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C39Cu:
				sub_4C39C(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED3Cu:
				sub_4ED3C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED53u:
				sub_4ED53(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04EDA2u:
				sub_4EDA2(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04F943u:
				sub_4F943(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04FB4Fu:
				sub_4FB4F(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04FD3Bu:
				sub_4FD3B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05075Bu:
				sub_5075B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x051816u:
				sub_51816(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0519FEu:
				sub_519FE(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051A9Au:
				sub_51A9A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051AA6u:
				sub_51AA6(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051AD2u:
				sub_51AD2(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051AE7u:
				sub_51AE7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051B5Fu:
				sub_51B5F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051C33u:
				sub_51C33(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051D7Cu:
				sub_51D7C(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051D85u:
				sub_51D85(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051D9Au:
				sub_51D9A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051DB2u:
				sub_51DB2(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051DCAu:
				sub_51DCA(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x052B10u:
				sub_52B10(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x053551u:
				sub_53551(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x053640u:
				sub_53640(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0537FDu:
				sub_537FD(aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05386Du:
				sub_5386D(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x053AA0u:
				sub_53AA0(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x054834u:
				sub_54834();
				break;
			case 0x054966u:
				sub_54966(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x054994u:
				sub_54994(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0551F0u:
				sub_551F0(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0573C8u:
				sub_573C8(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057426u:
				sub_57426(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057450u:
				sub_57450(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x05746Eu:
				sub_5746E(&aw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057634u:
				sub_57634();
				break;
			case 0x05765Bu:
				sub_5765B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057684u:
				sub_57684(&aw, &cw, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057737u:
				sub_57737(&aw, &cw, &dw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057796u:
				sub_57796(&aw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057809u:
				sub_57809(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057826u:
				sub_57826(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05782Bu:
				sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057848u:
				sub_57848(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05784Du:
				sub_5784D(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05785Eu:
				sub_5785E(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057862u:
				sub_57862(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057868u:
				sub_57868(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057892u:
				sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0578BAu:
				sub_578BA(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0578D9u:
				sub_578D9(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0578F6u:
				sub_578F6(&aw, &cw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05797Du:
				sub_5797D(&aw, &cw, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057999u:
				sub_57999(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0579D5u:
				sub_579D5(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057A05u:
				sub_57A05(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057A1Fu:
				sub_57A1F(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057A49u:
				sub_57A49(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057A7Bu:
				sub_57A7B(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057AC8u:
				sub_57AC8(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057AEAu:
				sub_57AEA(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057B41u:
				sub_57B41(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057B98u:
				sub_57B98(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057BAAu:
				sub_57BAA(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057BD6u:
				sub_57BD6(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057C1Bu:
				sub_57C1B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057C29u:
				sub_57C29(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057C64u:
				sub_57C64(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057C74u:
				sub_57C74(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057CBDu:
				sub_57CBD(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057CFBu:
				sub_57CFB(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057D0Eu:
				sub_57D0E(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057D32u:
				sub_57D32(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057D94u:
				sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057DA8u:
				sub_57DA8(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057E83u:
				sub_57E83(&aw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057F62u:
				sub_57F62(&aw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x057FFEu:
				sub_57FFE();
				break;
			case 0x058009u:
				sub_58009(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058025u:
				sub_58025(&ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058061u:
				sub_58061(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05807Cu:
				sub_5807C(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0580C8u:
				sub_580C8(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0580F1u:
				sub_580F1(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05811Fu:
				sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05812Du:
				sub_5812D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058138u:
				sub_58138(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058145u:
				sub_58145(aw);
				break;
			case 0x05814Au:
				sub_5814A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05816Bu:
				sub_5816B(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05819Fu:
				sub_5819F();
				break;
			case 0x0581C4u:
				sub_581C4(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0581CEu:
				sub_581CE(&aw, &carry, &parity, &zero, &negative, &overflow);
				break;
			case 0x0581EBu:
				sub_581EB(&aw, &cw);
				break;
			case 0x0581F9u:
				sub_581F9(aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0582C0u:
				sub_582C0(&aw, &cw, &bw, &ds1);
				break;
			case 0x0583EDu:
				sub_583ED(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058437u:
				sub_58437(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05843Au:
				sub_5843A(cw, &aw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05848Cu:
				sub_5848C(cw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0585CAu:
				sub_585CA(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x058753u:
				sub_58753(&aw, &cw, &ds1);
				break;
			case 0x0592E7u:
				sub_592E7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0592FEu:
				sub_592FE(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0595FBu:
				sub_595FB(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059612u:
				sub_59612(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0596FCu:
				sub_596FC(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0598FEu:
				sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059905u:
				sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05990Cu:
				sub_5990C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059913u:
				aw = sub_59913();
				break;
			case 0x059ABEu:
				sub_59ABE(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059DBDu:
				sub_59DBD(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059DDEu:
				sub_59DDE(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A101u:
				sub_5A101();
				break;
			case 0x05A11Au:
				sub_5A11A(&bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A129u:
				sub_5A129(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A1F1u:
				sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A1FDu:
				sub_5A1FD(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A22Du:
				sub_5A22D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A241u:
				sub_5A241(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A2B9u:
				sub_5A2B9(&aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A30Bu:
				sub_5A30B(&aw, &cw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05A337u:
				sub_5A337(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05CB9Fu:
				sub_5CB9F(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05CC6Fu:
				sub_5CC6F(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05CEE5u:
				sub_5CEE5(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0605B3u:
				sub_605B3(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x060600u:
				sub_60600(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x060677u:
				sub_60677(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0606A8u:
				sub_606A8(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06084Du:
				sub_6084D(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0608DCu:
				sub_608DC(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x060BF3u:
				sub_60BF3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x060C04u:
				sub_60C04(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0613D6u:
				sub_613D6(&aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0613EBu:
				sub_613EB();
				break;
			case 0x0615B7u:
				sub_615B7(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0620BDu:
				sub_620BD(&aw, &cw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0627F7u:
				sub_627F7(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x062928u:
				sub_62928(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x062B7Du:
				sub_62B7D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x063E65u:
				sub_63E65(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06407Bu:
				sub_6407B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06411Du:
				sub_6411D(&aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065386u:
				sub_65386(ds1);
				break;
			case 0x0653B8u:
				sub_653B8();
				break;
			case 0x0653C0u:
				sub_653C0(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0653E5u:
				sub_653E5(aw, cw, ix, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06541Eu:
				sub_6541E(aw, cw, ix, iy, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06543Bu:
				sub_6543B(bp, ix, iy, &aw, &cw, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0654D4u:
				sub_654D4(bp, ix, iy, &aw, &cw, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065536u:
				sub_65536(aw, bp, &cw, &dw, &bw, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0656F5u:
				sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0657D0u:
				sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0657F0u:
				aw = sub_657F0();
				break;
			case 0x065801u:
				sub_65801(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065816u:
				sub_65816(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C04u:
				sub_65C04(&aw, &dw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C35u:
				sub_65C35(&aw, &cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C3Fu:
				sub_65C3F(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C6Du:
				sub_65C6D(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C81u:
				sub_65C81(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065C95u:
				sub_65C95(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x065CA9u:
				sub_65CA9(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x06632Eu:
				sub_6632E(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0706A0u:
				sub_706A0(&aw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0706CBu:
				sub_706CB(&bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0706E1u:
				sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x070711u:
				sub_70711(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0C2B9Eu:
				sub_C2B9E(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			default:
				v33_invalid_jump(jump_target_2);
			}
			v33_block(0x03A89);
			ds1 = saved_ds1;
			iy = saved_iy + 5u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003A95u:
			v33_block(0x03A95);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
			v33_cycles((iy + 3u) & 1u ? 7u : 5u);
			carry = bw < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03AA3);
				error_screen();
			}
			v33_block(0x03AA4);
			v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, v33_read16(((ds0 << 4) + bw) & 0xFFFFFu) & aw);
			v33_cycles(bw & 1u ? 0xBu : 7u);
			iy += 5u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003AB0u:
			v33_block(0x03AB0);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
			v33_cycles((iy + 3u) & 1u ? 7u : 5u);
			carry = bw < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03ABE);
				error_screen();
			}
			v33_block(0x03ABF);
			v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, v33_read16(((ds0 << 4) + bw) & 0xFFFFFu) | aw);
			v33_cycles(bw & 1u ? 0xBu : 7u);
			iy += 5u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003ACBu:
			v33_block(0x03ACB);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
			v33_cycles((iy + 3u) & 1u ? 7u : 5u);
			carry = bw < 0xC0u;
			if (carry == 0u)
			{
				v33_block(0x03AD9);
				error_screen();
			}
			v33_block(0x03ADA);
			v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, v33_read16(((ds0 << 4) + bw) & 0xFFFFFu) ^ aw);
			v33_cycles(bw & 1u ? 0xBu : 7u);
			iy += 5u;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003AE6u:
			v33_block(0x03AE6);
			t2 = iy + 1u;
			iy = v33_read16((((uint32_t)ds1 << 4) + t2) & 0xFFFFFu);
			v33_cycles(t2 & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003AF1u:
			v33_block(0x03AF1);
			zero = v33_read8(((ds0 << 4) + 0x20u) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x03AF8);
				aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
				v33_write8(((ds0 << 4) + 0x20u) & 0xFFFFFu, (uint8_t)aw);
			}
			v33_block(0x03AFF);
			t3 = v33_read8(((ds0 << 4) + 0x20u) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0x20u) & 0xFFFFFu, t3 - 1u);
			if (t3 == 1u)
			{
				v33_block(0x03B0C);
				iy += 4u;
				v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
				continue;
			}
			v33_block(0x03B05);
			t4 = iy + 2u;
			iy = v33_read16((((uint32_t)ds1 << 4) + t4) & 0xFFFFFu);
			v33_cycles(t4 & 1u ? 7u : 5u);
			continue;
		case 0x003B16u:
			v33_block(0x03B16);
			aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu);
			zero = (uint8_t)(cw & cw) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x03B22);
				v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, (uint8_t)aw);
			}
			v33_block(0x03B25);
			v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
			v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xFFFFu);
			ix = iy + 2u;
			dw = (dw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
			zero = (dw & 0x10u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x03B3C);
				aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
				v33_cycles(ix & 1u ? 7u : 5u);
				ix += 2u;
				v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, aw);
			}
			v33_block(0x03B45);
			zero = (dw & 0x20u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x03B4A);
				aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
				v33_cycles(ix & 1u ? 7u : 5u);
				ix += 2u;
				v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, aw);
			}
			v33_block(0x03B53);
			iy = ix;
			v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
			continue;
		case 0x003B5Cu:
			L_003B5C = true;
			break;
		case 0x003E8Bu:
			v33_block(0x03E8B);
			t5 = bw + ix;
			v33_write16(((ds0 << 4) + t5) & 0xFFFFFu, v33_read16(((ds0 << 4) + t5) & 0xFFFFFu) - 1u);
			t6 = bw + iy;
			v33_write16(((ds0 << 4) + t6) & 0xFFFFFu, v33_read16(((ds0 << 4) + t6) & 0xFFFFFu) - 1u);
			t7 = bp + iy;
			v33_write16((0xE0000u + t7) & 0xFFFFFu, v33_read16((0xE0000u + t7) & 0xFFFFFu) - 1u);
			v33_write16(((ds0 << 4) + iy) & 0xFFFFFu, v33_read16(((ds0 << 4) + iy) & 0xFFFFFu) - 1u);
			v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, v33_read16(((ds0 << 4) + bw) & 0xFFFFFu) - 1u);
			t8 = bw + iy;
			t8 = bw + iy;
			t9 = v33_read16(((ds0 << 4) + t8) & 0xFFFFFu);
			jump_target_3 = v33_read16(((ds0 << 4) + t8) & 0xFFFFFu);
			switch (jump_target_3)
			{
			default:
				v33_invalid_jump(jump_target_3);
			}
			break;
		default:
			v33_invalid_jump(jump_target);
		}
		if (L_003B5C)
			break;
		break;
	}
	if (!L_003B5C)
	{
		v33_block(0x03A14);
		iy = v33_read16(((ds0 << 4) + 0x22u) & 0xFFFFFu);
	}
	v33_block(0x03B5C);
	v33_write16(((ds0 << 4) + 0x22u) & 0xFFFFFu, iy);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x404u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x03B68);
		unk_E1AF6 = 0xFFFFu;
	}
	for (;;)
	{
		v33_block(0x03B6F);
		if (v33_read8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu) == 0u)
		{
			v33_block(0x03BA1);
			bw = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			bw = (uint8_t)(((uint32_t)bw << 2) | (bw >> 6)) & 3u;
			zero = (bw & bw) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x03BB0);
				bw = v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) & 3u;
			}
			v33_block(0x03BB8);
			bw = (uint32_t)bw << 1;
			dw_2 = v33_read16(((ds0 << 4) + (uint16_t)(bw + 0x10u)) & 0xFFFFFu);
			v33_cycles((bw + 0x10u) & 1u ? 7u : 5u);
			dw_2 &= 0x7Fu;
		}
		else
		{
			v33_block(0x03B76);
			zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu) - 1u) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x03B8F);
				dw_2 = 0x23u;
				zero = (unk_E07AA & 1u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x03B9B);
					dw_2 = 0x24u;
				}
			}
			else
			{
				v33_block(0x03B7D);
				dw_2 = 0x21u;
				if ((unk_E07AA & 2u) != 0u)
				{
					v33_block(0x03B89);
					dw_2 = 0x22u;
				}
			}
		}
		v33_block(0x03BC1);
		bw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xEu) & 0xFFFFFu, bw);
		bw &= 0x780u;
		aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
		bp_2 = aw;
		dw_2 |= (bw & 0xFFu) | (((bw >> 8) ^ (aw & 3u)) << 8);
		bw = v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu);
		if ((bp_2 & 8u) == 0u)
		{
			v33_block(0x03BED);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu);
			v33_cycles((iy + 4u) & 1u ? 7u : 5u);
			if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
			{
				v33_block(0x03BF9);
				aw = 0u - aw;
			}
			v33_block(0x03BFB);
			aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 6u)) & 0xFFFFFu);
			v33_cycles((iy + 6u) & 1u ? 7u : 5u);
			if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x200u) != 0u)
			{
				v33_block(0x03C0B);
				cw_2 = 0u - cw_2;
			}
			v33_block(0x03C0D);
			cw_2 += v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		}
		else
		{
			v33_block(0x03BE3);
			aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		}
		v33_block(0x03C11);
		cw_2 += v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x4000u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x03C1D);
			if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x10u) == 0u)
			{
				v33_block(0x03C2B);
				if ((unk_E07B0 & 1u) == 0u)
				{
					v33_block(0x03C4D);
					zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
					if ((zero ^ 1u) == 0u)
					{
						v33_block(0x03C55);
						ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
						v33_cycles((iy + 2u) & 1u ? 7u : 5u);
						sub_023A3(cw_2, dw_2, &aw, &bw, &bp_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					}
				}
				else
				{
					v33_block(0x03C34);
					if ((unk_E07A0 & 0x8000u) == 0u)
					{
						v33_block(0x03C4D);
						zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
						if ((zero ^ 1u) == 0u)
						{
							v33_block(0x03C55);
							ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
							v33_cycles((iy + 2u) & 1u ? 7u : 5u);
							sub_023A3(cw_2, dw_2, &aw, &bw, &bp_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
						}
					}
					else
					{
						v33_block(0x03C3D);
						if (v33_read8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu) == 0u)
						{
							v33_block(0x03C4D);
							zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
							if ((zero ^ 1u) == 0u)
							{
								v33_block(0x03C55);
								ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
								v33_cycles((iy + 2u) & 1u ? 7u : 5u);
								sub_023A3(cw_2, dw_2, &aw, &bw, &bp_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
							}
						}
						else
						{
							v33_block(0x03C44);
							if ((unk_E07AA & 1u) != 0u)
							{
								v33_block(0x03C4D);
								zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
								if ((zero ^ 1u) == 0u)
								{
									v33_block(0x03C55);
									ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
									v33_cycles((iy + 2u) & 1u ? 7u : 5u);
									sub_023A3(cw_2, dw_2, &aw, &bw, &bp_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
								}
							}
						}
					}
				}
			}
			else
			{
				v33_block(0x03C25);
				zero = (bp_2 & 4u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x03C2B);
					if ((unk_E07B0 & 1u) == 0u)
					{
						v33_block(0x03C4D);
						zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
						if ((zero ^ 1u) == 0u)
						{
							v33_block(0x03C55);
							ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
							v33_cycles((iy + 2u) & 1u ? 7u : 5u);
							sub_023A3(cw_2, dw_2, &aw, &bw, &bp_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
						}
					}
					else
					{
						v33_block(0x03C34);
						if ((unk_E07A0 & 0x8000u) == 0u)
						{
							v33_block(0x03C4D);
							zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
							if ((zero ^ 1u) == 0u)
							{
								v33_block(0x03C55);
								ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
								v33_cycles((iy + 2u) & 1u ? 7u : 5u);
								sub_023A3(cw_2, dw_2, &aw, &bw, &bp_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
							}
						}
						else
						{
							v33_block(0x03C3D);
							if (v33_read8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu) == 0u)
							{
								v33_block(0x03C4D);
								zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
								if ((zero ^ 1u) == 0u)
								{
									v33_block(0x03C55);
									ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
									v33_cycles((iy + 2u) & 1u ? 7u : 5u);
									sub_023A3(cw_2, dw_2, &aw, &bw, &bp_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
								}
							}
							else
							{
								v33_block(0x03C44);
								if ((unk_E07AA & 1u) != 0u)
								{
									v33_block(0x03C4D);
									zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x1000u) == 0u;
									if ((zero ^ 1u) == 0u)
									{
										v33_block(0x03C55);
										ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
										v33_cycles((iy + 2u) & 1u ? 7u : 5u);
										sub_023A3(cw_2, dw_2, &aw, &bw, &bp_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
									}
								}
							}
						}
					}
				}
			}
		}
		v33_block(0x03C5E);
		aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
		iy += 4u;
		zero = (aw & 8u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x03C69);
			iy += 4u;
		}
		v33_block(0x03C6C);
		zero = (uint8_t)(v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu) - 1u) == 0u;
		if (zero ^ 1u)
			break;
		v33_block(0x03C72);
	}
	v33_block(0x03C75);
	cw_2 = (cw_2 & ~0xFFu) | v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu);
	t10 = cw_2 & cw_2;
	overflow = 0u;
	aux_carry = 0u;
	negative = t10 >> 7;
	zero = t10 == 0u;
	parity = parity8(t10);
	if (t10 == 0u)
	{
		v33_block(0x03C98);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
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
		*p_direction = direction;
		return;
	}
	v33_block(0x03C7D);
	t11 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = t11 >> 7;
	zero = t11 == 0u;
	parity = parity8(t11);
	if (zero ^ 1u)
	{
		v33_block(0x03C96);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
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
		*p_direction = direction;
		return;
	}
	v33_block(0x03C84);
	t12 = cw_2 - 1u;
	overflow = (uint8_t)cw_2 == 0x80u;
	aux_carry = ((uint8_t)(t12 ^ cw_2) >> 4) & 1u;
	negative = t12 >> 7;
	zero = t12 == 0u;
	parity = parity8(t12);
	cw_2 = (cw_2 & ~0xFFu) | t12;
	v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, (uint8_t)cw_2);
	if (zero ^ 1u)
	{
		v33_block(0x03C96);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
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
		*p_direction = direction;
		return;
	}
	v33_block(0x03C8C);
	t13 = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
	t14 = t13 - 0xCu;
	overflow = (uint32_t)(int8_t)t13 - (int8_t)0xCu != (uint32_t)(int8_t)(t13 - 0xCu);
	aux_carry = ((t13 ^ 0xCu ^ t14) >> 4) & 1u;
	negative = t14 >> 7;
	zero = t14 == 0u;
	parity = parity8(t14);
	if (t13 == 0xCu)
	{
		v33_block(0x03C98);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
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
		*p_direction = direction;
		return;
	}
	v33_block(0x03C92);
	v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, iy);
	v33_block(0x03C96);
	carry = 0u;
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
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
	*p_direction = direction;
}

void sub_03C9A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t bw = 0, ds1 = 0, ix_2 = 0, iy = 0;

	v33_block(0x03C9A);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	sub_03C9F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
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

void sub_03C9F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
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
	uint32_t direction = *p_direction;
	uint16_t bw_2 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x03C9F);
	stack = 0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11);
	ix = v33_read16(((ds0 << 4) + 0x84u) & 0xFFFFFu);
	if ((ix & ix) != 0u)
	{
		v33_block(0x03CA8);
		bw_2 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xEu) & 0xFFFFFu, bw_2);
		dw = 0x20u | (bw_2 & 0x780u);
		bw = 0xFFF0u;
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		sub_023A3(cw, dw, &aw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x03CC8);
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
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
	*p_direction = direction;
}

void sub_03CCA(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ds1 = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0, t4 = 0;

	v33_block(0x03CCA);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = v33_read8((((uint32_t)ds1 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x03CD6);
		aw &= ~0xFFu;
		t1 = (uint8_t)aw;
		aw |= v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
		v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, t1);
		v33_write8((((uint32_t)ds1 << 4) + 0x6Au) & 0xFFFFFu, (uint8_t)aw);
	}
	v33_block(0x03CE0);
	t2 = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x03CE7);
		aw = v33_read16((((uint32_t)ds1 << 4) + 0x1Au) & 0xFFFFFu);
		t3 = v33_read16((((uint32_t)ds1 << 4) + 0x22u) & 0xFFFFFu);
		t4 = aw - t3;
		overflow = (uint32_t)(int16_t)aw - (int16_t)t3 != (uint32_t)(int16_t)(aw - t3);
		aux_carry = ((aw ^ t3 ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		carry = aw < t3;
		if (zero == 0u)
		{
			v33_block(0x03CF2);
			v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, 1u);
		}
	}
	v33_block(0x03CF7);
	*p_aw = aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0417B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw = 0, cw_2 = 0, dw = 0, ix = 0;
	uint8_t t4 = 0, t8 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;
	uint32_t t5 = 0, t6 = 0, t7 = 0;

	v33_block(0x0417B);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	bw = dw & ~0x7Fu;
	t1 = cw;
	cw_2 = (aw ^ dw) - dw;
	aw_2 = t1;
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	aw_2 = (aw_2 ^ dw) - dw;
	bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) ^ dw) << 8);
	ix = 0x3F79u;
	t2 = aw_2 - cw_2;
	overflow = (uint32_t)(int16_t)aw_2 - (int16_t)cw_2 != (uint32_t)(int16_t)(aw_2 - cw_2);
	aux_carry = ((aw_2 ^ cw_2 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = aw_2 < cw_2;
	if ((carry | zero) == 0u)
	{
		v33_block(0x04194);
		t3 = cw_2;
		cw_2 = aw_2;
		aw_2 = t3;
		ix = 0x407Au;
	}
	v33_block(0x04198);
	v33_cycles(cw_2 == 0u ? 6u : 3u);
	if (cw_2 == 0u)
	{
		v33_block(0x041AD);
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
		return;
	}
	v33_block(0x0419A);
	dw = aw_2 >> 8;
	aw_2 &= 0xFFu;
	t4 = aw_2 >> 8;
	aw_2 = ((uint32_t)aw_2 << 8) | t4;
	t5 = cw_2 == 0u;
	t6 = ((uint32_t)dw << 16) | aw_2;
	t7 = v33_divu16(t6, cw_2);
	aw_2 = t5 ? aw_2 : (uint16_t)t7;
	dw = t5 ? dw : t7 >> 16;
	if (t5 | ((t5 ^ 1u) & v33_divu16_overflow(t6, cw_2)))
		error_screen();
	v33_block(0x041A2);
	ix += aw_2;
	aw_2 = (aw_2 & ~0xFFu) | v33_read8(ix);
	aw_2 = aw_2 ^ (bw >> 8);
	aw_2 = (aw_2 & ~0xFFu) | (uint8_t)(aw_2 - (bw >> 8));
	t8 = bw + aw_2;
	overflow = (uint32_t)(int8_t)bw + (int8_t)aw_2 != (uint32_t)(int8_t)(bw + aw_2);
	aux_carry = ((uint8_t)(bw ^ aw_2 ^ t8) >> 4) & 1u;
	negative = t8 >> 7;
	zero = t8 == 0u;
	parity = parity8(t8);
	carry = (uint8_t)(bw + aw_2) < (uint8_t)bw;
	bw = (bw & ~0xFFu) | t8;
	v33_block(0x041AD);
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

void sub_041AF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint8_t bw = (uint8_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw_2 = 0, cw = 0, dw = 0;
	uint16_t t1 = 0, t3 = 0;
	uint32_t t2 = 0, t4 = 0;

	v33_block(0x041AF);
	t1 = (bw & 0xFFu) * 2u;
	aux_carry = (t1 >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	bw_2 = t1;
	t2 = (uint32_t)(int16_t)aw * (int16_t)v33_read16((uint16_t)(bw_2 + 0x3CF9u));
	t3 = aw;
	cw = ((uint16_t)t2 >> 8) | ((uint32_t)(uint8_t)(t2 >> 16) << 8);
	t4 = (uint32_t)(int16_t)t3 * (int16_t)v33_read16((uint16_t)(bw_2 + 0x3D79u));
	dw = (uint16_t)(t4 >> 16);
	carry = (t4 == (uint32_t)(int16_t)t4) ^ 1u;
	overflow = (t4 == (uint32_t)(int16_t)t4) ^ 1u;
	aw_2 = ((uint16_t)t4 >> 8) | ((uint32_t)(uint8_t)dw << 8);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_041C9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, cw_2 = 0, dw = 0;
	uint8_t t4 = 0;
	uint16_t t1 = 0, t2 = 0;
	uint32_t t3 = 0;

	v33_block(0x041C9);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	t1 = cw;
	cw_2 = (aw ^ dw) - dw;
	aw_2 = t1;
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	aw_2 = (aw_2 ^ dw) - dw;
	carry = aw_2 < cw_2;
	if (carry == 0u)
	{
		v33_block(0x041D8);
		t2 = cw_2;
		cw_2 = aw_2;
		aw_2 = t2;
	}
	v33_block(0x041D9);
	t3 = aw_2 * 0x56u;
	aw_2 = (uint16_t)t3;
	dw = (uint16_t)(t3 >> 16);
	carry = (uint8_t)(cw_2 + (aw_2 >> 8)) < (uint8_t)cw_2;
	cw_2 = (cw_2 & ~0xFFu) | (uint8_t)(cw_2 + (aw_2 >> 8));
	t4 = (cw_2 >> 8) + dw + carry;
	overflow = v33_overflow_add8(cw_2 >> 8, dw, carry);
	aux_carry = (((cw_2 >> 8) ^ dw ^ t4) >> 4) & 1u;
	negative = t4 >> 7;
	zero = t4 == 0u;
	parity = parity8(t4);
	carry = v33_carry_add8(cw_2 >> 8, dw, carry);
	cw_2 = (cw_2 & 0xFFu) | ((uint32_t)t4 << 8);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0421A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw_2 = 0, cw_2 = 0, dw_2 = 0, ix_2 = 0, iy_2 = 0;
	uint8_t t1 = 0;
	uint16_t t3 = 0, t5 = 0, t7 = 0, t9 = 0, t10 = 0;
	uint32_t t2 = 0, t4 = 0, t6 = 0, t8 = 0;

	v33_block(0x0421A);
	bw &= 0xFFu;
	t1 = bw * 2u;
	overflow = (int8_t)bw * 2u != (uint32_t)(int8_t)(bw * 2u);
	aux_carry = (t1 >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = (int8_t)bw < 0;
	bw_2 = t1;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04220);
		*p_bw = bw_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x04221);
	bw_2 = bw_2 * 2u;
	t2 = (uint32_t)(int16_t)aw * (int16_t)v33_read16((uint16_t)(bw_2 + 0x3CF9u));
	t3 = cw;
	t4 = (uint32_t)(int16_t)t3 * (int16_t)v33_read16((uint16_t)(bw_2 + 0x3CF9u));
	t5 = cw;
	iy_2 = ((uint16_t)t4 >> 8) | ((uint32_t)(uint8_t)(t4 >> 16) << 8);
	dw_2 = v33_read16((uint16_t)(bw_2 + 0x3D79u));
	v33_cycles((bw_2 + 0x3D79u) & 1u ? 7u : 5u);
	t6 = (uint32_t)(int16_t)t5 * (int16_t)(dw_2 + 0x100u);
	t7 = aw;
	ix_2 = ((uint16_t)t6 >> 8) | ((uint32_t)(uint8_t)(t6 >> 16) << 8);
	dw_2 = v33_read16((uint16_t)(bw_2 + 0x3D79u));
	v33_cycles((bw_2 + 0x3D79u) & 1u ? 7u : 5u);
	t8 = (uint32_t)(int16_t)t7 * (int16_t)(dw_2 + 0x100u);
	dw_2 = (uint16_t)(t8 >> 16);
	aw_2 = (((uint16_t)t8 >> 8) | ((uint32_t)(uint8_t)dw_2 << 8)) - iy_2;
	cw_2 = (((uint16_t)t2 >> 8) | ((uint32_t)(uint8_t)(t2 >> 16) << 8)) + ix_2;
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04263);
		aw_2 = 0u;
	}
	v33_block(0x04265);
	aw_2 = (int16_t)aw_2 >> 1;
	t9 = cw_2 + 1u;
	aux_carry = ((cw_2 ^ 0xFFFFu ^ t9) >> 4) & 1u;
	zero = t9 == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0426C);
		aux_carry = 0u;
		cw_2 = 0u;
	}
	v33_block(0x0426E);
	t10 = (int16_t)cw_2 >> 1;
	carry = cw_2 & 1u;
	overflow = 0u;
	negative = t10 >> 15;
	zero = t10 == 0u;
	parity = parity8((uint8_t)t10);
	cw_2 = t10;
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04271(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp = 0, cw = 0, dw = 0, ix = 0;
	uint32_t t1 = 0;

	v33_block(0x04271);
	bp = 0x1CF8u;
	cw = 0x20u;
	ix = 0x763Du;
	do
	{
		v33_block(0x0427A);
		v33_write16((0xE0000u + bp) & 0xFFFFFu, aw);
		v33_cycles(bp & 1u ? 5u : 3u);
		bp += 2u;
		t1 = (uint32_t)aw * ix;
		dw = (uint16_t)(t1 >> 16);
		aw = (((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)dw << 8)) + 0x25u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0428B);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw_2 = 0u;
	unk_E1D38 = 0u;
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04292(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0;
	uint16_t t1 = 0;

	v33_block(0x04292);
	bp = (unk_E1D38 - 0x16u) & 0x3Eu;
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x1CF8u)) & 0xFFFFFu);
	v33_cycles((bp + 0x1CF8u) & 1u ? 7u : 5u);
	bp = (bp + 0x16u) & 0x3Eu;
	aw -= v33_read16((0xE0000u + (uint16_t)(bp + 0x1CF8u)) & 0xFFFFFu);
	v33_cycles((bp + 0x1CF8u) & 1u ? 8u : 6u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1CF8u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x1CF8u) & 1u ? 5u : 3u);
	t1 = (bp + 2u) & 0x3Eu;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	unk_E1D38 = t1;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_042C0(uint16_t cw, uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, dw = 0;
	uint32_t t1 = 0;

	v33_block(0x042C0);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x042C5);
	t1 = (uint32_t)aw * cw;
	aw = (uint16_t)t1;
	dw = (uint16_t)(t1 >> 16);
	carry = t1 >> 16 != 0u;
	overflow = t1 >> 16 != 0u;
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_042C8(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x042C8);
	dw = 0u;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x042CF);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x042D9);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x042E3);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x042ED);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x042F7);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04301);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0430B);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04315);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0431F);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04329);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04333);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0433D);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04347);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04351);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0435B);
	dw += aw & 0xFFFu;
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04365);
	aw &= 0xFFFu;
	t1 = dw + aw;
	overflow = (uint32_t)(int16_t)dw + (int16_t)aw != (uint32_t)(int16_t)(dw + aw);
	aux_carry = ((dw ^ aw ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = (uint16_t)(dw + aw) < dw;
	dw = t1;
	aw = dw;
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0436D(uint16_t cw, uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, dw = 0, ignored16 = 0;
	uint32_t t1 = 0;

	v33_block(0x0436D);
	sub_042C8(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04372);
	t1 = (uint32_t)aw * cw;
	aw = (uint16_t)t1;
	dw = (uint16_t)(t1 >> 16);
	carry = t1 >> 16 != 0u;
	overflow = t1 >> 16 != 0u;
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04576(uint16_t bp, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;

	v33_block(0x04576);
	sub_0457F(bp, &aw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04579);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu, 0x64u);
	*p_aw = aw;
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

void sub_0457F(uint16_t bp, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw_2 = 0, ds1_2 = 0, ix_2 = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0, t3 = 0;

	v33_block(0x0457F);
	t1 = aw - 4u;
	overflow = (uint32_t)(int8_t)aw - (int8_t)4u != (uint32_t)(int8_t)(aw - 4u);
	aux_carry = ((uint8_t)(aw ^ 4u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = (uint8_t)aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x04583);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x04584);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x54u)) & 0xFFFFFu, bp);
	v33_cycles((bp + 0x54u) & 1u ? 5u : 3u);
	bw_2 = (uint8_t)aw;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, bw_2);
	v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
	bw_2 = bw_2 * 0xAu;
	ix_2 = unk_E254A;
	carry = ix_2 < 3u;
	if (carry == 0u)
	{
		v33_block(0x0459C);
		ix_2 = 0u;
	}
	v33_block(0x0459E);
	ix_2 = (uint32_t)ix_2 << 1;
	bw_2 += v33_read16((uint16_t)(ix_2 + 0x4570u));
	v33_cycles((ix_2 + 0x4570u) & 1u ? 8u : 6u);
	aw_2 = v33_read16(bw_2);
	v33_cycles(bw_2 & 1u ? 7u : 5u);
	v33_write16((0xE0000u + bp) & 0xFFFFFu, aw_2);
	v33_cycles(bp & 1u ? 5u : 3u);
	aw_2 = v33_read16((uint16_t)(bw_2 + 2u));
	v33_cycles((bw_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 2u) & 1u ? 5u : 3u);
	ds1_2 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
	v33_cycles((bp + 8u) & 1u ? 7u : 5u);
	aw_2 = v33_read16((uint16_t)(bw_2 + 4u));
	v33_cycles((bw_2 + 4u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	t2 = aw_2 - 0x100u;
	overflow = (uint32_t)(int16_t)aw_2 - (int16_t)0x100u != (uint32_t)(int16_t)(aw_2 - 0x100u);
	aux_carry = ((aw_2 ^ 0x100u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = aw_2 < 0x100u;
	if (carry == 0u)
	{
		v33_block(0x045C1);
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
	v33_block(0x045C6);
	aw_2 = v33_read16((uint16_t)(bw_2 + 6u));
	v33_cycles((bw_2 + 6u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	aw_2 = v33_read16((uint16_t)(bw_2 + 8u));
	v33_cycles((bw_2 + 8u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x32u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x32u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x2Cu) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x64u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x64u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x2Eu)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x2Eu) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x66u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x66u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu, 0xDu);
	*p_aw = aw_2;
	*p_bw = bw_2;
	*p_ix = ix_2;
	*p_ds1 = ds1_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_045F9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_ds1 = 0;

	v33_block(0x045F9);
	bw = bp;
	cw = 0u;
	ds1 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
	v33_cycles((bp + 8u) & 1u ? 7u : 5u);
	saved_ds1 = ds1;
	sub_02763(cw, &ignored16, &bw, &bp_2, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04606);
	ds1 = saved_ds1;
	v33_write16((0xE0000u + bp_2) & 0xFFFFFu, 0x4624u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x90u)) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu));
	v33_cycles((bp_2 + 0x90u) & 1u ? 5u : 3u);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x92u)) & 0xFFFFFu, aw);
	v33_cycles((bp_2 + 0x92u) & 1u ? 5u : 3u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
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

void sub_04624(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x04624);
	bw = (uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 1;
	aw = v33_read16((uint16_t)(bw + 0x45F1u));
	v33_cycles((bw + 0x45F1u) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0463A);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xF0u);
	v33_write16(ds0 << 4, 0x464Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0464D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, ds1_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x0464D);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = aw < 0x78u;
	if (carry ^ 1u)
	{
		v33_block(0x0465A);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + 0x68u);
		bw_2 = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
		ix = v33_read16((uint16_t)(bw_2 + 0x45E9u));
		v33_cycles((bw_2 + 0x45E9u) & 1u ? 7u : 5u);
		sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	else
	{
		v33_block(0x04655);
		if ((aw & 8u) != 0u)
		{
			v33_block(0x0465A);
			ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu));
			v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
			v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
			v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) + 0x68u);
			bw_2 = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
			ix = v33_read16((uint16_t)(bw_2 + 0x45E9u));
			v33_cycles((bw_2 + 0x45E9u) & 1u ? 7u : 5u);
			sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0468D);
			t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
			zero = t1 == 0u;
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
			if (zero ^ 1u)
			{
				v33_block(0x04698);
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x04693);
			*p_aw = aw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			return;
		}
	}
	v33_block(0x0468D);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x04698);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04693);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_04699(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0;

	v33_block(0x04699);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	zero = (unk_E079A & 0x200u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x046A6);
		carry = bw < 2u;
		if (carry == 0u)
		{
			v33_block(0x046AB);
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			*p_bw = bw;
			return;
		}
	}
	v33_block(0x046B0);
	bw = (uint32_t)bw << 2;
	aw = v33_read16((uint16_t)(bw + 0x44E8u));
	v33_cycles((bw + 0x44E8u) & 1u ? 7u : 5u);
	dw = v33_read16((uint16_t)(bw + 0x44EAu));
	v33_cycles((bw + 0x44EAu) & 1u ? 7u : 5u);
	ds1 = (aw >> 4) + dw;
	v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, ds1);
	v33_write16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu, ds0);
	bw = (bw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_0504A(&ignored16, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x046D6);
	bw &= 0xFFu;
	bw = (uint8_t)((uint32_t)bw << 2);
	bw = (uint8_t)(bw + 0x30u);
	bw |= (uint32_t)(uint8_t)((bw >> 8) + 0x11u) << 8;
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
	bp = 0x7BAu;
	aw = unk_E07BA;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, aw);
	sub_0154A(bp, &aw, &cw, &ignored16_3, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x046F6);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0u);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix_2 = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04717);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(ds0 << 4, 0x477Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_ds1 = ds1;
}

void sub_04760(void)
{
	v33_block(0x04760);
}

void sub_04761(uint16_t *p_dw, uint16_t *p_bp)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, dw = 0, ignored16 = 0;

	v33_block(0x04761);
	bw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_01CB6(&aw, &ignored16, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0476A);
	overflow = (uint32_t)(int8_t)aw - (int8_t)0u != (uint32_t)(int8_t)aw;
	negative = (uint8_t)aw >> 7;
	zero = (uint8_t)aw == 0u;
	if (zero | (negative != overflow))
	{
		v33_block(0x0477B);
		*p_dw = (*p_dw & 0xFF00u) | dw;
		*p_bp = bp;
		return;
	}
	v33_block(0x0476E);
	aw = (uint8_t)(aw + v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu));
	carry = aw < 0x64u;
	if (carry == 0u)
	{
		v33_block(0x04776);
		aw = 0x64u;
	}
	v33_block(0x04778);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, (uint8_t)aw);
	v33_block(0x0477B);
	*p_dw = (*p_dw & 0xFF00u) | dw;
	*p_bp = bp;
}

void sub_0477C(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t saved_bw = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	v33_block(0x0477C);
	bw = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
	aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x1CE0u)) & 0xFFFFFu);
	v33_cycles((bw + 0x1CE0u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	for (;;)
	{
		v33_block(0x0478E);
		bw = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
		carry = bw < 9u;
		if (carry == 0u)
		{
			v33_block(0x04797);
			error_screen();
		}
		v33_block(0x04798);
		aw = v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, bw);
		zero = (uint16_t)(bw - aw) == 0u;
		if (zero == 0u)
		{
			v33_block(0x047A3);
			saved_bw = bw;
			jump_target = v33_read16((uint16_t)(((uint32_t)bw << 1) + 0x472Au));
			switch (jump_target)
			{
			case 0x004760u:
				sub_04760();
				break;
			case 0x0047D0u:
				sub_047D0(direction, &cw, &bp, &iy, &ds1);
				break;
			case 0x00481Cu:
				sub_0481C();
				break;
			case 0x004836u:
				sub_04836(&cw, &dw, &bp, &iy, &ds1);
				break;
			case 0x00489Bu:
				sub_0489B();
				break;
			case 0x0048B8u:
				sub_048B8(&cw, &bp, &iy, &ds1);
				break;
			case 0x00492Fu:
				sub_0492F(&cw, &bp, &iy, &ds1);
				break;
			case 0x004A02u:
				sub_04A02(&cw, &bp, &iy, &ds1);
				break;
			case 0x004A27u:
				sub_04A27();
				break;
			default:
				v33_invalid_jump(jump_target);
			}
			v33_block(0x047AD);
			bw = saved_bw;
		}
		v33_block(0x047AE);
		ix = (uint32_t)bw << 1;
		jump_target_2 = v33_read16((uint16_t)(ix + 0x473Cu));
		switch (jump_target_2)
		{
		case 0x004760u:
			sub_04760();
			break;
		case 0x0047E8u:
			sub_047E8(direction, &cw, &dw, &bw, &bp, &iy, &ds1);
			break;
		case 0x00481Du:
			sub_0481D(direction, &cw, &dw, &bw, &bp, &iy, &ds1);
			break;
		case 0x004874u:
			bw = sub_04874(bw);
			break;
		case 0x0048A1u:
			sub_048A1();
			break;
		case 0x0048E1u:
			sub_048E1(&cw, &ds1);
			break;
		case 0x004961u:
			sub_04961(&cw, &dw, &bw, &bp, &iy);
			break;
		case 0x004A19u:
			sub_04A19();
			break;
		case 0x004A2Eu:
			sub_04A2E();
			break;
		case 0x004A92u:
			sub_04A92();
			break;
		case 0x004A93u:
			sub_04A93(ix, direction, &ignored16, &cw, &dw, &bw, &iy, &ds1);
			break;
		case 0x004ACBu:
			sub_04ACB(ix, &ignored16, &cw, &dw, &bw, &iy, &ds1);
			break;
		case 0x004AFEu:
			sub_04AFE(ix, direction, &ignored16, &cw, &dw, &bw, &iy, &ds1);
			break;
		case 0x004B2Bu:
			sub_04B2B(ix, direction, &ignored16, &cw, &dw, &bw, &iy, &ds1);
			break;
		case 0x004B97u:
			sub_04B97(ix, direction, &ignored16, &cw, &dw, &bw, &iy, &ds1);
			break;
		case 0x004CB5u:
			sub_04CB5(ix, direction, &ignored16, &cw, &dw, &bw, &bp, &iy, &ds1);
			break;
		case 0x004D37u:
			sub_04D37(ix, direction, &ignored16, &cw, &dw, &bw, &iy, &ds1);
			break;
		case 0x004D49u:
			sub_04D49(ix, &ignored16, &cw, &dw, &bw, &iy, &ds1);
			break;
		default:
			v33_invalid_jump(jump_target_2);
		}
		v33_block(0x047B7);
		aw = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
		zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu)) == 0u;
		if (zero)
			break;
		v33_block(0x047C0);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0u);
	}
	v33_block(0x047C8);
	ix = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
	sub_04A77(ix, direction, &aw, &cw, &dw, &bw, &bp, &iy, &ds1);
	v33_block(0x047CF);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_047D0(uint32_t direction, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, cw = 0, ds1 = 0, ignored16 = 0, iy = 0;

	v33_block(0x047D0);
	bw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_0FBF6(direction, &ignored16, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x047D9);
	bw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_5A11A(&bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x047E2);
	sub_02861(direction, &ignored16, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x047E7);
	*p_cw = cw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_047E8(uint32_t direction, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw = 0, iy_2 = 0;

	v33_block(0x047E8);
	bw = (bw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_01C59(&aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x047F1);
	zero = (uint8_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x047F5);
		*p_cw = cw;
		*p_dw = (*p_dw & 0xFF00u) | dw;
		*p_bw = bw;
		*p_bp = bp;
		return;
	}
	v33_block(0x047F6);
	overflow = (uint32_t)(int8_t)aw - (int8_t)0u != (uint32_t)(int8_t)aw;
	negative = (uint8_t)aw >> 7;
	zero = (uint8_t)aw == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		sub_04801((uint8_t)aw, direction, &cw_2, &bw_2, &iy_2, &ds1_2);
		*p_cw = cw_2;
		*p_dw = (*p_dw & 0xFF00u) | dw;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_iy = iy_2;
		*p_ds1 = ds1_2;
		return;
	}
	v33_block(0x047FA);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 2u);
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFF00u) | dw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_04801(uint8_t aw, uint32_t direction, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, cw = 0, ds1 = 0, ignored16 = 0, iy = 0;

	v33_block(0x04801);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 3u);
	bw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_0FBF6(direction, &ignored16, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0481B);
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0481C(void)
{
	v33_block(0x0481C);
}

void sub_0481D(uint32_t direction, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw = 0, iy_2 = 0;
	uint8_t t1 = 0;

	v33_block(0x0481D);
	bw = (bw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_01C59(&aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04826);
	zero = (uint8_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0482A);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 1u);
		*p_cw = cw;
		*p_dw = (*p_dw & 0xFF00u) | dw;
		*p_bw = bw;
		*p_bp = bp;
		return;
	}
	v33_block(0x04831);
	t1 = aw & aw;
	overflow = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		sub_04801((uint8_t)aw, direction, &cw_2, &bw_2, &iy_2, &ds1_2);
		*p_cw = cw_2;
		*p_dw = (*p_dw & 0xFF00u) | dw;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_iy = iy_2;
		*p_ds1 = ds1_2;
		return;
	}
	v33_block(0x04835);
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFF00u) | dw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_04836(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x04836);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0u);
	cw = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	sub_036EA((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04845);
	if (zero == 0u)
	{
		v33_block(0x04847);
		aw = 0u;
		sub_03730(aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0484E);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, (uint8_t)cw);
	}
	v33_block(0x04852);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04865);
	v33_write16((uint32_t)ds1 << 4, 0x8485u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFFu) | dw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

uint16_t sub_04874(uint16_t bw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x04874);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x0489A);
		return bw;
	}
	v33_block(0x0487B);
	sub_02D52(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04880);
	if (carry == 0u)
	{
		v33_block(0x04882);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if (zero ^ 1u)
		{
			v33_block(0x0489A);
			return bw;
		}
	}
	v33_block(0x04888);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = (uint8_t)v33_read16(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	sub_0FC6D(aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04894);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 4u);
	v33_block(0x0489A);
	return bw;
}
