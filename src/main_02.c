/**
 *    Name:        main_02.c
 *    Description: the main program's functions, part 02 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_05C78(uint16_t aw, uint16_t iy, uint16_t ds1)
{
	uint32_t zero = 0, negative = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x05C78);
	aw += unk_E07AA;
	bw = unk_E2544;
	zero = (uint16_t)(bw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x05C87);
		error_screen();
	}
	v33_block(0x05C88);
	cw = v33_read16((0xE0000u + (uint16_t)(bw + 6u)) & 0xFFFFFu);
	v33_cycles((bw + 6u) & 1u ? 7u : 5u);
	unk_E2544 = cw;
	v33_write16((0xE0000u + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu, iy);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bw + 4u)) & 0xFFFFFu, ds1);
	v33_cycles((bw + 4u) & 1u ? 5u : 3u);
	bp = unk_E2542;
	ix = 0xFFFFu;
	for (;;)
	{
		v33_block(0x05CA4);
		zero = (uint16_t)(bp + 1u) == 0u;
		if (zero)
			break;
		v33_block(0x05CA9);
		negative = (uint16_t)(aw - v33_read16((0xE0000u + bp) & 0xFFFFFu)) >> 15;
		v33_cycles(bp & 1u ? 8u : 6u);
		if (negative)
			break;
		v33_block(0x05CAE);
		ix = bp;
		t1 = bp + 6u;
		bp = v33_read16((0xE0000u + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
	}
	v33_block(0x05CB5);
	v33_write16((0xE0000u + (uint16_t)(bw + 6u)) & 0xFFFFFu, bp);
	v33_cycles((bw + 6u) & 1u ? 5u : 3u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x05CC5);
		unk_E2542 = bw;
	}
	else
	{
		v33_block(0x05CBE);
		v33_write16((0xE0000u + (uint16_t)(ix + 6u)) & 0xFFFFFu, bw);
		v33_cycles((ix + 6u) & 1u ? 5u : 3u);
	}
	v33_block(0x05CCA);
	unk_E07B4++;
}

void sub_05CD0(uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0, negative = 0;
	uint16_t aw = 0, bp = 0, ds1_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x05CD0);
	bp = unk_E2542;
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x05D01);
		iy = 0xFFFFu;
		*p_iy = iy;
		return;
	}
	v33_block(0x05CDA);
	aw = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	v33_cycles(bp & 1u ? 7u : 5u);
	t1 = aw - unk_E07AA;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (zero == 0u)
	{
		v33_block(0x05CE4);
		if (negative ^ 1u)
		{
			v33_block(0x05D01);
			iy = 0xFFFFu;
			*p_iy = iy;
			return;
		}
	}
	v33_block(0x05CE6);
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
	v33_cycles((bp + 6u) & 1u ? 7u : 5u);
	unk_E2542 = ix;
	v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, unk_E2544);
	v33_cycles((bp + 6u) & 1u ? 5u : 3u);
	unk_E2544 = bp;
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
	v33_cycles((bp + 2u) & 1u ? 7u : 5u);
	ds1_2 = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	v33_cycles((bp + 4u) & 1u ? 7u : 5u);
	*p_iy = iy;
	*p_ds1 = ds1_2;
}

uint16_t sub_05D05(void)
{
	uint32_t zero = 0;
	uint16_t bp = 0;
	uint16_t t1 = 0;

	v33_block(0x05D05);
	bp = unk_E2542;
	for (;;)
	{
		v33_block(0x05D0A);
		zero = (uint16_t)(bp + 1u) == 0u;
		if (zero)
			break;
		v33_block(0x05D0F);
		unk_E07B6++;
		t1 = bp + 6u;
		bp = v33_read16((0xE0000u + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
	}
	v33_block(0x05D19);
	return bp;
}

uint16_t sub_06068(void)
{
	uint16_t ix = 0;

	v33_block(0x06068);
	ix = 0xFFFFu;
	if (unk_E2554 >= 0x1A0u)
	{
		v33_block(0x06074);
		ix = 0x6078u;
	}
	v33_block(0x06077);
	return ix;
}

uint16_t sub_06356(void)
{
	uint32_t carry = 0;
	uint16_t ix = 0;

	v33_block(0x06356);
	ix = 0xFFFFu;
	carry = unk_E2556 < 0x480u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x06362);
		ix = 0x6366u;
	}
	v33_block(0x06365);
	return ix;
}

uint16_t sub_066E4(void)
{
	uint16_t bw = 0;

	v33_block(0x066E4);
	bw = unk_E2546;
	unk_E254E = ((uint32_t)rom_05D4D << 8) | 0xFFu;
	return bw;
}

void sub_066F5(uint16_t *p_aw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0, negative = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x066F5);
	zero = unk_E1D3C == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x06716);
		aw = unk_E254E;
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		return;
	}
	v33_block(0x066FE);
	carry = sub_04F23();
	v33_block(0x06703);
	if (carry ^ 1u)
	{
		v33_block(0x06716);
		aw = unk_E254E;
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		return;
	}
	v33_block(0x06705);
	t1 = unk_E254E - 1u;
	negative = t1 >> 15;
	aw = t1;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x0670E);
		aw = 0u;
	}
	v33_block(0x06710);
	unk_E254E = aw;
	carry = 1u;
	*p_aw = aw;
	*p_carry = carry;
}

void sub_0671C(uint32_t direction)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_ds1 = 0, saved_ix = 0;

	v33_block(0x0671C);
	aw = 0x20u;
	sub_0163D(aw);
	v33_block(0x06724);
	AS16(unk_E2548) = 0u;
	unk_E254A = 0u;
	unk_E1D3C = 0u;
	AS16(unk_E254C) = 0u;
	sub_653B8();
	v33_block(0x06745);
	sub_3DFBD(direction);
	v33_block(0x0674A);
	unk_E2550 = 0u;
	sub_21415();
	v33_block(0x06756);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16, &ignored16_2);
	v33_block(0x0675E);
	bp = 0x7F6u;
	sub_0162A(bp, &ignored16, &ignored16_2);
	v33_block(0x06766);
	bp = 0x832u;
	sub_0162A(bp, &ignored16, &ignored16_2);
	v33_block(0x0676E);
	bw = unk_E2546;
	carry = bw < 0xDu;
	if (carry == 0u)
	{
		v33_block(0x06778);
		error_screen();
	}
	v33_block(0x06779);
	bw = (uint32_t)bw << 2;
	ix = v33_read16((uint16_t)(bw + 0x5D54u));
	ds1 = v33_read16((uint16_t)(bw + 0x5D56u));
	v33_cycles((bw + 0x5D54u) & 1u ? 0xEu : 0xAu);
	sub_068F4(ix, ds1);
	v33_block(0x06786);
	ix += 8u;
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	saved_ds1 = ds1;
	saved_ix = ix;
	sub_0597A(aw, dw);
	v33_block(0x06797);
	ix = saved_ix;
	ds1 = saved_ds1;
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	zero = (uint16_t)(bw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x067A2);
		sub_021E4(bw, ds1);
	}
	v33_block(0x067A7);
}

void sub_0684F(void)
{
	v33_block(0x0684F);
	unk_E2568 = 0xFC00u;
	unk_E256A = 0x100u;
	unk_E256C = 0x18u;
}

void sub_06865(void)
{
	v33_block(0x06865);
	unk_E2568 = 0xF800u;
	unk_E256A = 0x180u;
	unk_E256C = 0x10u;
}

void sub_0687B(void)
{
	v33_block(0x0687B);
	unk_E2568 = 0xFF00u;
	unk_E256A = 2u;
	unk_E256C = 8u;
}

void sub_06891(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint8_t dw = 0;
	uint16_t aw = 0, cw = 0;
	uint16_t t3 = 0;
	uint32_t t1 = 0, t2 = 0;

	v33_block(0x06891);
	aw = unk_E2564;
	zero = ((aw >> 8) & (aw >> 8)) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06899);
		aw = 0u;
		cw = unk_E2568;
		if (((cw >> 8) & (cw >> 8)) == 0u)
		{
			v33_block(0x068EF);
			AS16(unk_E2566) = aw;
			return;
		}
	}
	v33_block(0x068A4);
	t1 = (uint32_t)(int16_t)unk_E2568 * (int16_t)unk_E256C;
	t2 = (uint32_t)(int16_t)unk_E2564 * (int16_t)unk_E256A;
	unk_E2568 -= (((uint16_t)t2 >> 8) | ((uint32_t)(uint8_t)(t2 >> 16) << 8)) + (((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)(t1 >> 16) << 8));
	aw = unk_E2568 + unk_E2564;
	t3 = aw - 0x800u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x800u != (uint32_t)(int16_t)(aw - 0x800u);
	negative = t3 >> 15;
	zero = t3 == 0u;
	if (zero | (negative != overflow))
	{
		v33_block(0x068D9);
		overflow = (uint32_t)(int16_t)aw - (int16_t)0xF800u != (uint32_t)(int16_t)(aw + 0x800u);
		negative = (uint16_t)(aw + 0x800u) >> 15;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x068DE);
			aw = 0xF800u;
		}
	}
	else
	{
		v33_block(0x068D3);
		aw = 0x800u;
	}
	v33_block(0x068E1);
	dw = (uint8_t)(unk_E2564 >> 8u);
	unk_E2564 = aw;
	aw = (aw & ~0xFFu) | dw;
	aw = (uint8_t)(aw - (aw >> 8));
	aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
	v33_block(0x068EF);
	AS16(unk_E2566) = aw;
}

void sub_068F4(uint16_t ix, uint16_t ds1)
{
	uint16_t aw = 0, dw = 0;

	v33_block(0x068F4);
	unk_E2580 = 0u;
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	unk_E2554 = aw;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	unk_E2556 = aw;
	unk_E255A = 0u;
	unk_E255C = 0u;
	unk_E2558 = 0u;
	unk_E2559 = 0u;
	unk_E255E = 0u;
	unk_E2560 = 0u;
	unk_E2564 = 0u;
	unk_E2568 = 0u;
	unk_E257E = 0u;
	unk_E256E = 0u;
	unk_E2570 = 0u;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	sub_07027(aw, dw);
	v33_block(0x06947);
	unk_E2562 = 0x6B1Du;
}

void sub_06951(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	v33_block(0x06951);
	bw = sub_0704D(direction);
	v33_block(0x06956);
	switch (unk_E2562)
	{
	case 0x006B1Du:
		sub_06B1D();
		break;
	case 0x006B53u:
		bw = sub_06B53();
		break;
	}
	v33_block(0x0695B);
	sub_06891();
	v33_block(0x0695E);
	bp = 0x7F6u;
	iy = unk_E258A;
	ds1 = unk_E258C;
	ix = iy + 4u;
	jump_target = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu)) & 0xFFFFFu;
	switch (jump_target)
	{
	case 0x007131u:
		sub_07131(bp);
		break;
	case 0x00713Bu:
		sub_0713B(ix, ds1, direction, &bw, &bp);
		break;
	}
	v33_block(0x0696C);
	bp = 0x832u;
	iy = unk_E258E;
	ds1 = unk_E2590;
	ix = iy + 4u;
	jump_target_2 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu)) & 0xFFFFFu;
	switch (jump_target_2)
	{
	case 0x007131u:
		sub_07131(bp);
		break;
	case 0x00713Bu:
		sub_0713B(ix, ds1, direction, &bw, &bp);
		break;
	case 0x00715Bu:
		sub_0715B(bp, ix, ds1);
		break;
	}
	v33_block(0x0697A);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_0697B(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0;

	v33_block(0x0697B);
	aw = 0u;
	zero = unk_E07B4 == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06986);
		zero = (uint8_t)(unk_E255A >> 8u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0698E);
			aw = unk_E257E;
		}
	}
	v33_block(0x06992);
	return aw;
}

void sub_06993(void)
{
	v33_block(0x06993);
	unk_E2562 = 0x6B1Du;
	unk_E257E = 0u;
}

void sub_069A2(uint16_t ix, uint16_t ds1)
{
	uint16_t aw = 0;

	v33_block(0x069A2);
	unk_E2562 = 0x6B53u;
	unk_E2572 = 0x8000u;
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	unk_E2574 = aw;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	unk_E2576 = aw;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	unk_E2578 = aw;
	unk_E257E = 1u;
}

void sub_06B1D(void)
{
	v33_block(0x06B1D);
	unk_E255A = 0u;
	unk_E255C = 0u;
	unk_E255E = 0u;
	unk_E2560 = 0u;
}

uint16_t sub_06B53(void)
{
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;
	uint8_t t1 = 0, t5 = 0;
	uint16_t t2 = 0, t3 = 0, t4 = 0, t6 = 0;

	v33_block(0x06B53);
	carry = unk_E2554 < unk_E2574;
	if (carry == 0u)
	{
		v33_block(0x06B5E);
		sub_06993();
	}
	v33_block(0x06B63);
	sub_06E7B(&aw, &cw, &dw, &bw);
	v33_block(0x06B66);
	zero = (uint16_t)(aw - 0x7FFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x06B7C);
		sub_06F62(aw, dw);
		v33_block(0x06B7F);
		bw = sub_06FDF(cw, bw);
		v33_block(0x06B82);
	}
	else
	{
		v33_block(0x06B6B);
		unk_E255C = 0u;
		unk_E255A = 0u;
	}
	v33_block(0x06BF1);
	aw = unk_E255A;
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	cw = unk_E2554;
	t1 = unk_E2558;
	carry = (uint8_t)(t1 + aw) < t1;
	unk_E2558 = t1 + aw;
	dw = dw + cw + carry;
	t2 = unk_E2572;
	overflow = (uint32_t)(int16_t)dw - (int16_t)t2 != (uint32_t)(int16_t)(dw - t2);
	negative = (uint16_t)(dw - t2) >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x06C0B);
		dw = unk_E2572;
	}
	v33_block(0x06C10);
	t3 = unk_E2574;
	t4 = dw - t3;
	overflow = (uint32_t)(int16_t)dw - (int16_t)t3 != (uint32_t)(int16_t)(dw - t3);
	negative = t4 >> 15;
	zero = t4 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x06C17);
		dw = unk_E2574;
	}
	v33_block(0x06C1C);
	unk_E2554 = dw;
	unk_E255E = dw - cw;
	aw = unk_E255C;
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	cw = unk_E2556;
	t5 = unk_E2559;
	carry = (uint8_t)(t5 + aw) < t5;
	unk_E2559 = t5 + aw;
	dw = dw + cw + carry;
	t6 = unk_E2576;
	overflow = (uint32_t)(int16_t)dw - (int16_t)t6 != (uint32_t)(int16_t)(dw - t6);
	negative = (uint16_t)(dw - t6) >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x06C42);
		dw = unk_E2576;
	}
	v33_block(0x06C47);
	negative = (uint16_t)(dw - unk_E2578) >> 15;
	if (negative == 0u)
	{
		v33_block(0x06C4E);
		dw = unk_E2578;
	}
	v33_block(0x06C53);
	unk_E2556 = dw;
	unk_E2560 = dw - cw;
	return bw;
}

void sub_06E7B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x06E7B);
	aw = 0x7FFFu;
	dw = 0x8000u;
	bw = 0x7FFFu;
	cw = 0x8000u;
	if (unk_E2580 != 0u)
	{
		v33_block(0x06E90);
		unk_E2580 = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x06E98);
	bp = 0x4480u;
	sub_06EC5(bp, &aw, &cw, &dw, &bw);
	v33_block(0x06E9E);
	bp = 0x4540u;
	sub_06EC5(bp, &aw, &cw, &dw, &bw);
	v33_block(0x06EA4);
	bp = 0x4600u;
	sub_06EC5(bp, &aw, &cw, &dw, &bw);
	v33_block(0x06EAA);
	bp = 0x46C0u;
	sub_06EC5(bp, &aw, &cw, &dw, &bw);
	v33_block(0x06EB0);
	ix = unk_E256E;
	unk_E256E = 0u;
	iy = unk_E2570;
	unk_E2570 = 0u;
	if ((ix & ix) == 0u)
	{
		sub_06F22();
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x06EC2);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	sub_06F0A(ix, iy, p_aw, p_cw, p_dw, p_bw);
}

void sub_06EC5(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x06EC5);
	zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
	v33_cycles(bp & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06ECC);
		zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
		v33_cycles((bp + 2u) & 1u ? 8u : 6u);
	}
	v33_block(0x06ED1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06ED3);
		sub_06F22();
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x06ED6);
	if ((v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) & 8u) == 0u)
	{
		v33_block(0x06EE6);
		ix = v33_read16((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu);
		v33_cycles((bp + 0x2Cu) & 1u ? 7u : 5u);
		overflow = (uint32_t)(int16_t)ix - (int16_t)0xC00u != (uint32_t)(int16_t)(ix - 0xC00u);
		negative = (uint16_t)(ix - 0xC00u) >> 15;
		if (negative == overflow)
		{
			v33_block(0x06EEF);
			ix = 0xC00u;
		}
		v33_block(0x06EF2);
		t1 = ix + 0xC00u;
		overflow = (uint32_t)(int16_t)ix - (int16_t)0xF400u != (uint32_t)(int16_t)(ix + 0xC00u);
		negative = t1 >> 15;
		zero = t1 == 0u;
		if (((zero | (negative != overflow)) ^ 1u) == 0u)
		{
			v33_block(0x06EF8);
			ix = 0xF400u;
		}
		v33_block(0x06EFB);
		ix = ((int16_t)ix >> 4) + v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
		iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x2Eu)) & 0xFFFFFu);
		v33_cycles((bp + 0x2Eu) & 1u ? 7u : 5u);
		iy = ((int16_t)iy >> 5) + v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 8u : 6u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		sub_06F0A(ix, iy, p_aw, p_cw, p_dw, p_bw);
		return;
	}
	v33_block(0x06EDD);
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	sub_06F0A(ix, iy, p_aw, p_cw, p_dw, p_bw);
}

void sub_06F0A(uint16_t ix, uint16_t iy, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t cw_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x06F0A);
	overflow = (uint32_t)(int16_t)aw - (int16_t)ix != (uint32_t)(int16_t)(aw - ix);
	negative = (uint16_t)(aw - ix) >> 15;
	if (negative == overflow)
	{
		v33_block(0x06F0E);
		aw = ix;
	}
	v33_block(0x06F10);
	t1 = dw - ix;
	overflow = (uint32_t)(int16_t)dw - (int16_t)ix != (uint32_t)(int16_t)(dw - ix);
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x06F14);
		dw = ix;
	}
	v33_block(0x06F16);
	overflow = (uint32_t)(int16_t)bw - (int16_t)iy != (uint32_t)(int16_t)(bw - iy);
	negative = (uint16_t)(bw - iy) >> 15;
	if (negative == overflow)
	{
		v33_block(0x06F1A);
		bw = iy;
	}
	v33_block(0x06F1C);
	t2 = cw - iy;
	overflow = (uint32_t)(int16_t)cw - (int16_t)iy != (uint32_t)(int16_t)(cw - iy);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		sub_06F22();
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x06F20);
	cw_2 = iy;
	sub_06F22();
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_06F22(void)
{
	v33_block(0x06F22);
}

void sub_06F62(uint16_t aw, uint16_t dw)
{
	uint32_t negative = 0, overflow = 0;
	uint16_t aw_2 = 0, dw_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x06F62);
	t1 = dw - 0xF0u;
	overflow = (uint32_t)(int16_t)dw - (int16_t)0xF0u != (uint32_t)(int16_t)(dw - 0xF0u);
	negative = t1 >> 15;
	dw_2 = t1;
	if (negative != overflow)
	{
		v33_block(0x06F7B);
		unk_E255A = 0u;
		return;
	}
	v33_block(0x06F68);
	t2 = aw - 0x70u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x70u != (uint32_t)(int16_t)(aw - 0x70u);
	negative = t2 >> 15;
	aw_2 = t2;
	if (negative != overflow)
	{
		v33_block(0x06F7B);
		unk_E255A = 0u;
		return;
	}
	v33_block(0x06F6D);
	overflow = (uint32_t)(int16_t)aw_2 - (int16_t)dw_2 != (uint32_t)(int16_t)(aw_2 - dw_2);
	negative = (uint16_t)(aw_2 - dw_2) >> 15;
	if (negative == overflow)
	{
		v33_block(0x06F71);
		aw_2 = dw_2;
	}
	v33_block(0x06F73);
	unk_E255A = (uint32_t)aw_2 << 3;
}

uint16_t sub_06FDF(uint16_t cw, uint16_t bw)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t cw_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x06FDF);
	ix = ((int16_t)(bw + cw) >> 1) - 0xC4u;
	t1 = ix & ix;
	negative = t1 >> 15;
	if (t1 == 0u)
	{
		v33_block(0x07013);
		unk_E255C = 0u;
		return bw;
	}
	v33_block(0x06FED);
	if (negative ^ 1u)
	{
		v33_block(0x06FFE);
		t2 = bw - 0x88u;
		overflow = (uint32_t)(int16_t)bw - (int16_t)0x88u != (uint32_t)(int16_t)(bw - 0x88u);
		negative = t2 >> 15;
		zero = t2 == 0u;
		bw = t2;
		if (zero | (negative != overflow))
		{
			v33_block(0x07013);
			unk_E255C = 0u;
			return bw;
		}
		v33_block(0x07004);
		t3 = ix - bw;
		overflow = (uint32_t)(int16_t)ix - (int16_t)bw != (uint32_t)(int16_t)(ix - bw);
		negative = t3 >> 15;
		zero = t3 == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x07008);
			ix = bw;
		}
		v33_block(0x0700A);
		unk_E255C = (uint32_t)ix << 3;
		return bw;
	}
	v33_block(0x06FEF);
	t4 = cw - 0x157u;
	overflow = (uint32_t)(int16_t)cw - (int16_t)0x157u != (uint32_t)(int16_t)(cw - 0x157u);
	negative = t4 >> 15;
	cw_2 = t4;
	if ((negative != overflow) ^ 1u)
	{
		v33_block(0x07013);
		unk_E255C = 0u;
		return bw;
	}
	v33_block(0x06FF5);
	overflow = (uint32_t)(int16_t)ix - (int16_t)cw_2 != (uint32_t)(int16_t)(ix - cw_2);
	negative = (uint16_t)(ix - cw_2) >> 15;
	if ((negative != overflow) ^ 1u)
	{
		v33_block(0x0700A);
		unk_E255C = (uint32_t)ix << 3;
		return bw;
	}
	v33_block(0x06FF9);
	ix = cw_2;
	v33_block(0x0700A);
	unk_E255C = (uint32_t)ix << 3;
	return bw;
}

void sub_07027(uint16_t aw, uint16_t dw)
{
	v33_block(0x07027);
	unk_E2586 = aw;
	unk_E2588 = dw;
	unk_E258A = 0x701Bu;
	unk_E258C = 0u;
	unk_E258E = 0x701Bu;
	unk_E2590 = 0u;
}

uint16_t sub_0704D(uint32_t direction)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t saved_iy = 0, saved_iy_2 = 0;
	uint16_t t1 = 0;
	uint32_t jump_target = 0, jump_target_2 = 0, jump_target_3 = 0;

	for (;;)
	{
		v33_block(0x0704D);
		iy = unk_E2586;
		ds1 = unk_E2588;
		bw = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
		v33_cycles(iy & 1u ? 7u : 5u);
		carry = bw < 7u;
		if (carry == 0u)
		{
			v33_block(0x0705A);
			error_screen();
		}
		v33_block(0x0705B);
		bw = bw * 2u;
		jump_target = v33_read16((uint16_t)(bw + 0x7062u));
		switch (jump_target)
		{
		case 0x007070u:
			v33_block(0x07070);
			bp = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			v33_cycles((iy + 2u) & 1u ? 7u : 5u);
			saved_iy = iy;
			ix = iy + 4u;
			sub_013F3(bp, ix, ds1);
			v33_block(0x0707D);
			sub_01575(bp, direction, &ignored16, &ignored16_2);
			v33_block(0x07082);
			unk_E2586 = saved_iy + 0x18u;
			continue;
		case 0x00708Du:
			v33_block(0x0708D);
			bp = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			v33_cycles((iy + 2u) & 1u ? 7u : 5u);
			v33_write16((0xE0000u + bp) & 0xFFFFFu, iy + 4u);
			v33_cycles(bp & 1u ? 5u : 3u);
			v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, ds1);
			v33_cycles((bp + 2u) & 1u ? 5u : 3u);
			unk_E2586 = iy + 0x10u;
			continue;
		case 0x0070A4u:
			v33_block(0x070A4);
			jump_target_2 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu)) & 0xFFFFFu;
			switch (jump_target_2)
			{
			case 0x006068u:
				ix = sub_06068();
				break;
			case 0x006356u:
				ix = sub_06356();
				break;
			}
			v33_block(0x070A8);
			zero = (uint16_t)(ix + 1u) == 0u;
			if ((zero ^ 1u) == 0u)
				break;
			v33_block(0x070B0);
			unk_E2586 = ix;
			continue;
		case 0x007111u:
			v33_block(0x07111);
			saved_iy_2 = iy;
			jump_target_3 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu)) & 0xFFFFFu;
			switch (jump_target_3)
			{
			case 0x00CE46u:
				sub_0CE46();
				break;
			}
			v33_block(0x07117);
			unk_E2586 = saved_iy_2 + 6u;
			continue;
		case 0x007124u:
			v33_block(0x07124);
			t1 = iy + 2u;
			iy = v33_read16((((uint32_t)ds1 << 4) + t1) & 0xFFFFFu);
			v33_cycles(t1 & 1u ? 7u : 5u);
			unk_E2586 = iy;
			continue;
		case 0x007130u:
			v33_block(0x07130);
			return bw;
		}
		break;
	}
	v33_block(0x070AD);
	v33_block(0x07130);
	return bw;
}

void sub_07131(uint16_t bp)
{
	uint16_t aw = 0, cw = 0;

	v33_block(0x07131);
	aw = 0u;
	cw = 0u;
	sub_014A5(aw, cw, bp);
	v33_block(0x0713A);
}

void sub_0713B(uint16_t ix, uint16_t ds1, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t aw = 0, cw = 0;

	v33_block(0x0713B);
	aw = (uint32_t)unk_E2560 * v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	cw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + unk_E2566) << 8);
	aw = (uint32_t)unk_E255E * v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	sub_014A5(aw, cw, bp);
	v33_block(0x07155);
	sub_015A1(direction, &bw, &bp);
	v33_block(0x0715A);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_0715B(uint16_t bp, uint16_t ix, uint16_t ds1)
{
	uint16_t aw = 0, cw = 0;

	v33_block(0x0715B);
	aw = (uint32_t)unk_E2560 * v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	cw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + unk_E2566) << 8);
	aw = (uint32_t)unk_E255E * v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 8u : 6u);
	cw += v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 8u : 6u);
	sub_014A5(aw, cw, bp);
	v33_block(0x0717D);
}

void sub_07339(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0;

	v33_block(0x07339);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x07347);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x735Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_0735F(p_bw, p_bp, p_ds1);
}

void sub_0735F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, ix = 0;

	v33_block(0x0735F);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	if ((aw & 0x30u) == 0u)
	{
		v33_block(0x07380);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0736B);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = sub_01E1E();
	v33_block(0x07374);
	ix = (uint32_t)ix << 1;
	bw = v33_read16((uint16_t)(ix + 0x732Au));
	v33_cycles((ix + 0x732Au) & 1u ? 7u : 5u);
	sub_09C6A(ds1, &bw, &bp);
	v33_block(0x07380);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_07381(uint16_t dw, uint16_t ds1, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t zero = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, iy = 0;
	uint16_t stack = 0, saved_cw = 0, saved_iy = 0, saved_aw = 0;

	v33_block(0x07381);
	iy = bw;
	zero = (unk_E079A & 0x400u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0738C);
		bw_2 = 0u;
		sub_01C3A(&aw, &bw_2, &bp);
		v33_block(0x07393);
		stack = aw;
		aw = iy;
		bw_2 = (uint8_t)(0x3Cu + aw);
		bw_2 |= (uint32_t)(uint8_t)((bw_2 >> 8) + (aw >> 8)) << 8;
		aw_2 = (uint8_t)stack;
		sub_01DF3(aw_2, ds1, direction, &dw, &bw_2);
		v33_block(0x073A6);
		*p_bw = bw_2;
		*p_bp = bp;
		return;
	}
	v33_block(0x073A7);
	cw = 4u;
	zero = (unk_E079A & 0x200u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x073B3);
		cw = 2u;
	}
	v33_block(0x073B6);
	bw &= ~0xFFu;
	do
	{
		v33_block(0x073B8);
		stack = bw;
		saved_cw = cw;
		saved_iy = iy;
		sub_01C3A(&aw, &bw, &bp);
		v33_block(0x073C0);
		bw = sub_0504A(bw);
		v33_block(0x073C5);
		bw = (bw & ~0xFFu) | (uint8_t)((uint32_t)bw << 2);
		saved_aw = aw;
		aw = iy;
		bw = (bw & ~0xFFu) | (uint8_t)(bw + aw);
		bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + (aw >> 8)) << 8);
		aw_2 = (uint8_t)saved_aw;
		sub_01DF3(aw_2, ds1, direction, &dw, &bw);
		v33_block(0x073D5);
		iy = saved_iy;
		bw = stack;
		bw = (bw & ~0xFFu) | (uint8_t)(bw + 1u);
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x073DC);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_073DD(uint16_t iy, uint16_t *p_bw, uint16_t *p_bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0, iy_2 = 0;
	uint16_t saved_cw = 0;
	uint8_t t1 = 0;
	uint32_t t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x073DD);
	bp = 0x832u;
	cw = 0xBu;
	sub_014FF(bp, &ignored16, &cw);
	v33_block(0x073E8);
	ix = 0u - (cw - 0x18u - 0x177u);
	cw = unk_E07FC - iy;
	aw = iy;
	dw = aw >> 8;
	aw &= 0xFFu;
	t1 = aw >> 8;
	aw = ((uint32_t)aw << 8) | t1;
	t2 = 0xF0u == 0u;
	t3 = ((uint32_t)dw << 16) | aw;
	t4 = v33_divu16(t3, 0xF0u);
	aw = t2 ? aw : (uint16_t)t4;
	dw = t2 ? dw : t4 >> 16;
	if (t2 | ((t2 ^ 1u) & v33_divu16_overflow(t3, 0xF0u)))
		error_screen();
	v33_block(0x07407);
	carry = aw < 0x100u;
	if (carry == 0u)
	{
		v33_block(0x0740C);
		aw = 0x100u;
	}
	v33_block(0x0740F);
	iy_2 = 0u - aw + 0x100u;
	aw = unk_E07FA;
	bw = 0u;
	do
	{
		v33_block(0x0741C);
		zero = (uint16_t)(bw - ix) == 0u;
		carry = bw < ix;
		if (carry)
		{
			v33_block(0x0743A);
			sub_00E51(aw, cw, bw);
		}
		else
		{
			v33_block(0x07420);
			if ((carry | zero) ^ 1u)
			{
				v33_block(0x07430);
				aw--;
				dw = (dw & 0xFFu) | ((uint32_t)(uint8_t)cw << 8);
				carry = dw < iy_2;
				dw -= iy_2;
				cw = ((uint32_t)(uint8_t)((cw >> 8) - carry) << 8) | (dw >> 8);
				v33_block(0x0743A);
				sub_00E51(aw, cw, bw);
			}
			else
			{
				v33_block(0x07422);
				saved_cw = cw;
				cw += 0x100u;
				sub_00E51(aw, cw, bw);
				v33_block(0x0742C);
				cw = saved_cw;
			}
		}
		v33_block(0x0743F);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x07446);
	*p_bw = bw;
	*p_bp = bp;
}

uint16_t sub_07447(uint32_t direction)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x07447);
	bp = 0x86Eu;
	ix = 0x71A6u;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1);
	v33_block(0x07456);
	sub_01575(bp, direction, &ignored16, &ignored16_2);
	v33_block(0x0745B);
	bp = 0x832u;
	ix = 0x7192u;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1);
	v33_block(0x0746A);
	sub_01575(bp, direction, &ignored16, &ignored16_2);
	v33_block(0x0746F);
	bp = 0x7F6u;
	sub_0162A(bp, &ignored16_3, &ignored16_2);
	v33_block(0x07477);
	ix = 0x717Eu;
	sub_013F3(bp, ix, ds1);
	v33_block(0x0747F);
	bp = 0x7BAu;
	unk_E07BE = 0u;
	v33_cycles(0u ? 5u : 3u);
	unk_E07C0 = 0u;
	v33_cycles(0u ? 5u : 3u);
	sub_0162A(bp, &ignored16_3, &ignored16_2);
	v33_block(0x0748F);
	ds1 = 0u;
	bw = 0x71CEu;
	sub_021E4(bw, ds1);
	v33_block(0x0749C);
	return ds1;
}

void sub_0749D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_3 = 0;

	v33_block(0x0749D);
	sub_00511();
	v33_block(0x074A2);
	sub_07447(direction);
	v33_block(0x074A5);
	cw = 0u;
	bw = sub_07752(cw);
	v33_block(0x074AB);
	sub_00E29();
	v33_block(0x074B0);
	sub_00526();
	v33_block(0x074B5);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_3, &ds1, &carry);
	v33_block(0x074BD);
	v33_write16((uint32_t)ds1 << 4, 0x7339u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, 0xA8u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_3, &ds1, &carry);
	v33_block(0x074DA);
	v33_write16((uint32_t)ds1 << 4, 0x7779u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_3, &ds1, &carry);
	v33_block(0x074F0);
	v33_write16((uint32_t)ds1 << 4, 0x7A92u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_3, &ds1, &carry);
	v33_block(0x07506);
	v33_write16((uint32_t)ds1 << 4, 0x7AD9u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_3, &ds1, &carry);
	v33_block(0x0751C);
	v33_write16((uint32_t)ds1 << 4, 0x7B20u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x07532);
	v33_write16((uint32_t)ds1 << 4, 0x7B67u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xD2u);
	v33_write16(ds0 << 4, 0x7553u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_07553(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t t1 = 0;

	v33_block(0x07553);
	bp = 0x832u;
	aw = 0x400u;
	cw = 0u;
	sub_014A5(aw, cw, bp);
	v33_block(0x07561);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x07567);
		*p_bp = bp;
		return;
	}
	v33_block(0x07568);
	sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x0756D);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1_2, &carry);
	v33_block(0x0757A);
	v33_write16((uint32_t)ds1_2 << 4, 0x77C5u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x7594u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_07594();
	*p_bp = bp;
	*p_ds1 = ds1_2;
}

void sub_07594(void)
{
	v33_block(0x07594);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x0759B);
		v33_write16(ds0 << 4, 0x75A8u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x075A7);
}

void sub_075A8(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x075A8);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x075B5);
	v33_write16((uint32_t)ds1 << 4, 0x7959u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x75CFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_075CF();
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_075CF(void)
{
	v33_block(0x075CF);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x075D6);
		v33_write16(ds0 << 4, 0x75E3u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x075E2);
}

void sub_075E3(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x075E3);
	aw = 0x2Du;
	sub_0163D(aw);
	v33_block(0x075EB);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x075F8);
	v33_write16((uint32_t)ds1 << 4, 0x7823u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x7612u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_07612();
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_07612(void)
{
	v33_block(0x07612);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x07619);
		v33_write16(ds0 << 4, 0x7626u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x07625);
}

void sub_07626(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x07626);
	bp = 0x7BAu;
	aw = 0xC0u;
	cw = 0xB8u;
	sub_0151A(aw, cw, bp, &bw, &ds1);
	v33_block(0x07634);
	dw = 2u;
	sub_01D79(dw, bw, ds1, direction);
	v33_block(0x0763C);
	bp = 0x7BAu;
	aw = 0xA0u;
	cw = 0xA0u;
	sub_0151A(aw, cw, bp, &bw, &ds1);
	v33_block(0x0764A);
	dw = 2u;
	sub_01D23(dw, bw, ds1, direction);
	v33_block(0x07652);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x0765A);
	v33_write16((uint32_t)ds1 << 4, 0x7339u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, 0xD0u);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0x7685u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_07685(direction, p_bw, p_bp, p_ds1);
}

void sub_07685(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;

	v33_block(0x07685);
	bp = 0x7BAu;
	aw = 0x60u;
	cw = 0x90u;
	sub_0151A(aw, cw, bp, &bw, &ds1);
	v33_block(0x07693);
	dw = 2u;
	sub_07381(dw, ds1, direction, &bw, &bp);
	v33_block(0x07699);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0769A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x0769A);
	sub_00511();
	v33_block(0x0769F);
	ds1 = sub_07447(direction);
	v33_block(0x076A2);
	iy = 0u;
	sub_073DD(iy, &bw, &bp);
	v33_block(0x076A7);
	v33_write16(ds0 << 4, 0x76B4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_076B4(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x076B4);
	iy = 0u;
	sub_073DD(iy, &ignored16, &ignored16_2);
	v33_block(0x076B9);
	bp = 0x7F6u;
	ix = 0x717Eu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1);
	v33_block(0x076C8);
	sub_01575(bp, direction, &ignored16_3, &bw);
	v33_block(0x076CD);
	sub_00E49();
	v33_block(0x076D2);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_4, &bp, &ds1, &carry);
	v33_block(0x076DF);
	v33_write16((uint32_t)ds1 << 4, 0x7823u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_00526();
	v33_block(0x076F2);
	v33_write16(ds0 << 4, 0x76FEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_076FE();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_076FE(void)
{
	v33_block(0x076FE);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x07705);
		v33_write16(ds0 << 4, 0x7712u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x07711);
}

void sub_07712(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x07712);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_07626(direction, p_bw, p_bp, p_ds1);
}

void sub_07715(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x07715);
	sub_00511();
	v33_block(0x0771A);
	ds1 = sub_07447(direction);
	v33_block(0x0771D);
	iy = 0u;
	sub_073DD(iy, &bw, &bp);
	v33_block(0x07722);
	v33_write16(ds0 << 4, 0x772Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0772F(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0772F);
	iy = 0u;
	sub_073DD(iy, &ignored16, &ignored16_2);
	v33_block(0x07734);
	bp = 0x7F6u;
	ix = 0x717Eu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1);
	v33_block(0x07743);
	sub_01575(bp, direction, &ignored16_3, &bw);
	v33_block(0x07748);
	sub_00E49();
	v33_block(0x0774D);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_058BC(direction, p_bp, p_ds1);
	*p_bw = bw;
}

uint16_t sub_07752(uint16_t cw)
{
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x07752);
	bw = 0u;
	cw = cw >> 1;
	dw = 0x78u - cw;
	cw += 0x78u;
	do
	{
		v33_block(0x0775E);
		aw = 0x86Eu;
		t1 = bw - dw;
		overflow = (uint32_t)(int16_t)bw - (int16_t)dw != (uint32_t)(int16_t)(bw - dw);
		negative = t1 >> 15;
		zero = t1 == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x07765);
			overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
			negative = (uint16_t)(bw - cw) >> 15;
			if (((negative != overflow) ^ 1u) == 0u)
			{
				v33_block(0x07769);
				aw = 0x7F6u;
			}
		}
		v33_block(0x0776C);
		sub_00E51(aw, cw, bw);
		v33_block(0x07771);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x07778);
	return bw;
}

void sub_07779(void)
{
	v33_block(0x07779);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x778Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

uint16_t sub_0778C(void)
{
	uint32_t carry = 0;
	uint16_t bw = 0, cw = 0;

	v33_block(0x0778C);
	cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 3u;
	carry = cw < 0x80u;
	if (carry == 0u)
	{
		v33_block(0x07799);
		cw = 0x80u;
		v33_write16(ds0 << 4, 0x77B2u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x077A8);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
	bw = sub_07752(cw);
	v33_block(0x077AF);
	sub_077C4();
	return bw;
}

uint16_t sub_077B2(void)
{
	uint16_t bw = 0, cw = 0;

	v33_block(0x077B2);
	cw = 0x80u;
	bw = sub_07752(cw);
	v33_block(0x077B8);
	v33_write16(ds0 << 4, 0x77C4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_077C4();
	return bw;
}

void sub_077C4(void)
{
	v33_block(0x077C4);
}

void sub_077C5(void)
{
	v33_block(0x077C5);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x80u);
	v33_write16(ds0 << 4, 0x77D8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_077D8(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t bp_2 = 0, bw = 0, cw = 0, ds1_2 = 0, ignored16 = 0;

	v33_block(0x077D8);
	cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 8u;
	carry = cw < 0xF0u;
	if (carry)
	{
		v33_block(0x077F9);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
		bw = sub_07752(cw);
		v33_block(0x07800);
		*p_bw = bw;
		return;
	}
	v33_block(0x077E5);
	sub_00E11();
	v33_block(0x077EA);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

void sub_07823(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x07823);
	aw = 0x7Bu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x07831);
	aw = 0x7Au;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x0783F);
	aw = 0x9Au;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x0784D);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
	v33_write16(ds0 << 4, 0x7865u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_07865();
	*p_bw = bw;
	*p_bp = bp;
}

void sub_07865(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x07865);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0786B);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x100u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0xF800u);
		v33_write16(ds0 << 4, 0x7884u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x07883);
}

void sub_07884(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;
	uint16_t saved_ds0 = 0;
	uint8_t t1 = 0;

	v33_block(0x07884);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) - (((uint32_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) << 5) + ((int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 2)));
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
	aw = aw >> 8;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + (aw | ((aw >> 7 ? 0xFFu : 0u) << 8)) + carry);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | v33_read8(((ds0 << 4) + 0x2Du) & 0xFFFFFu)) != 0u)
	{
		v33_block(0x078AE);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_078EB(p_bw, p_bp, p_ds1);
		return;
	}
	v33_block(0x078B1);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	bp = 0x7BAu;
	aw = 0x160u;
	cw = 0xF0u;
	sub_0151A(aw, cw, bp, &bw, &ds1);
	v33_block(0x078CF);
	ix = 0x7332u;
	saved_ds0 = ds0;
	ds0 = 0u;
	dw = 0u;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x078DE);
	ds0 = saved_ds0;
	v33_write16(ds0 << 4, 0x78EBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_078EB(p_bw, p_bp, p_ds1);
}

void sub_078EB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x078EB);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu));
	ix = 0x7801u;
	iy = 0u;
	sub_0399F(ix, iy);
	v33_block(0x07904);
	sub_039C3(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07909);
	aw = 0u - v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	ix = 0x7812u;
	iy = 0u;
	sub_0399F(ix, iy);
	v33_block(0x0791C);
	sub_039C3(&aw, &ignored16_2, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07921);
	zero = (unk_E07AA & 0x1Fu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x07958);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0792A);
	zero = (unk_E07AA & 0x20u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x07947);
		bp = v33_read16(((ds0 << 4) + 0x14u) & 0xFFFFFu);
		aw = 0xC3u;
		cw = 0u;
		dw = 0x9C1Cu;
		sub_02158(aw, cw, dw, &bw, &bp);
	}
	else
	{
		v33_block(0x07933);
		bp = v33_read16(((ds0 << 4) + 0x14u) & 0xFFFFFu);
		aw = 0x9Au;
		cw = 0u;
		dw = 0x9C1Cu;
		sub_02158(aw, cw, dw, &bw, &bp);
		v33_block(0x07944);
	}
	v33_block(0x07958);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_07959(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ignored16 = 0, iy = 0;

	v33_block(0x07959);
	bw = 0x40u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x40u);
	aw = 0xF0u;
	sub_041AF(&aw, &cw, &ignored16, &bw);
	v33_block(0x07967);
	iy = cw;
	sub_073DD(iy, &bw, &bp);
	v33_block(0x0796C);
	sub_00E49();
	v33_block(0x07971);
	v33_write16(ds0 << 4, 0x797Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_0797E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x0797E);
	bp = 0x7F6u;
	ix = 0x717Eu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1);
	v33_block(0x0798D);
	sub_01575(bp, direction, &ignored16, &ignored16_2);
	v33_block(0x07992);
	v33_write16(ds0 << 4, 0x799Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	sub_0799E(p_bw, p_bp);
	*p_ds1 = ds1;
}

void sub_0799E(uint16_t *p_bw, uint16_t *p_bp)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ignored16 = 0, iy = 0;

	v33_block(0x0799E);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	carry = bw < 2u;
	bw = (uint8_t)(bw - 2u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x079A7);
		bw = 0u;
		v33_write16(ds0 << 4, 0x79C7u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x079B5);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (uint8_t)bw);
	aw = 0xF0u;
	sub_041AF(&aw, &cw, &ignored16, &bw);
	v33_block(0x079C1);
	iy = cw;
	sub_073DD(iy, &bw, &bp);
	v33_block(0x079C6);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_079C7(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp = 0, bw = 0, iy = 0;

	v33_block(0x079C7);
	iy = 0u;
	sub_073DD(iy, &bw, &bp);
	v33_block(0x079CC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xBu);
	v33_write16(ds0 << 4, 0x79DEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_079DE(direction, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_079DE(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp_2 = 0, ds1_2 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x079DE);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x079E5);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
		*p_bp = bp_2;
		*p_ds1 = ds1_2;
		sub_027CE(direction, &ignored16, p_bp, p_ds1);
		return;
	}
	v33_block(0x079E4);
}

void sub_07A92(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x07A92);
	aw = 0u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x07AA0);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x07AAE);
	ix = 0x79F4u;
	iy = 0u;
	sub_0399F(ix, iy);
	v33_block(0x07AB9);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0x7A28u);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	sub_07BAE();
	*p_bw = bw;
	*p_bp = bp;
}

void sub_07AD9(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x07AD9);
	aw = 9u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x07AE7);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x07AF5);
	ix = 0x7A01u;
	iy = 0u;
	sub_0399F(ix, iy);
	v33_block(0x07B00);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0x7A44u);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	sub_07BAE();
	*p_bw = bw;
	*p_bp = bp;
}

void sub_07B20(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x07B20);
	aw = 0xAu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x07B2E);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x07B3C);
	ix = 0x7A0Eu;
	iy = 0u;
	sub_0399F(ix, iy);
	v33_block(0x07B47);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0x7A5Au);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	sub_07BAE();
	*p_bw = bw;
	*p_bp = bp;
}

void sub_07B67(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x07B67);
	aw = 0xBu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x07B75);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x07B83);
	ix = 0x7A1Bu;
	iy = 0u;
	sub_0399F(ix, iy);
	v33_block(0x07B8E);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0x7A76u);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x96u);
	sub_07BAE();
	*p_bw = bw;
	*p_bp = bp;
}

void sub_07BAE(void)
{
	v33_block(0x07BAE);
	v33_write16(ds0 << 4, 0x7BBAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_07BBA();
}

void sub_07BBA(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x07BBA);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x07BC0);
		v33_write16(ds0 << 4, 0x7BCDu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x07BCC);
}

void sub_07BCD(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;

	v33_block(0x07BCD);
	sub_037BB(&aw, &ignored16, &ignored16_2, &carry);
	v33_block(0x07BD2);
	sub_039C3(&aw, &ignored16_3, &ignored16_4, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07BD7);
	carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x200u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x07BDF);
		carry = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) < 0x200u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x07BE7);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x07BE8);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_5, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_07C95(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint8_t cw = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x07C95);
	sub_00511();
	v33_block(0x07C9A);
	ds1 = 0u;
	bw = 0x7C55u;
	sub_021E4(bw, ds1);
	v33_block(0x07CA7);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16, &ignored16_3);
	v33_block(0x07CAF);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bp = 0x7F6u;
	ix = 0x7BEDu;
	sub_013F3(bp, ix, ds1);
	v33_block(0x07CBE);
	sub_01575(bp, direction, &ignored16_4, &ignored16_3);
	v33_block(0x07CC3);
	bp = 0x832u;
	ix = 0x7C01u;
	sub_013F3(bp, ix, ds1);
	v33_block(0x07CCE);
	sub_01575(bp, direction, &ignored16_4, &ignored16_3);
	v33_block(0x07CD3);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	sub_00526();
	v33_block(0x07CDE);
	ds1 = 0u;
	bw = 0x7C15u;
	cw = 1u;
	sub_021C2(cw, ds1, &bw, &bp);
	v33_block(0x07CEE);
	v33_write16(ds0 << 4, 0x7CFAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_07CFA();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_07CFA(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x07CFA);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x07D00);
		v33_write16(ds0 << 4, 0x7D0Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x07D0C);
}

void sub_07D0D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint8_t cw = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x07D0D);
	ds1 = 0u;
	bw = 0x7C55u;
	cw = 1u;
	sub_021C2(cw, ds1, &bw, &bp);
	v33_block(0x07D1D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0x7D2Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_07D2F(direction, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_07D2F(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t bp_2 = 0, ds1_2 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x07D2F);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x07D44);
		return;
	}
	v33_block(0x07D35);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

void sub_07EE1(void)
{
	v33_block(0x07EE1);
	unk_E2592 = 0x1400u;
}

uint32_t sub_07EE9(void)
{
	uint32_t carry = 0, zero = 0, negative = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x07EE9);
	aw = unk_E07AA;
	zero = (uint16_t)(aw - unk_E2594) == 0u;
	if (zero)
	{
		v33_block(0x07F07);
		carry = unk_E2592 == 0u;
		return carry;
	}
	v33_block(0x07EF4);
	unk_E2594 = aw;
	t1 = unk_E2592 - 4u;
	negative = t1 >> 15;
	aw = t1;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x07F01);
		aw = 0u;
	}
	v33_block(0x07F03);
	unk_E2592 = aw;
	v33_block(0x07F07);
	carry = unk_E2592 == 0u;
	return carry;
}

void sub_07F0F(uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ix, uint16_t ds1)
{
	uint32_t zero = 0;
	uint16_t aw = 0;
	uint16_t saved_ix = 0, saved_cw = 0, saved_bw = 0;

	for (;;)
	{
		v33_block(0x07F0F);
		aw = v33_read16(ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		ix += 2u;
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero)
			break;
		v33_block(0x07F1A);
		saved_ix = ix;
		saved_cw = cw;
		saved_bw = bw;
		sub_010E2(aw, cw, dw, bw, ds1);
		v33_block(0x07F22);
		bw = saved_bw;
		cw = saved_cw;
		ix = saved_ix;
		bw = (bw & ~0xFFu) | (uint8_t)(bw + cw * 4u);
	}
	v33_block(0x07F30);
}

void sub_07F31(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x07F31);
	bw = 0u;
	sub_0FBF6(direction, &bw, &ignored16);
	v33_block(0x07F38);
	bw = 1u;
	sub_0FBF6(direction, &bw, &ignored16);
	v33_block(0x07F3F);
	bw = 2u;
	sub_0FBF6(direction, &bw, &ignored16);
	v33_block(0x07F46);
	bw = 3u;
	sub_0FBF6(direction, &bw, &ignored16);
	v33_block(0x07F4D);
	ds1 = 0u;
	bw = 0x7DA8u;
	sub_021E4(bw, ds1);
	v33_block(0x07F5A);
	bp = 0x7F6u;
	ds1 = 0u;
	ix = 0x7D80u;
	sub_013F3(bp, ix, ds1);
	v33_block(0x07F69);
	sub_01575(bp, direction, &ignored16_2, &ignored16_3);
	v33_block(0x07F6E);
	bp = 0x832u;
	ds1 = 0u;
	ix = 0x7D94u;
	sub_013F3(bp, ix, ds1);
	v33_block(0x07F7D);
	sub_01575(bp, direction, &ignored16_2, &ignored16_3);
	v33_block(0x07F82);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16_4, &ignored16_3);
	v33_block(0x07F8A);
	v33_write16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, 0u);
	dw = 6u;
	ds1 = unk_E07BA;
	bw = 0x1434u;
	aw = 0x168u;
	cw = 0x202u;
	sub_010E2(aw, cw, dw, bw, ds1);
	v33_block(0x07FB7);
	bw = 0x14C4u;
	aw = 0x168u;
	cw = 0x202u;
	sub_010E2(aw, cw, dw, bw, ds1);
	v33_block(0x07FD2);
	bw = 0x1340u;
	ix = 0x7D64u;
	cw = 0x402u;
	sub_07F0F(cw, dw, bw, ix, ds1);
	v33_block(0x07FEB);
	bw = 0x1390u;
	ix = 0x7D72u;
	cw = 0x402u;
	sub_07F0F(cw, dw, bw, ix, ds1);
	v33_block(0x08004);
	saved_ds0 = ds0;
	ds0 = 0u;
	ix = 0x7DE8u;
	bw = 0x1C30u;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x08021);
	ix = 0x7E15u;
	bw = 0x2934u;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x08039);
	ix = 0x7E3Bu;
	bw = 0x295Cu;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x08051);
	ix = 0x7E61u;
	bw = 0x2984u;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x08069);
	ix = 0x7E87u;
	bw = 0x29ACu;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x08081);
	ds0 = saved_ds0;
	cw = 0u;
	sub_02774(cw, &ignored16_5, &ignored16_6, &ds1, &carry);
	v33_block(0x0808A);
	v33_write16((uint32_t)ds1 << 4, 0x82EFu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &bp, &ds1, &carry);
	v33_block(0x080A0);
	v33_write16((uint32_t)ds1 << 4, 0x8109u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &bp, &ds1, &carry);
	v33_block(0x080BC);
	v33_write16((uint32_t)ds1 << 4, 0x8109u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 1u);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &bp, &ds1, &carry);
	v33_block(0x080D8);
	v33_write16((uint32_t)ds1 << 4, 0x8109u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 2u);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &bp, &ds1, &carry);
	v33_block(0x080F4);
	v33_write16((uint32_t)ds1 << 4, 0x8109u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 3u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_08109(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t saved_bw = 0;

	v33_block(0x08109);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xECu);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) * 8u + 0x7EADu;
	saved_bw = bw;
	aw = v33_read16(bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x08129);
	bw = saved_bw;
	aw = v33_read16((uint16_t)(bw + 2u));
	v33_cycles((bw + 2u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	aw = v33_read16((uint16_t)(bw + 4u));
	v33_cycles((bw + 4u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	ix = v33_read16((uint16_t)(bw + 6u));
	v33_cycles((bw + 6u) & 1u ? 7u : 5u);
	iy = 0u;
	sub_0399F(ix, iy);
	v33_block(0x08143);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1FFu);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &bp, &ds1, &carry);
	v33_block(0x08151);
	v33_write16((uint32_t)ds1 << 4, 0x8205u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x816Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0816C(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x0816C);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x817Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_0817E(aw, p_bw, p_bp, p_ds1);
}

void sub_0817E(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw_2 = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;

	v33_block(0x0817E);
	sub_039C3(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08183);
	cw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	zero = sub_036EA(cw);
	v33_block(0x0818C);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0818E);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0818F);
	aw_2 = v33_read8((uint16_t)(v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 0x7D60u));
	sub_0163D(aw_2);
	v33_block(0x0819F);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x10Cu);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 1u);
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16_3, &ignored16_4, &ds1, &carry);
	v33_block(0x081B3);
	v33_write16((uint32_t)ds1 << 4, 0x828Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	aw_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	cw = 1u;
	dw = 0x9C1Cu;
	sub_02158(aw_2, cw, dw, &ignored16_5, &bp);
	v33_block(0x081D2);
	bp = 0x7BAu;
	aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x28u;
	cw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 0x38u;
	sub_0151A(aw_2, cw_2, bp, &bw, &ds1);
	v33_block(0x081E7);
	cw_2 = 0x100Au;
	aw_2 = 0u;
	dw = 0u;
	sub_01086(aw_2, cw_2, dw, bw, ds1);
	v33_block(0x081F3);
	v33_write16(ds0 << 4, 0x81FFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_081FF(aw_2, p_bw, p_bp, p_ds1);
}

void sub_081FF(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x081FF);
	sub_039C3(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08204);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_08205(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x08205);
	aw = 0x5Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x08213);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
	v33_write16(ds0 << 4, 0x8231u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_08231(p_bw, p_bp, p_ds1);
}

void sub_08231(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw = 0, cw = 0, ix = 0;

	v33_block(0x08231);
	if ((unk_E07AA & 0x30u) == 0u)
	{
		v33_block(0x0825F);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0823A);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = v33_read16((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x08252);
		ix = 0xA3C8u;
		aw = 0u;
		cw = 0x50u;
	}
	else
	{
		v33_block(0x08247);
		ix = 0xA3AEu;
		aw = 0u;
		cw = 0x20u;
	}
	v33_block(0x0825A);
	sub_0395E(aw, cw, ix, &bw, &bp);
	v33_block(0x0825F);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0828F(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x0828F);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0x5Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x082A3);
	ix = 0x8260u;
	iy = 0u;
	sub_0399F(ix, iy);
	v33_block(0x082AE);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	bw = ((uint32_t)v33_read16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu) << 2) - 0x7D81u;
	aw = v33_read16(bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	cw = v33_read16((uint16_t)(bw + 2u));
	v33_cycles((bw + 2u) & 1u ? 7u : 5u);
	aw += v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	cw += v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(ds0 << 4, 0x82E2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_082E2(aw, direction, p_bw, p_bp, p_ds1);
}

void sub_082E2(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x082E2);
	sub_039C3(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x082E7);
	if (carry ^ 1u)
	{
		v33_block(0x082EE);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x082E9);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_3, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_082EF(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x082EF);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &bp);
	v33_block(0x082FD);
	v33_write16(ds0 << 4, 0x8309u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	sub_08309(p_bw, p_bp);
}

void sub_08309(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t aw = 0, bw = 0;
	uint16_t saved_aw = 0;

	v33_block(0x08309);
	aw = unk_E2592 >> 8;
	aw = ((uint32_t)(aw / 0xAu) << 8) | (aw % 0xAu);
	saved_aw = aw;
	bw = aw >> 8;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xF8u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x158u);
	sub_21529(&bw, &bp);
	v33_block(0x08325);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x108u);
	bw = (uint8_t)saved_aw;
	sub_21529(&bw, &bp);
	v33_block(0x08333);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_08394(uint16_t *p_bw, uint16_t *p_bp)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x08394);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x140u);
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	bw = v33_read16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu);
	v33_cycles((bp + 0x90u) & 1u ? 7u : 5u);
	bw = (uint32_t)bw << 1;
	aw = v33_read16((uint16_t)(bw - 0x7C80u));
	v33_cycles((bw - 0x7C80u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	ix = 0x8388u;
	if ((unk_E079A & 0x200u) != 0u)
	{
		v33_block(0x083B8);
		ix = 0x838Cu;
	}
	v33_block(0x083BB);
	t1 = bw + ix;
	aw = v33_read16(t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu);
	v33_cycles((bp + 0x90u) & 1u ? 7u : 5u);
	t2 = ((uint32_t)ix << 1) - 0x7C90u;
	ix = v33_read16(t2);
	v33_cycles(t2 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x083D5);
		iy = 0u;
		sub_0399F(ix, iy);
	}
	v33_block(0x083DC);
	aw = 0x5Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x083EA);
	v33_write16(ds0 << 4, 0x83F7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_083F7(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t saved_aw = 0;

	v33_block(0x083F7);
	carry = sub_02D52();
	v33_block(0x083FC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x083FE);
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_027CE(direction, &ignored16_4, p_bp, p_ds1);
		return;
	}
	v33_block(0x08403);
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	zero = v33_read8((0xE0000u + (uint16_t)(bp + 0x46u)) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x08444);
		bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
		bw = v33_read16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu);
		v33_cycles((bp + 0x90u) & 1u ? 7u : 5u);
		bw = (uint32_t)bw << 1;
		aw = v33_read16((uint16_t)(bw - 0x7C88u));
		v33_cycles((bw - 0x7C88u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw);
		bw = (uint32_t)v33_read8((0xE0000u + (uint16_t)(bp + 0xA3u)) & 0xFFFFFu) << 1;
		aw = v33_read16((uint16_t)(bw - 0x7C80u));
		v33_cycles((bw - 0x7C80u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw - 0x1Cu);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x12Cu);
		v33_write16(ds0 << 4, 0x847Bu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_bw = bw;
		*p_bp = bp;
		sub_0847B(p_bw, p_bp);
		return;
	}
	v33_block(0x0840D);
	bw = (uint32_t)v33_read8((0xE0000u + (uint16_t)(bp + 0xA3u)) & 0xFFFFFu) << 1;
	aw = v33_read16((uint16_t)(bw - 0x7C80u));
	v33_cycles((bw - 0x7C80u) & 1u ? 7u : 5u);
	aw += v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) == 0u;
	if (zero)
	{
		v33_block(0x0842E);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
		sub_039C3(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x08436);
		ix = 0xA3A6u;
		aw = 0u;
		cw = 0xFFF0u;
		sub_0395E(aw, cw, ix, &bw, &bp);
		v33_block(0x08443);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x08424);
	saved_aw = aw;
	aw = 0x30u;
	sub_0163D(aw);
	v33_block(0x0842D);
	aw = saved_aw;
	v33_block(0x0842E);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	sub_039C3(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08436);
	ix = 0xA3A6u;
	aw = 0u;
	cw = 0xFFF0u;
	sub_0395E(aw, cw, ix, &bw, &bp);
	v33_block(0x08443);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0847B(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t bw = 0, ix = 0;

	v33_block(0x0847B);
	ix = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	sub_03919(ix, &bw, &bp);
	v33_block(0x08484);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_08485(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;

	v33_block(0x08485);
	sub_3C465();
	v33_block(0x0848A);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 4u);
	v33_write16(ds0 << 4, 0x849Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_0849C(p_bw, p_bp, p_ds1);
}

void sub_0849C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, cw = 0, ds1_2 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x0849C);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x084A2);
		return;
	}
	v33_block(0x084A3);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	bw_2 = 0x40C0u;
	sub_02763(cw, &ignored16, &bw_2, &bp_2, &ds1_2, &carry);
	v33_block(0x084B8);
	v33_write16((uint32_t)ds1_2 << 4, 0x8394u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	aw = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	carry = (aw >> 12) & 1u;
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x90u)) & 0xFFFFFu, (uint32_t)aw << 4);
	v33_cycles((bp_2 + 0x90u) & 1u ? 5u : 3u);
	sub_07EE1();
	v33_block(0x084D3);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	v33_write16(ds0 << 4, 0x84E5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw_2;
	*p_ds1 = ds1_2;
	sub_084E5(carry, p_bw, p_ds1);
	*p_bp = bp_2;
}

void sub_084E5(uint32_t carry, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint8_t aw = 0, cw_2 = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ds1 = 0;

	v33_block(0x084E5);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	sub_0371A(&cw, &bw, &carry);
	v33_block(0x084EE);
	if (carry)
	{
		v33_block(0x08519);
		cw = v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
		zero = sub_036EA((uint8_t)cw);
		v33_block(0x08523);
		if (zero == 0u)
		{
			v33_block(0x08525);
			aw = 0u;
			cw = sub_03730(aw, cw);
			v33_block(0x0852C);
			v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, (uint8_t)cw);
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
		}
		v33_block(0x08537);
		carry = sub_04D87(ds1);
		v33_block(0x0853C);
		if (carry)
		{
			v33_block(0x08588);
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x0853E);
		carry = sub_07EE9();
		v33_block(0x08541);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x08543);
			v33_block(0x08589);
			cw_2 = v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
			sub_036F7(cw_2);
			v33_block(0x08593);
			v33_write16(ds0 << 4, 0x85A0u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x08546);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		aw_2 = v33_read16((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu);
		if (((aw_2 >> 8) & 2u) != 0u)
		{
			v33_block(0x08553);
			aw = 1u;
			v33_block(0x0855F);
			cw = v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
			cw = sub_03730(aw, cw);
			v33_block(0x08569);
			v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, (uint8_t)cw);
			v33_block(0x08588);
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x08558);
		if (((aw_2 >> 8) & 1u) != 0u)
		{
			v33_block(0x0855D);
			aw = 0u;
			v33_block(0x0855F);
			cw = v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
			cw = sub_03730(aw, cw);
			v33_block(0x08569);
			v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, (uint8_t)cw);
			v33_block(0x08588);
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x08571);
		if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) != 0u)
		{
			v33_block(0x08579);
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u);
			v33_block(0x08588);
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x08580);
		if (((aw_2 >> 8) & 0xC0u) == 0u)
		{
			v33_block(0x08588);
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x08585);
		v33_block(0x08589);
		cw_2 = v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
		sub_036F7(cw_2);
		v33_block(0x08593);
		v33_write16(ds0 << 4, 0x85A0u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x084F0);
	aw = 0u;
	cw = sub_03730(aw, cw);
	v33_block(0x084F7);
	zero = (uint8_t)(cw - v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x084FE);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	}
	v33_block(0x08504);
	v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, (uint8_t)cw);
	zero = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x08511);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x08516);
	v33_block(0x08589);
	cw_2 = v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
	sub_036F7(cw_2);
	v33_block(0x08593);
	v33_write16(ds0 << 4, 0x85A0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_085A0(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x085A0);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

uint16_t sub_08BBC(uint16_t bw, uint16_t ix, uint16_t ds1, uint32_t direction)
{
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint16_t t1 = 0;

	v33_block(0x08BBC);
	saved_ds0 = ds0;
	ds0 = 0u;
	aw = v33_read16((uint16_t)(ix + 6u));
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	cw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
	v33_cycles((ix + 8u) & 1u ? 7u : 5u);
	dw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
	v33_cycles((ix + 0xAu) & 1u ? 7u : 5u);
	iy = v33_read16(((ds0 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	t1 = ix;
	ix_2 = v33_read16(((ds0 << 4) + t1) & 0xFFFFFu);
	ds0 = v33_read16(((ds0 << 4) + (uint16_t)(t1 + 2u)) & 0xFFFFFu);
	v33_cycles(t1 & 1u ? 0xEu : 0xAu);
	sub_0103C(aw, dw, ix_2, iy, ds1, direction, &cw, &bw, &bp);
	v33_block(0x08BD5);
	ds0 = saved_ds0;
	return bp;
}

void sub_08BD8(uint16_t aw, uint16_t ix, uint16_t ds1, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, cw = 0, dw = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0, t3 = 0;

	v33_block(0x08BD8);
	t1 = aw - 0x19Fu;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x19Fu != (uint32_t)(int16_t)(aw - 0x19Fu);
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x08BDD);
		return;
	}
	v33_block(0x08BDE);
	saved_ds0 = ds0;
	ds0 = 0u;
	aw = (int16_t)(aw - 0x40u) >> 5;
	dw = 0u - aw + 0xBu;
	iy = v33_read16((uint16_t)(ix + 6u));
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	cw = v33_read8(((ds0 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
	zero = (uint16_t)(cw - dw) == 0u;
	carry = cw < dw;
	if ((carry | zero) == 0u)
	{
		v33_block(0x08BFC);
		cw = dw;
	}
	v33_block(0x08BFE);
	negative = (aw & aw) >> 15;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x08C02);
		aw = 0u - aw;
		iy += aw;
		cw -= aw;
		bw = (bw & ~0xFFu) | (uint8_t)(bw + ((uint32_t)aw << 4));
	}
	v33_block(0x08C0D);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw != 0u)
	{
		v33_block(0x08C0F);
		t2 = v33_read8(((ds0 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
		zero = (uint8_t)(cw - t2) == 0u;
		carry = (uint8_t)cw < t2;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x08C14);
			dw = (uint8_t)cw;
			aw_2 = iy;
			cw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
			v33_cycles((ix + 8u) & 1u ? 7u : 5u);
			dw |= (uint32_t)v33_read8(((ds0 << 4) + (uint16_t)(ix + 0xBu)) & 0xFFFFFu) << 8;
			iy = v33_read16(((ds0 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
			v33_cycles((ix + 4u) & 1u ? 7u : 5u);
			t3 = ix;
			ix_2 = v33_read16(((ds0 << 4) + t3) & 0xFFFFFu);
			ds0 = v33_read16(((ds0 << 4) + (uint16_t)(t3 + 2u)) & 0xFFFFFu);
			v33_cycles(t3 & 1u ? 0xEu : 0xAu);
			sub_0103C(aw_2, dw, ix_2, iy, ds1, direction, &cw, &bw, &bp);
		}
	}
	v33_block(0x08C28);
	ds0 = saved_ds0;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_08C2A(uint16_t aw, uint16_t ix, uint16_t *p_dw, uint32_t *p_zero)
{
	uint32_t zero = *p_zero;
	uint32_t negative = 0, overflow = 0;
	uint16_t dw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x08C2A);
	dw = ((uint32_t)v33_read8((uint16_t)(ix + 0xAu)) << 5) + aw;
	t1 = dw - 0x40u;
	overflow = (uint32_t)(int16_t)dw - (int16_t)0x40u != (uint32_t)(int16_t)(dw - 0x40u);
	negative = t1 >> 15;
	zero = t1 == 0u;
	dw = t1;
	if (negative == overflow)
	{
		v33_block(0x08C3A);
		dw = aw;
		t2 = dw - 0x19Fu;
		overflow = (uint32_t)(int16_t)dw - (int16_t)0x19Fu != (uint32_t)(int16_t)(dw - 0x19Fu);
		negative = t2 >> 15;
		zero = t2 == 0u;
		dw = t2;
		if (((zero | (negative != overflow)) ^ 1u) == 0u)
		{
			v33_block(0x08C42);
			zero = 0u == 0u;
			dw = 0u;
		}
	}
	v33_block(0x08C44);
	*p_dw = dw;
	*p_zero = zero;
}

uint16_t sub_08E73(void)
{
	uint16_t bw = 0, ds1 = 0;

	v33_block(0x08E73);
	ds1 = 0u;
	bw = 0x8C65u;
	return sub_08E7A(bw, ds1);
}

uint16_t sub_08E7A(uint16_t bw, uint16_t ds1)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0;
	uint16_t saved_bp = 0;

	v33_block(0x08E7A);
	bp = 0u;
	cw = 6u;
	dw = 0x63DCu;
	do
	{
		v33_block(0x08E83);
		aw = v33_read16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x08E8B);
			saved_bp = bp;
			sub_02111(dw, &aw, &bp);
			v33_block(0x08E91);
			bp = saved_bp;
		}
		v33_block(0x08E92);
		bw += 2u;
		bp++;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x08E98);
	return bw;
}

void sub_08EFB(uint16_t ix, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;
	uint16_t saved_iy = 0;
	uint8_t t2 = 0, t3 = 0;
	uint16_t t1 = 0;

	v33_block(0x08EFB);
	ix = ix * 7u - 0x7167u;
	aw = 0x60u;
	cw = 0x170u;
	bp = 0x7BAu;
	sub_0151A(aw, cw, bp, &bw, &ds1);
	v33_block(0x08F10);
	iy = bw;
	cw = 0x1E00u;
	do
	{
		v33_block(0x08F14);
		cw |= 0x28u;
		saved_iy = iy;
		do
		{
			v33_block(0x08F17);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			v33_cycles((iy + 2u) & 1u ? 7u : 5u);
			t1 = aw & 0x3800u;
			bw = t1;
			if (t1 != 0u)
			{
				v33_block(0x08F23);
				bw = (((uint32_t)bw << 5) | (bw >> 11)) - 1u;
				dw = (v33_read8((uint16_t)(bw + ix)) | ((uint32_t)(uint8_t)aw << 8)) & 0x1F1Fu;
				zero = (uint8_t)(dw - (dw >> 8)) == 0u;
				if (zero == 0u)
				{
					v33_block(0x08F34);
					aw = aw & ~0x1Fu;
					aw = (aw & ~0xFFu) | (uint8_t)(aw + dw);
					v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu, aw);
					v33_cycles((iy + 2u) & 1u ? 5u : 3u);
				}
			}
			v33_block(0x08F3C);
			iy += 4u;
			t2 = cw - 1u;
			zero = t2 == 0u;
			cw = (cw & ~0xFFu) | t2;
		} while (zero ^ 1u);
		v33_block(0x08F43);
		iy = saved_iy + 0x100u;
		t3 = (cw >> 8) - 1u;
		zero = t3 == 0u;
		cw = (uint32_t)t3 << 8;
	} while (zero ^ 1u);
	v33_block(0x08F4C);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_08F4D(uint16_t cw, uint16_t ix)
{
	uint32_t carry = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw_2 = 0, dw = 0, iy = 0;
	uint16_t saved_cw = 0;
	uint16_t t3 = 0;
	uint32_t t1 = 0, t2 = 0, t4 = 0, t5 = 0;

	v33_block(0x08F4D);
	t1 = (uint32_t)(int16_t)(0u - ix) * (int16_t)cw;
	iy = (((uint16_t)t1 >> 8) | ((uint32_t)(uint8_t)(t1 >> 16) << 8)) + ix;
	t2 = (uint32_t)(int16_t)(0xF0u - ix) * (int16_t)cw;
	ix += ((uint16_t)t2 >> 8) | ((uint32_t)(uint8_t)(t2 >> 16) << 8);
	bp = 0u;
	overflow = (uint32_t)(int16_t)iy - (int16_t)ix != (uint32_t)(int16_t)(iy - ix);
	negative = (uint16_t)(iy - ix) >> 15;
	if (negative == overflow)
	{
		v33_block(0x08F6E);
		t3 = iy;
		iy = ix + 1u;
		ix = t3 + 1u;
		bp = 0xEFu;
	}
	v33_block(0x08F78);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw != 0u)
	{
		v33_block(0x08F7A);
		t4 = cw == 0u;
		aw = t4 ? 0x8000u : (uint16_t)v33_div16(0x8000u, cw);
		if (t4 | ((t4 ^ 1u) & v33_div16_overflow(0x8000u, cw)))
			error_screen();
		v33_block(0x08F81);
		cw = ((uint32_t)aw << 1) - 0x100u;
	}
	v33_block(0x08F88);
	negative = (iy & iy) >> 15;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x08F8C);
		t5 = (uint32_t)(int16_t)iy * (int16_t)cw;
		bp -= ((uint16_t)t5 >> 8) | ((uint32_t)(uint8_t)(t5 >> 16) << 8);
		iy = 0u;
	}
	v33_block(0x08F98);
	overflow = (uint32_t)(int16_t)ix - (int16_t)0xF0u != (uint32_t)(int16_t)(ix - 0xF0u);
	negative = (uint16_t)(ix - 0xF0u) >> 15;
	if (negative == overflow)
	{
		v33_block(0x08F9E);
		ix = 0xF0u;
	}
	v33_block(0x08FA1);
	overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
	negative = ix >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x08FA6);
		ix = 0u;
	}
	v33_block(0x08FA9);
	bp = bp + unk_E07C0 - iy;
	aw_2 = (uint8_t)(cw >> 8);
	dw = aw_2 | ((aw_2 >> 7 ? 0xFFu : 0u) << 8);
	cw = (cw & 0xFFu) | 0x8000u;
	bw = 0u;
	do
	{
		v33_block(0x08FB9);
		carry = bw < iy;
		if (carry)
		{
			v33_block(0x08FD5);
			saved_cw = cw;
			cw_2 = unk_E07C0 + 0x100u;
			aw = unk_E07BE;
			sub_00E51(aw, cw_2, bw);
			v33_block(0x08FE8);
			cw = saved_cw;
		}
		else
		{
			v33_block(0x08FBD);
			carry = bw < ix;
			if (carry ^ 1u)
			{
				v33_block(0x08FD5);
				saved_cw = cw;
				cw_2 = unk_E07C0 + 0x100u;
				aw = unk_E07BE;
				sub_00E51(aw, cw_2, bw);
				v33_block(0x08FE8);
				cw = saved_cw;
			}
			else
			{
				v33_block(0x08FC1);
				saved_cw = cw;
				cw_2 = bp;
				aw = unk_E07BE;
				sub_00E51(aw, cw_2, bw);
				v33_block(0x08FCD);
				cw = saved_cw;
				carry = (uint8_t)((cw >> 8) + cw) < cw >> 8;
				cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)((cw >> 8) + cw) << 8);
				bp = bp + dw + carry;
			}
		}
		v33_block(0x08FE9);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x08FF0);
}

void sub_08FF1(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp = 0, bw = 0, ds1_2 = 0, ignored16 = 0;

	v33_block(0x08FF1);
	if (unk_E2546 >= 7u)
	{
		v33_block(0x08FF9);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1_2;
		sub_09151(direction, p_bw, p_bp, p_ds1);
		return;
	}
	v33_block(0x08FFC);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16, &bw);
	v33_block(0x09004);
	unk_E07BC |= 0x10u;
	sub_00500();
	v33_block(0x09010);
	v33_write16(ds0 << 4, 0x901Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_0901D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x0901D);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = 0x8C59u;
	sub_08E7A(bw, ds1);
	v33_block(0x09029);
	bp = 0x7BAu;
	ix = 0x8C45u;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1);
	v33_block(0x09038);
	sub_01575(bp, direction, &ignored16, &ignored16_2);
	v33_block(0x0903D);
	ix = (uint32_t)unk_E2546 << 1;
	sub_08EFB(ix, &bw, &bp, &ds1);
	v33_block(0x09047);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x30u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0xC000u);
	sub_00E41();
	v33_block(0x09058);
	sub_00500();
	v33_block(0x0905D);
	v33_write16(ds0 << 4, 0x906Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0906A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x0906A);
	unk_E07BC &= ~0x10u;
	unk_E07BC |= 0x40u;
	v33_write16(ds0 << 4, 0x9084u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_09084(direction, p_bw, p_bp, p_ds1);
}

void sub_09084(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x09084);
	carry = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) < 0x4000u;
	if (carry ^ 1u)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_090A4(direction, p_bw, p_bp, p_ds1);
		return;
	}
	v33_block(0x0908C);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = 0x8C71u;
	sub_08E7A(bw, ds1);
	v33_block(0x09098);
	v33_write16(ds0 << 4, 0x90A4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_090A4(direction, p_bw, p_bp, p_ds1);
}

void sub_090A4(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x090A4);
	bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) * 2u;
	cw = v33_read16((uint16_t)(bw + 0x3D79u));
	v33_cycles((bw + 0x3D79u) & 1u ? 7u : 5u);
	ix = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
	sub_08F4D(cw, ix);
	v33_block(0x090C2);
	bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
	sub_0918C(direction, &bw, &bp, &ds1);
	v33_block(0x090C9);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 0x400u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x0911F);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x090D5);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x090DD);
	v33_write16((uint32_t)ds1 << 4, 0x922Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x090F3);
	v33_write16((uint32_t)ds1 << 4, 0x91DBu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_00E11();
	v33_block(0x09106);
	unk_E07BC &= ~0x40u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	v33_write16(ds0 << 4, 0x9120u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_block(0x0911F);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_09120(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t ix = 0;
	uint16_t t1 = 0;

	v33_block(0x09120);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x09126);
		v33_write16(ds0 << 4, 0x9151u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		return;
	}
	v33_block(0x09133);
	zero = (unk_E07AA & 0xFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x09150);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0913C);
	ix = (uint32_t)unk_E2546 << 1;
	if ((unk_E07AA & 0x10u) != 0u)
	{
		v33_block(0x0914C);
		ix++;
	}
	v33_block(0x0914D);
	sub_08EFB(ix, &bw, &bp, &ds1);
	v33_block(0x09150);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_09151(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x09151);
	bp = 0x7BAu;
	unk_E07BE = 0u;
	unk_E07C0 = 0xFFFEu;
	sub_0162A(bp, &ignored16, &ignored16_2);
	v33_block(0x09163);
	bp = 0x86Eu;
	sub_0162A(bp, &ignored16, &ignored16_2);
	v33_block(0x0916B);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = 0x8C65u;
	bw = sub_08E7A(bw, ds1);
	v33_block(0x09177);
	v33_write16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	sub_00E11();
	v33_block(0x09187);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_3, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_0918C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;
	uint32_t t2 = 0;

	v33_block(0x0918C);
	bw &= 0xFFu;
	ix = bw;
	t1 = ((uint32_t)bw << 1) + 0x3CF9u;
	bw_2 = v33_read16(t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	aw = 0x177u;
	bp = 0x7BAu;
	aw = sub_01538(aw, bp);
	v33_block(0x091A7);
	iy = (aw & 0x1FFu) << 1;
	bp = unk_E07EA;
	ds1 = 0xDF40u;
	cw = 0u;
	do
	{
		v33_block(0x091BB);
		t2 = (uint32_t)(int16_t)((int16_t)(cw - ix) >> 1) * (int16_t)bw_2;
		v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, (((uint16_t)t2 >> 8) | ((uint32_t)(uint8_t)(t2 >> 16) << 8)) + bp + unk_E0794);
		iy += direction ? 0xFFFEu : 2u;
		v33_cycles(iy & 1u ? 5u : 3u);
		iy &= 0x3FEu;
		cw++;
		carry = cw < 0xF0u;
	} while (carry);
	v33_block(0x091DA);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_091DB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x091DB);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &bp);
	v33_block(0x091E9);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xECu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x1AFu);
	v33_write16(ds0 << 4, 0x9201u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_09201(p_bw, p_bp, p_ds1);
}

void sub_09201(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x09201);
	aw = 0xF400u;
	cw = 0u;
	sub_03758(aw, cw);
	v33_block(0x0920B);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	t2 = t1 - 0x100u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x100u != (uint32_t)(int16_t)(t1 - 0x100u);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x09213);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x100u);
	}
	v33_block(0x09219);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = unk_E2546 * 2u;
	bw = v33_read16((uint16_t)(ix - 0x719Bu));
	v33_cycles((ix - 0x719Bu) & 1u ? 7u : 5u);
	sub_09C6A(ds1, &bw, &bp);
	v33_block(0x0922E);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0922F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x0922F);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &bp);
	v33_block(0x0923D);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xFFA8u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xD8u);
	bw = (uint32_t)unk_E2546 << 1;
	aw = v33_read16((uint16_t)(bw - 0x71A9u));
	v33_cycles((bw - 0x71A9u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0x9264u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_09264(p_bw, p_bp, p_ds1);
}

void sub_09264(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x09264);
	aw = 0xC00u;
	cw = 0u;
	sub_03758(aw, cw);
	v33_block(0x0926E);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0xC0u != (uint32_t)(int16_t)(t1 - 0xC0u);
	negative = (uint16_t)(t1 - 0xC0u) >> 15;
	if (negative == overflow)
	{
		v33_block(0x09276);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xC0u);
	}
	v33_block(0x0927C);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	sub_09C6A(ds1, &bw, &bp);
	v33_block(0x09289);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_0928A(uint16_t aw, uint16_t cw)
{
	uint32_t zero = 0;
	uint16_t bw = 0, cw_2 = 0, dw = 0, iy = 0;
	uint16_t saved_cw = 0;
	uint8_t t5 = 0;
	uint16_t t4 = 0;
	uint32_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x0928A);
	saved_cw = cw;
	iy = 0xAu;
	do
	{
		v33_block(0x09291);
		t1 = iy == 0u;
		t2 = aw;
		t3 = v33_divu16(t2, iy);
		aw = t1 ? aw : (uint16_t)t3;
		dw = t1 ? 0u : t3 >> 16;
		if (t1 | ((t1 ^ 1u) & v33_divu16_overflow(t2, iy)))
			error_screen();
		v33_block(0x09295);
		t4 = dw | aw;
		bw = t4;
		if (t4 == 0u)
			break;
		v33_block(0x0929B);
		t5 = cw - 1u;
		zero = t5 == 0u;
		cw = t5;
	} while (zero ^ 1u);
	v33_block(0x0929F);
	cw_2 = saved_cw;
	dw += 0x30u;
	zero = (uint8_t)(cw_2 - 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x092A8);
		zero = ((cw_2 >> 8) & (cw_2 >> 8)) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x092AC);
			zero = (bw & bw) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x092B0);
				dw = 0x20u;
			}
		}
	}
	v33_block(0x092B3);
	return dw;
}

void sub_092B7(uint16_t cw, uint16_t bw, uint16_t bp, uint16_t ix, uint16_t iy)
{
	uint32_t carry = 0;
	uint16_t bw_2 = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_bw = 0, saved_cw = 0, saved_ix = 0, saved_iy = 0, saved_bp = 0;

	v33_block(0x092B7);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	saved_bw = bw;
	saved_cw = cw;
	saved_ix = ix;
	saved_iy = iy;
	saved_bp = bp;
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x092CC);
	v33_write16((uint32_t)ds1 << 4, 0x9301u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	bw_2 = saved_bw;
	v33_write16((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, saved_ix);
	v33_write16((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu, saved_iy);
	v33_write16((((uint32_t)ds1 << 4) + 0xACu) & 0xFFFFFu, saved_bp);
	v33_write16((((uint32_t)ds1 << 4) + 0xA6u) & 0xFFFFFu, bw_2);
	v33_write16((((uint32_t)ds1 << 4) + 0xA8u) & 0xFFFFFu, saved_cw);
	v33_write16((((uint32_t)ds1 << 4) + 0xAAu) & 0xFFFFFu, bw_2);
}

void sub_09301(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint8_t cw_2 = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0, saved_iy = 0;
	uint8_t t1 = 0;

	v33_block(0x09301);
	iy = 0u;
	for (;;)
	{
		v33_block(0x09303);
		bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
		cw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
		dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
		saved_ds0 = ds0;
		ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		ds0 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
		saved_iy = iy;
		sub_01156(direction, &aw, &cw, &dw, &bw, &ix, &carry);
		v33_block(0x0931A);
		iy = saved_iy;
		ds0 = saved_ds0;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0931E);
			v33_block(0x09361);
			v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
			*p_bp = bp_2;
			*p_ds1 = ds1;
			sub_027CE(direction, &ignored16, p_bp, p_ds1);
			*p_bw = bw;
			return;
		}
		v33_block(0x09321);
		v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
		v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, cw);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, dw);
		zero = (iy & iy) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x09357);
			bw = sub_0110F(aw, dw, bw, ds1);
			v33_block(0x0935C);
			v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x09335);
		zero = (uint16_t)(aw - 0x5Cu) == 0u;
		if (zero ^ 1u)
			break;
		v33_block(0x0933A);
		iy = 1u;
	}
	v33_block(0x0933F);
	zero = (uint16_t)(aw - 0x25u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x09347);
		zero = (uint16_t)(aw - 0x7Cu) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x0934F);
			zero = (uint16_t)(aw - 0x23u) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x09357);
				bw = sub_0110F(aw, dw, bw, ds1);
				v33_block(0x0935C);
				v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
				*p_bw = bw;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x09354);
			v33_block(0x09403);
			ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
			ds1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
			cw_2 = v33_read8((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu);
			v33_cycles((ix + 1u) & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix + 3u);
			bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
			ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
			zero = (uint8_t)(cw_2 - 0x31u) == 0u;
			if (zero)
			{
				v33_block(0x0942E);
				dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
				bw = sub_0110F(aw, dw, bw, ds1);
				v33_block(0x09437);
				v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
				*p_bw = bw;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x0941E);
			zero = (uint8_t)(cw_2 - 0x32u) == 0u;
			if (zero)
			{
				v33_block(0x0943C);
				bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
				v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
				bw = (bw & ~0xFFu) | (uint8_t)(bw - 4u);
				cw = 0x201u;
				v33_block(0x09459);
				dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
				bw = (bw - 0x100u) & 0x3FFFu;
				bw = sub_010E2(aw, cw, dw, bw, ds1);
				v33_block(0x0946A);
				*p_bw = bw;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x09423);
			zero = (uint8_t)(cw_2 - 0x33u) == 0u;
			if (zero)
			{
				v33_block(0x0944C);
				bw = (bw & ~0xFFu) | (uint8_t)(bw + 8u);
				v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
				bw = (bw & ~0xFFu) | (uint8_t)(bw - 8u);
				cw = 0x202u;
				v33_block(0x09459);
				dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
				bw = (bw - 0x100u) & 0x3FFFu;
				bw = sub_010E2(aw, cw, dw, bw, ds1);
				v33_block(0x0946A);
				*p_bw = bw;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x09428);
			zero = (uint8_t)(cw_2 - 0x34u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x0942D);
				*p_bw = bw;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x0946B);
			bw = (bw - 0x100u) & 0x3FFFu;
			dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
			bw = sub_0110F(aw, dw, bw, ds1);
			v33_block(0x0947C);
			bw = (bw + 0x100u) & 0x3FFFu;
			v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x0934C);
		v33_block(0x093CA);
		saved_ds0 = ds0;
		ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		ds0 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
		sub_0128A(&aw, &ix);
		v33_block(0x093D4);
		ds0 = saved_ds0;
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
		v33_write16(ds0 << 4, 0x93E8u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
		zero = (cw & cw) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x093FD);
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw - 1u);
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x093F0);
		v33_write16(ds0 << 4, 0x9301u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x09344);
	v33_block(0x09370);
	saved_ds0 = ds0;
	ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	ds0 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	sub_0128A(&aw, &ix);
	v33_block(0x0937A);
	ds0 = saved_ds0;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix + 1u);
	v33_write8(((ds0 << 4) + 0xAEu) & 0xFFFFFu, (uint8_t)aw);
	v33_write16(ds0 << 4, 0x938Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	bp_2 = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
	aw = v33_read16((0xE0000u + bp_2) & 0xFFFFFu);
	v33_cycles(bp_2 & 1u ? 7u : 5u);
	cw = v33_read8(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	dw = sub_0928A(aw, cw);
	v33_block(0x0939F);
	aw = dw;
	dw = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	bw = sub_0110F(aw, dw, bw, ds1);
	v33_block(0x093AE);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, bw);
	t1 = v33_read8(((ds0 << 4) + 0xAEu) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0xAEu) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x093B8);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) + 2u);
		v33_write16(ds0 << 4, 0x9301u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x093C9);
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ds1 = ds1;
}
