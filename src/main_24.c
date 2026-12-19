/**
 *    Name:        main_24.c
 *    Description: the main program's functions, part 24 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_34F98(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x34F98);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34F9D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x34F9F);
		v33_write16(ds0 << 4, 0x454Au);
	}
	v33_block(0x34FA5);
	sub_20188(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34FAA);
	ix = ((uint32_t)ix << 1) + 0x3E40u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x34FB8);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x34FBB);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x34FC0);
	ix = ((uint32_t)ix << 1) + 0x3E58u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x34FCE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x34FD1);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_355B7(void)
{
	v33_block(0x355B7);
	v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, 0x8Cu);
}

void sub_355C2(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy_2 = 0;

	v33_block(0x355C2);
	sub_3EC54(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x355C7);
	v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, bp);
	zero = bp == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x355D1);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		return;
	}
	v33_block(0x355D2);
	v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 1u);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	iy_2 = 0x3D4u;
	sub_706E1(iy_2, &aw, &ignored16_3, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x355E4);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, (uint8_t)aw);
	bp = v33_read16(((ds0 << 4) + 0xBCu) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	cw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 8u : 6u);
	cw_2 = (uint32_t)cw_2 << 2;
	sub_209CC(&aw, &cw_2, &dw_2, &bw_2, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35600);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw_2);
	v33_write8(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0x14u);
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
}

void sub_3560A(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x3560A);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x35613);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		return;
	}
	v33_block(0x35620);
	bp = v33_read16(((ds0 << 4) + 0xBCu) & 0xFFFFFu);
	zero = (uint16_t)(bp + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x35629);
		zero = v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x35630);
			v33_block(0x356B6);
			sub_3ECBB(&ignored16, &ignored16_4, &ignored16_5, &ignored16_2, &bp, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x356BB);
			zero = (uint16_t)(bp + 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x356C0);
				v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
				v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
				return;
			}
			v33_block(0x356C9);
			v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu));
			zero = v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x35700);
				sub_20C51(bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x35705);
				aw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
				cw = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
				sub_3DD00(&aw, &cw, &ignored16_5, &ignored16_2, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x35719);
				return;
			}
			v33_block(0x356D6);
			iy = 0x3AAu;
			sub_706E1(iy, &aw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x356DE);
			v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, (uint8_t)aw);
			cw = 0x140u;
			sub_042C0(cw, &ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x356E9);
			v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, dw + 0x60u);
			cw = 0x60u;
			sub_042C0(cw, &ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x356F8);
			v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, dw + 0x90u);
			v33_block(0x35700);
			sub_20C51(bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x35705);
			aw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			sub_3DD00(&aw, &cw, &ignored16_5, &ignored16_2, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x35719);
			return;
		}
	}
	v33_block(0x35633);
	sub_20C51(bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35638);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) + ((int16_t)(v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu)) >> 4));
	zero = v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x356B0);
		sub_3DCCE(&ignored16, &ignored16_4, &ignored16_5, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x356B5);
		return;
	}
	v33_block(0x3564D);
	iy = 0x3C6u;
	t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t3 - (int16_t)0u != (uint32_t)(int16_t)t3;
	negative = t3 >> 15;
	zero = t3 == 0u;
	v33_cycles((bp + 0x30u) & 1u ? 8u : 6u);
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x35656);
		iy = 0x3B8u;
	}
	v33_block(0x35659);
	sub_706E1(iy, &aw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3565E);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, (uint8_t)aw);
	carry = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu) < 0x100u;
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	aw = 0u - ((0u - carry) ^ 0x74u) + v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	carry = aw < 0x1A0u;
	if (carry ^ 1u)
	{
		v33_block(0x3567A);
		aw -= v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
		aw = 0u - aw + v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	}
	else
	{
		v33_block(0x35675);
		carry = aw < 0x60u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x3567A);
			aw -= v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
			aw = 0u - aw + v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
		}
	}
	v33_block(0x35682);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, aw);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, aw);
	sub_3ECBB(&ignored16, &ignored16_4, &ignored16_5, &ignored16_2, &bp, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35690);
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	aw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	sub_20BE2(iy, &aw, &cw, &ignored16_5, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x356A2);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + ((int16_t)(((uint32_t)(uint8_t)bw << 8) - v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu)) >> 1));
	v33_block(0x356B0);
	sub_3DCCE(&ignored16, &ignored16_4, &ignored16_5, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x356B5);
}

void sub_3571A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0;

	v33_block(0x3571A);
	sub_3560A();
	v33_block(0x3571D);
	sub_20048(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35722);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35727);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3572C);
	sub_3DD4C(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35731);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x35739);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x3573D);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x35745);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu));
	}
	v33_block(0x35749);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_3574A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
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
	uint16_t aw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x3574A);
	sub_20E05(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3574F);
	if (carry ^ 1u)
	{
		v33_block(0x35773);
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
	v33_block(0x35751);
	if (v33_read8(((ds0 << 4) + 0xB6u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x3575F);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0x553Du;
		sub_202E8(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3576B);
		if (carry ^ 1u)
		{
			v33_block(0x35773);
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
		v33_block(0x3576D);
		v33_write8(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0x1Eu);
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
	v33_block(0x35758);
	t1 = v33_read8(((ds0 << 4) + 0xB6u) & 0xFFFFFu);
	t2 = t1 - 1u;
	overflow = t1 == 0x80u;
	aux_carry = ((t2 ^ t1) >> 4) & 1u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	v33_write8(((ds0 << 4) + 0xB6u) & 0xFFFFFu, t2);
	v33_block(0x35773);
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
}

void sub_35775(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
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
	uint16_t aw = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, ix_2 = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x35775);
	sub_20E05(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3577A);
	if (carry ^ 1u)
	{
		v33_block(0x357A4);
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
	v33_block(0x3577C);
	t1 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	zero = (t1 & 2u) == 0u;
	overflow = 0u;
	if ((t1 & 2u) == 0u)
	{
		v33_block(0x357A4);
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
	v33_block(0x35784);
	if (v33_read8(((ds0 << 4) + 0xB7u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x35792);
		v33_write8(((ds0 << 4) + 0xB7u) & 0xFFFFFu, 0x32u);
		ds1_2 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix_2 = 0x5545u;
		sub_202E8(ix_2, ds1_2, &aw, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x357A3);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix_2;
		*p_ds1 = ds1_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x3578B);
	t2 = v33_read8(((ds0 << 4) + 0xB7u) & 0xFFFFFu);
	t3 = t2 - 1u;
	overflow = t2 == 0x80u;
	aux_carry = ((t3 ^ t2) >> 4) & 1u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	v33_write8(((ds0 << 4) + 0xB7u) & 0xFFFFFu, t3);
	v33_block(0x357A4);
	carry = 0u;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_357A6(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0, t2 = 0, t3 = 0;
	uint16_t t4 = 0;

	v33_block(0x357A6);
	t1 = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) & 6u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x357D7);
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
	v33_block(0x357AD);
	t2 = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	if (zero ^ 1u)
	{
		v33_block(0x357D7);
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
	v33_block(0x357B4);
	t3 = v33_read8(((ds0 << 4) + 0xB9u) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	if (zero ^ 1u)
	{
		v33_block(0x357D0);
		v33_write8(((ds0 << 4) + 0xB8u) & 0xFFFFFu, 0x1Eu);
		carry = 1u;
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
		return;
	}
	v33_block(0x357BB);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x357C0);
	t4 = aw & 0x7Fu;
	overflow = 0u;
	aux_carry = 0u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8(t4);
	if (zero ^ 1u)
	{
		v33_block(0x357D7);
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
	v33_block(0x357C5);
	iy = 0x372u;
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x357CD);
	v33_write8(((ds0 << 4) + 0xB9u) & 0xFFFFFu, (uint8_t)aw);
	v33_block(0x357D0);
	v33_write8(((ds0 << 4) + 0xB8u) & 0xFFFFFu, 0x1Eu);
	carry = 1u;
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

void sub_357D9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t stack = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0;

	v33_block(0x357D9);
	t1 = v33_read16(((ds0 << 4) + 0xA3u) & 0xFFFFFu) & 6u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x35833);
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
	v33_block(0x357E1);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xBEu) & 0xFFFFFu);
	t2 = aw - 1u;
	overflow = (uint8_t)aw == 0x80u;
	aux_carry = ((uint8_t)(aw ^ 1u ^ t2) >> 4) & 1u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	carry = (uint8_t)aw == 0u;
	aw = (aw & ~0xFFu) | t2;
	if (carry == 0u)
	{
		v33_block(0x357E8);
		v33_write8(((ds0 << 4) + 0xBEu) & 0xFFFFFu, (uint8_t)aw);
		v33_block(0x35833);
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
	v33_block(0x357EE);
	bp = v33_read16(((ds0 << 4) + 0xBCu) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu);
	v33_cycles((bp + 0xCu) & 1u ? 8u : 6u);
	t3 = aw & 0x100u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	if (t3 == 0u)
	{
		v33_block(0x35833);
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
	v33_block(0x357FD);
	t4 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
	t5 = t4 - 0x18u;
	overflow = (uint32_t)(int16_t)t4 - (int16_t)0x18u != (uint32_t)(int16_t)(t4 - 0x18u);
	aux_carry = ((t4 ^ 0x18u ^ t5) >> 4) & 1u;
	negative = t5 >> 15;
	zero = t5 == 0u;
	parity = parity8((uint8_t)t5);
	v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
	if (t4 == 0x18u)
	{
		v33_block(0x35833);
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
	v33_block(0x35803);
	stack = 0x5569u;
	sub_20277(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3580C);
	ix = stack;
	if (carry == 0u)
	{
		v33_block(0x3580F);
		ix = 0x5571u;
		t6 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
		v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
		if (t6 != 6u)
		{
			v33_block(0x35818);
			t7 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
			v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
			if (t7 != 0x13u)
			{
				v33_block(0x3581E);
				ix = 0x5561u;
			}
		}
	}
	v33_block(0x35821);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_3EEDB(bp, ix, ds1, &aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3582A);
	if (carry ^ 1u)
	{
		v33_block(0x35833);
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
	v33_block(0x3582C);
	v33_write8(((ds0 << 4) + 0xBEu) & 0xFFFFFu, 0xAu);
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

void sub_35835(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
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
	uint16_t aw_2 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x35835);
	t1 = v33_read8(((ds0 << 4) + 0xB9u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)t1 - (int8_t)0u != (uint32_t)(int8_t)t1;
	aux_carry = ((t1 ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero | (negative != overflow))
	{
		v33_block(0x35882);
		carry = 0u;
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
	v33_block(0x3583C);
	t2 = v33_read8(((ds0 << 4) + 0xB8u) & 0xFFFFFu);
	t3 = t2 - 1u;
	overflow = t2 == 0x80u;
	aux_carry = ((t2 ^ 1u ^ t3) >> 4) & 1u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	v33_write8(((ds0 << 4) + 0xB8u) & 0xFFFFFu, t3);
	if (negative ^ 1u)
	{
		v33_block(0x35880);
		carry = 1u;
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
	v33_block(0x35843);
	iy = 0x380u;
	sub_706E1(iy, &aw_2, &bw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3584B);
	v33_write8(((ds0 << 4) + 0xB8u) & 0xFFFFFu, (uint8_t)aw_2);
	cw = 8u;
	sub_05D1A(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35856);
	if (carry ^ 1u)
	{
		v33_block(0x35882);
		carry = 0u;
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
	v33_block(0x35858);
	v33_write8(((ds0 << 4) + 0xB9u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB9u) & 0xFFFFFu) - 1u);
	v33_write16((0xE0000u + bp) & 0xFFFFFu, 0xBD96u);
	v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, 0x2000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x84u)) & 0xFFFFFu, 0x54D7u);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix_2 = 0x55ABu;
	sub_20A7A(bp, ix_2, ds1, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35878);
	ix = 0x55B1u;
	sub_20B17(bp, ix, ds1, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35880);
	carry = 1u;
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

void sub_35884(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;

	v33_block(0x35884);
	aw = 0xC8u;
	sub_58061(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3588C);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, aw);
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

void sub_35890(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;

	v33_block(0x35890);
	aw = 0x220u;
	sub_58061(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35898);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, aw);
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

void sub_3589C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x3589C);
	aw = 0x33u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x358AA);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x5655u);
	ix = 0x5507u;
	iy = 0x550Du;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_20B36(ds1, &ignored16_4, &ignored16, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x358BF);
	cw = 0x30u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ix, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x358C7);
	v33_write16((uint32_t)ds1 << 4, 0x6077u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	cw = 0x30u;
	sub_02774(cw, &ignored16_4, &ignored16_3, &ix, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x358DD);
	v33_write16((uint32_t)ds1 << 4, 0x608Eu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write8(((ds0 << 4) + 0x8Eu) & 0xFFFFFu, 1u);
	sub_3ECBB(&ignored16_4, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x358F5);
	v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, bp);
	sub_355B7();
	v33_block(0x358FC);
	aw = 0xA1u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35904);
	v33_write16(ds0 << 4, 0x5911u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_35911(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x35911);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x501Bu);
	iy = 0x364u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3591F);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	sub_36320(&ignored16_3, &ignored16, &ignored16_4, &ignored16_5);
	v33_block(0x35925);
	v33_write16(ds0 << 4, 0x5931u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35931(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35931(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x35931);
	sub_3571A(direction, &aw, &cw, &dw, &bp, &ix);
	v33_block(0x35934);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35939);
	if (v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) == 0u)
	{
		v33_block(0x35950);
		sub_35775(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x35955);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x35957);
			v33_write16(ds0 << 4, 0x59EAu);
		}
		v33_block(0x3595D);
		sub_357A6(&ignored16, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x35962);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x35964);
			v33_write16(ds0 << 4, 0x5A83u);
		}
	}
	else
	{
		v33_block(0x35940);
		sub_3574A(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x35945);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x35947);
			v33_write16(ds0 << 4, 0x597Au);
		}
		v33_block(0x3594D);
	}
	v33_block(0x3596A);
	sub_357D9(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3596F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x35971);
		v33_write16(ds0 << 4, 0x5AD8u);
	}
	v33_block(0x35977);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_3597A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3597A);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35980(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35980(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35980);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x510Au);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35989);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x599Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3599D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3599D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3599D);
	sub_20048(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x359A2);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x359A7);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x359AC);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x359B1);
	if (carry ^ 1u)
	{
		v33_block(0x359E0);
		aw = 0x3Eu;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x359E7);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x359B3);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x359C9);
		v33_write16(ds0 << 4, 0x5911u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u)
		{
			v33_block(0x359E0);
			aw = 0x3Eu;
			sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x359E7);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		}
		v33_block(0x359DD);
		sub_355B7();
		v33_block(0x359E0);
		aw = 0x3Eu;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x359E7);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x359BA);
	v33_write16(ds0 << 4, 0x5980u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_block(0x359E0);
	aw = 0x3Eu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x359E7);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_359EA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x359EA);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x5176u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x359FF);
	v33_write16(ds0 << 4, 0x5A0Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35A0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35A0B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x35A0B);
	sub_20048(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35A10);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35A15);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35A1A);
	sub_357D9(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35A1F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x35A21);
		v33_write16(ds0 << 4, 0x5AD8u);
	}
	v33_block(0x35A27);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35A2C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x35A2E);
		v33_write16(ds0 << 4, 0x5A37u);
	}
	v33_block(0x35A34);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_35A37(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35A37);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x501Bu);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35A40);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x55u);
	v33_write16(ds0 << 4, 0x5A52u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35A52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35A52(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x35A52);
	sub_20048(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35A57);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35A5C);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35A61);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35A66);
	if ((v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x35A6E);
		v33_write16(ds0 << 4, 0x5911u);
	}
	v33_block(0x35A74);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x35A7A);
		v33_write16(ds0 << 4, 0x5911u);
	}
	v33_block(0x35A80);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_35A83(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35A83);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x51DBu);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35A8C);
	v33_write16(ds0 << 4, 0x5A98u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35A98(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35A98(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x35A98);
	sub_3571A(direction, &aw, &cw, &dw, &bp, &ix);
	v33_block(0x35A9B);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35AA0);
	sub_35835(&ignored16, &cw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35AA5);
	if (carry == 0u)
	{
		v33_block(0x35AA7);
		v33_write16(ds0 << 4, 0x5AB0u);
	}
	v33_block(0x35AAD);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_35AB0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35AB0);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x51FAu);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35AB9);
	v33_write16(ds0 << 4, 0x5AC5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35AC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35AC5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x35AC5);
	sub_3571A(direction, &aw, &cw, &dw, &bp, &ix);
	v33_block(0x35AC8);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35ACD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x35ACF);
		v33_write16(ds0 << 4, 0x5911u);
	}
	v33_block(0x35AD5);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_35AD8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35AD8);
	zero = (v33_read16(((ds0 << 4) + 0xA3u) & 0xFFFFFu) & 6u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x35AE0);
		v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x14u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_35911(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x35AE8);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu));
	bp = v33_read16(((ds0 << 4) + 0xBCu) & 0xFFFFFu);
	zero = (uint16_t)(bp + 1u) == 0u;
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	if (zero == 0u)
	{
		v33_block(0x35AFA);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
		zero = (uint16_t)(v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu) - 0x13u) == 0u;
		v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x35B03);
			aw = (((uint16_t)(0xC8u - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u) ^ 0x18u) + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		}
	}
	v33_block(0x35B15);
	v33_write16(((ds0 << 4) + 0xA8u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x521Fu);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35B21);
	v33_write8(((ds0 << 4) + 0xB7u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xB6u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	v33_write8(((ds0 << 4) + 0xBFu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x5B43u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35B43(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35B43(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x35B43);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) - (((int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 6) | 1u));
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (uint32_t)(v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) << 4);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35B62);
	if (v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x35B6A);
		v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) << 1);
	}
	v33_block(0x35B6E);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35B73);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35B78);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35B7D);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x35B83);
		v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x14u);
		sub_355B7();
		v33_block(0x35B8B);
		v33_write16(ds0 << 4, 0x5911u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	}
	v33_block(0x35B97);
	if (v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x35C12);
		sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x35C17);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x35C19);
			v33_write16(ds0 << 4, 0x5F44u);
		}
		v33_block(0x35C1F);
		sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x35C24);
		ix = ((uint32_t)ix << 1) + 0x5525u;
		aw = ROM16(rom_30000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x35C32);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x35C35);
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
	v33_block(0x35B9F);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0xBAu) & 0xFFFFFu)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x35BDC);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x35BA8);
	aw_2 = (uint8_t)(v33_read8(((ds0 << 4) + 0xBFu) & 0xFFFFFu) + 1u);
	carry = aw_2 < 0x10u;
	if (carry == 0u)
	{
		v33_block(0x35BB1);
		v33_write8(((ds0 << 4) + 0xBFu) & 0xFFFFFu, aw_2);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	}
	v33_block(0x35BBA);
	ds1 = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
	dw = ((uint16_t)(v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x10u - v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u) ^ v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
	if ((dw & 0x100u) == 0u)
	{
		v33_block(0x35BDC);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x35BD4);
	zero = (v33_read16(((ds0 << 4) + 0xA3u) & 0xFFFFFu) & 6u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x35BDC);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x35BDF);
	aw = 0x8Fu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35BE7);
	cw = 0x30u;
	bw = 0x40C0u;
	sub_02763(cw, &ignored16, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35BF2);
	v33_write16((uint32_t)ds1 << 4, 0xD04Cu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x5Cu) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x5Eu) & 0xFFFFFu));
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_block(0x35C12);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35C17);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x35C19);
		v33_write16(ds0 << 4, 0x5F44u);
	}
	v33_block(0x35C1F);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35C24);
	ix = ((uint32_t)ix << 1) + 0x5525u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x35C32);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x35C35);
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

void sub_35C36(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t direction = *p_direction;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x35C36);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x526Au);
	sub_36320(&aw, &ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x35C3F);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x18u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0x5C57u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35C57(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35C57(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x35C57);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35C5C);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35C61);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35C66);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35C6B);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x35C71);
		v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, 0xFFFFu);
		v33_write16(ds0 << 4, 0x5AD8u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	}
	v33_block(0x35C83);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36002(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_direction = direction;
}

void sub_35C86(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35C86);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x5295u);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35C8F);
	aw = 0xFF34u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x35C9A);
		aw = 0u - aw;
	}
	v33_block(0x35C9C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x870u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB8u);
	v33_write16(ds0 << 4, 0x5CB7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35CB7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35CB7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x35CB7);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35DE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_35CBF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x35CBF);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x5295u);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35CC8);
	ix = 0x54F5u;
	sub_3D08F(ix, &ignored16, &ignored16_5, &ignored16_6, &ignored16_4, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35CD0);
	ix = 0x54FBu;
	sub_3D08F(ix, &ignored16, &ignored16_5, &ignored16_6, &ignored16_4, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35CD8);
	ix = 0x5501u;
	sub_3D0AA(ix, &ignored16, &ignored16_5, &ignored16_6, &ignored16_4, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35CE0);
	aw = 0xFF34u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x35CEB);
		aw = 0u - aw;
	}
	v33_block(0x35CED);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x546u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFD3u);
	v33_write16(ds0 << 4, 0x5D08u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35D08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35D08(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x35D08);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35DE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_35D10(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35D10);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x5295u);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35D19);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20CBC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35D1E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35D1E);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x5295u);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35D27);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20CF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35D2C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35D2C);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x5295u);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35D35);
	aw = 0xEFA5u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x35D40);
		aw = 0u - aw;
	}
	v33_block(0x35D42);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x9D8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC8u);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35D56);
	v33_write16(ds0 << 4, 0x5D62u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35D62(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35D62(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x35D62);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	sub_35DE8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35D6D);
	aw = 0x3Fu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35D74);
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

void sub_35D75(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35D75);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x5295u);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35D7E);
	aw = 0xFDDEu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x35D89);
		aw = 0u - aw;
	}
	v33_block(0x35D8B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x87Fu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF6Fu);
	v33_write16(ds0 << 4, 0x5DE8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35DE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_35DD3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35DD3);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x52D3u);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35DDC);
	v33_write16(ds0 << 4, 0x5DE8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35DE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_35DE8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x35DE8);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35DED);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35DF2);
	sub_20DE8(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35DF7);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35DFC);
	if (carry ^ 1u)
	{
		v33_block(0x35E2B);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x35E30);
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
	v33_block(0x35DFE);
	sub_3DE3B(&aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35E03);
	if (carry)
	{
		v33_block(0x35E1C);
		sub_355B7();
		v33_block(0x35E1F);
		v33_write16(ds0 << 4, 0x5E75u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		v33_block(0x35E2B);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x35E30);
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
	v33_block(0x35E05);
	aw = 0x6Du;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35E0D);
	v33_write16(ds0 << 4, 0x5DD3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_block(0x35E2B);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35E30);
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

void sub_35E31(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35E31);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x5390u);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35E3A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x5E52u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35E52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35E52(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x35E52);
	sub_20048(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35E57);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35E5C);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFEFu);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35E67);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35E6C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x35E6E);
		v33_write16(ds0 << 4, 0x5E75u);
	}
	v33_block(0x35E74);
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

void sub_35E75(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x35E75);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u)
	{
		v33_block(0x35E80);
		v33_block(0x35EE6);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x5328u);
		sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
		v33_block(0x35EEF);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		iy = 0x372u;
		sub_706E1(iy, &aw, &ignored16_2, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x35F03);
		cw = aw * 2u;
		sub_0436D(cw, &ignored16, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x35F0C);
		v33_write8(((ds0 << 4) + 0xB9u) & 0xFFFFFu, (uint8_t)dw);
		v33_write16(ds0 << 4, 0x5F1Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_35F1C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x35E7D);
	v33_block(0x35E83);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x5343u);
	sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x35E8C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	aw = 0x53ACu;
	dw = 0x3000u;
	cw = 0x33u;
	sub_3D53D(cw, dw, &aw, &ignored16_2, &ignored16_5, &ignored16_3, &ignored16_4, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35EAC);
	aw = 0x6Fu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35EB4);
	v33_write16(ds0 << 4, 0x5EC0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35EC0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35EC0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x35EC0);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	sub_20048(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35ECB);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35ED0);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35ED5);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35EDA);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x35EE5);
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
	v33_block(0x35EE0);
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

void sub_35F1C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x35F1C);
	sub_20048(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35F21);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35F26);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35F2B);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35F30);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x35F32);
		v33_write16(ds0 << 4, 0x5AD8u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	}
	v33_block(0x35F3E);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35F43);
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

void sub_35F44(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint16_t bw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x35F44);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x5375u);
	sub_36320(&aw, &ignored16, &ix, &ignored16_2);
	v33_block(0x35F4D);
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0x10u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	v33_write16(ds0 << 4, 0x5F65u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35F65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35F65(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x35F65);
	v33_write8(((ds0 << 4) + 0xBEu) & 0xFFFFFu, 0x1Eu);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x35F6F);
	if (carry == 0u)
	{
		v33_block(0x35F71);
		v33_write16(ds0 << 4, 0x5911u);
	}
	v33_block(0x35F77);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x35F7E);
		v33_write16(ds0 << 4, 0x5C86u);
	}
	v33_block(0x35F84);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x35F8B);
		v33_write16(ds0 << 4, 0x5CBFu);
	}
	v33_block(0x35F91);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x35F9E);
		v33_write16(ds0 << 4, 0x5FAAu);
	}
	v33_block(0x35FA4);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35FA9);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	*p_direction = direction;
}

void sub_35FAA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x35FAA);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	zero = (aw & aw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x35FD0);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
		if ((int16_t)(aw & aw) >= 0)
		{
			v33_block(0x35FDA);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
		}
		v33_block(0x35FE0);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x52B2u);
		sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
		v33_block(0x35FE9);
		v33_write16(ds0 << 4, 0x5FF5u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_35FF5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x35FB1);
	aw = 0xFF34u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x35FBC);
		aw = 0u - aw;
	}
	v33_block(0x35FBE);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x32Au);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFAFu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_35DD3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_35FF5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x35FF5);
	sub_35DE8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x35FFA);
	aw = 0x3Fu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36001);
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

void sub_36002(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x36002);
	aw = v33_read8(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	carry = aw == 0u;
	aw--;
	if (carry == 0u)
	{
		v33_block(0x36009);
		v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, aw);
	}
	v33_block(0x3600C);
	if (v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) == 0u)
	{
		v33_block(0x3602D);
		aw = v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu);
		carry = aw == 0u;
		aw--;
		if (carry)
		{
			v33_block(0x3603A);
			sub_355C2(&cw, &dw, &bw, &bp, &iy, &ds1);
		}
		else
		{
			v33_block(0x36034);
			v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, aw);
		}
	}
	else
	{
		v33_block(0x36013);
		t1 = v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu);
		v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, t1 - 1u);
		if (t1 != 1u)
		{
			v33_block(0x36019);
			sub_3EC54(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x3601E);
			v33_write16(((ds0 << 4) + 0xBCu) & 0xFFFFFu, bp);
			zero = (uint16_t)(bp + 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x36027);
				sub_355B7();
				v33_block(0x3602A);
			}
		}
	}
	v33_block(0x3603D);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36042);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36044);
		v33_write16(ds0 << 4, 0x5F44u);
	}
	v33_block(0x3604A);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3604F);
	ix = ((uint32_t)ix << 1) + 0x550Du;
	aw_2 = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3605D);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x36060);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36065);
	ix = ((uint32_t)ix << 1) + 0x5525u;
	aw_2 = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36073);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x36076);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_36077(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x36077);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 1u);
	ix = 0x5507u;
	iy = 0x5509u;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_20B36(ds1, &ignored16, &ignored16_2, &ignored16_3, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3608B);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_360A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
	*p_iy = iy;
}

void sub_3608E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3608E);
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 2u);
	ix = 0x5507u;
	iy = 0x550Bu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_20B36(ds1, &ignored16, &ignored16_2, &ignored16_3, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_360A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
	*p_iy = iy;
}

void sub_360A2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x360A2);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	aw = 0x33u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x360BC);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu) | shl32(1u, (int)(cw & 7u)));
	v33_write16(ds0 << 4, 0x60D7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_360D7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	bool L_036110 = false;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x360D7);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read16((((uint32_t)ds1 << 4) + 0x4Cu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x360E4);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu));
		sub_36320(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	}
	v33_block(0x360F0);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0x8Fu) & 0xFFFFFu));
	sub_20389(&aw, &cw, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x360FC);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	ix = 0xAEu;
	zero = (uint8_t)(aw - 1u) == 0u;
	L_036110 = zero;
	if (!L_036110)
	{
		v33_block(0x36106);
		ix = 0xB2u;
		zero = (uint8_t)(aw - 2u) == 0u;
		L_036110 = zero;
		if (!L_036110)
			v33_block(0x3610D);
	}
	if (L_036110)
	{
		v33_block(0x36110);
		aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
		v33_cycles(ix & 1u ? 7u : 5u);
		if ((aw & aw) != 0u)
		{
			v33_block(0x36117);
			v33_write16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu, 0u);
			v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, aw);
		}
		v33_block(0x3611F);
		aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		if ((aw & aw) != 0u)
		{
			v33_block(0x36127);
			v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu, 0u);
			v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, aw);
		}
		v33_block(0x36130);
		aw = v33_read8(((ds0 << 4) + 0x65u) & 0xFFFFFu);
		aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x3613C);
			aw = 0u - aw;
		}
		v33_block(0x3613E);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
		aw_2 = v33_read8(((ds0 << 4) + 0x67u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + (aw_2 | ((aw_2 >> 7 ? 0xFFu : 0u) << 8)));
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) - (((int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 4) + ((int16_t)v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) >> 1)));
		v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
		dw = ((int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 4) + ((int16_t)v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu) >> 1);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) - dw);
		aw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu) + aw);
	}
	v33_block(0x3617C);
	cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	zero = (uint8_t)(cw - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x36185);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		if (v33_read8((((uint32_t)ds1 << 4) + 0xADu) & 0xFFFFFu) != 0u)
		{
			v33_block(0x36191);
			v33_write8((((uint32_t)ds1 << 4) + 0xADu) & 0xFFFFFu, 0u);
			v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu) & ~shl32(1u, (int)(cw & 7u)));
			v33_write16(ds0 << 4, 0x61E1u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		}
	}
	v33_block(0x361A9);
	sub_03CCA(&aw, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x361AE);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x361B3);
	aw = 0x3Eu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x361BA);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x361C6);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
		v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | 0x800u);
	}
	v33_block(0x361D3);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0xBAu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x361E0);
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
	v33_block(0x361DD);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_362FB(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
	*p_dw = dw;
	*p_direction = direction;
}

void sub_361E1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x361E1);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu) & ~shl32(1u, (int)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 7u)));
	sub_20389(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x361F4);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x20u);
	ix = 0x53C1u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36208);
	aw = 0x866u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x36213);
		aw = 0u - aw;
	}
	v33_block(0x36215);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0x6230u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36230(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36230(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x36230);
	if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x36238);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		iy = 0x5579u;
		sub_3DD76(iy, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x36244);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_6, &ignored16_5, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36249);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_8, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3624E);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x36268);
		cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
		zero = (cw & cw) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x36270);
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_362FB(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		}
		v33_block(0x36273);
		cw--;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
		aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
		dw = aw;
		aw = 0u - aw;
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, dw);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	else
	{
		v33_block(0x36256);
		if (v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu) != 0u)
		{
			v33_block(0x3625E);
			v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x1Eu);
			sub_3CD58(&ignored16, &ignored16_2, &dw, &ignored16_4, &bp, &ix, &ignored16_8, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x36268);
			cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
			zero = (cw & cw) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x36270);
				*p_aw = aw;
				*p_cw = cw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_362FB(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_dw = dw;
				*p_direction = direction;
				return;
			}
			v33_block(0x36273);
			cw--;
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
			aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
			dw = aw;
			aw = 0u - aw;
			v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
			v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, dw);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		}
	}
	v33_block(0x3628C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36291);
	aw = 0x91u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36298);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if (zero ^ 1u)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_362FB(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		*p_dw = dw;
		*p_direction = direction;
		return;
	}
	v33_block(0x362A0);
	zero = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x362FA);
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
	v33_block(0x362A8);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	iy = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x554Du;
	sub_6541E(aw, cw, ix, iy, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x362D2);
	if (carry ^ 1u)
	{
		v33_block(0x362FA);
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
	v33_block(0x362D4);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu) | shl32(1u, (int)(cw & 7u)));
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu));
	sub_36320(&aw, &bw, &ix, &iy);
	v33_block(0x362EE);
	v33_write16(ds0 << 4, 0x60D7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_block(0x362FA);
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

void sub_362FB(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x362FB);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu) & ~shl32(1u, (int)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 7u)));
	bw = (uint32_t)v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 1;
	ix = ROM16(rom_30000_ADDRESS + (uint16_t)(bw + 0x55A5u));
	v33_cycles((bw + 0x55A5u) & 1u ? 7u : 5u);
	sub_3D601(&ignored16, &cw, &bw, &ignored16_2, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3631B);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_36320(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x36320);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	t1 = bw + ((uint32_t)v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 1);
	ix = ROM16(rom_30000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36336);
		iy = 0x3000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x3633D);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_36A0F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x36A0F);
	bw = ((v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) & 1u) << 1) + 0x6A0Bu;
	aw = ROM16(rom_30000_ADDRESS + bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36A2B);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36A30);
	ix = 0x698Du;
	iy = 0x698Fu;
	ds1 = 0x3000u;
	sub_20B36(ds1, &ignored16_4, &ignored16, &ignored16_2, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36A3F);
	cw = 0x60u;
	sub_02774(cw, &ignored16_4, &bp, &ix, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36A47);
	v33_write16((uint32_t)ds1 << 4, 0x7D7Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0xFFFFu);
	iy = 0x10Au;
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36A66);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0x6A76u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_36A76(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x36A76);
	ix = 0x633Eu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36AA1);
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

void sub_36AA2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x36AA2);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36B7B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36AA5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x36AA5);
	ix = 0x634Au;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36AB0);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x168u);
	v33_write16(ds0 << 4, 0x6AD3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7DEBu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36AD3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36AD3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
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
	sub_3EC86(&aw, &cw, &dw, &bw, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36AFA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36AFC);
		aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		sub_209C7(&aw, &cw, &ignored16_4, &bw_2, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x36B09);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (uint32_t)(uint8_t)bw_2 << 8);
		sub_3DCCE(&aw, &ignored16_5, &ignored16_4, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x36B16);
		sub_202D6(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x36B1B);
	sub_20030(direction, &ignored16_7, &ignored16_5, &ignored16_4, &ignored16_6, &ignored16, &ignored16_2, &ignored16_3, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36B20);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_6, &bp, &ix, &ignored16_3, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36B25);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36B2A);
	sub_03C9A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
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
	sub_37B71(&ignored16_7, &cw, &dw, &bw_2, &bp, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36B41);
	sub_0F5CF(&ignored16_7, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36B46);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36B48);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x36B4E);
	sub_20116(&ignored16_7, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_201CC(&ignored16_7, &dw, &bw_2, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_36B7B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x36B7B);
	ix = 0x63B3u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36B86);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	sub_37BB7(&aw, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36B91);
	sub_37BDB(&aw, &cw, &ignored16_2, &ignored16_3, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36B96);
	v33_write16(ds0 << 4, 0x6BB3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7DEBu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36BB3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36BB3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x36BB3);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36BB8);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36BBD);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36BC2);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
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
	sub_37B71(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36BD9);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36BDE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36BE0);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x36BE6);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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

void sub_36C13(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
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
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36C2D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x6C56u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E05u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36C56(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36C56(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x36C56);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36C5B);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36C60);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36C65);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36C6A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36C6C);
		v33_write16(ds0 << 4, 0x6CACu);
	}
	v33_block(0x36C72);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36C77);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36C79);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x36C7F);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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

void sub_36CAC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x36CAC);
	ix = 0x6483u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36CB7);
	ix = 0x68A5u;
	sub_0F9E7(ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36CBF);
	if (carry == 0u)
	{
		v33_block(0x36CC1);
		v33_block(0x36E3F);
		v33_write16(ds0 << 4, 0x6E5Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E05u);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_36E5C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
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
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36CF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36CF3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x36CF3);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36CF8);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36CFD);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36D02);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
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
	sub_0F5CF(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36D27);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36D29);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x36D2F);
	sub_20116(&ignored16, &ignored16_2, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_0F795(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36D60);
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

void sub_36D61(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x36D61);
	ix = 0x655Au;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36D6C);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x658Bu);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x6D95u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E1Fu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36D95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36D95(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x36D95);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36D9A);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36D9F);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36DA4);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36DA9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36DAB);
		sub_0F747(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x36DB0);
		v33_write16(ds0 << 4, 0x7AF3u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	}
	v33_block(0x36DBC);
	if (v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) > 0x28u)
	{
		v33_block(0x36DC3);
		v33_write16(ds0 << 4, 0x6E0Eu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	}
	v33_block(0x36DCF);
	sub_0F5CF(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36DD4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36DD6);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x36DDC);
	sub_20116(&ignored16, &ignored16_2, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36DE1);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36DEF);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36DF2);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36DF7);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x36E05);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x36E08);
	sub_0F795(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36E0D);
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

void sub_36E0E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x36E0E);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36E13);
	ix = 0x655Au;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36E1E);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36E23);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_5, &bp, &ix, &ignored16_8, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36E28);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36E2D);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36E32);
	v33_write16(ds0 << 4, 0x7A08u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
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

void sub_36E5C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x36E5C);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36E61);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36E66);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36E6B);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36E70);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36E72);
		v33_write16(ds0 << 4, 0x79B0u);
	}
	v33_block(0x36E78);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36E7D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36E7F);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x36E85);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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

void sub_36EB2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x36EB2);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36EB7);
	ix = 0x65BDu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36EC2);
	v33_write16(ds0 << 4, 0x6EDFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E39u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36EDF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36EDF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x36EDF);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36EE4);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36EE9);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36EEE);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36EF3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x36EF5);
		v33_write16(ds0 << 4, 0x6F31u);
	}
	v33_block(0x36EFB);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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

void sub_36F31(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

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
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36F58);
	carry = aw & 1u;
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
		sub_36F7E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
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
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36F7E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36F7E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x36F7E);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	ix = 0x65EEu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36F8F);
	v33_write16(ds0 << 4, 0x6FACu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E39u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36FAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_36FAC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x36FAC);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36FB1);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36FB6);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x36FBB);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x36FC0);
	sub_656F5(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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

void sub_36FFF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x36FFF);
	ix = 0x6604u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3700A);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xFA00u);
	v33_write16(ds0 << 4, 0x7033u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E53u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_37033(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37033(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x37033);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37038);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3703D);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37042);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37044);
		v33_write16(ds0 << 4, 0x7081u);
	}
	v33_block(0x3704A);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3704F);
	sub_656F5(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37054);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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

void sub_37081(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x37081);
	ix = 0x6613u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3708C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	aw = 0x20u;
	sub_58437(&aw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3709F);
	v33_write16(ds0 << 4, 0x70BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E6Du);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_370BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_370BC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x370BC);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x370C1);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x370C6);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x370CB);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x370D0);
	stack = 0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11);
	sub_656F5(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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

void sub_37120(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x37120);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (zero | (negative != overflow))
	{
		v33_block(0x3712F);
		ix = 0x6639u;
		iy = 0x3000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3713A);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0x7163u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7E87u);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_37163(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x3712C);
	v33_block(0x36F28);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36F7E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37163(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x37163);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37168);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3716D);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37172);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x37177);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37179);
		v33_write16(ds0 << 4, 0x7A08u);
	}
	v33_block(0x3717F);
	aw = 0x3Eu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37186);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3718B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3718D);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x37193);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37198);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x371A6);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x371A9);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x371AE);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x371BC);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x371BF);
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

void sub_371C0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x371C0);
	ix = 0x6893u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x371CB);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	v33_write16(ds0 << 4, 0x71EEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7EA1u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_371EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_371EE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x371EE);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x371F3);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x371F8);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x371FD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x371FF);
		v33_write16(ds0 << 4, 0x6AA2u);
	}
	v33_block(0x37205);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3720A);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3720F);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3721D);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x37220);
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

void sub_37221(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x37221);
	aw = 0xFD34u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3722C);
		aw = 0u - aw;
	}
	v33_block(0x3722E);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x988u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF86u);
	ix = 0x67D9u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37248);
	ix = 0x698Fu;
	sub_3D08F(ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37250);
	ix = 0x6995u;
	sub_3D0AA(ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37258);
	v33_write16(ds0 << 4, 0x7275u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7EBBu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_37275(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37275(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x37275);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3727A);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3727F);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37284);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37286);
		v33_write16(ds0 << 4, 0x73EAu);
	}
	v33_block(0x3728C);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 1u);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x37296);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3729E);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x372A2);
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

void sub_372A3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x372A3);
	aw = 0xFD34u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x372AE);
		aw = 0u - aw;
	}
	v33_block(0x372B0);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x988u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF86u);
	ix = 0x67D9u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x372CA);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(ds0 << 4, 0x72EBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7EBBu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_372EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_372EB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x372EB);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x372F0);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x372F5);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x372FA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x372FC);
		v33_write16(ds0 << 4, 0x73EAu);
	}
	v33_block(0x37302);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 2u);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3730C);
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

void sub_3730D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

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
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37334);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3735E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37337(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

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
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3735E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3735E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3735E);
	v33_write16(ds0 << 4, 0x737Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7EBBu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3737B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3737B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x3737B);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37380);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37385);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3738A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3738C);
		v33_write16(ds0 << 4, 0x73EAu);
	}
	v33_block(0x37392);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x37397);
	aw = 0x3Eu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3739E);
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

void sub_3739F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3739F);
	ix = 0x682Fu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x373AA);
	v33_write16(ds0 << 4, 0x73C7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7F57u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_373C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_373C7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x373C7);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x373CC);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x373D1);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x373D6);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFE8u);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x373E1);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x373E3);
		v33_write16(ds0 << 4, 0x74E7u);
	}
	v33_block(0x373E9);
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

void sub_373EA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x373EA);
	ix = 0x67E6u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_37432(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37432(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x37432);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37437);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3743C);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37441);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37443);
		v33_write16(ds0 << 4, 0x745Bu);
	}
	v33_block(0x37449);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3744E);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x37456);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x3745A);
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

void sub_3745B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3745B);
	ix = 0x67F3u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37466);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x7492u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7EEFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	sub_37C01();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_37492(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37492(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x37492);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37497);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3749C);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x374A1);
	sub_03C9A(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x374A6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x374A8);
		v33_write16(ds0 << 4, 0x6AA2u);
	}
	v33_block(0x374AE);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x68DDu;
	sub_203A7(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x374BA);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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

void sub_374E7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x374E7);
	ix = 0x6808u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x374F2);
	v33_write16(ds0 << 4, 0x7512u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7F09u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	sub_37C35();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_37512(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37512(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x37512);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37517);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3751C);
	sub_03C9A(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x37521);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37523);
		v33_write16(ds0 << 4, 0x6AA2u);
	}
	v33_block(0x37529);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x68DDu;
	sub_203A7(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37535);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3753A);
	ix = ((uint32_t)ix << 1) + 0x69CBu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x37548);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x3754B);
	sub_20225(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37550);
	ix = ((uint32_t)ix << 1) + 0x7564u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3755E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x37568);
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

void sub_37569(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x37569);
	ix = 0x671Fu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37574);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0x762Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7F23u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3762D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3759A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3759A);
	ix = 0x6748u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x375A5);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0x762Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7F23u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3762D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_375CB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x375CB);
	ix = 0x6771u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x375D6);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0x762Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7F23u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3762D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_375FC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x375FC);
	ix = 0x679Au;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37607);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0x762Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7F23u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3762D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3762D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3762D);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37632);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37637);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3763C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x37641);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x37647);
		v33_write16(ds0 << 4, 0x6AA2u);
	}
	v33_block(0x3764D);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37652);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x37654);
		v33_write16(ds0 << 4, 0x7687u);
	}
	v33_block(0x3765A);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3765F);
	ix = ((uint32_t)ix << 1) + 0x699Bu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3766D);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x37670);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37675);
	ix = ((uint32_t)ix << 1) + 0x69E3u;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x37683);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x37686);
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

void sub_37687(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x37687);
	ix = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	carry = ix < 0xBu;
	if (carry == 0u)
	{
		v33_block(0x37690);
		error_screen();
	}
	v33_block(0x37691);
	t1 = ((uint32_t)ix << 1) + 0x76A9u;
	ix = ROM16(rom_30000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3769F);
		iy = 0x3000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x376A6);
	}
	v33_block(0x376B1);
	v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	v33_write16(ds0 << 4, 0x76DAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	aw = v33_read16(ds0 << 4);
	ds1 = aw;
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7FBFu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_376DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_376DA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy = 0;

	v33_block(0x376DA);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x376DF);
	if (carry == 0u)
	{
		v33_block(0x376E1);
		v33_write16(ds0 << 4, 0x71C0u);
	}
	v33_block(0x376E7);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x376EE);
		v33_write16(ds0 << 4, 0x72A3u);
	}
	v33_block(0x376F4);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x376FB);
		v33_write16(ds0 << 4, 0x7221u);
	}
	v33_block(0x37701);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3770E);
		v33_write16(ds0 << 4, 0x7730u);
	}
	v33_block(0x37714);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x37719);
	sub_20116(&ignored16_3, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3771E);
	ix_2 = ((uint32_t)ix_2 << 1) + 0x699Bu;
	aw_2 = ROM16(rom_30000_ADDRESS + ix_2);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3772C);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x3772F);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1_2;
	*p_direction = direction;
}

void sub_37730(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x37730);
	ix = 0x6854u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3773B);
	v33_write16(ds0 << 4, 0x7758u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7FD9u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_37758(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37758(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x37758);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3775D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3775F);
		v33_write16(ds0 << 4, 0x73EAu);
	}
	v33_block(0x37765);
	sub_20030(direction, &ignored16, &ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3776A);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3776F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x37774);
	aw = 0x3Eu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3777B);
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

void sub_37845(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x37845);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u)
	{
		v33_block(0x37850);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_3745B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x3784D);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3793E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_378BB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x378BB);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	ix = 0x686Fu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x378CC);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20C87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_378D1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x378D1);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	ix = 0x686Fu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x378E2);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_20CBC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3793E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x3793E);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37958);
	v33_write16((uint32_t)ds1 << 4, 0x8099u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	ix = 0x6876u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37971);
	v33_write16(ds0 << 4, 0x7994u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x7FA5u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x8Cu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_37994(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37994(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x37994);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37999);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3799E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x379A3);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	t2 = t1 - 1u;
	zero = t2 == 0u;
	carry = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x379AF);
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
	v33_block(0x379AA);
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

void sub_379B0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x379B0);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_36AA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37A08(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x37A08);
	ix = 0x66B8u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37A13);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	sub_37BB7(&aw, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37A1E);
	sub_37BDB(&aw, &cw, &ignored16_2, &ignored16_3, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37A23);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0x8027u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_37A34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_37A34(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x37A34);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37A39);
	aw = (aw & 0xFFu) | (((aw >> 8) & ~0xFu) << 8);
	v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, (aw & 0xFFu) | ((uint32_t)(uint8_t)((int8_t)(aw >> 8) >> 5) << 8));
	v33_write16(ds0 << 4, 0x7A72u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x37A56);
	v33_write16((uint32_t)ds1 << 4, 0x5D8u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu, v33_read16(ds0 << 4));
	v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, 0x50u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_37A72(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}
