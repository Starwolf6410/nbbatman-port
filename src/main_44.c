/**
 *    Name:        main_44.c
 *    Description: the main program's functions, part 44 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    23-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_66376(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, ds1_2 = 0;

	v33_block(0x66376);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	carry = unk_E2556 < aw;
	if (carry)
	{
		v33_block(0x66395);
		*p_aw = aw;
		return;
	}
	v33_block(0x66380);
	AS8(unk_E1D3C) = 0u;
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_66396(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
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

	v33_block(0x66396);
	sub_6632E(&cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x6639B);
	if (carry == 0u)
	{
		v33_block(0x6639D);
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x6639E);
	AS8(unk_E1D3C) = 1u;
	aw_2 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	dw_2 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_65C6D(&aw_2, &cw_2, &dw_2, &bp_2, &ix_2, &iy_2, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x663B0);
	v33_write16(ds0 << 4, 0x63BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_ds1 = ds1_2;
	sub_663BC(direction, p_aw, p_bp, p_ix, p_ds1);
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_iy = iy_2;
}

void sub_663BC(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, ds1_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x663BC);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	t1 = unk_E2556;
	zero = (uint16_t)(t1 - aw) == 0u;
	carry = t1 < aw;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x663DB);
		*p_aw = aw;
		return;
	}
	v33_block(0x663C6);
	AS8(unk_E1D3C) = 0u;
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_706A0(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ix = 0;
	uint16_t t1 = 0;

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
	ix = (uint32_t)ix << 2;
	t1 = ix + aw;
	overflow = (uint32_t)(int16_t)ix + (int16_t)aw != (uint32_t)(int16_t)(ix + aw);
	aux_carry = ((ix ^ aw ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = (uint16_t)(ix + aw) < ix;
	ix = t1;
	bw = ROM8(rom_70000_ADDRESS + (uint16_t)(ix + 0x690u));
	unk_E320B = (uint8_t)bw;
	*p_aw = aw;
	*p_bw = (*p_bw & 0xFF00u) | bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_706CB(uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x706CB);
	ix = unk_E07B8;
	t1 = ix - 4u;
	overflow = (uint32_t)(int16_t)ix - (int16_t)4u != (uint32_t)(int16_t)(ix - 4u);
	aux_carry = ((ix ^ 4u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x706D5);
		error_screen();
	}
	v33_block(0x706D6);
	bw = ROM8(rom_70000_ADDRESS + (uint16_t)(ix + 0x690u));
	unk_E320B = (uint8_t)bw;
	*p_bw = (*p_bw & 0xFF00u) | bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_706E1(uint16_t iy, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0, t2 = 0;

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
	t1 = bw * 2u;
	overflow = (int16_t)bw * 2u != (uint32_t)(int16_t)(bw * 2u);
	aux_carry = (t1 >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = (int16_t)bw < 0;
	bw = t1;
	ds1 = 0x7000u;
	t2 = bw + iy;
	aw = ROM16(rom_70000_ADDRESS + t2);
	v33_cycles(t2 & 1u ? 7u : 5u);
	*p_aw = aw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_70711(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, dw = 0;
	uint32_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x70711);
	aw = (uint32_t)(uint8_t)(((uint16_t)((uint32_t)unk_E320B << 8) >> 8) + v33_read8(((ds0 << 4) + 0x45u) & 0xFFFFFu)) << 8;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	cw = 7u;
	t1 = 7u == 0u;
	t2 = aw;
	t3 = v33_divu16(t2, 7u);
	carry = t1 ? 0u : carry;
	overflow = t1 ? 0u : overflow;
	aw = t1 ? aw : (uint16_t)t3;
	dw = t1 ? 0u : t3 >> 16;
	if (t1 | ((t1 ^ 1u) & v33_divu16_overflow(t2, 7u)))
		error_screen();
	v33_block(0x70723);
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

void reset(void)
{
	uint32_t zero = 0, direction = 0;
	uint16_t aw = 0, cw = 0, ignored16 = 0;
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
	sub_70A07(&ignored16, &direction);
}

void sub_70A07(uint16_t *p_ss, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t ss = 0;

	v33_block(0x70A07);
	*p_ss = ss;
	sub_70A09(p_ss, &direction);
	*p_direction = direction;
}

void sub_70A09(uint16_t *p_ss, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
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
		*p_ss = ss;
		sub_71160(bp_2, p_ss, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x71158);
	v33_block(0x70A4D);
	ss = 0xE000u;
	*p_ss = ss;
	sub_70A52(p_ss, &direction);
	*p_direction = direction;
}

void sub_70A52(uint16_t *p_ss, uint32_t *p_direction)
{
	uint16_t ss = (uint16_t)*p_ss;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint8_t aw_2 = 0, bp_2 = 0, dw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ss_2 = 0;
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
			*p_ss = ss_2;
			sub_71160(bp_2, p_ss, &direction);
			*p_direction = direction;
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
		case 0xA07u:
			sub_70A07(&ss, &direction);
			break;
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
		default:
			v33_invalid_jump(0x70000u + ROM16(rom_70000_ADDRESS + (uint16_t)(v33_read16((((uint32_t)ss << 4) + 2u) & 0xFFFFFu) + 0x998u)));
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
				default:
					v33_invalid_jump(0x70000u + ROM16(rom_70000_ADDRESS + (uint16_t)(((bp - 7u) << 1) + 0xE87u)));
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
			default:
				v33_invalid_jump(0x70000u + ROM16(rom_70000_ADDRESS + (uint16_t)(bp + 0x9B3u)));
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

void boot_step_5(uint16_t *p_ss, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, ss = 0;

	v33_block(0x710D0);
	aw = 0u;
	vector_255(aw, &ss, &direction);
	zero = sub_710D5();
	*p_ss = ss;
	*p_direction = direction;
}

uint32_t sub_710D5(void)
{
	uint32_t zero = 0;
	uint8_t aw = 0;

	v33_block(0x710D5);
	sub_714BC();
	v33_block(0x710D8);
	sub_7125A();
	v33_block(0x710DB);
	aw = unk_E0000 & 0xC0u;
	unk_E0026 &= aw;
	zero = (uint8_t)(aw - unk_E0026 + 0x40u) == 0u;
	return zero;
}

void sub_710EE(uint32_t direction)
{
	uint16_t aw = 0, cw = 0, ds1 = 0, iy = 0;

	v33_block(0x710EE);
	ds1 = 0xD000u;
	aw = 0u;
	cw = 0x2000u;
	iy = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x710FA);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x710FC);
}

void sub_710FD(uint16_t cw)
{
	uint16_t cw_2 = 0;
	uint16_t saved_cw = 0;

	do
	{
		v33_block(0x710FD);
		saved_cw = cw;
		cw_2 = 0x6000u;
		do
		{
			v33_block(0x71101);
			cw_2--;
			v33_cycles(cw_2 != 0u ? 6u : 3u);
		} while (cw_2 != 0u);
		v33_block(0x71103);
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x71106);
}

void sub_71160(uint8_t bp, uint16_t *p_ss, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint8_t aw = 0, dw = 0;
	uint16_t bp_2 = 0, bw = 0, cw = 0, ignored16 = 0, ix = 0, ss = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0;

	for (;;)
	{
		v33_block(0x71160);
		sub_710EE(direction);
		v33_block(0x71165);
		sub_71494(direction);
		v33_block(0x71168);
		sub_71271(direction);
		v33_block(0x7116B);
		sub_70B22();
		v33_block(0x7116E);
		if ((bp & 1u) != 0u)
		{
			v33_block(0x71174);
			ix = 0x7A6u;
			sub_71534(&ignored16, &ix);
		}
		v33_block(0x7117A);
		if ((bp & 2u) != 0u)
		{
			v33_block(0x71180);
			ix = 0x7B9u;
			sub_71534(&ignored16, &ix);
		}
		do
		{
			v33_block(0x71186);
		} while ((~port_in16(0u) & 0xC0u) == 0u);
		v33_block(0x7118E);
		v33_block(0x70A33);
		port_out16(2u, 0u);
		port_out16(0x80u, 0u);
		port_out16(0x84u, 0u);
		port_out16(0x98u, 0u);
		port_out16(0x9Au, 0x10u);
		port_out16(0x9Cu, 0x10u);
		v33_block(0x71107);
		ds0 = 0xE000u;
		bp_2 = 0u;
		dw = 0u;
		cw = 0x10u;
		do
		{
			v33_block(0x71113);
			aw = (uint8_t)dw;
			bw = 0u;
			for (;;)
			{
				v33_block(0x71117);
				v33_write8(((ds0 << 4) + bw) & 0xFFFFFu, aw);
				aw++;
				t1 = bw + 1u;
				zero = t1 == 0u;
				bw = (bw & ~0xFFu) | t1;
				if (zero ^ 1u)
					continue;
				v33_block(0x7111F);
				aw++;
				bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 1u) << 8);
				zero = bw == 0u;
				if ((zero ^ 1u) == 0u)
					break;
			}
			v33_block(0x71129);
			aw = (uint8_t)dw;
			bw = 0u;
			for (;;)
			{
				v33_block(0x7112D);
				zero = (uint8_t)(aw - v33_read8(((ds0 << 4) + bw) & 0xFFFFFu)) == 0u;
				if (zero ^ 1u)
				{
					v33_block(0x71149);
					bp_2 |= (bw & 1u) + 1u;
				}
				v33_block(0x71131);
				aw++;
				t2 = bw + 1u;
				zero = t2 == 0u;
				bw = (bw & ~0xFFu) | t2;
				if (zero ^ 1u)
					continue;
				v33_block(0x71137);
				aw++;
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
		t3 = bp_2 | bp_2;
		zero = t3 == 0u;
		bp = (uint8_t)t3;
		if ((zero ^ 1u) == 0u)
			break;
		v33_block(0x7115B);
	}
	v33_block(0x71158);
	v33_block(0x70A4D);
	ss = 0xE000u;
	*p_ss = ss;
	sub_70A52(p_ss, &direction);
	*p_direction = direction;
}

uint16_t sub_71191(uint16_t aw, uint16_t ix)
{
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, dw = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x71191);
	ds0 = aw;
	iy = 0x100u;
	cw = 0x210u;
	do
	{
		v33_block(0x7119A);
		aw_2 = iy;
		bw = 0u;
		for (;;)
		{
			v33_block(0x7119E);
			v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, aw_2);
			v33_cycles(bw & 1u ? 5u : 3u);
			aw_2 = (aw_2 & ~0xFFu) | (uint8_t)(aw_2 + (cw >> 8));
			aw_2 = (aw_2 & 0xFFu) | ((uint32_t)(uint8_t)((aw_2 >> 8) + (cw >> 8)) << 8);
			t1 = bw + (cw >> 8);
			zero = t1 == 0u;
			bw = (bw & ~0xFFu) | t1;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x711A8);
				aw_2 = (aw_2 & ~0xFFu) | (uint8_t)(aw_2 + (cw >> 8));
				aw_2 = (aw_2 & 0xFFu) | ((uint32_t)(uint8_t)((aw_2 >> 8) + (cw >> 8)) << 8);
				bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 1u) << 8);
				zero = (uint16_t)(bw - ix) == 0u;
				if (zero ^ 1u)
					continue;
				break;
			}
		}
		v33_block(0x711B2);
		aw_2 = iy;
		bw = 0u;
		for (;;)
		{
			v33_block(0x711B6);
			zero = (uint16_t)(aw_2 - v33_read16(((ds0 << 4) + bw) & 0xFFFFFu)) == 0u;
			v33_cycles(bw & 1u ? 8u : 6u);
			if (zero ^ 1u)
			{
				v33_block(0x711D5);
				dw = v33_read16(((ds0 << 4) + bw) & 0xFFFFFu);
				v33_cycles(bw & 1u ? 7u : 5u);
				zero = (uint8_t)(aw_2 - dw) == 0u;
				if (zero == 0u)
				{
					v33_block(0x711DB);
					unk_E001E |= 1u;
				}
				v33_block(0x711E2);
				zero = (uint8_t)((aw_2 >> 8) - (dw >> 8)) == 0u;
				if (zero == 0u)
				{
					v33_block(0x711E6);
					unk_E001E |= 2u;
				}
			}
			v33_block(0x711BA);
			aw_2 = (aw_2 & ~0xFFu) | (uint8_t)(aw_2 + (cw >> 8));
			aw_2 = (aw_2 & 0xFFu) | ((uint32_t)(uint8_t)((aw_2 >> 8) + (cw >> 8)) << 8);
			t2 = bw + (cw >> 8);
			zero = t2 == 0u;
			bw = (bw & ~0xFFu) | t2;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x711C2);
				aw_2 = (aw_2 & ~0xFFu) | (uint8_t)(aw_2 + (cw >> 8));
				aw_2 = (aw_2 & 0xFFu) | ((uint32_t)(uint8_t)((aw_2 >> 8) + (cw >> 8)) << 8);
				bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 1u) << 8);
				zero = (uint16_t)(bw - ix) == 0u;
				if (zero ^ 1u)
					continue;
				break;
			}
		}
		v33_block(0x711CC);
		iy += 0x1111u;
		t3 = cw - 1u;
		zero = t3 == 0u;
		cw = (cw & ~0xFFu) | t3;
	} while (zero ^ 1u);
	v33_block(0x711D4);
	return cw;
}

void sub_711EF(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x711EF);
	ds0 = 0xF880u;
	iy = 0x100u;
	cw = 0x210u;
	do
	{
		v33_block(0x711FB);
		aw = iy;
		bw = 0u;
		for (;;)
		{
			v33_block(0x711FF);
			aw = (aw & 0xFFu) | (((aw >> 8) & 0x7Fu) << 8);
			v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, aw);
			v33_cycles(bw & 1u ? 5u : 3u);
			aw = (aw & ~0xFFu) | (uint8_t)(aw + (cw >> 8));
			aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + (cw >> 8)) << 8);
			t1 = bw + (cw >> 8);
			zero = t1 == 0u;
			bw = (bw & ~0xFFu) | t1;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x7120C);
				aw = (aw & ~0xFFu) | (uint8_t)(aw + (cw >> 8));
				aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + (cw >> 8)) << 8);
				bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 1u) << 8);
				zero = (uint16_t)(bw - 0x800u) == 0u;
				if (zero ^ 1u)
					continue;
				break;
			}
		}
		v33_block(0x71218);
		aw = iy;
		bw = 0u;
		for (;;)
		{
			v33_block(0x7121C);
			aw = (aw & 0xFFu) | (((aw >> 8) & 0x7Fu) << 8);
			zero = (uint16_t)(aw - v33_read16(((ds0 << 4) + bw) & 0xFFFFFu)) == 0u;
			v33_cycles(bw & 1u ? 8u : 6u);
			if (zero ^ 1u)
			{
				v33_block(0x71240);
				dw = v33_read16(((ds0 << 4) + bw) & 0xFFFFFu);
				v33_cycles(bw & 1u ? 7u : 5u);
				zero = (uint8_t)(aw - dw) == 0u;
				if (zero == 0u)
				{
					v33_block(0x71246);
					unk_E001E |= 1u;
				}
				v33_block(0x7124D);
				zero = (uint8_t)((aw >> 8) - (dw >> 8)) == 0u;
				if (zero == 0u)
				{
					v33_block(0x71251);
					unk_E001E |= 2u;
				}
			}
			v33_block(0x71223);
			aw = (aw & ~0xFFu) | (uint8_t)(aw + (cw >> 8));
			aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + (cw >> 8)) << 8);
			t2 = bw + (cw >> 8);
			zero = t2 == 0u;
			bw = (bw & ~0xFFu) | t2;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x7122B);
				aw = (aw & ~0xFFu) | (uint8_t)(aw + (cw >> 8));
				aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + (cw >> 8)) << 8);
				bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + 1u) << 8);
				zero = (uint16_t)(bw - 0x800u) == 0u;
				if (zero ^ 1u)
					continue;
				break;
			}
		}
		v33_block(0x71237);
		iy += 0x1111u;
		t3 = cw - 1u;
		zero = t3 == 0u;
		cw = (cw & ~0xFFu) | t3;
	} while (zero ^ 1u);
	v33_block(0x7123F);
}

void sub_7125A(void)
{
	uint16_t aw = 0;

	v33_block(0x7125A);
	aw = (uint8_t)~port_in16(0u);
	aw |= (uint32_t)aw << 8;
	aw = aw ^ unk_E0000;
	aw = aw & ((aw >> 8) | 0xFF00u);
	unk_E0001 = (uint8_t)aw;
	unk_E0000 = aw >> 8;
}

void sub_71271(uint32_t direction)
{
	uint32_t carry = 0, zero = 0;
	uint8_t dw = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x71271);
	ds0 = 0xF900u;
	v33_write16(0xF9002u, 0u);
	v33_write16(0xF9800u, 0u);
	ds1 = 0xF880u;
	cw = 0x400u;
	iy = 0u;
	aw = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x7128E);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x71290);
	bw = rom_717D1;
	ds0 = 0xF880u;
	iy = 0u;
	ix = 0u;
	dw = 8u;
	do
	{
		v33_block(0x712A5);
		aw = ROM16(rom_70000_ADDRESS + (uint16_t)(ix + 0x9D9u));
		v33_cycles((ix + 0x9D9u) & 1u ? 7u : 5u);
		cw = 0x10u;
		do
		{
			v33_block(0x712AD);
			t1 = ((uint32_t)bw << 15) | (bw >> 1);
			carry = t1 >> 15;
			bw = t1;
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x712B1);
				v33_write16(((ds0 << 4) + iy) & 0xFFFFFu, aw);
				v33_cycles(iy & 1u ? 5u : 3u);
			}
			v33_block(0x712B3);
			iy += 2u;
			cw--;
			v33_cycles(cw != 0u ? 6u : 3u);
		} while (cw != 0u);
		v33_block(0x712B8);
		ix += 2u;
		t2 = dw - 1u;
		zero = t2 == 0u;
		dw = t2;
	} while (zero ^ 1u);
	v33_block(0x712BF);
	ds0 = 0xF900u;
	v33_write16(0xF9008u, 0xF900u);
	do
	{
		v33_block(0x712CC);
	} while ((port_in16(2u) & 0x80u) == 0u);
	v33_block(0x712D2);
}

void sub_712DB(uint32_t direction)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_aw = 0, saved_cw = 0;
	uint16_t t1 = 0;

	v33_block(0x712DB);
	v33_write16(0xF9002u, 0u);
	v33_write16(0xF9800u, 0u);
	ds0 = 0x7000u;
	ds1 = 0xF880u;
	ix = 0x166Fu;
	iy = 0x100u;
	cw = 0x10u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x712FF);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, v33_read16(((ds0 << 4) + ix) & 0xFFFFFu));
			iy += direction ? 0xFFFEu : 2u;
			ix += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles((uint16_t)(6u + ((uint32_t)((ix & 1u) + (iy & 1u)) << 1)));
		} while (cw != 0u);
	}
	v33_block(0x71301);
	ds1 = 0xF800u;
	cw = 0x400u;
	iy = 0u;
	aw = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x7130D);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x7130F);
	ds0 = 0x7000u;
	ds1 = 0xF800u;
	iy = 0u;
	cw = 0u;
	dw = 8u;
	do
	{
		v33_block(0x71320);
		aw = v33_read16(((ds0 << 4) + 0x162Du) & 0xFFFFFu);
		ix = 2u;
		do
		{
			v33_block(0x71326);
			saved_aw = aw;
			saved_cw = cw;
			aw = v33_read16(((ds0 << 4) + 0x1629u) & 0xFFFFFu);
			cw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0x162Du)) & 0xFFFFFu);
			v33_cycles((ix + 0x162Du) & 1u ? 7u : 5u);
			if (((dw >> 8) & 2u) != 0u)
			{
				v33_block(0x71334);
				aw = 0u - aw;
				bw = v33_read8(((ds0 << 4) + (uint16_t)(ix + 0x1633u)) & 0xFFFFFu) & 6u;
				cw = 0u - cw - ROM16(rom_70000_ADDRESS + (uint16_t)(bw + 0x12D3u));
				v33_cycles((bw + 0x12D3u) & 1u ? 8u : 6u);
			}
			v33_block(0x71345);
			aw = aw + cw + 0x100u;
			cw = saved_cw;
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, (aw & 0xFFu) | ((uint32_t)((aw >> 8) | v33_read8(((ds0 << 4) + (uint16_t)(ix + 0x1633u)) & 0xFFFFFu)) << 8));
			v33_cycles(iy & 1u ? 5u : 3u);
			aw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0x1631u)) & 0xFFFFFu);
			v33_cycles((ix + 0x1631u) & 1u ? 7u : 5u);
			v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu, aw);
			v33_cycles((iy + 2u) & 1u ? 5u : 3u);
			v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu, dw);
			v33_cycles((iy + 4u) & 1u ? 5u : 3u);
			aw = v33_read16(((ds0 << 4) + 0x162Bu) & 0xFFFFFu);
			bw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0x162Fu)) & 0xFFFFFu);
			v33_cycles((ix + 0x162Fu) & 1u ? 7u : 5u);
			if (((dw >> 8) & 1u) != 0u)
			{
				v33_block(0x7136A);
				aw = 0u - aw;
				bw = 0u - bw - 0x10u;
			}
			v33_block(0x71371);
			v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 6u)) & 0xFFFFFu, aw + bw + 0x100u);
			v33_cycles((iy + 6u) & 1u ? 5u : 3u);
			iy += 8u;
			ix += 8u;
			cw++;
			t1 = saved_aw - 1u;
			zero = t1 == 0u;
			aw = t1;
		} while (zero ^ 1u);
		v33_block(0x71385);
		dw = (dw & 0xFFu) | ((uint32_t)(uint8_t)((dw >> 8) + 1u) << 8);
		zero = (uint8_t)((dw >> 8) - 3u) == 0u;
		carry = dw >> 8 < 3u;
	} while (carry | zero);
	v33_block(0x7138C);
	v33_write16(0xF9000u, 0u - cw);
	v33_write16(0xF9800u, 0u);
	ds0 = 0xF900u;
	v33_write16(0xF9008u, 0xF900u);
	do
	{
		v33_block(0x713A5);
	} while ((port_in16(2u) & 0x80u) == 0u);
	v33_block(0x713AB);
}

void sub_713AC(uint16_t aw, uint16_t cw, uint16_t bw, uint16_t bp, uint16_t ds1, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, zero = 0;
	uint16_t aw_2 = 0, bw_2 = 0, dw = 0;
	uint8_t t1 = 0, t4 = 0, t5 = 0;
	uint32_t t2 = 0, t3 = 0;

	v33_block(0x713AC);
	unk_E0014 = aw;
	aw_2 = (uint16_t)((uint32_t)((bw >> 8) >> 4) << 8) >> 8;
	t1 = v33_read8((((uint32_t)ds1 << 4) + bp) & 0xFFFFFu);
	t2 = t1 == 0u;
	t3 = (t2 ^ 1u) & v33_divu8_overflow(aw_2, t1);
	aw_2 = t2 ? aw_2 : v33_divu8(aw_2, t1);
	if (t2 | t3)
		error_screen();
	v33_block(0x713BB);
	dw = (uint8_t)aw_2;
	aw_2 = 0u;
	do
	{
		v33_block(0x713BF);
		ds0 = unk_E0014;
		dw |= (uint32_t)v33_read8((((uint32_t)ds1 << 4) + bp) & 0xFFFFFu) << 8;
		port_out16(0x20u, aw_2);
		do
		{
			v33_block(0x713CA);
			bw_2 = 0u;
			do
			{
				v33_block(0x713CC);
				cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + bw_2) & 0xFFFFFu);
				ix += cw;
				cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + (uint16_t)(bw_2 + 1u)) & 0xFFFFFu);
				iy += cw;
				carry = (uint16_t)(bw_2 + 2u) < bw_2;
				bw_2 += 2u;
			} while (carry ^ 1u);
			v33_block(0x713DA);
			ds0 = ds0 + 0x1000u;
			t4 = (dw >> 8) - 1u;
			zero = t4 == 0u;
			dw = (dw & 0xFFu) | ((uint32_t)t4 << 8);
		} while (zero ^ 1u);
		v33_block(0x713E6);
		aw_2 += v33_read16((((uint32_t)ds1 << 4) + bp) & 0xFFFFFu);
		v33_cycles(bp & 1u ? 8u : 6u);
		t5 = dw - 1u;
		zero = t5 == 0u;
		dw = t5;
	} while (zero ^ 1u);
	v33_block(0x713EE);
	port_out16(0x20u, 0u);
	*p_ix = ix;
	*p_iy = iy;
}

void sub_713F3(uint16_t aw, uint16_t cw, uint16_t bw, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, zero = 0;
	uint16_t bw_2 = 0, dw = 0;

	v33_block(0x713F3);
	dw = bw + aw;
	do
	{
		v33_block(0x713F7);
		bw_2 = 0u;
		ds0 = aw;
		do
		{
			v33_block(0x713FB);
			cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + bw_2) & 0xFFFFFu);
			ix += cw;
			cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + (uint16_t)(bw_2 + 1u)) & 0xFFFFFu);
			iy += cw;
			carry = (uint16_t)(bw_2 + 2u) < bw_2;
			bw_2 += 2u;
		} while (carry ^ 1u);
		v33_block(0x71409);
		aw += 0x1000u;
		zero = (uint16_t)(aw - dw) == 0u;
	} while (zero ^ 1u);
	v33_block(0x71410);
	*p_ix = ix;
	*p_iy = iy;
}

void sub_71411(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x71411);
	saved_ds0 = ds0;
	ds0 = 0xF900u;
	v33_write16(0xF9002u, 0u);
	v33_write16(0xF9800u, 2u);
	ds1 = 0xF880u;
	aw = 0x421u;
	ix = 1u;
	dw = 0x20u;
	iy = 0x400u;
	bw = 0u;
	cw = 0x1000u;
	do
	{
		v33_block(0x71439);
		cw |= 0x10u;
		do
		{
			v33_block(0x7143B);
			v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
			v33_cycles(bw & 1u ? 5u : 3u);
			v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 0x200u)) & 0xFFFFFu, ix);
			v33_cycles((bw + 0x200u) & 1u ? 5u : 3u);
			v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 0x400u)) & 0xFFFFFu, dw);
			v33_cycles((bw + 0x400u) & 1u ? 5u : 3u);
			v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 0x600u)) & 0xFFFFFu, iy);
			v33_cycles((bw + 0x600u) & 1u ? 5u : 3u);
			bw += 2u;
			t1 = cw - 1u;
			zero = t1 == 0u;
			cw = (cw & ~0xFFu) | t1;
		} while (zero ^ 1u);
		v33_block(0x71454);
		aw += 0x842u;
		ix += 2u;
		dw += 0x40u;
		iy += 0x800u;
		t2 = (cw >> 8) - 1u;
		zero = t2 == 0u;
		cw = (uint32_t)t2 << 8;
	} while (zero ^ 1u);
	v33_block(0x71465);
	v33_write16(((ds0 << 4) + 4u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x800u) & 0xFFFFFu, 0x10u);
	ds0 = 0xF900u;
	v33_write16(0xF9008u, 0xF900u);
	do
	{
		v33_block(0x71479);
	} while ((port_in16(2u) & 0x80u) == 0u);
	v33_block(0x7147F);
	v33_write16(((ds0 << 4) + 4u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x800u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	ds0 = saved_ds0;
}

void sub_71494(uint32_t direction)
{
	uint16_t aw = 0, cw = 0, ds1 = 0, iy = 0;

	v33_block(0x71494);
	ds1 = 0xF800u;
	aw = 0u;
	iy = 0u;
	cw = 0x400u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x714A0);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x714A2);
	v33_write16(0xF9000u, 0u);
	ds0 = 0xF900u;
	v33_write16(0xF9008u, 0xF900u);
	do
	{
		v33_block(0x714B5);
	} while ((port_in16(2u) & 0x80u) == 0u);
	v33_block(0x714BB);
}

void sub_714BC(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0;

	v33_block(0x714BC);
	zero = (port_in16(4u) & 0x100u) == 0u;
	aw = 0x10u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x714C6);
		aw = 0xFFF7u;
	}
	v33_block(0x714C9);
	port_out16(0x84u, aw);
}

void sub_714CC(uint16_t *p_ss, uint32_t *p_carry, uint32_t *p_direction)
{
	uint16_t ss = (uint16_t)*p_ss;
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, cw = 0;

	v33_block(0x714CC);
	zero = unk_E001E == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x714D5);
		zero = unk_E001C == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x714DE);
			zero = unk_E0020 == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x714E7);
				zero = (~port_in16(4u) & 0x80u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x714EF);
					cw = 0xA0u;
					sub_710FD(cw);
					v33_block(0x714F5);
					sub_710EE(direction);
					v33_block(0x714F8);
					aw = 0u;
					vector_255(aw, &ss, &direction);
				}
				do
				{
					v33_block(0x714FC);
					zero = (uint8_t)(port_in16(0u) - 0x3Fu) == 0u;
				} while (zero ^ 1u);
				v33_block(0x71502);
				carry = 0u;
				*p_ss = ss;
				*p_carry = carry;
				*p_direction = direction;
				return;
			}
		}
	}
	for (;;)
	{
		v33_block(0x71504);
		if ((~port_in16(4u) & 0x80u) == 0u)
		{
			v33_block(0x714EF);
			cw = 0xA0u;
			sub_710FD(cw);
			v33_block(0x714F5);
			sub_710EE(direction);
			v33_block(0x714F8);
			aw = 0u;
			vector_255(aw, &ss, &direction);
			do
			{
				v33_block(0x714FC);
				zero = (uint8_t)(port_in16(0u) - 0x3Fu) == 0u;
			} while (zero ^ 1u);
			v33_block(0x71502);
			carry = 0u;
			*p_ss = ss;
			*p_carry = carry;
			*p_direction = direction;
			return;
		}
		v33_block(0x7150C);
		if ((~port_in16(0u) & 0xC0u) == 0u)
			continue;
		v33_block(0x71514);
		cw = 0x23u;
		sub_710FD(cw);
		v33_block(0x7151A);
		aw_2 = ~port_in16(0u) & 0xC0u;
		zero = (uint8_t)(aw_2 + 0x40u) == 0u;
		if (zero)
			break;
		v33_block(0x71524);
		zero = (uint8_t)(aw_2 + 0x80u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x71528);
			carry = 1u;
			*p_carry = carry;
			*p_direction = direction;
			return;
		}
	}
	v33_block(0x7152A);
	if ((~port_in16(4u) & 0x80u) != 0u)
	{
		v33_block(0x71532);
		carry = 0u;
		*p_carry = carry;
		*p_direction = direction;
		return;
	}
	v33_block(0x714EF);
	cw = 0xA0u;
	sub_710FD(cw);
	v33_block(0x714F5);
	sub_710EE(direction);
	v33_block(0x714F8);
	aw = 0u;
	vector_255(aw, &ss, &direction);
	do
	{
		v33_block(0x714FC);
		zero = (uint8_t)(port_in16(0u) - 0x3Fu) == 0u;
	} while (zero ^ 1u);
	v33_block(0x71502);
	carry = 0u;
	*p_ss = ss;
	*p_carry = carry;
	*p_direction = direction;
}

void sub_71534(uint16_t *p_bw, uint16_t *p_ix)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t bw = 0, dw = 0;

	v33_block(0x71534);
	dw = ROM8(rom_70000_ADDRESS + ix);
	ix++;
	*p_bw = bw;
	*p_ix = ix;
	sub_7153A(dw, p_bw, p_ix);
}

void sub_7153A(uint16_t dw, uint16_t *p_bw, uint16_t *p_ix)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t aw = 0, bw = 0;

	v33_block(0x7153A);
	aw = ROM16(rom_70000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	bw = sub_71568(aw);
	v33_block(0x71540);
	ix += 2u;
	*p_bw = bw;
	*p_ix = ix;
	sub_71543(dw, p_bw, p_ix);
}

void sub_71543(uint16_t dw, uint16_t *p_bw, uint16_t *p_ix)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t zero = 0;
	uint8_t aw = 0;
	uint8_t t1 = 0;

	v33_block(0x71543);
	ds0 = 0xD000u;
	aw = ROM8(rom_70000_ADDRESS + ix);
	do
	{
		v33_block(0x7154D);
		v33_write16(((ds0 << 4) + bw) & 0xFFFFFu, aw + unk_E000A);
		v33_cycles(bw & 1u ? 5u : 3u);
		v33_write16(((ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, dw);
		v33_cycles((bw + 2u) & 1u ? 5u : 3u);
		ix++;
		bw += unk_E0006;
		aw = ROM8(rom_70000_ADDRESS + ix);
		t1 = aw | aw;
		zero = t1 == 0u;
		aw = t1;
	} while (zero ^ 1u);
	v33_block(0x71566);
	ix++;
	*p_bw = bw;
	*p_ix = ix;
}

uint16_t sub_71568(uint16_t aw)
{
	uint16_t bw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x71568);
	bw = (unk_E0004 | ((uint32_t)unk_E0005 << 8u));
	for (;;)
	{
		v33_block(0x7156D);
		t1 = aw - 1u;
		aw = (aw & ~0xFFu) | t1;
		if ((int8_t)t1 < 0)
			break;
		v33_block(0x71571);
		bw += unk_E0006;
	}
	for (;;)
	{
		v33_block(0x71578);
		t2 = (aw >> 8) - 1u;
		aw = (uint32_t)t2 << 8;
		if ((int8_t)t2 < 0)
			break;
		v33_block(0x7157C);
		bw += (unk_E0008 | ((uint32_t)unk_E0009 << 8u));
	}
	v33_block(0x71583);
	return bw;
}

void sub_71584(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x71584);
	unk_E0020 = 0u;
	ds0 = 0xF000u;
	ds1 = 0x7000u;
	if (rom_71626 == 0u)
	{
		v33_block(0x715FB);
		return;
	}
	v33_block(0x7159E);
	ix = v33_read8(ds0 << 4) | ((uint32_t)v33_read8(((ds0 << 4) + 2u) & 0xFFFFFu) << 8);
	zero = (uint16_t)(ix - v33_read16(((uint32_t)ds1 << 4) + 0x1626u)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x715ED);
		unk_E0020 = 0xFFFFu;
		v33_block(0x715F4);
		unk_E0020 |= 1u;
		v33_block(0x715FB);
		return;
	}
	v33_block(0x715AE);
	if (v33_read8(((uint32_t)ds1 << 4) + 0x1628u) == 0u)
	{
		v33_block(0x715FB);
		return;
	}
	v33_block(0x715B6);
	dw = v33_read8(((ds0 << 4) + 4u) & 0xFFFFFu);
	zero = (uint8_t)(dw - v33_read8(((uint32_t)ds1 << 4) + 0x1628u)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x715ED);
		unk_E0020 = 0xFFFFu;
		v33_block(0x715F4);
		unk_E0020 |= 1u;
		v33_block(0x715FB);
		return;
	}
	v33_block(0x715C3);
	dw -= 2u;
	bp = 0u;
	bw = 0u;
	do
	{
		v33_block(0x715CA);
		aw = 0u;
		cw = dw;
		do
		{
			v33_block(0x715CE);
			t1 = v33_read8(((ds0 << 4) + bw) & 0xFFFFFu);
			carry = (uint8_t)(aw + t1) < (uint8_t)aw;
			aw = (aw & ~0xFFu) | (uint8_t)(aw + t1);
			aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + carry) << 8);
			bw += 2u;
			cw--;
			v33_cycles(cw != 0u ? 6u : 3u);
		} while (cw != 0u);
		v33_block(0x715D8);
		zero = (uint16_t)(aw - (v33_read8(((ds0 << 4) + bw) & 0xFFFFFu) | ((uint32_t)v33_read8(((ds0 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu) << 8))) == 0u;
		if (zero == 0u)
		{
			v33_block(0x715E1);
			bp++;
		}
		v33_block(0x715E2);
		bw += 4u;
		t2 = ix - 1u;
		zero = t2 == 0u;
		ix = t2;
	} while (zero ^ 1u);
	v33_block(0x715E8);
	carry = bp < 3u;
	if (carry)
	{
		v33_block(0x715F4);
		unk_E0020 |= 1u;
		v33_block(0x715FB);
		return;
	}
	v33_block(0x715ED);
	unk_E0020 = 0xFFFFu;
	v33_block(0x715F4);
	unk_E0020 |= 1u;
	v33_block(0x715FB);
}

void sub_C2B9E(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t dw = 0;
	uint16_t aw = 0, dw_2 = 0;
	uint8_t t1 = 0;

	v33_block(0xC2B9E);
	aw = v33_read16(((ds0 << 4) + 0x1CECu) & 0xFFFFFu);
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
	*p_dw = (*p_dw & 0xFF00u) | dw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}
