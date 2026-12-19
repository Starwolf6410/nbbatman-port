/**
 *    Name:        main_02.c
 *    Description: the main program's functions, part 02 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_048B8(uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x048B8);
	bp = (uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4;
	aw = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	sub_04576(bp, &aw, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x048C7);
	aw = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x24u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0u);
	sub_045F9(&ignored16_4, &cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x048E0);
	*p_cw = cw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_048E1(uint16_t *p_cw, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0;
	uint8_t t2 = 0, t3 = 0;
	uint16_t t1 = 0;

	v33_block(0x048E1);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu);
	t1 = aw - 0x64u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x64u != (uint32_t)(int16_t)(aw - 0x64u);
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x048EE);
		v33_write16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu, 0x64u);
	}
	v33_block(0x048F5);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04902);
		zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
	}
	v33_block(0x04909);
	if (zero == 0u)
	{
		v33_block(0x0490B);
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0490C);
	t2 = v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	t3 = t2 - 1u;
	overflow = t2 == 0x80u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	v33_write8(((ds0 << 4) + 0xA2u) & 0xFFFFFu, t3);
	if (zero | (negative != overflow))
	{
		v33_block(0x0491C);
		cw = v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
		sub_0370D((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x04925);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 6u);
	}
	else
	{
		v33_block(0x04913);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 4u);
	}
	v33_block(0x0492E);
	*p_cw = (*p_cw & 0xFF00u) | cw;
	*p_ds1 = ds1;
}

void sub_0492F(uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0492F);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x9FFu);
	unk_E1D3E = 0x9FFu;
	sub_04F67(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0493E);
	if (carry ^ 1u)
	{
		v33_block(0x04960);
		*p_cw = cw;
		*p_bp = bp;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04940);
	unk_E1D3C = 0u;
	cw = 0u;
	bw = 0x40C0u;
	sub_02763(cw, &ignored16, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04952);
	v33_write16((uint32_t)ds1 << 4, 0x5102u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_block(0x04960);
	*p_cw = cw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04961(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw_2 = 0, ignored16 = 0, ix = 0;

	v33_block(0x04961);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	cw = unk_E1D3E;
	if ((v33_read8(((ds0 << 4) + 0xA5u) & 0xFFFFFu) & 0xC0u) != 0u)
	{
		v33_block(0x04970);
		carry = cw < 0x800u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x04976);
			cw -= 0x100u;
			unk_E1D3E = cw;
		}
	}
	v33_block(0x0497F);
	zero = (uint16_t)(aw - cw) == 0u;
	if (zero)
	{
		v33_block(0x0498E);
		carry = aw < 2u;
		aw -= 2u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
		unk_E1D3E = aw;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0499A);
			v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 8u);
			bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
			sub_0FC93(&aw, &cw, &dw_2, &bw, &ignored16, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x049A9);
			if ((aw & aw) != 0u)
			{
				v33_block(0x049AD);
				v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 7u);
				*p_cw = cw;
				*p_dw = dw_2;
				*p_bw = bw;
				*p_iy = iy;
				return;
			}
			v33_block(0x049E3);
			bw = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
			negative = (bw & bw) >> 7;
			if ((negative ^ 1u) == 0u)
			{
				v33_block(0x049EB);
				bw = 0u;
			}
			v33_block(0x049ED);
			bw = bw * 2u;
			ix = v33_read16((uint16_t)(bw + 0x44D4u));
			v33_cycles((bw + 0x44D4u) & 1u ? 7u : 5u);
			aw = 8u;
			cw = 0xFFF0u;
			sub_0395E(&aw, &cw, &dw_2, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x04A01);
			*p_cw = cw;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp;
			*p_iy = iy;
			return;
		}
	}
	else
	{
		v33_block(0x04983);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
		negative = (cw & cw) >> 15;
		if ((negative ^ 1u) == 0u)
		{
			v33_block(0x0498B);
			v33_block(0x0499A);
			v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 8u);
			bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
			sub_0FC93(&aw, &cw, &dw_2, &bw, &ignored16, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x049A9);
			if ((aw & aw) != 0u)
			{
				v33_block(0x049AD);
				v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 7u);
				*p_cw = cw;
				*p_dw = dw_2;
				*p_bw = bw;
				*p_iy = iy;
				return;
			}
			v33_block(0x049E3);
			bw = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
			negative = (bw & bw) >> 7;
			if ((negative ^ 1u) == 0u)
			{
				v33_block(0x049EB);
				bw = 0u;
			}
			v33_block(0x049ED);
			bw = bw * 2u;
			ix = v33_read16((uint16_t)(bw + 0x44D4u));
			v33_cycles((bw + 0x44D4u) & 1u ? 7u : 5u);
			aw = 8u;
			cw = 0xFFF0u;
			sub_0395E(&aw, &cw, &dw_2, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x04A01);
			*p_cw = cw;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp;
			*p_iy = iy;
			return;
		}
	}
	v33_block(0x049B4);
	sub_04761(&dw, &bp);
	v33_block(0x049B7);
	if (v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x049E3);
		bw = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
		negative = (bw & bw) >> 7;
		if ((negative ^ 1u) == 0u)
		{
			v33_block(0x049EB);
			bw = 0u;
		}
		v33_block(0x049ED);
		bw = bw * 2u;
		ix = v33_read16((uint16_t)(bw + 0x44D4u));
		v33_cycles((bw + 0x44D4u) & 1u ? 7u : 5u);
		aw = 8u;
		cw = 0xFFF0u;
		sub_0395E(&aw, &cw, &dw_2, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x04A01);
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		return;
	}
	v33_block(0x049BE);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 3u);
	bw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_0FC81(&cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x049CD);
	aw = v33_read8((0xE0000u + ix) & 0xFFFFFu);
	aw |= (uint32_t)aw << 8;
	aw = (aw & 0xFFu) | (((aw >> 8) & ~0xFu) << 8);
	aw = aw & ~0xF0u;
	carry = (uint8_t)aw < 9u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x049DB);
		aw = (aw & ~0xFFu) | (uint8_t)(aw + 1u);
		v33_write8((0xE0000u + ix) & 0xFFFFFu, aw | (aw >> 8));
	}
	v33_block(0x049E2);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_04A02(uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x04A02);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 8u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x10u;
	sub_0FD05(aw, cw, &bw, &bp, &ignored16, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04A18);
	*p_cw = cw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04A19(void)
{
	v33_block(0x04A19);
	if (v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x04A20);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 8u);
	}
	v33_block(0x04A26);
}

void sub_04A27(void)
{
	v33_block(0x04A27);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
}

void sub_04A2E(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x04A2E);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04A34);
		v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 1u);
	}
	v33_block(0x04A3A);
}

void sub_04A3B(uint16_t dw, uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, iy = 0;

	v33_block(0x04A3B);
	bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	aw = v33_read16(ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	bw += v33_read16((uint16_t)(ix + 2u));
	v33_cycles((ix + 2u) & 1u ? 8u : 6u);
	cw = v33_read16((uint16_t)(ix + 4u));
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	sub_010E2(dw, ds1, &aw, &cw, &bw, &ignored16, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04A4F);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04A50(uint16_t ix, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, dw = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x04A50);
	bw += v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	saved_ds0 = ds0;
	ds0 = 0u;
	dw = 0u;
	sub_011B1(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04A64);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04A66(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, iy = 0;

	v33_block(0x04A66);
	bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	cw = 0x509u;
	aw = 0u;
	dw = 0u;
	sub_01086(aw, dw, ds1, &cw, &bw, &ignored16, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04A76);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04A77(uint16_t ix, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t saved_ix = 0;
	uint32_t jump_target = 0;

	v33_block(0x04A77);
	if (unk_E1D3A == 0u)
	{
		v33_block(0x04A91);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04A80);
	saved_ix = ix;
	bw = ((uint32_t)ix << 1) + 0x474Eu;
	jump_target = v33_read16(bw);
	switch (jump_target)
	{
	case 0x004A92u:
		sub_04A92();
		break;
	case 0x004A93u:
		sub_04A93(ix, direction, &aw, &cw, &dw, &bw, &iy, &ds1);
		break;
	case 0x004ACBu:
		sub_04ACB(ix, &aw, &cw, &dw, &bw, &iy, &ds1);
		break;
	case 0x004AFEu:
		sub_04AFE(ix, direction, &aw, &cw, &dw, &bw, &iy, &ds1);
		break;
	case 0x004B2Bu:
		sub_04B2B(ix, direction, &aw, &cw, &dw, &bw, &iy, &ds1);
		break;
	case 0x004B97u:
		sub_04B97(ix, direction, &aw, &cw, &dw, &bw, &iy, &ds1);
		break;
	case 0x004CB5u:
		sub_04CB5(ix, direction, &aw, &cw, &dw, &bw, &bp, &iy, &ds1);
		break;
	case 0x004D37u:
		sub_04D37(ix, direction, &aw, &cw, &dw, &bw, &iy, &ds1);
		break;
	case 0x004D49u:
		sub_04D49(ix, &aw, &cw, &dw, &bw, &iy, &ds1);
		break;
	default:
		v33_invalid_jump(jump_target);
	}
	v33_block(0x04A8C);
	v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, saved_ix);
	v33_block(0x04A91);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04A92(void)
{
	v33_block(0x04A92);
}

void sub_04A93(uint16_t ix, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw = 0, ignored16 = 0, ix_2 = 0;

	v33_block(0x04A93);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x04A99);
		sub_04A66(&ignored16, &cw, &dw, &bw, &iy, &ds1);
	}
	v33_block(0x04A9C);
	aw = unk_E07AA;
	zero = (aw & 0x3Fu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x04ACA);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04AA5);
	if ((aw & 0x40u) == 0u)
	{
		v33_block(0x04AB6);
		ix_2 = 0x43EDu;
		if ((unk_E07B0 & 2u) != 0u)
		{
			v33_block(0x04AC2);
			ix_2 = 0x4419u;
		}
		v33_block(0x04AC5);
		bw = 0u;
		sub_04A50(ix_2, direction, &aw, &cw, &dw, &bw, &iy, &ds1);
	}
	else
	{
		v33_block(0x04AAA);
		ix_2 = 0x4375u;
		dw = 0x103u;
		sub_04A3B(dw, ix_2, &aw, &cw, &bw, &iy, &ds1);
		v33_block(0x04AB3);
	}
	v33_block(0x04ACA);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04ACB(uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix_2 = 0;

	v33_block(0x04ACB);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x04AD1);
		sub_04A66(&ignored16, &cw, &dw, &bw, &iy, &ds1);
	}
	v33_block(0x04AD4);
	aw = unk_E07AA;
	zero = (aw & 0x1Fu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x04AFD);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04ADD);
	if ((aw & 0x20u) == 0u)
	{
		v33_block(0x04AF1);
		sub_04A66(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6);
		v33_block(0x04AF4);
		ix_2 = 0x4375u;
		dw = 0x103u;
		sub_04A3B(dw, ix_2, &aw, &cw, &bw, &iy, &ds1);
	}
	else
	{
		v33_block(0x04AE2);
		sub_04A66(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6);
		v33_block(0x04AE5);
		ix_2 = 0x437Bu;
		dw = 0x103u;
		sub_04A3B(dw, ix_2, &aw, &cw, &bw, &iy, &ds1);
		v33_block(0x04AEE);
	}
	v33_block(0x04AFD);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04AFE(uint16_t ix, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix_2 = 0, iy = 0;

	v33_block(0x04AFE);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x04B04);
		sub_04A66(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6);
	}
	v33_block(0x04B07);
	aw = (uint8_t)unk_E07AA;
	if ((aw & 0xFu) == 0u)
	{
		v33_block(0x04B28);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_04B58(p_aw, p_cw, p_dw, p_bw, p_iy, p_ds1);
		return;
	}
	v33_block(0x04B13);
	ix_2 = 0x4471u;
	if ((aw & 0x10u) != 0u)
	{
		v33_block(0x04B1B);
		ix_2 = 0x4495u;
	}
	v33_block(0x04B1E);
	bw = 0x10Cu;
	sub_04A50(ix_2, direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_5, &ignored16_6);
	v33_block(0x04B28);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_04B58(p_aw, p_cw, p_dw, p_bw, p_iy, p_ds1);
}

void sub_04B2B(uint16_t ix, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix_2 = 0, iy = 0;

	v33_block(0x04B2B);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x04B31);
		sub_04A66(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6);
	}
	v33_block(0x04B34);
	aw = (uint8_t)unk_E07AA;
	if ((aw & 0xFu) == 0u)
	{
		v33_block(0x04B55);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_04B58(p_aw, p_cw, p_dw, p_bw, p_iy, p_ds1);
		return;
	}
	v33_block(0x04B40);
	ix_2 = 0x4483u;
	if ((aw & 0x10u) != 0u)
	{
		v33_block(0x04B48);
		ix_2 = 0x4495u;
	}
	v33_block(0x04B4B);
	bw = 0x10Cu;
	sub_04A50(ix_2, direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_5, &ignored16_6);
	v33_block(0x04B55);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_04B58(p_aw, p_cw, p_dw, p_bw, p_iy, p_ds1);
}

void sub_04B58(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t saved_ix = 0;

	v33_block(0x04B58);
	ix = 0x438Du + v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) * 0x18u;
	dw = 0x100u;
	saved_ix = ix;
	sub_04A3B(dw, ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5);
	v33_block(0x04B6C);
	ix = saved_ix + 6u;
	sub_04A3B(dw, ix, &ignored16, &cw, &ignored16_3, &iy, &ignored16_5);
	v33_block(0x04B73);
	dw = 0x103u;
	bw = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, (uint8_t)(v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 0x31u));
	v33_cycles(bw & 1u ? 5u : 3u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, 0x103u);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	aw = 0x50u;
	bw += 4u;
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, 0x50u);
	v33_cycles(bw & 1u ? 5u : 3u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, 0x103u);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04B97(uint16_t ix, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint16_t t1 = 0;

	v33_block(0x04B97);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x04B9D);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
		sub_04B58(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6);
		v33_block(0x04BA9);
		ix_2 = 0x44CBu;
		bw = 0x20Cu;
		sub_04A50(ix_2, direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_5, &ignored16_6);
	}
	v33_block(0x04BB6);
	dw = 0x103u;
	aw = (uint8_t)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 1u);
	carry = aw < 0x64u;
	if (carry == 0u)
	{
		v33_block(0x04BC2);
		aw = 0x63u;
	}
	v33_block(0x04BC4);
	bw = 0x21Cu + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	sub_011E0(dw, ds1, &aw, &ignored16_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04BD8);
	aw = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x24u) & 0xFFFFFu);
	carry = aw < 0x20u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x04BE5);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 4u);
	}
	v33_block(0x04BEB);
	carry = aw < v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x04BF1);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	}
	v33_block(0x04BF7);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) + ((int16_t)(((uint32_t)(aw - v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu)) << 4) - v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu)) >> 3));
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu));
	ix_2 = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	bw = 0x30Cu + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	dw = 0x25u;
	carry = v33_read16(((ds0 << 4) + 0x24u) & 0xFFFFFu) < 0x20u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x04C30);
		dw += (unk_E07AA >> 3) & 3u;
	}
	v33_block(0x04C3E);
	dw |= 0x100u;
	cw = 4u;
	iy = 0x64u;
	sub_3CC2E(dw, ds1, &ignored16, &cw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04C4D);
	cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x04C8C);
		bw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
		sub_0FC81(&cw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x04C95);
		bw = 0x10Cu + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
		dw = 0x103u;
		saved_ds0 = ds0;
		ds0 = 0xE000u;
		cw &= 0xFFu;
		sub_0111A(dw, ds1, &aw, &cw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x04CB3);
		ds0 = saved_ds0;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04C53);
	aw = 6u;
	t1 = cw;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x04C5D);
		zero = (unk_E07AA & 7u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x04C8C);
			bw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
			sub_0FC81(&cw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x04C95);
			bw = 0x10Cu + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
			ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
			dw = 0x103u;
			saved_ds0 = ds0;
			ds0 = 0xE000u;
			cw &= 0xFFu;
			sub_0111A(dw, ds1, &aw, &cw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x04CB3);
			ds0 = saved_ds0;
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x04C66);
		aw = 0xCu;
		if ((unk_E07AA & 8u) != 0u)
		{
			v33_block(0x04C72);
			aw = 0x12u;
		}
	}
	v33_block(0x04C75);
	ix_2 = (v33_read16(((ds0 << 4) + 0xA3u) & 0xFFFFFu) & 0xFFu) * 0x18u + 0x438Du + aw;
	dw = 0x100u;
	sub_04A3B(dw, ix_2, &ignored16, &ignored16_2, &ignored16_4, &iy, &ignored16_6);
	v33_block(0x04C8C);
	bw = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_0FC81(&cw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04C95);
	bw = 0x10Cu + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	dw = 0x103u;
	saved_ds0 = ds0;
	ds0 = 0xE000u;
	cw &= 0xFFu;
	sub_0111A(dw, ds1, &aw, &cw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04CB3);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04CB5(uint16_t ix, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw_2 = 0, cw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix_2 = 0;
	uint16_t saved_aw = 0;

	v33_block(0x04CB5);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x04CBB);
		sub_04A66(&aw, &ignored16, &dw, &bw, &iy, &ds1);
	}
	v33_block(0x04CBE);
	cw = unk_E07AA;
	if ((cw & 0x30u) == 0u)
	{
		v33_block(0x04D14);
		zero = (cw & 0xFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x04D1A);
			sub_04A66(&ignored16_5, &ignored16, &ignored16_2, &ignored16_3, &ignored16_7, &ignored16_4);
			v33_block(0x04D1D);
			ix_2 = 0x4495u;
			bw_2 = 0x20Cu;
			sub_04A50(ix_2, direction, &ignored16_5, &ignored16, &ignored16_2, &bw_2, &ignored16_7, &ignored16_4);
			v33_block(0x04D2D);
			ix_2 = 0x4381u;
			dw = 0x103u;
			sub_04A3B(dw, ix_2, &aw, &cw, &bw, &iy, &ds1);
		}
	}
	else
	{
		v33_block(0x04CC9);
		zero = (cw & 0xFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x04CCF);
			sub_04A66(&aw, &ignored16, &ignored16_2, &ignored16_3, &iy, &ignored16_4);
		}
		v33_block(0x04CD2);
		bw_2 = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
		sub_01C3A(&aw, &bw_2, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x04CDB);
		ix_2 = 0x44B9u;
		zero = (uint8_t)(aw & aw) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x04CE2);
			zero = (unk_E07B0 & 2u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x04CEB);
				ix_2 = 0x44A7u;
			}
		}
		v33_block(0x04CEE);
		saved_aw = aw;
		bw_2 = 0x20Cu;
		sub_04A50(ix_2, direction, &ignored16_5, &cw, &ignored16_2, &bw_2, &iy, &ignored16_4);
		v33_block(0x04CF9);
		aw = saved_aw;
		bw = 0x100u + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		ds1 = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
		dw = 0x103u;
		sub_01DF3(ds1, direction, &aw, &cw, &dw, &bw, &ignored16_6, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x04D11);
	}
	v33_block(0x04D36);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04D37(uint16_t ix, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix_2 = 0;

	v33_block(0x04D37);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero)
	{
		v33_block(0x04D48);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04D3D);
	sub_04A66(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &iy, &ignored16_5);
	v33_block(0x04D40);
	ix_2 = 0x4445u;
	bw = 0u;
	sub_04A50(ix_2, direction, &aw, &cw, &dw, &bw, &iy, &ds1);
	v33_block(0x04D48);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04D49(uint16_t ix, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t cw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix_2 = 0;

	v33_block(0x04D49);
	zero = (uint16_t)(ix - v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x04D4F);
		sub_04A66(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6);
		v33_block(0x04D52);
		ix_2 = 0x4387u;
		dw = 0x103u;
		sub_04A3B(dw, ix_2, &aw, &ignored16_2, &bw, &iy, &ds1);
	}
	v33_block(0x04D5B);
	cw = unk_E07AA;
	zero = (cw & 7u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x04D86);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x04D66);
	ix_2 = 0xCu;
	if ((cw & 8u) != 0u)
	{
		v33_block(0x04D6F);
		ix_2 = 0x12u;
	}
	v33_block(0x04D72);
	ix_2 = ix_2 + 0x438Du + v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu) * 0x18u;
	dw = 0x100u;
	sub_04A3B(dw, ix_2, &aw, &cw, &bw, &iy, &ds1);
	v33_block(0x04D86);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04D87(uint16_t ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x04D87);
	t1 = v33_read16((uint32_t)ds1 << 4);
	t2 = t1 - 0x4E84u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x4E84u != (uint32_t)(int16_t)(t1 - 0x4E84u);
	aux_carry = ((t1 ^ 0x4E84u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04D90);
		t3 = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0u != (uint32_t)(int16_t)t3;
		aux_carry = ((t3 ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x04D99);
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
	v33_block(0x04D9B);
	carry = 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04D9D(uint16_t *p_aw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0;

	v33_block(0x04D9D);
	bp = 0x4180u;
	sub_04DB8(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04DA5);
	bp = 0x4240u;
	sub_04DB8(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04DAD);
	bp = 0x4300u;
	sub_04DB8(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04DB5);
	bp = 0x43C0u;
	*p_aw = aw;
	sub_04DB8(bp, p_aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04DB8(uint16_t bp, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x04DB8);
	t1 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	t2 = t1 - 0x2953u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x2953u != (uint32_t)(int16_t)(t1 - 0x2953u);
	aux_carry = ((t1 ^ 0x2953u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x2953u;
	v33_cycles(bp & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04DBF);
		t3 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0u != (uint32_t)(int16_t)t3;
		aux_carry = ((t3 ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		carry = t3 < 0u;
		v33_cycles((bp + 2u) & 1u ? 8u : 6u);
	}
	v33_block(0x04DC4);
	if (zero == 0u)
	{
		v33_block(0x04DC6);
		t4 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
		t5 = t4 - 0x4E84u;
		overflow = (uint32_t)(int16_t)t4 - (int16_t)0x4E84u != (uint32_t)(int16_t)(t4 - 0x4E84u);
		aux_carry = ((t4 ^ 0x4E84u ^ t5) >> 4) & 1u;
		negative = t5 >> 15;
		zero = t5 == 0u;
		parity = parity8((uint8_t)t5);
		carry = t4 < 0x4E84u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if (t4 != 0x4E84u)
		{
			v33_block(0x04DCD);
			aw = v33_read16((0xE0000u + bp) & 0xFFFFFu);
			v33_cycles(bp & 1u ? 7u : 5u);
			v33_write16((0xE0000u + (uint16_t)(bp + 0xA0u)) & 0xFFFFFu, aw);
			v33_cycles((bp + 0xA0u) & 1u ? 5u : 3u);
			v33_write16((0xE0000u + bp) & 0xFFFFFu, 0x4E84u);
		}
	}
	v33_block(0x04DD9);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04DDA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0;

	v33_block(0x04DDA);
	bp = 0x4180u;
	sub_04DF5(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04DE2);
	bp = 0x4240u;
	sub_04DF5(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04DEA);
	bp = 0x4300u;
	sub_04DF5(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04DF2);
	bp = 0x43C0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_04DF5(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04DF5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw_2 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0, t9 = 0;

	v33_block(0x04DF5);
	t1 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	t2 = t1 - 0x2953u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x2953u != (uint32_t)(int16_t)(t1 - 0x2953u);
	aux_carry = ((t1 ^ 0x2953u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x2953u;
	v33_cycles(bp & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04DFC);
		t3 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0u != (uint32_t)(int16_t)t3;
		aux_carry = ((t3 ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		carry = t3 < 0u;
		v33_cycles((bp + 2u) & 1u ? 8u : 6u);
	}
	v33_block(0x04E01);
	if (zero == 0u)
	{
		v33_block(0x04E03);
		t4 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
		t5 = t4 - 0x4E84u;
		overflow = (uint32_t)(int16_t)t4 - (int16_t)0x4E84u != (uint32_t)(int16_t)(t4 - 0x4E84u);
		aux_carry = ((t4 ^ 0x4E84u ^ t5) >> 4) & 1u;
		negative = t5 >> 15;
		zero = t5 == 0u;
		parity = parity8((uint8_t)t5);
		carry = t4 < 0x4E84u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x04E0A);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0xA0u)) & 0xFFFFFu);
			v33_cycles((bp + 0xA0u) & 1u ? 7u : 5u);
			v33_write16((0xE0000u + bp) & 0xFFFFFu, aw);
			v33_cycles(bp & 1u ? 5u : 3u);
			t6 = bp + 8u;
			bp = v33_read16((0xE0000u + t6) & 0xFFFFFu);
			v33_cycles(t6 & 1u ? 7u : 5u);
			bp = (uint32_t)bp << 4;
			t7 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
			t8 = t7 - 0x4E99u;
			overflow = (uint32_t)(int16_t)t7 - (int16_t)0x4E99u != (uint32_t)(int16_t)(t7 - 0x4E99u);
			aux_carry = ((t7 ^ 0x4E99u ^ t8) >> 4) & 1u;
			negative = t8 >> 15;
			zero = t8 == 0u;
			parity = parity8((uint8_t)t8);
			carry = t7 < 0x4E99u;
			v33_cycles(bp & 1u ? 8u : 6u);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x04E1E);
				t9 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
				overflow = (uint32_t)(int16_t)t9 - (int16_t)0u != (uint32_t)(int16_t)t9;
				aux_carry = ((t9 ^ t9) >> 4) & 1u;
				negative = t9 >> 15;
				zero = t9 == 0u;
				parity = parity8((uint8_t)t9);
				carry = t9 < 0u;
				v33_cycles((bp + 2u) & 1u ? 8u : 6u);
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x04E25);
					aw_2 = v33_read8((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu);
					sub_0457F(bp, &aw_2, &ignored16, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x04E2C);
					sub_045F9(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				}
			}
		}
	}
	v33_block(0x04E31);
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

void sub_04E32(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ignored16 = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0;

	v33_block(0x04E32);
	zero = (uint16_t)(bp - 0x4480u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x04E38);
		zero = (uint16_t)(bp - 0x4540u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x04E3E);
			zero = (uint16_t)(bp - 0x4600u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x04E44);
				zero = (uint16_t)(bp - 0x46C0u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x04E4A);
					error_screen();
				}
			}
		}
	}
	v33_block(0x04E4B);
	t1 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	t2 = t1 - 0x2953u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x2953u != (uint32_t)(int16_t)(t1 - 0x2953u);
	aux_carry = ((t1 ^ 0x2953u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x2953u;
	v33_cycles(bp & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x04E52);
		t3 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0u != (uint32_t)(int16_t)t3;
		aux_carry = ((t3 ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		carry = t3 < 0u;
		v33_cycles((bp + 2u) & 1u ? 8u : 6u);
	}
	v33_block(0x04E57);
	if (zero == 0u)
	{
		v33_block(0x04E59);
		t4 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x2000u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		if (zero ^ 1u)
		{
			v33_block(0x04E83);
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
			return;
		}
		v33_block(0x04E60);
		aw += v33_read16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
		v33_cycles((bp + 0x24u) & 1u ? 8u : 6u);
		t5 = aw - 0x64u;
		overflow = (uint32_t)(int16_t)aw - (int16_t)0x64u != (uint32_t)(int16_t)(aw - 0x64u);
		aux_carry = ((aw ^ 0x64u ^ t5) >> 4) & 1u;
		negative = t5 >> 15;
		zero = t5 == 0u;
		parity = parity8((uint8_t)t5);
		carry = aw < 0x64u;
		if ((carry | zero) == 0u)
		{
			v33_block(0x04E68);
			saved_bp = bp;
			aw = (aw - 0x64u) * 0xAu;
			ds1 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
			v33_cycles((bp + 8u) & 1u ? 7u : 5u);
			bw = (bw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu);
			sub_0FC22(&aw, &cw, &dw, &bw, &ignored16, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x04E7C);
			bp = saved_bp;
			aw = 0x64u;
		}
		v33_block(0x04E80);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x24u) & 1u ? 5u : 3u);
	}
	v33_block(0x04E83);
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

void sub_04E84(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x04E84);
	ix = 0u;
	sub_04A77(ix, direction, &ignored16, &cw, &dw, &ignored16_2, &bp, &iy, &ds1);
	v33_block(0x04E8A);
	bw = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
	aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x1CE0u)) & 0xFFFFFu);
	v33_cycles((bw + 0x1CE0u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_04E99(void)
{
	v33_block(0x04E99);
}

void sub_04E9A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t saved_ds0 = 0, saved_cw = 0, saved_bp = 0;
	uint16_t t1 = 0;

	v33_block(0x04E9A);
	saved_ds0 = ds0;
	cw = 4u;
	bp = 0x4480u;
	do
	{
		v33_block(0x04EA1);
		saved_cw = cw;
		saved_bp = bp;
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x04EAA);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x04EAF);
		if (zero == 0u)
		{
			v33_block(0x04EB1);
			zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x4E99u) == 0u;
			v33_cycles(bp & 1u ? 8u : 6u);
			if (zero ^ 1u)
			{
				v33_block(0x04EBF);
				ds0 = (bp >> 4) - 0x2000u;
				sub_0F747(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x04ECE);
				sub_2190E(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x04ED3);
				v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, 0u);
				v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
				sub_0232A(&ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x04EE4);
				sub_02861(direction, &aw, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x04EE9);
				v33_write16(ds0 << 4, 0x4E99u);
				v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
			}
			else
			{
				v33_block(0x04EB8);
				t1 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
				v33_cycles((bp + 2u) & 1u ? 8u : 6u);
				if (t1 != 0u)
				{
					v33_block(0x04EBF);
					ds0 = (bp >> 4) - 0x2000u;
					sub_0F747(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x04ECE);
					sub_2190E(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x04ED3);
					v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, 0u);
					v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
					sub_0232A(&ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x04EE4);
					sub_02861(direction, &aw, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x04EE9);
					v33_write16(ds0 << 4, 0x4E99u);
					v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
				}
			}
		}
		v33_block(0x04EF5);
		bp = saved_bp;
		overflow = (uint32_t)(int16_t)bp + (int16_t)0xC0u != (uint32_t)(int16_t)(bp + 0xC0u);
		aux_carry = ((uint16_t)(bp ^ 0xC0u ^ (bp + 0xC0u)) >> 4) & 1u;
		negative = (uint16_t)(bp + 0xC0u) >> 15;
		zero = (uint16_t)(bp + 0xC0u) == 0u;
		parity = parity8((uint8_t)(bp + 0xC0u));
		carry = (uint16_t)(bp + 0xC0u) < bp;
		bp += 0xC0u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x04EFD);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04EFF(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0;

	v33_block(0x04EFF);
	t1 = unk_E422C;
	t2 = t1 - 3u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)3u != (uint32_t)(int16_t)(t1 - 3u);
	aux_carry = ((t1 ^ 3u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if (t1 != 3u)
	{
		v33_block(0x04F07);
		t3 = unk_E42EC;
		t4 = t3 - 3u;
		overflow = (uint32_t)(int16_t)t3 - (int16_t)3u != (uint32_t)(int16_t)(t3 - 3u);
		aux_carry = ((t3 ^ 3u ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		if (t3 != 3u)
		{
			v33_block(0x04F0F);
			t5 = unk_E43AC;
			t6 = t5 - 3u;
			overflow = (uint32_t)(int16_t)t5 - (int16_t)3u != (uint32_t)(int16_t)(t5 - 3u);
			aux_carry = ((t5 ^ 3u ^ t6) >> 4) & 1u;
			negative = t6 >> 15;
			zero = t6 == 0u;
			parity = parity8((uint8_t)t6);
			if (t5 != 3u)
			{
				v33_block(0x04F17);
				t7 = unk_E446C;
				t8 = t7 - 3u;
				overflow = (uint32_t)(int16_t)t7 - (int16_t)3u != (uint32_t)(int16_t)(t7 - 3u);
				aux_carry = ((t7 ^ 3u ^ t8) >> 4) & 1u;
				negative = t8 >> 15;
				zero = t8 == 0u;
				parity = parity8((uint8_t)t8);
				if (t7 != 3u)
				{
					v33_block(0x04F1F);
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
		}
	}
	carry = sub_04F21();
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint32_t sub_04F21(void)
{
	uint32_t carry = 0;

	v33_block(0x04F21);
	carry = 1u;
	return carry;
}

void sub_04F23(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0;

	v33_block(0x04F23);
	t1 = unk_E422C;
	t2 = t1 - 5u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)5u != (uint32_t)(int16_t)(t1 - 5u);
	aux_carry = ((t1 ^ 5u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if (t1 != 5u)
	{
		v33_block(0x04F2B);
		t3 = unk_E42EC;
		t4 = t3 - 5u;
		overflow = (uint32_t)(int16_t)t3 - (int16_t)5u != (uint32_t)(int16_t)(t3 - 5u);
		aux_carry = ((t3 ^ 5u ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		if (t3 != 5u)
		{
			v33_block(0x04F33);
			t5 = unk_E43AC;
			t6 = t5 - 5u;
			overflow = (uint32_t)(int16_t)t5 - (int16_t)5u != (uint32_t)(int16_t)(t5 - 5u);
			aux_carry = ((t5 ^ 5u ^ t6) >> 4) & 1u;
			negative = t6 >> 15;
			zero = t6 == 0u;
			parity = parity8((uint8_t)t6);
			if (t5 != 5u)
			{
				v33_block(0x04F3B);
				t7 = unk_E446C;
				t8 = t7 - 5u;
				overflow = (uint32_t)(int16_t)t7 - (int16_t)5u != (uint32_t)(int16_t)(t7 - 5u);
				aux_carry = ((t7 ^ 5u ^ t8) >> 4) & 1u;
				negative = t8 >> 15;
				zero = t8 == 0u;
				parity = parity8((uint8_t)t8);
				if (t7 != 5u)
				{
					v33_block(0x04F43);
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
		}
	}
	carry = sub_04F21();
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04F45(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0;

	v33_block(0x04F45);
	t1 = unk_E422C;
	t2 = t1 - 6u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)6u != (uint32_t)(int16_t)(t1 - 6u);
	aux_carry = ((t1 ^ 6u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if (t1 != 6u)
	{
		v33_block(0x04F4D);
		t3 = unk_E42EC;
		t4 = t3 - 6u;
		overflow = (uint32_t)(int16_t)t3 - (int16_t)6u != (uint32_t)(int16_t)(t3 - 6u);
		aux_carry = ((t3 ^ 6u ^ t4) >> 4) & 1u;
		negative = t4 >> 15;
		zero = t4 == 0u;
		parity = parity8((uint8_t)t4);
		if (t3 != 6u)
		{
			v33_block(0x04F55);
			t5 = unk_E43AC;
			t6 = t5 - 6u;
			overflow = (uint32_t)(int16_t)t5 - (int16_t)6u != (uint32_t)(int16_t)(t5 - 6u);
			aux_carry = ((t5 ^ 6u ^ t6) >> 4) & 1u;
			negative = t6 >> 15;
			zero = t6 == 0u;
			parity = parity8((uint8_t)t6);
			if (t5 != 6u)
			{
				v33_block(0x04F5D);
				t7 = unk_E446C;
				t8 = t7 - 6u;
				overflow = (uint32_t)(int16_t)t7 - (int16_t)6u != (uint32_t)(int16_t)(t7 - 6u);
				aux_carry = ((t7 ^ 6u ^ t8) >> 4) & 1u;
				negative = t8 >> 15;
				zero = t8 == 0u;
				parity = parity8((uint8_t)t8);
				if (t7 != 6u)
				{
					v33_block(0x04F65);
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
		}
	}
	carry = sub_04F21();
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04F67(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;

	v33_block(0x04F67);
	sub_04F45(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04F6C);
	if (carry ^ 1u)
	{
		v33_block(0x04F7B);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x04F6E);
	sub_04EFF(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04F73);
	if (carry == 0u)
	{
		v33_block(0x04F75);
		sub_04F23(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x04F7A);
	carry = carry ^ 1u;
	v33_block(0x04F7B);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04F7C(uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0;

	v33_block(0x04F7C);
	bp = 0x4180u;
	sub_04F9B(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04F82);
	if (carry)
	{
		v33_block(0x04F9A);
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x04F84);
	bp = 0x4240u;
	sub_04F9B(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04F8A);
	if (carry)
	{
		v33_block(0x04F9A);
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x04F8C);
	bp = 0x4300u;
	sub_04F9B(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04F92);
	if (carry == 0u)
	{
		v33_block(0x04F94);
		bp = 0x43C0u;
		sub_04F9B(bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x04F9A);
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04F9B(uint16_t bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0;

	v33_block(0x04F9B);
	t1 = v33_read8((0xE0000u + (uint16_t)(bp + 0xA5u)) & 0xFFFFFu) & 0xC0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x04FA4);
		carry = 1u;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x04FA2);
	carry = 0u;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04FA6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0, dw = 0;
	uint8_t t1 = 0;

	v33_block(0x04FA6);
	bp = 0x4180u;
	cw = 4u;
	dw = 0u;
	do
	{
		v33_block(0x04FAE);
		dw &= ~0xFFu;
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x04FB7);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x04FBC);
		if (zero == 0u)
		{
			v33_block(0x04FBE);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0xACu)) & 0xFFFFFu);
			v33_cycles((bp + 0xACu) & 1u ? 7u : 5u);
			zero = (uint16_t)(aw - 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x04FC7);
				zero = (uint16_t)(aw - 2u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x04FCC);
					dw |= 1u;
				}
			}
		}
		v33_block(0x04FCE);
		dw = (dw & 0xFFu) | ((uint32_t)(uint8_t)((dw >> 8) | dw) << 8);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x04FD6);
	t1 = (dw >> 8) & (dw >> 8);
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x04FDC);
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x04FDA);
	carry = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04FDE(uint16_t *p_aw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0;

	v33_block(0x04FDE);
	bp = 0x4480u;
	sub_04FF9(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04FE6);
	bp = 0x4540u;
	sub_04FF9(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04FEE);
	bp = 0x4600u;
	sub_04FF9(bp, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x04FF6);
	bp = 0x46C0u;
	*p_aw = aw;
	sub_04FF9(bp, p_aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_04FF9(uint16_t bp, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x04FF9);
	t1 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	t2 = t1 - 0x2953u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x2953u != (uint32_t)(int16_t)(t1 - 0x2953u);
	aux_carry = ((t1 ^ 0x2953u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x2953u;
	v33_cycles(bp & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x05000);
		t3 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0u != (uint32_t)(int16_t)t3;
		aux_carry = ((t3 ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		carry = t3 < 0u;
		v33_cycles((bp + 2u) & 1u ? 8u : 6u);
	}
	v33_block(0x05005);
	if (zero == 0u)
	{
		v33_block(0x05007);
		t4 = v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) | 0x2000u;
		v33_cycles((bp + 0xCu) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, t4);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x56u)) & 0xFFFFFu, 5u);
		overflow = (uint32_t)(int16_t)0x49Cu + (int16_t)0xE000u != (uint32_t)(int16_t)0xE49Cu;
		aux_carry = 0u;
		negative = 1u;
		zero = 0xE49Cu == 0u;
		parity = parity8(0x9Cu);
		carry = 0xE49Cu < 0x49Cu;
		aw = 0xE49Cu;
		v33_write16((0xE0000u + (uint16_t)(bp + 0x58u)) & 0xFFFFFu, 0xE49Cu);
		v33_cycles((bp + 0x58u) & 1u ? 5u : 3u);
	}
	v33_block(0x0501D);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0504A(uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw_2 = 0, cw = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x0504A);
	cw = 4u;
	ix = 0x5044u;
	zero = (unk_E079A & 0x200u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x05058);
		cw = 2u;
		ix = 0x5048u;
	}
	v33_block(0x0505D);
	t1 = bw - cw;
	overflow = (uint32_t)(int8_t)bw - (int8_t)cw != (uint32_t)(int8_t)(bw - cw);
	aux_carry = ((uint8_t)(bw ^ cw ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = (uint8_t)bw < cw;
	if (carry ^ 1u)
	{
		v33_block(0x05068);
		bw_2 = (bw & ~0xFFu) | 0xFFu;
		carry = 0u;
		*p_cw = (*p_cw & 0xFF00u) | cw;
		*p_bw = bw_2;
		*p_ix = ix;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x05061);
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	bw &= 0xFFu;
	bw_2 = v33_read8((uint16_t)(bw + ix));
	carry = 1u;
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

void sub_0506C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0;

	v33_block(0x0506C);
	aw = 0u;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x05074);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0507B);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x05080);
		if (zero == 0u)
		{
			v33_block(0x05082);
			aw++;
		}
		v33_block(0x05083);
		overflow = (uint32_t)(int16_t)bp + (int16_t)0xC0u != (uint32_t)(int16_t)(bp + 0xC0u);
		aux_carry = ((uint16_t)(bp ^ 0xC0u ^ (bp + 0xC0u)) >> 4) & 1u;
		negative = (uint16_t)(bp + 0xC0u) >> 15;
		zero = (uint16_t)(bp + 0xC0u) == 0u;
		parity = parity8((uint8_t)(bp + 0xC0u));
		carry = (uint16_t)(bp + 0xC0u) < bp;
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x05089);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_05102(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t saved_bp = 0;

	v33_block(0x05102);
	sub_2140E();
	v33_block(0x05107);
	aw = 0x11u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0510F);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0511D);
	aw = 0xB2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0512B);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05134);
	bp = v33_read16(((ds0 << 4) + 0x12u) & 0xFFFFFu);
	sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0513D);
	bp = 0u;
	do
	{
		v33_block(0x0513F);
		saved_bp = bp;
		sub_021AE(&bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x05145);
		bp = saved_bp + 1u;
		carry = bp < 6u;
	} while (carry);
	v33_block(0x0514C);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xB8u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(ds0 << 4, 0x516Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0516A(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_0516A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bw = 0, cw_2 = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_aw = 0, saved_bw = 0, saved_cw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x0516A);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = 0x508Au;
	sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05176);
	bw = (bw & ~0xFFu) | (uint8_t)(unk_E1D3E >> 8u);
	negative = (uint8_t)(bw & bw) >> 7;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x0517F);
		bw &= ~0xFFu;
	}
	v33_block(0x05181);
	cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, (uint8_t)bw);
	zero = (uint8_t)(bw - cw) == 0u;
	if (zero)
	{
		v33_block(0x051E6);
		sub_04F67(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x051EB);
		if (carry)
		{
			v33_block(0x051FC);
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
		v33_block(0x051ED);
		v33_write16(ds0 << 4, 0x51FDu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_051FD(direction, p_aw, p_cw, p_bp, p_ix, p_ds1);
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		return;
	}
	v33_block(0x0518D);
	bw = (bw & 0xFFu) * 7u + 0x50BCu;
	cw = 0x700u;
	do
	{
		v33_block(0x05198);
		cw = (cw & ~0xFFu) | 7u;
		aw_2 = v33_read8(bw);
		do
		{
			v33_block(0x0519D);
			carry = aw_2 >> 7;
			aw_2 = (uint8_t)((uint32_t)aw_2 << 1);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x051A1);
				saved_aw = aw_2;
				saved_bw = bw;
				saved_cw = cw;
				cw_2 = 0u;
				bw = 0x40C0u;
				sub_02763(cw_2, &ignored16, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x051AF);
				v33_write16((uint32_t)ds1 << 4, 0x5250u);
				v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
				cw = saved_cw;
				v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, cw);
				v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
				v33_write8((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu));
				bw = saved_bw;
				aw_2 = (uint8_t)saved_aw;
			}
			v33_block(0x051CB);
			t1 = cw - 1u;
			zero = t1 == 0u;
			cw = (cw & ~0xFFu) | t1;
		} while (zero ^ 1u);
		v33_block(0x051CF);
		bw++;
		t2 = (cw >> 8) - 1u;
		zero = t2 == 0u;
		cw = (cw & 0xFFu) | ((uint32_t)t2 << 8);
	} while (zero ^ 1u);
	v33_block(0x051D4);
	aw = (uint8_t)((0u - v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 9u) << 1);
	aw |= (uint32_t)aw << 8;
	dw = (dw & ~0xFFu) | (uint8_t)aw;
	sub_02181(aw, (uint8_t)dw);
	v33_block(0x051E6);
	sub_04F67(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x051EB);
	if (carry)
	{
		v33_block(0x051FC);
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
	v33_block(0x051ED);
	v33_write16(ds0 << 4, 0x51FDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_051FD(direction, p_aw, p_cw, p_bp, p_ix, p_ds1);
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_051FD(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x051FD);
	sub_04EFF(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05202);
	if (carry)
	{
		v33_block(0x0520E);
		sub_02192(&ignored16, &cw_2, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x05213);
		sub_213FE(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x05218);
		*p_aw = aw_2;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw_2;
		return;
	}
	v33_block(0x05204);
	zero = unk_E07B8 == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0520D);
		return;
	}
	v33_block(0x0520E);
	sub_02192(&ignored16, &cw_2, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05213);
	sub_213FE(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05218);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw_2;
}

void sub_05250(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x05250);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0xB2u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05264);
	ix = 0x521Du;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0526F);
	cw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, (0u - ((uint8_t)cw - 4u)) * 0xFu);
	aw = ((cw >> 8) - 4u) * 0xFu;
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0xC000u);
	v33_write16(ds0 << 4, 0x52AEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_052AE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x052AE);
	aw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
	sub_041AF(&aw, &ignored16, &ignored16_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x052BA);
	aw = (aw + 0x100u - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) * ((uint32_t)(uint8_t)(v33_read8(((ds0 << 4) + 0x91u) & 0xFFFFFu) + 1u) << 5);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + dw + carry);
	aw = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) >> 1;
	sub_041AF(&aw, &cw, &ignored16_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x052EA);
	aw = (aw + 0x100u - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) << 5;
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t2 = v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu);
	carry = (uint8_t)(t2 + aw) < t2;
	v33_write8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu, t2 + aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + dw + carry);
	aw = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) >> 5;
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - aw);
	aw = (aw & ~0xFFu) | (uint8_t)(unk_E1D3E >> 8u);
	t3 = v33_read8(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)aw - (int8_t)t3 != (uint32_t)(int8_t)(aw - t3);
	negative = (uint8_t)(aw - t3) >> 7;
	if (negative == overflow)
	{
		v33_block(0x05316);
		sub_04F67(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0531B);
		if (carry)
		{
			v33_block(0x05352);
			sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			v33_block(0x05357);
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
	}
	v33_block(0x0531D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) + (((uint32_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) << 4) + v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu)));
	aw = ((uint32_t)v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 4) + v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) + aw);
	zero = (v33_read8(((ds0 << 4) + 0x92u) & 0xFFFFFu) & 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x05340);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	}
	v33_block(0x05346);
	v33_write16(ds0 << 4, 0x5358u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_block(0x05352);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x05357);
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

void sub_05358(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, ds1 = 0, dw = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0;

	v33_block(0x05358);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + dw + carry);
	aw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) - 0x20u;
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t2 = v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu);
	carry = (uint8_t)(t2 + aw) < t2;
	v33_write8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu, t2 + aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + dw + carry);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x05385);
	t3 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t3 - (int16_t)0x60u != (uint32_t)(int16_t)(t3 - 0x60u);
	negative = (uint16_t)(t3 - 0x60u) >> 15;
	if (negative == overflow)
	{
		v33_block(0x0538C);
		t4 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		t5 = t4 - 0x1A0u;
		overflow = (uint32_t)(int16_t)t4 - (int16_t)0x1A0u != (uint32_t)(int16_t)(t4 - 0x1A0u);
		negative = t5 >> 15;
		zero = t5 == 0u;
		if (((zero | (negative != overflow)) ^ 1u) == 0u)
		{
			v33_block(0x05394);
			t6 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			overflow = (uint32_t)(int16_t)t6 - (int16_t)0x70u != (uint32_t)(int16_t)(t6 - 0x70u);
			negative = (uint16_t)(t6 - 0x70u) >> 15;
			if (negative == overflow)
			{
				v33_block(0x0539B);
				t7 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
				t8 = t7 - 0x180u;
				overflow = (uint32_t)(int16_t)t7 - (int16_t)0x180u != (uint32_t)(int16_t)(t7 - 0x180u);
				negative = t8 >> 15;
				zero = t8 == 0u;
				if (((zero | (negative != overflow)) ^ 1u) == 0u)
				{
					v33_block(0x053A3);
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
			}
		}
	}
	v33_block(0x053A4);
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

void sub_05453(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t cw = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_aw = 0, saved_bw = 0, saved_cw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x05453);
	cw = 0x800u;
	do
	{
		v33_block(0x05455);
		aw = (aw & ~0xFFu) | v33_read8(bw);
		cw = (cw & ~0xFFu) | 8u;
		do
		{
			v33_block(0x0545A);
			carry = (uint8_t)aw >> 7;
			aw = (aw & ~0xFFu) | (uint8_t)((uint32_t)aw << 1);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x0545E);
				saved_aw = aw;
				saved_bw = bw;
				saved_cw = cw;
				cw = 0u;
				sub_02774(cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x05469);
				v33_write16((uint32_t)ds1 << 4, 0x5513u);
				v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
				cw = saved_cw;
				v33_write16((0xE0000u + (uint16_t)(bp + 0xA0u)) & 0xFFFFFu, ((0u - ((uint8_t)cw - 4u)) << 3) + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
				v33_cycles((bp + 0xA0u) & 1u ? 5u : 3u);
				v33_write16((0xE0000u + (uint16_t)(bp + 0xA2u)) & 0xFFFFFu, (((cw >> 8) - 4u) << 3) + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
				v33_cycles((bp + 0xA2u) & 1u ? 5u : 3u);
				bw = saved_bw;
				aw = saved_aw;
			}
			v33_block(0x054A0);
			t1 = cw - 1u;
			zero = t1 == 0u;
			cw = (cw & ~0xFFu) | t1;
		} while (zero ^ 1u);
		v33_block(0x054A4);
		bw++;
		t2 = (cw >> 8) - 1u;
		zero = t2 == 0u;
		cw = (cw & 0xFFu) | ((uint32_t)t2 << 8);
	} while (zero ^ 1u);
	v33_block(0x054A9);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_054AA(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw_2 = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_ix = 0;
	uint16_t t1 = 0;

	v33_block(0x054AA);
	aw = 0x12u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x054B2);
	ds1 = 0u;
	bw = 0x53A9u;
	cw = 1u;
	sub_021C2(cw, ds1, &aw, &dw, &bw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x054C2);
	sub_02192(&aw, &cw_2, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x054C7);
	ix = 0x5421u;
	for (;;)
	{
		v33_block(0x054CA);
		t1 = v33_read16(ix);
		v33_cycles(ix & 1u ? 8u : 6u);
		if (t1 == 0xFFFFu)
			break;
		v33_block(0x054D0);
		saved_ix = ix;
		bw = v33_read16(ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		aw = v33_read16((uint16_t)(ix + 2u));
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
		aw = v33_read16((uint16_t)(ix + 4u));
		v33_cycles((ix + 4u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
		sub_05453(&aw, &cw_2, &bw, &bp, &iy, &ds1);
		v33_block(0x054E5);
		ix = saved_ix + 6u;
	}
	v33_block(0x054EB);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	v33_write16(ds0 << 4, 0x54FDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_054FD(direction, p_aw, p_bp, p_ix, p_ds1);
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_054FD(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, ds1_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x054FD);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x05512);
		return;
	}
	v33_block(0x05503);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_05513(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x05513);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0xB2u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05527);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0552C);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw & 0x1FFu);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05537);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw & 0x1FFu);
	v33_write16(ds0 << 4, 0x5549u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_05549(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
}

void sub_05549(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x05549);
	aw = (uint32_t)(v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) << 5;
	cw = (uint32_t)(v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) << 5;
	sub_03758(cw, &aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05563);
	ix = 0x969Du;
	sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0556B);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_055B4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, iy = 0;

	v33_block(0x055B4);
	bw = 0u;
	sub_0FBF6(direction, &ignored16, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x055BB);
	bw = 1u;
	sub_0FBF6(direction, &ignored16, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x055C2);
	bw = 2u;
	sub_0FBF6(direction, &ignored16, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x055C9);
	bw = 3u;
	sub_0FBF6(direction, &ignored16, &ignored16_2, &bw, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x055D0);
	unk_E1CF6 = 0u;
	cw = 0u;
	bw = 0x4000u;
	sub_02763(cw, &aw, &bw, &ignored16_5, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x055E1);
	v33_write16((uint32_t)ds1 << 4, 0x55F5u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_5A2B9(&aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x055F4);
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

void sub_055F5(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy_2 = 0;
	uint16_t saved_bp = 0, saved_bw = 0;

	v33_block(0x055F5);
	AS8(unk_E1D3A) = 0u;
	aw = 0u;
	unk_E07AA = 0u;
	sub_04271(&aw, &ignored16, &dw, &ignored16_2, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05606);
	bw = unk_E1D40 * 9u + 0x556Cu;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, bw);
	bw = v33_read8((uint16_t)(bw + 6u));
	sub_02AB8(direction, &ignored16_3, &ignored16, &bw, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05621);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 2u;
	bp = 0x4180u;
	cw = 4u;
	do
	{
		v33_block(0x0562E);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x05635);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x0563A);
		if (zero == 0u)
		{
			v33_block(0x0563C);
			aw_2 = v33_read8(bw);
			zero = (uint8_t)(aw_2 + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x05643);
				v33_write8((0xE0000u + (uint16_t)(bp + 0xA3u)) & 0xFFFFFu, aw_2);
			}
		}
		v33_block(0x05647);
		bp += 0xC0u;
		bw++;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0564E);
	unk_E2546 = v33_read8((uint16_t)(v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 1u));
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	aw = v33_read16((uint16_t)(bw + 7u));
	v33_cycles((bw + 7u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	zero = (uint8_t)(v33_read8(bw) - 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x05670);
		zero = (uint8_t)(v33_read8(bw) - 2u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x05679);
			*p_aw = aw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_0571D(direction, p_aw, p_bp, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_ix = ix;
			*p_iy = iy;
			return;
		}
		v33_block(0x05676);
		v33_block(0x0580B);
		sub_00511(&ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x05810);
		sub_0671C(direction, &ignored16_3, &ignored16, &dw, &ignored16_5, &ignored16_2, &ix, &iy_2, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x05815);
		cw = 0u;
		sub_02774(cw, &ignored16_3, &bp, &ix, &iy_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0581D);
		v33_write16((uint32_t)ds1 << 4, 0xE603u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, v33_read8((uint16_t)(bw + 2u)));
		v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
		cw = 0u;
		sub_02774(cw, &aw, &bp, &ix, &iy_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x05841);
		v33_write16((uint32_t)ds1 << 4, 0x58BCu);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0x585Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy_2;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0566D);
	v33_block(0x0567C);
	sub_00511(&ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05681);
	sub_07F31(direction, &ignored16_3, &ignored16, &dw, &ignored16_5, &ignored16_2, &ix, &iy_2, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05686);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 2u;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x05693);
		if (v33_read8(bw) != 0xFFu)
		{
			v33_block(0x05699);
			saved_bp = bp;
			saved_bw = bw;
			sub_0287D(direction, &ignored16_3, &bp, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x056A0);
			bw = saved_bw;
			bp = saved_bp;
			ds1 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
			v33_cycles((bp + 8u) & 1u ? 7u : 5u);
			zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x056AE);
				zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
			}
			v33_block(0x056B5);
			if (zero == 0u)
			{
				v33_block(0x056B7);
				v33_write16((0xE0000u + bp) & 0xFFFFFu, 0x8485u);
				v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, 0u);
			}
		}
		v33_block(0x056C1);
		bw++;
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x056C8);
	sub_00526();
	v33_block(0x056CD);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x056D5);
	v33_write16((uint32_t)ds1 << 4, 0x7339u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0xE0u);
	v33_write16(ds0 << 4, 0x56F5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy_2;
	*p_ds1 = ds1;
}

void sub_056F5(uint16_t *p_cw, uint16_t *p_bp)
{
	uint32_t zero = 0;
	uint16_t bp = 0, cw = 0;

	v33_block(0x056F5);
	bp = 0x4480u;
	cw = 4u;
	for (;;)
	{
		v33_block(0x056FB);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x05702);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x05707);
		if (zero == 0u)
			break;
		v33_block(0x0570A);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
		if (cw == 0u)
		{
			v33_block(0x05710);
			v33_write16(ds0 << 4, 0x571Du);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
			*p_cw = cw;
			*p_bp = bp;
			return;
		}
	}
	v33_block(0x05709);
	*p_cw = cw;
	*p_bp = bp;
}

void sub_0571D(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x0571D);
	AS8(unk_E1D3A) = 1u;
	sub_02861(direction, &ignored16, &bp, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05728);
	saved_ds0 = ds0;
	ds0 = 0xE40Cu;
	sub_02861(direction, &ignored16, &bp, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05739);
	ds0 = saved_ds0;
	sub_00511(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0573F);
	sub_00500();
	v33_block(0x05744);
	v33_write16(ds0 << 4, 0x5751u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_05751(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t saved_bp = 0, saved_cw = 0, saved_bw = 0;

	v33_block(0x05751);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 2u;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x0575E);
		if (v33_read8(bw) != 0xFFu)
		{
			v33_block(0x05764);
			saved_bp = bp;
			saved_cw = cw;
			saved_bw = bw;
			ds1 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
			v33_cycles((bp + 8u) & 1u ? 7u : 5u);
			zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x05773);
				zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
			}
			v33_block(0x0577A);
			if (zero == 0u)
			{
				v33_block(0x0577C);
				aw = v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
				sub_04576(bp, &aw, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x05787);
				bw = saved_bw;
				cw = saved_cw;
				bp = saved_bp;
			}
		}
		v33_block(0x0578A);
		bp += 0xC0u;
		bw++;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x05791);
	sub_0671C(direction, &aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_4, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05796);
	sub_06951(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_4, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x0579B);
	sub_706CB(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x057A0);
	bp = 0x86Eu;
	sub_0162A(bp, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x057A8);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x057B0);
	v33_write16((uint32_t)ds1 << 4, 0x594Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, 0x170u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0x98u);
	sub_08E73(&ignored16_5, &ignored16_6, &dw, &bw, &ignored16_8, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x057CD);
	cw = 0u;
	sub_02774(cw, &ignored16_5, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x057D5);
	v33_write16((uint32_t)ds1 << 4, 0x7339u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0x100u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x057F0);
	v33_write16((uint32_t)ds1 << 4, 0x58BCu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x585Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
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

void sub_0585C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, ix_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0585C);
	sub_5A30B(&aw, &cw, &dw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05861);
	sub_06951(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x05866);
	sub_706CB(&bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0586B);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x05871);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix_2;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x05872);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw_2 = 0u;
	sub_02774(cw_2, &aw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0587F);
	v33_write16((uint32_t)ds1 << 4, 0x5905u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x589Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_0589A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x0589A);
	sub_706CB(&ignored16, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0589F);
	sub_06951(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x058A4);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x058AB);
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
	v33_block(0x058AC);
	unk_E1CF6 = 1u;
	sub_02A9B(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x058B7);
	*p_aw = aw_2;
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

void sub_058BC(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint8_t dw = 0;
	uint16_t aw = 0, dw_2 = 0;

	v33_block(0x058BC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1F00u);
	aw = 0x1F1Fu;
	dw = 0x1Fu;
	sub_02181(aw, dw);
	v33_block(0x058CB);
	sub_00526();
	v33_block(0x058D0);
	v33_write16(ds0 << 4, 0x58DCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_058DC(direction, &aw, &cw, &dw_2, &bp, &ix, &ds1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFF00u) | dw_2;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_058DC(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x058DC);
	aw = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
	aw |= (uint32_t)aw << 8;
	dw = (uint8_t)aw;
	sub_02181(aw, (uint8_t)dw);
	v33_block(0x058E8);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = t1 < 0x200u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 0x200u);
	if (carry ^ 1u)
	{
		v33_block(0x05904);
		*p_aw = aw;
		*p_dw = (*p_dw & 0xFF00u) | dw;
		return;
	}
	v33_block(0x058F0);
	sub_02192(&ignored16, &cw_2, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x058F5);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	sub_027CE(direction, &aw, &bp_2, &ix, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = (*p_dw & 0xFF00u) | dw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
}

void sub_05905(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, dw = 0;

	v33_block(0x05905);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x5917u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_05917(direction, &aw, &cw, &dw, &bp, &ix, &ds1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFF00u) | dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_05917(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, cw_2 = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x05917);
	aw = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
	aw |= (uint32_t)aw << 8;
	dw = (uint8_t)aw;
	sub_02181(aw, (uint8_t)dw);
	v33_block(0x05923);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 0x200u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	carry = aw < 0x2000u;
	if (carry)
	{
		v33_block(0x0594A);
		*p_aw = aw;
		*p_dw = (*p_dw & 0xFF00u) | dw;
		return;
	}
	v33_block(0x05931);
	sub_00511(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05936);
	sub_02192(&ignored16, &cw_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0593B);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	sub_027CE(direction, &aw, &bp_2, &ix, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = (*p_dw & 0xFF00u) | dw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
}

void sub_0594B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x0594B);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0x93u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_02300(dw, &aw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0595F);
	v33_write16(ds0 << 4, 0x596Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_0596B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
}

void sub_0596B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x0596B);
	ix = 0x9C11u;
	aw = 0xFFE8u;
	cw = 0u;
	sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05979);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0597A(uint16_t aw, uint16_t dw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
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
	uint16_t t1 = 0;

	v33_block(0x0597A);
	t1 = aw + 1u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0xFFFFu != (uint32_t)(int16_t)(aw + 1u);
	aux_carry = ((aw ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = aw < 0xFFFFu;
	if (zero == 0u)
	{
		v33_block(0x0597F);
		bp = 0x4780u;
		unk_E4780 = 0x5A4Du;
		unk_E4782 = 0u;
		unk_E4820 = aw;
		v33_cycles(0u ? 5u : 3u);
		unk_E4822 = dw;
		v33_cycles(0u ? 5u : 3u);
		unk_E4826 = 0u;
		unk_E4828 = 1u;
		sub_05C57(&cw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x059A3);
	*p_cw = cw;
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

uint16_t sub_059A4(void)
{
	uint16_t bp = 0;

	v33_block(0x059A4);
	bp = 0x4780u;
	unk_E4780 = 0x59B2u;
	unk_E4782 = 0u;
	return bp;
}

void sub_059B2(void)
{
	v33_block(0x059B2);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x168u);
	v33_write16(ds0 << 4, 0x59C5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_059C5(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x059C5);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		sub_059F1();
		return;
	}
	v33_block(0x059CB);
	v33_write16(ds0 << 4, 0x59D7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_059D7();
}

void sub_059D7(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;

	v33_block(0x059D7);
	sub_5A22D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x059DC);
	if (carry)
	{
		sub_059F1();
		return;
	}
	v33_block(0x059DE);
	AS16(unk_E1CF6) = 1u;
	v33_write16(ds0 << 4, 0x59F1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_059F1();
}

void sub_059F1(void)
{
	v33_block(0x059F1);
}

void sub_059F2(uint16_t *p_aw, uint16_t *p_dw)
{
	uint16_t aw = 0, dw = 0;
	uint32_t jump_target = 0;

	v33_block(0x059F2);
	jump_target = v33_read16((uint16_t)(((uint32_t)v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) << 1) + 0x59FDu));
	switch (jump_target)
	{
	case 0x005A05u:
		v33_block(0x05A05);
		aw = unk_E2554;
		v33_block(0x05A33);
		dw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, aw);
		if (v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) == 0u)
		{
			sub_05A48(dw);
			*p_aw = aw;
			*p_dw = dw;
			return;
		}
		v33_block(0x05A41);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
		dw = aw;
		sub_05A48(dw);
		*p_aw = aw;
		*p_dw = dw;
		return;
	case 0x005A0Cu:
		v33_block(0x05A0C);
		aw = unk_E2556;
		v33_block(0x05A33);
		dw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, aw);
		if (v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) == 0u)
		{
			sub_05A48(dw);
			*p_aw = aw;
			*p_dw = dw;
			return;
		}
		v33_block(0x05A41);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
		dw = aw;
		sub_05A48(dw);
		*p_aw = aw;
		*p_dw = dw;
		return;
	case 0x005A13u:
		break;
	case 0x005A26u:
		*p_aw = aw;
		*p_dw = dw;
		sub_05A26(p_aw, p_dw);
		return;
	default:
		v33_invalid_jump(jump_target);
	}
	v33_block(0x05A13);
	if (v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x05A1F);
		aw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu) + 1u;
		v33_block(0x05A33);
		dw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, aw);
		if (v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) == 0u)
		{
			sub_05A48(dw);
			*p_aw = aw;
			*p_dw = dw;
			return;
		}
		v33_block(0x05A41);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
		dw = aw;
		sub_05A48(dw);
		*p_aw = aw;
		*p_dw = dw;
		return;
	}
	v33_block(0x05A1A);
	aw = 0u;
	v33_block(0x05A33);
	dw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, aw);
	if (v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) == 0u)
	{
		sub_05A48(dw);
		*p_aw = aw;
		*p_dw = dw;
		return;
	}
	v33_block(0x05A41);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0u);
	dw = aw;
	sub_05A48(dw);
	*p_aw = aw;
	*p_dw = dw;
}

void sub_05A26(uint16_t *p_aw, uint16_t *p_dw)
{
	uint16_t aw = 0, dw = 0;

	v33_block(0x05A26);
	aw = unk_E07B4;
	v33_write16(((ds0 << 4) + 0xAAu) & 0xFFFFFu, aw);
	dw = 0xFFFFu;
	sub_05A48(dw);
	*p_aw = aw;
	*p_dw = dw;
}

void sub_05A48(uint16_t dw)
{
	v33_block(0x05A48);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, dw);
}

void sub_05A4D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	bool L_005B20 = false;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy = 0;
	uint16_t saved_iy = 0;
	uint16_t t1 = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	v33_block(0x05A4D);
	sub_059F2(&aw, &dw);
	for (;;)
	{
		v33_block(0x05A50);
		iy = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
		ds1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
		bw = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
		carry = bw < 6u;
		if (carry == 0u)
		{
			v33_block(0x05A5C);
			error_screen();
		}
		v33_block(0x05A5D);
		overflow = (int16_t)bw * 2u != (uint32_t)(int16_t)(bw * 2u);
		carry = (int16_t)bw < 0;
		bw = bw * 2u;
		jump_target = v33_read16((uint16_t)(bw + 0x5A66u));
		switch (jump_target)
		{
		case 0x005A72u:
			v33_block(0x05A72);
			ix = iy + 5u;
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
			case 0x048CF0u:
				sub_48CF0(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C0D4u:
				sub_4C0D4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C27Bu:
				sub_4C27B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C361u:
				sub_4C361(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED3Cu:
				sub_4ED3C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED53u:
				sub_4ED53(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04F943u:
				sub_4F943(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05075Bu:
				sub_5075B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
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
			case 0x059913u:
				aw = sub_59913();
				break;
			case 0x059ABEu:
				sub_59ABE(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			v33_block(0x05A7B);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, saved_iy + 0xDu);
			continue;
		case 0x005A86u:
			v33_block(0x05A86);
			aw = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			carry = aw < 4u;
			if (carry == 0u)
			{
				v33_block(0x05A90);
				error_screen();
			}
			v33_block(0x05A91);
			v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, aw);
			v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 1u);
			sub_059F2(&aw, &dw);
			v33_block(0x05A9C);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, iy + 2u);
			continue;
		case 0x005AA5u:
			v33_block(0x05AA5);
			aw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
			dw = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
			carry = aw < dw;
			if (carry == 0u)
			{
				v33_block(0x05AB0);
				t1 = dw;
				dw = aw;
				aw = t1;
			}
			v33_block(0x05AB1);
			cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			carry = cw < aw;
			if ((carry ^ 1u) == 0u)
				break;
			v33_block(0x05ABC);
			zero = (uint16_t)(cw - dw) == 0u;
			carry = cw < dw;
			if ((carry | zero) == 0u)
			{
				v33_block(0x05AC0);
				L_005B20 = true;
			}
			if (L_005B20)
				break;
			v33_block(0x05AC3);
			cw -= v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u);
			v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, 0u);
			zero = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x05ADA);
				v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, cw);
			}
			v33_block(0x05ADE);
			zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x05AE5);
				v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, cw);
			}
			v33_block(0x05AE9);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, iy + 3u);
			continue;
		case 0x005AF3u:
			v33_block(0x05AF3);
			iy++;
			sub_05B31(iy, ds1, &ignored16, &cw, &dw, &ignored16_2, &bp, &ix);
			v33_block(0x05AF9);
			v33_block(0x05B08);
			aw = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, iy + aw);
			zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - 3u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x05B1A);
				sub_05A26(&aw, &dw);
			}
			v33_block(0x05B1D);
			continue;
		case 0x005AFCu:
			v33_block(0x05AFC);
			aw = v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			iy += 3u;
			sub_05C78(aw, iy, ds1, &cw, &bp, &ix);
			v33_block(0x05B08);
			aw = v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, iy + aw);
			zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu) - 3u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x05B1A);
				sub_05A26(&aw, &dw);
			}
			v33_block(0x05B1D);
			continue;
		case 0x005B20u:
			L_005B20 = true;
			break;
		default:
			v33_invalid_jump(jump_target);
		}
		if (L_005B20)
			break;
		break;
	}
	if (!L_005B20)
	{
		if (!L_005B20)
			v33_block(0x05AB9);
	}
	for (;;)
	{
		v33_block(0x05B20);
		sub_05CD0(&aw, &ix, &iy, &ds1);
		v33_block(0x05B23);
		zero = (uint16_t)(iy + 1u) == 0u;
		if (zero)
			break;
		v33_block(0x05B28);
		sub_05B31(iy, ds1, &aw, &cw, &dw, &bw, &ignored16_3, &ix);
		v33_block(0x05B2B);
	}
	v33_block(0x05B2D);
	bp_2 = sub_05D05();
	v33_block(0x05B30);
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

void sub_05B31(uint16_t iy, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy_2 = 0;
	uint16_t saved_ds0 = 0, saved_iy = 0, saved_aw = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0, t3 = 0;

	v33_block(0x05B31);
	saved_ds0 = ds0;
	ds0 = ds1;
	aw = v33_read8(((ds0 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
	aw |= (uint32_t)aw << 8;
	aw = (aw & 0xFFu) | (((aw >> 8) & ~0xFu) << 8);
	aw = (aw & 0xFFu) | ((uint32_t)((aw >> 8) >> 4) << 8);
	aw = aw & ~0xF0u;
	zero = aw >> 8 == 0u;
	if (zero == 0u)
	{
		v33_block(0x05B4A);
		zero = (uint8_t)((aw >> 8) - 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x05B4F);
			if ((uint8_t)(aw & aw) != 0u)
			{
				v33_block(0x05B53);
				aw &= 0xFFu;
				t1 = unk_E07B4;
				zero = (uint16_t)(aw - t1) == 0u;
				carry = aw < t1;
				if (((carry | zero) ^ 1u) == 0u)
				{
					v33_block(0x05B5C);
					v33_block(0x05C4F);
					aw = ds0;
					ds0 = saved_ds0;
					*p_aw = aw;
					*p_cw = cw;
					*p_dw = dw;
					*p_bw = bw;
					*p_bp = bp;
					*p_ix = ix;
					return;
				}
			}
		}
		v33_block(0x05B5F);
		aw = v33_read8(((ds0 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
		overflow = aw == 0x80u;
		negative = (uint8_t)(aw - 1u) >> 7;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x05B66);
			error_screen();
		}
		v33_block(0x05B67);
		t2 = aw - 4u;
		overflow = (uint32_t)(int8_t)aw - (int8_t)4u != (uint32_t)(int8_t)(aw - 4u);
		negative = t2 >> 7;
		zero = t2 == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x05B6B);
			error_screen();
		}
		v33_block(0x05B6C);
		zero = (uint16_t)(aw - 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x05B73);
			t3 = unk_E07B8;
			zero = (uint16_t)(aw - t3) == 0u;
			carry = aw < t3;
			if ((carry | zero) == 0u)
			{
				v33_block(0x05B7A);
				v33_block(0x05C4F);
				aw = ds0;
				ds0 = saved_ds0;
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				return;
			}
		}
	}
	v33_block(0x05B7D);
	saved_iy = iy;
	aw_2 = v33_read8(((ds0 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu) >> 4;
	zero = (uint8_t)(aw_2 - 4u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x05B88);
		saved_aw = aw_2;
		sub_5A101();
		v33_block(0x05B8E);
		unk_E2550 = 0xFFFFu;
		aw_2 = (uint8_t)saved_aw;
	}
	v33_block(0x05B96);
	bw_2 = 0x4840u;
	zero = (uint8_t)(aw_2 - 2u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x05B9D);
		bw_2 = 0x40C0u;
		zero = aw_2 == 0u;
		if (zero == 0u)
		{
			v33_block(0x05BA4);
			bw_2 = 0x4780u;
		}
	}
	v33_block(0x05BA7);
	cw_2 = 0u;
	sub_02763(cw_2, &ignored16, &bw_2, &bp, &ignored16_2, &ignored16_3, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05BAE);
	iy_2 = saved_iy;
	if (carry == 0u)
	{
		v33_block(0x05BB1);
		error_screen();
	}
	v33_block(0x05BB2);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(iy_2 + 4u)) & 0xFFFFFu);
	v33_cycles((iy_2 + 4u) & 1u ? 7u : 5u);
	v33_write16((uint32_t)ds1_2 << 4, aw);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(iy_2 + 6u)) & 0xFFFFFu);
	v33_cycles((iy_2 + 6u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, aw);
	v33_write8((((uint32_t)ds1_2 << 4) + 0x45u) & 0xFFFFFu, v33_read8(((ds0 << 4) + (uint16_t)(iy_2 + 3u)) & 0xFFFFFu));
	aw_2 = v33_read8(((ds0 << 4) + (uint16_t)(iy_2 + 1u)) & 0xFFFFFu) >> 4;
	zero = (uint8_t)(aw_2 - 4u) == 0u;
	if (zero)
	{
		v33_block(0x05BD5);
		v33_write16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu) | 1u);
		unk_E07B4++;
	}
	else
	{
		v33_block(0x05BD1);
		zero = (uint8_t)(aw_2 - 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x05BD5);
			v33_write16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu) | 1u);
			unk_E07B4++;
		}
	}
	v33_block(0x05BE1);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(iy_2 + 8u)) & 0xFFFFFu);
	v33_cycles((iy_2 + 8u) & 1u ? 7u : 5u);
	negative = (aw & aw) >> 15;
	if (negative ^ 1u)
	{
		v33_block(0x05BF2);
		aw = aw - unk_E2554 + 0x60u;
	}
	else
	{
		v33_block(0x05BE8);
		aw = 0u - aw + unk_E47E4;
	}
	v33_block(0x05BFA);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu, aw);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(iy_2 + 0xAu)) & 0xFFFFFu);
	v33_cycles((iy_2 + 0xAu) & 1u ? 7u : 5u);
	negative = (aw & aw) >> 15;
	if (negative ^ 1u)
	{
		v33_block(0x05C0F);
		aw = aw - unk_E2556 + 0x88u;
	}
	else
	{
		v33_block(0x05C05);
		aw = 0u - aw + unk_E47E6;
	}
	v33_block(0x05C17);
	dw = aw;
	aw_2 = (uint8_t)(unk_E2564 >> 8u);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x28u) & 0xFFFFFu, (aw_2 | ((aw_2 >> 7 ? 0xFFu : 0u) << 8)) + dw);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(iy_2 + 0xCu)) & 0xFFFFFu);
	v33_cycles((iy_2 + 0xCu) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu, aw);
	cw = v33_read8(((ds0 << 4) + iy_2) & 0xFFFFFu) + iy_2;
	ix = 0x90u;
	bw = iy_2 + 0xEu;
	for (;;)
	{
		v33_block(0x05C37);
		carry = bw < cw;
		if (carry ^ 1u)
			break;
		v33_block(0x05C3B);
		zero = (uint16_t)(ix - 0x9Eu) == 0u;
		carry = ix < 0x9Eu;
		if ((carry | zero) == 0u)
		{
			v33_block(0x05C41);
			error_screen();
		}
		v33_block(0x05C42);
		aw = v33_read16(((ds0 << 4) + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		v33_write16((((uint32_t)ds1_2 << 4) + ix) & 0xFFFFFu, aw);
		v33_cycles(ix & 1u ? 5u : 3u);
		bw += 2u;
		ix += 2u;
	}
	v33_block(0x05C4F);
	aw = ds0;
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_05C57(uint16_t *p_cw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw = 0, ix = 0, iy = 0;

	v33_block(0x05C57);
	unk_E2542 = 0xFFFFu;
	iy = 0x1D42u;
	ix = 0xFFFFu;
	cw = 0x100u;
	do
	{
		v33_block(0x05C67);
		v33_write16((0xE0000u + (uint16_t)(iy + 6u)) & 0xFFFFFu, ix);
		v33_cycles((iy + 6u) & 1u ? 5u : 3u);
		ix = iy;
		overflow = (uint32_t)(int16_t)iy + (int16_t)8u != (uint32_t)(int16_t)(iy + 8u);
		aux_carry = ((uint16_t)(iy ^ 8u ^ (iy + 8u)) >> 4) & 1u;
		negative = (uint16_t)(iy + 8u) >> 15;
		zero = (uint16_t)(iy + 8u) == 0u;
		parity = parity8((uint8_t)(iy + 8u));
		carry = (uint16_t)(iy + 8u) < iy;
		iy += 8u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x05C72);
	unk_E2544 = ix;
	*p_cw = cw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_05C78(uint16_t aw, uint16_t iy, uint16_t ds1, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix)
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
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_05CD0(uint16_t *p_aw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0, negative = 0;
	uint16_t aw_2 = 0, bp = 0, ds1_2 = 0, ix_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x05CD0);
	bp = unk_E2542;
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x05D01);
		iy = 0xFFFFu;
		*p_aw = aw;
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
			*p_aw = aw;
			*p_iy = iy;
			return;
		}
	}
	v33_block(0x05CE6);
	ix_2 = v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
	v33_cycles((bp + 6u) & 1u ? 7u : 5u);
	unk_E2542 = ix_2;
	aw_2 = unk_E2544;
	v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 6u) & 1u ? 5u : 3u);
	unk_E2544 = bp;
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
	v33_cycles((bp + 2u) & 1u ? 7u : 5u);
	ds1_2 = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	v33_cycles((bp + 4u) & 1u ? 7u : 5u);
	*p_aw = aw_2;
	*p_ix = ix_2;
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

void sub_05D1A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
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
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x05D1A);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw != 0u)
	{
		v33_block(0x05D1C);
		t1 = unk_E07B4;
		zero = (uint16_t)(cw - t1) == 0u;
		carry = cw < t1;
		if ((carry | zero) == 0u)
		{
			v33_block(0x05D23);
			cw = 0x30u;
			bw = 0x4780u;
			sub_02763(cw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x05D2E);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x05D30);
				unk_E07B4++;
				t2 = v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | 1u;
				overflow = 0u;
				aux_carry = 0u;
				negative = t2 >> 15;
				zero = t2 == 0u;
				parity = parity8((uint8_t)t2);
				v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, t2);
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
		}
		v33_block(0x05D3E);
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
	v33_block(0x05D23);
	cw = 0x30u;
	bw = 0x4780u;
	sub_02763(cw, &aw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x05D2E);
	if (carry ^ 1u)
	{
		v33_block(0x05D3E);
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
	v33_block(0x05D30);
	unk_E07B4++;
	t2 = v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | 1u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, t2);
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

void sub_06068(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x06068);
	ix = 0xFFFFu;
	t1 = unk_E2554;
	t2 = t1 - 0x1A0u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x1A0u != (uint32_t)(int16_t)(t1 - 0x1A0u);
	aux_carry = ((t1 ^ 0x1A0u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x1A0u;
	if (t1 >= 0x1A0u)
	{
		v33_block(0x06074);
		ix = 0x6078u;
	}
	v33_block(0x06077);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_060AC(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0;

	v33_block(0x060AC);
	ix = 0xFFFFu;
	t1 = unk_E2556;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	aux_carry = ((t1 ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = t1 < 0u;
	if (t1 != 0u)
	{
		v33_block(0x060B7);
		ix = 0x60BBu;
	}
	v33_block(0x060BA);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_060EF(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x060EF);
	ix = 0xFFFFu;
	t1 = unk_E2556;
	t2 = t1 - 0x100u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x100u != (uint32_t)(int16_t)(t1 - 0x100u);
	aux_carry = ((t1 ^ 0x100u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x100u;
	if (t1 >= 0x100u)
	{
		v33_block(0x060FB);
		ix = 0x60FFu;
	}
	v33_block(0x060FE);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0611B(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0611B);
	ix = 0xFFFFu;
	t1 = unk_E2556;
	t2 = t1 - 0x1D8u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x1D8u != (uint32_t)(int16_t)(t1 - 0x1D8u);
	aux_carry = ((t1 ^ 0x1D8u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x1D8u;
	if (t1 >= 0x1D8u)
	{
		v33_block(0x06127);
		ix = 0x612Bu;
	}
	v33_block(0x0612A);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_06185(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_ix)
{
	uint16_t aw = 0, cw = 0, ix = 0;

	v33_block(0x06185);
	cw = 1u;
	aw = 1u;
	unk_E254A = 1u;
	ix = 0x6196u;
	*p_aw = aw;
	*p_cw = cw;
	*p_ix = ix;
}

void sub_061F2(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x061F2);
	ix = 0xFFFFu;
	t1 = unk_E2554;
	t2 = t1 - 0x140u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x140u != (uint32_t)(int16_t)(t1 - 0x140u);
	aux_carry = ((t1 ^ 0x140u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x140u;
	if (t1 >= 0x140u)
	{
		v33_block(0x061FE);
		ix = 0x6202u;
	}
	v33_block(0x06201);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_06226(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x06226);
	ix = 0xFFFFu;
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
		v33_block(0x06232);
		ix = 0x6236u;
	}
	v33_block(0x06235);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0625A(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0625A);
	ix = 0xFFFFu;
	t1 = unk_E2554;
	t2 = t1 - 0x640u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x640u != (uint32_t)(int16_t)(t1 - 0x640u);
	aux_carry = ((t1 ^ 0x640u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x640u;
	if (t1 >= 0x640u)
	{
		v33_block(0x06266);
		ix = 0x626Au;
	}
	v33_block(0x06269);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0628E(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0628E);
	ix = 0xFFFFu;
	t1 = unk_E2554;
	t2 = t1 - 0x780u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x780u != (uint32_t)(int16_t)(t1 - 0x780u);
	aux_carry = ((t1 ^ 0x780u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x780u;
	if (t1 >= 0x780u)
	{
		v33_block(0x0629A);
		ix = 0x629Eu;
	}
	v33_block(0x0629D);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_062A4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_ix)
{
	uint16_t aw = 0, cw = 0, ix = 0;

	v33_block(0x062A4);
	cw = 0u;
	aw = 0u;
	unk_E254A = 0u;
	ix = 0x62B5u;
	*p_aw = aw;
	*p_cw = cw;
	*p_ix = ix;
}

void sub_062C7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x062C7);
	aw = unk_E2554;
	cw = 0x780u;
	t1 = aw - 0x780u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x780u != (uint32_t)(int16_t)(aw - 0x780u);
	aux_carry = ((aw ^ 0x780u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = aw < 0x780u;
	aw = t1;
	unk_E2554 = aw;
	ix = 0x62D8u;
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

void sub_06356(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x06356);
	ix = 0xFFFFu;
	t1 = unk_E2556;
	t2 = t1 - 0x480u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x480u != (uint32_t)(int16_t)(t1 - 0x480u);
	aux_carry = ((t1 ^ 0x480u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x480u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x06362);
		ix = 0x6366u;
	}
	v33_block(0x06365);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0637C(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0637C);
	ix = 0xFFFFu;
	t1 = unk_E2556;
	t2 = t1 - 0x170u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x170u != (uint32_t)(int16_t)(t1 - 0x170u);
	aux_carry = ((t1 ^ 0x170u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x170u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x06388);
		ix = 0x638Cu;
	}
	v33_block(0x0638B);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_063A2(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x063A2);
	ix = 0xFFFFu;
	t1 = unk_E2554;
	t2 = t1 - 0x640u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x640u != (uint32_t)(int16_t)(t1 - 0x640u);
	aux_carry = ((t1 ^ 0x640u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x640u;
	if (t1 > 0x640u)
	{
		v33_block(0x063AE);
		ix = 0x63B2u;
	}
	v33_block(0x063B1);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_063C8(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0;

	v33_block(0x063C8);
	ix = 0xFFFFu;
	t1 = unk_E2556;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	aux_carry = ((t1 ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = t1 < 0u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x063D3);
		ix = 0x63D7u;
	}
	v33_block(0x063D6);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_064D5(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x064D5);
	ix = 0xFFFFu;
	t1 = unk_E2554;
	t2 = t1 - 0x1E0u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x1E0u != (uint32_t)(int16_t)(t1 - 0x1E0u);
	aux_carry = ((t1 ^ 0x1E0u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x1E0u;
	if (t1 >= 0x1E0u)
	{
		v33_block(0x064E1);
		ix = 0x64E5u;
	}
	v33_block(0x064E4);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_064FB(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x064FB);
	ix = 0xFFFFu;
	t1 = unk_E2556;
	t2 = t1 - 0x360u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x360u != (uint32_t)(int16_t)(t1 - 0x360u);
	aux_carry = ((t1 ^ 0x360u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x360u;
	if (t1 >= 0x360u)
	{
		v33_block(0x06507);
		ix = 0x650Bu;
	}
	v33_block(0x0650A);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_06521(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x06521);
	ix = 0xFFFFu;
	t1 = unk_E2556;
	t2 = t1 - 0x360u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x360u != (uint32_t)(int16_t)(t1 - 0x360u);
	aux_carry = ((t1 ^ 0x360u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x360u;
	if (t1 != 0x360u)
	{
		v33_block(0x0652D);
		ix = 0x6531u;
	}
	v33_block(0x06530);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_06599(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x06599);
	ix = 0xFFFFu;
	t1 = unk_E2554;
	t2 = t1 - 0x9E0u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x9E0u != (uint32_t)(int16_t)(t1 - 0x9E0u);
	aux_carry = ((t1 ^ 0x9E0u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x9E0u;
	if (t1 >= 0x9E0u)
	{
		v33_block(0x065A5);
		ix = 0x65A9u;
	}
	v33_block(0x065A8);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_06659(uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x06659);
	ix = 0xFFFFu;
	t1 = unk_E2554;
	t2 = t1 - 0x280u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x280u != (uint32_t)(int16_t)(t1 - 0x280u);
	aux_carry = ((t1 ^ 0x280u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x280u;
	if (t1 >= 0x280u)
	{
		v33_block(0x06665);
		ix = 0x6669u;
	}
	v33_block(0x06668);
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_066AD(uint16_t *p_cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw = 0;
	uint16_t t1 = 0;

	v33_block(0x066AD);
	cw = unk_E2546 + 1u;
	t1 = cw - 0xDu;
	overflow = (uint32_t)(int16_t)cw - (int16_t)0xDu != (uint32_t)(int16_t)(cw - 0xDu);
	aux_carry = ((cw ^ 0xDu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = cw < 0xDu;
	if (carry == 0u)
	{
		v33_block(0x066B8);
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		cw = 0u;
	}
	v33_block(0x066BA);
	unk_E2546 = cw;
	*p_cw = cw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_066C0(uint16_t *p_cw, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw = 0;
	uint16_t t1 = 0;

	v33_block(0x066C0);
	cw = unk_E2546;
	t1 = cw - 1u;
	overflow = cw == 0x8000u;
	aux_carry = ((t1 ^ cw) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	cw = t1;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x066C8);
		cw = 0xCu;
	}
	v33_block(0x066CB);
	unk_E2546 = cw;
	*p_cw = cw;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_066D1(uint16_t *p_cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw = 0;
	uint16_t t1 = 0;

	v33_block(0x066D1);
	cw = unk_E2546 + 1u;
	t1 = cw - 7u;
	overflow = (uint32_t)(int16_t)cw - (int16_t)7u != (uint32_t)(int16_t)(cw - 7u);
	aux_carry = ((cw ^ 7u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = cw < 7u;
	if (carry == 0u)
	{
		v33_block(0x066DC);
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		cw = 0u;
	}
	v33_block(0x066DE);
	unk_E2546 = cw;
	*p_cw = cw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_066E4(uint16_t *p_aw, uint16_t *p_bw)
{
	uint16_t aw = 0, bw = 0;

	v33_block(0x066E4);
	bw = unk_E2546;
	aw = ((uint32_t)rom_05D4D << 8) | 0xFFu;
	unk_E254E = aw;
	*p_aw = aw;
	*p_bw = bw;
}

void sub_066F5(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x066F5);
	t1 = unk_E1D3C;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (zero ^ 1u)
	{
		v33_block(0x06716);
		aw = unk_E254E;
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
	v33_block(0x066FE);
	sub_04F23(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06703);
	if (carry ^ 1u)
	{
		v33_block(0x06716);
		aw = unk_E254E;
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
	v33_block(0x06705);
	aw = unk_E254E;
	t2 = aw - 1u;
	overflow = aw == 0x8000u;
	aux_carry = ((aw ^ 1u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	aw = t2;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x0670E);
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		aw = 0u;
	}
	v33_block(0x06710);
	unk_E254E = aw;
	carry = 1u;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0671C(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t saved_ds1 = 0, saved_ix = 0;
	uint16_t t1 = 0;

	v33_block(0x0671C);
	aw = 0x20u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06724);
	AS16(unk_E2548) = 0u;
	unk_E254A = 0u;
	unk_E1D3C = 0u;
	AS16(unk_E254C) = 0u;
	sub_653B8();
	v33_block(0x06745);
	sub_3DFBD(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0674A);
	unk_E2550 = 0u;
	sub_21415();
	v33_block(0x06756);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0675E);
	bp = 0x7F6u;
	sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06766);
	bp = 0x832u;
	sub_0162A(bp, &ignored16, &cw, &ignored16_5, &ignored16_6, &ignored16_7, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_068F4(ix, ds1, &ignored16, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06786);
	ix += 8u;
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	saved_ds1 = ds1;
	saved_ix = ix;
	sub_0597A(aw, dw, &cw, &bp, &ignored16_7, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06797);
	ix = saved_ix;
	ds1 = saved_ds1;
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	t1 = bw + 1u;
	overflow = (uint32_t)(int16_t)bw - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bw + 1u);
	aux_carry = ((bw ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = bw < 0xFFFFu;
	if (zero == 0u)
	{
		v33_block(0x067A2);
		sub_021E4(ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x067A7);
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

void sub_067CB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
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
	uint16_t aw = 0, dw = 0;

	v33_block(0x067CB);
	aw = 0x2268u;
	dw = 0x7000u;
	sub_0597A(aw, dw, &cw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x067D6);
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

void sub_067D7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x067D7);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x067DF);
	v33_write16((uint32_t)ds1 << 4, 0x67EEu);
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

void sub_067EE(uint32_t direction, uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, ds1 = 0;

	v33_block(0x067EE);
	if (unk_E254A != 1u)
	{
		v33_block(0x067F6);
		unk_E1D3C = 0u;
		*p_aw = aw_2;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_dw = dw;
		return;
	}
	v33_block(0x06802);
	unk_E1D3C = 0u;
	if ((uint8_t)unk_E07B8 != 0u)
	{
		v33_block(0x06811);
		unk_E1D3C = 1u;
	}
	v33_block(0x06818);
	bp = 0x4480u;
	sub_06833(bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06820);
	bp = 0x4540u;
	sub_06833(bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06828);
	bp = 0x4600u;
	sub_06833(bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06830);
	bp = 0x46C0u;
	*p_aw = aw;
	*p_dw = dw;
	sub_06833(bp, p_aw, p_dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_bp = bp;
	*p_ix = ix;
}

void sub_06833(uint16_t bp, uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t4 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t5 = 0, t6 = 0;

	v33_block(0x06833);
	t1 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	t2 = t1 - 0x2953u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x2953u != (uint32_t)(int16_t)(t1 - 0x2953u);
	aux_carry = ((t1 ^ 0x2953u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x2953u;
	v33_cycles(bp & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0683A);
		t3 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t3 - (int16_t)0u != (uint32_t)(int16_t)t3;
		aux_carry = ((t3 ^ t3) >> 4) & 1u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		carry = t3 < 0u;
		v33_cycles((bp + 2u) & 1u ? 8u : 6u);
	}
	v33_block(0x0683F);
	if (zero == 0u)
	{
		v33_block(0x06841);
		aw = unk_E255A;
		dw = aw >> 15 ? 0xFFFFu : 0u;
		dw = (dw & ~0xFFu) | (aw >> 8);
		t4 = v33_read8((0xE0000u + (uint16_t)(bp + 0x2Au)) & 0xFFFFFu);
		carry = (uint8_t)(t4 + aw) < t4;
		v33_write8((0xE0000u + (uint16_t)(bp + 0x2Au)) & 0xFFFFFu, t4 + aw);
		t5 = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		t6 = t5 + dw + carry;
		overflow = v33_overflow_add16(t5, dw, carry);
		aux_carry = ((t5 ^ dw ^ t6) >> 4) & 1u;
		negative = t6 >> 15;
		zero = t6 == 0u;
		parity = parity8((uint8_t)t6);
		carry = v33_carry_add16(t5, dw, carry);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, t6);
		v33_cycles((bp + 0x26u) & 1u ? 0xBu : 7u);
	}
	v33_block(0x0684E);
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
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

void sub_06891(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0;
	uint8_t t1 = 0, t5 = 0;
	uint16_t t4 = 0;
	uint32_t t2 = 0, t3 = 0;

	v33_block(0x06891);
	aw = unk_E2564;
	zero = ((aw >> 8) & (aw >> 8)) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06899);
		aw = 0u;
		cw = unk_E2568;
		t1 = (cw >> 8) & (cw >> 8);
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 7;
		zero = t1 == 0u;
		parity = parity8(t1);
		if (t1 == 0u)
		{
			v33_block(0x068EF);
			AS16(unk_E2566) = aw;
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
	}
	v33_block(0x068A4);
	t2 = (uint32_t)(int16_t)unk_E2568 * (int16_t)unk_E256C;
	cw = ((uint16_t)t2 >> 8) | ((uint32_t)(uint8_t)(t2 >> 16) << 8);
	t3 = (uint32_t)(int16_t)unk_E2564 * (int16_t)unk_E256A;
	dw = (uint16_t)(t3 >> 16);
	unk_E2568 -= (((uint16_t)t3 >> 8) | ((uint32_t)(uint8_t)dw << 8)) + cw;
	aw = unk_E2568 + unk_E2564;
	t4 = aw - 0x800u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x800u != (uint32_t)(int16_t)(aw - 0x800u);
	negative = t4 >> 15;
	zero = t4 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x068D3);
		aw = 0x800u;
		v33_block(0x068E1);
		dw = (dw & ~0xFFu) | (uint8_t)(unk_E2564 >> 8u);
		unk_E2564 = aw;
		aw = (aw & ~0xFFu) | (uint8_t)dw;
		t5 = aw - (aw >> 8);
		overflow = (uint32_t)(int8_t)aw - (int8_t)(aw >> 8) != (uint32_t)(int8_t)(aw - (aw >> 8));
		aux_carry = ((uint8_t)(aw ^ (aw >> 8) ^ t5) >> 4) & 1u;
		negative = t5 >> 7;
		zero = t5 == 0u;
		parity = parity8(t5);
		carry = (uint8_t)aw < aw >> 8;
		aw = t5 | ((t5 >> 7 ? 0xFFu : 0u) << 8);
		v33_block(0x068EF);
		AS16(unk_E2566) = aw;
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
	v33_block(0x068D9);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0xF800u != (uint32_t)(int16_t)(aw + 0x800u);
	negative = (uint16_t)(aw + 0x800u) >> 15;
	if ((negative != overflow) ^ 1u)
	{
		v33_block(0x068E1);
		dw = (dw & ~0xFFu) | (uint8_t)(unk_E2564 >> 8u);
		unk_E2564 = aw;
		aw = (aw & ~0xFFu) | (uint8_t)dw;
		t5 = aw - (aw >> 8);
		overflow = (uint32_t)(int8_t)aw - (int8_t)(aw >> 8) != (uint32_t)(int8_t)(aw - (aw >> 8));
		aux_carry = ((uint8_t)(aw ^ (aw >> 8) ^ t5) >> 4) & 1u;
		negative = t5 >> 7;
		zero = t5 == 0u;
		parity = parity8(t5);
		carry = (uint8_t)aw < aw >> 8;
		aw = t5 | ((t5 >> 7 ? 0xFFu : 0u) << 8);
		v33_block(0x068EF);
		AS16(unk_E2566) = aw;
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
	v33_block(0x068DE);
	aw = 0xF800u;
	v33_block(0x068E1);
	dw = (dw & ~0xFFu) | (uint8_t)(unk_E2564 >> 8u);
	unk_E2564 = aw;
	aw = (aw & ~0xFFu) | (uint8_t)dw;
	t5 = aw - (aw >> 8);
	overflow = (uint32_t)(int8_t)aw - (int8_t)(aw >> 8) != (uint32_t)(int8_t)(aw - (aw >> 8));
	aux_carry = ((uint8_t)(aw ^ (aw >> 8) ^ t5) >> 4) & 1u;
	negative = t5 >> 7;
	zero = t5 == 0u;
	parity = parity8(t5);
	carry = (uint8_t)aw < aw >> 8;
	aw = t5 | ((t5 >> 7 ? 0xFFu : 0u) << 8);
	v33_block(0x068EF);
	AS16(unk_E2566) = aw;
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

void sub_068F4(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, dw = 0;

	v33_block(0x068F4);
	unk_E2580 = 0u;
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	unk_E2554 = aw;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	unk_E2556 = aw;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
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
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_06951(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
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
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	v33_block(0x06951);
	sub_0704D(&aw, &cw, &dw, &bw, &bp, &ix, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x06956);
	switch (unk_E2562)
	{
	case 0x006B1Du:
		sub_06B1D();
		break;
	case 0x006B30u:
		sub_06B30(&dw, &bw);
		break;
	case 0x006B53u:
		sub_06B53(&dw, &bw);
		break;
	case 0x006B85u:
		sub_06B85(&dw, &bw);
		break;
	case 0x006BB7u:
		sub_06BB7(&dw, &bw);
		break;
	case 0x006C60u:
		sub_06C60(&dw, &bw);
		break;
	case 0x006CD8u:
		sub_06CD8(&dw, &bw);
		break;
	case 0x006CF0u:
		sub_06CF0(&dw, &bw);
		break;
	case 0x006D08u:
		sub_06D08(&dw, &bw);
		break;
	case 0x006D68u:
		sub_06D68(&dw, &bw);
		break;
	default:
		v33_invalid_jump(unk_E2562);
	}
	v33_block(0x0695B);
	sub_06891(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0695E);
	bp_2 = 0x7F6u;
	iy = unk_E258A;
	ds1 = unk_E258C;
	ix_2 = iy + 4u;
	jump_target = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu)) & 0xFFFFFu;
	switch (jump_target)
	{
	case 0x000500u:
		sub_00500();
		break;
	case 0x000507u:
		sub_00507((uint8_t)aw_2);
		break;
	case 0x00050Cu:
		sub_0050C((uint8_t)aw_2);
		break;
	case 0x000511u:
		sub_00511(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x000526u:
		sub_00526();
		break;
	case 0x00052Du:
		sub_0052D(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		sub_00E51(aw_2, cw_2, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x000E9Au:
		sub_00E9A(bw, ix_2, ds1, direction, &aw_2, &dw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00103Cu:
		sub_0103C(ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001086u:
		sub_01086(aw_2, dw, ds1, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0010B7u:
		sub_010B7(aw_2, dw, ds1, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0010E2u:
		sub_010E2(dw, ds1, &aw_2, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00110Fu:
		sub_0110F(aw_2, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00111Au:
		sub_0111A(dw, ds1, &aw_2, &cw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001156u:
		sub_01156(direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0011A8u:
		sub_011A8(direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0011B1u:
		sub_011B1(ds1, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0011E0u:
		sub_011E0(dw, ds1, &aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001204u:
		sub_01204(ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001261u:
		sub_01261(dw, ds1, &aw_2, &cw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001283u:
		sub_01283(dw, ds1, &aw_2, &cw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00128Au:
		sub_0128A(&aw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0012A1u:
		sub_012A1(ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00131Eu:
		sub_0131E(ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001326u:
		sub_01326(ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001374u:
		sub_01374(ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0013A0u:
		sub_013A0(&aw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0013D4u:
		sub_013D4(bp_2, &aw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0013F3u:
		sub_013F3(bp_2, ix_2, ds1, &aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001492u:
		sub_01492(bp_2, &aw_2, &cw_2, &carry, &parity, &zero, &negative);
		break;
	case 0x0014A5u:
		sub_014A5(cw_2, bp_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0014D4u:
		sub_014D4(aw_2, cw_2, bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0014E7u:
		sub_014E7(bp_2, &aw_2, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0014FFu:
		sub_014FF(bp_2, &aw_2, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00151Au:
		sub_0151A(aw_2, cw_2, bp_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001538u:
		sub_01538(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001541u:
		sub_01541(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00154Au:
		sub_0154A(bp_2, &aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001575u:
		sub_01575(bp_2, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0015A1u:
		sub_015A1(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001616u:
		sub_01616(aw_2, dw, bp_2, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00162Au:
		sub_0162A(bp_2, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00163Au:
		sub_0163A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00163Du:
		sub_0163D(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001653u:
		sub_01653(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001657u:
		sub_01657(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0018BEu:
		sub_018BE(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0019FDu:
		sub_019FD(&aw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001B4Du:
		sub_01B4D(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001B74u:
		sub_01B74(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001BC0u:
		sub_01BC0(&cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001C09u:
		sub_01C09(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001C3Au:
		sub_01C3A(&aw_2, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001C59u:
		sub_01C59(&aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001CB6u:
		sub_01CB6(&aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001D23u:
		sub_01D23(ds1, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001D79u:
		sub_01D79(ds1, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001DF3u:
		sub_01DF3(ds1, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001E1Eu:
		sub_01E1E(&aw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001E58u:
		sub_01E58(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001F1Au:
		sub_01F1A(direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002111u:
		sub_02111(dw, &aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002158u:
		sub_02158((uint8_t)cw_2, dw, &aw_2, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002181u:
		sub_02181(aw_2, (uint8_t)dw);
		break;
	case 0x002192u:
		sub_02192(&aw_2, &cw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0021AEu:
		sub_021AE(&bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0021C2u:
		sub_021C2((uint8_t)cw_2, ds1, &aw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0021E4u:
		sub_021E4(ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0022CDu:
		sub_022CD(ds1);
		break;
	case 0x0022EAu:
		sub_022EA(dw, &aw_2, &cw_2, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002300u:
		sub_02300(dw, &aw_2, &cw_2, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002316u:
		sub_02316(&aw_2, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00232Au:
		sub_0232A(&aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002360u:
		sub_02360(direction, &aw_2, &cw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0023A3u:
		sub_023A3(cw_2, dw, &aw_2, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002418u:
		sub_02418(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00261Eu:
		sub_0261E(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002763u:
		sub_02763(cw_2, &aw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002774u:
		sub_02774(cw_2, &aw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0027CEu:
		sub_027CE(direction, &aw_2, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002861u:
		sub_02861(direction, &aw_2, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00287Du:
		sub_0287D(direction, &aw_2, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002954u:
		sub_02954(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0029E4u:
		sub_029E4(&aw_2, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002A7Au:
		sub_02A7A((uint8_t)aw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002A9Bu:
		sub_02A9B(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002AB8u:
		sub_02AB8(direction, &aw_2, &cw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002B08u:
		sub_02B08(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002D52u:
		sub_02D52(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0036EAu:
		sub_036EA((uint8_t)cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0036F7u:
		sub_036F7((uint8_t)cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00370Du:
		sub_0370D((uint8_t)cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00371Au:
		sub_0371A(&cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003730u:
		sub_03730((uint8_t)aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003758u:
		sub_03758(cw_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003771u:
		sub_03771(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0037BBu:
		sub_037BB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003919u:
		sub_03919(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003959u:
		sub_03959(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00395Bu:
		sub_0395B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00395Eu:
		sub_0395E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00399Fu:
		sub_0399F(ix_2, iy, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0039C3u:
		sub_039C3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003C9Au:
		sub_03C9A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003C9Fu:
		sub_03C9F(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003CCAu:
		sub_03CCA(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00417Bu:
		sub_0417B(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0041AFu:
		sub_041AF(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0041C9u:
		sub_041C9(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00421Au:
		sub_0421A(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004271u:
		sub_04271(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004292u:
		sub_04292(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0042C0u:
		sub_042C0(cw_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0042C8u:
		sub_042C8(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00436Du:
		sub_0436D(cw_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004576u:
		sub_04576(bp_2, &aw_2, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0045F9u:
		sub_045F9(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004D87u:
		sub_04D87(ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004D9Du:
		sub_04D9D(&aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004DB8u:
		sub_04DB8(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004DDAu:
		sub_04DDA(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004DF5u:
		sub_04DF5(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004E32u:
		sub_04E32(bp_2, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004E9Au:
		sub_04E9A(direction, &aw_2, &cw_2, &dw, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		sub_04F7C(&bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004FA6u:
		sub_04FA6(&aw_2, &cw_2, &dw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004FDEu:
		sub_04FDE(&aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004FF9u:
		sub_04FF9(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00504Au:
		sub_0504A(&cw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00506Cu:
		sub_0506C(&aw_2, &cw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0055B4u:
		sub_055B4(direction, &aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00597Au:
		sub_0597A(aw_2, dw, &cw_2, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0059A4u:
		sub_059A4();
		break;
	case 0x005D1Au:
		sub_05D1A(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006068u:
		sub_06068(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0060ACu:
		sub_060AC(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0060EFu:
		sub_060EF(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00611Bu:
		sub_0611B(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006185u:
		sub_06185(&aw_2, &cw_2, &ix_2);
		break;
	case 0x0061F2u:
		sub_061F2(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006226u:
		sub_06226(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00625Au:
		sub_0625A(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00628Eu:
		sub_0628E(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0062A4u:
		sub_062A4(&aw_2, &cw_2, &ix_2);
		break;
	case 0x0062C7u:
		sub_062C7(&aw_2, &cw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006356u:
		sub_06356(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00637Cu:
		sub_0637C(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0063A2u:
		sub_063A2(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0063C8u:
		sub_063C8(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0064D5u:
		sub_064D5(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0064FBu:
		sub_064FB(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006521u:
		sub_06521(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006599u:
		sub_06599(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006659u:
		sub_06659(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066ADu:
		sub_066AD(&cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066C0u:
		sub_066C0(&cw_2, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066D1u:
		sub_066D1(&cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066E4u:
		sub_066E4(&aw_2, &bw);
		break;
	case 0x0066F5u:
		sub_066F5(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00671Cu:
		sub_0671C(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0067CBu:
		sub_067CB(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0067D7u:
		sub_067D7(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006833u:
		sub_06833(bp_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		sub_068F4(ix_2, ds1, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006951u:
		sub_06951(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x00697Bu:
		sub_0697B(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006993u:
		sub_06993();
		break;
	case 0x0069A2u:
		aw_2 = sub_069A2(ix_2, ds1);
		break;
	case 0x0069CFu:
		aw_2 = sub_069CF(ix_2, ds1);
		break;
	case 0x0069FCu:
		aw_2 = sub_069FC(ix_2, ds1);
		break;
	case 0x006A2Au:
		sub_06A2A(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006A6Cu:
		sub_06A6C(ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006A94u:
		sub_06A94(ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006AD8u:
		sub_06AD8(ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x007027u:
		sub_07027(aw_2, dw);
		break;
	case 0x00704Du:
		sub_0704D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x007131u:
		sub_07131(bp_2, &aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00713Bu:
		sub_0713B(ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00715Bu:
		sub_0715B(bp_2, ix_2, ds1, &aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x007F31u:
		sub_07F31(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008BBCu:
		sub_08BBC(ix_2, ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008BD8u:
		sub_08BD8(ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008C2Au:
		sub_08C2A(aw_2, ix_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008E73u:
		sub_08E73(&aw_2, &cw_2, &dw, &bw, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008E7Au:
		sub_08E7A(ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008F4Du:
		sub_08F4D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0092B7u:
		sub_092B7(cw_2, bw, bp_2, ix_2, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009489u:
		sub_09489(ds1, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0098C5u:
		sub_098C5(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009C6Au:
		sub_09C6A(ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009CADu:
		sub_09CAD(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009EF9u:
		sub_09EF9(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009F67u:
		sub_09F67(cw_2, ix_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A05Au:
		sub_0A05A(ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A1A9u:
		sub_0A1A9(ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A1F2u:
		sub_0A1F2(ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A43Bu:
		sub_0A43B(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A5A5u:
		sub_0A5A5(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00AC13u:
		sub_0AC13(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00AC2Eu:
		sub_0AC2E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00B7E9u:
		sub_0B7E9(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00C80Au:
		sub_0C80A(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00C8C0u:
		sub_0C8C0(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00CD37u:
		sub_0CD37(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00CDFAu:
		sub_0CDFA(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00CE46u:
		sub_0CE46(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D0B4u:
		sub_0D0B4(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D51Au:
		sub_0D51A(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D54Du:
		sub_0D54D(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D580u:
		sub_0D580(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D596u:
		sub_0D596(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D611u:
		sub_0D611(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D6C8u:
		sub_0D6C8(aw_2, cw_2, bp_2, ix_2, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D71Bu:
		sub_0D71B(aw_2, cw_2, dw, bw, bp_2, ix_2, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D824u:
		sub_0D824(aw_2, cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00E0CAu:
		sub_0E0CA(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00EE13u:
		sub_0EE13(direction, &aw_2, &dw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00EF5Cu:
		sub_0EF5C(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00EFFBu:
		sub_0EFFB(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F028u:
		sub_0F028(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F415u:
		sub_0F415(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F56Au:
		sub_0F56A(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F5A5u:
		sub_0F5A5(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F5CFu:
		sub_0F5CF(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F60Eu:
		sub_0F60E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F734u:
		sub_0F734(aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F747u:
		sub_0F747(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F77Au:
		sub_0F77A(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F795u:
		sub_0F795(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F992u:
		sub_0F992(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F9C3u:
		sub_0F9C3(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F9E7u:
		sub_0F9E7(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FA18u:
		sub_0FA18(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FA54u:
		sub_0FA54(aw_2, cw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FA6Eu:
		sub_0FA6E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FB28u:
		sub_0FB28(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FB7Bu:
		sub_0FB7B(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FBDFu:
		sub_0FBDF(direction, &aw_2, &cw_2, &ix_2, &iy, &ds1);
		break;
	case 0x00FBF6u:
		sub_0FBF6(direction, &aw_2, &cw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC22u:
		sub_0FC22(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC6Du:
		sub_0FC6D((uint8_t)aw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC81u:
		sub_0FC81(&cw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC93u:
		sub_0FC93(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FCCBu:
		sub_0FCCB(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x00FD05u:
		sub_0FD05(aw_2, cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0115E1u:
		sub_115E1(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x012067u:
		sub_12067(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01271Bu:
		sub_1271B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x012792u:
		sub_12792(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x012CABu:
		sub_12CAB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x012CB0u:
		sub_12CB0(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x0132D8u:
		sub_132D8(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x013658u:
		sub_13658(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013686u:
		sub_13686(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01370Du:
		sub_1370D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013725u:
		sub_13725(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01373Du:
		sub_1373D(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013746u:
		sub_13746(&aw_2, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x013755u:
		sub_13755(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01375Eu:
		sub_1375E(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01376Du:
		sub_1376D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01378Fu:
		sub_1378F(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013981u:
		sub_13981(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x0139A3u:
		sub_139A3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013CBAu:
		sub_13CBA(direction, &aw_2, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x015631u:
		sub_15631(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x015DA5u:
		sub_15DA5(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x016091u:
		sub_16091(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0168CCu:
		sub_168CC(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x016939u:
		sub_16939(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x016E03u:
		sub_16E03(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01738Eu:
		sub_1738E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017564u:
		sub_17564(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01757Cu:
		sub_1757C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017580u:
		sub_17580(&aw_2, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01762Cu:
		sub_1762C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017654u:
		sub_17654(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017675u:
		sub_17675(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017694u:
		sub_17694(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0176A9u:
		sub_176A9(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0176BEu:
		sub_176BE(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0176E9u:
		sub_176E9(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017703u:
		sub_17703(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017739u:
		sub_17739(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017747u:
		sub_17747(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017756u:
		sub_17756(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01776Eu:
		sub_1776E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017786u:
		sub_17786(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01778Fu:
		sub_1778F(&aw_2, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01779Eu:
		sub_1779E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0178C2u:
		sub_178C2(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0178E7u:
		sub_178E7(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01790Cu:
		sub_1790C(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01791Eu:
		sub_1791E(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017927u:
		sub_17927(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017B38u:
		sub_17B38(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x017B5Au:
		sub_17B5A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017E01u:
		sub_17E01(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017E89u:
		sub_17E89(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01800Au:
		sub_1800A(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x018023u:
		sub_18023(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01989Au:
		sub_1989A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01A390u:
		sub_1A390(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01A831u:
		sub_1A831(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01A89Eu:
		sub_1A89E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01ADABu:
		sub_1ADAB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01AE6Bu:
		sub_1AE6B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01B673u:
		sub_1B673(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B68Bu:
		sub_1B68B(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B69Bu:
		sub_1B69B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B6B3u:
		sub_1B6B3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B6CBu:
		sub_1B6CB(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B6D4u:
		sub_1B6D4(&aw_2, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01B6E3u:
		sub_1B6E3(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B71Bu:
		sub_1B71B(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B743u:
		sub_1B743(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B754u:
		sub_1B754(&carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01B75Eu:
		sub_1B75E(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B767u:
		sub_1B767(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B953u:
		sub_1B953(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01B975u:
		sub_1B975(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01BC84u:
		sub_1BC84(direction, &aw_2, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01D0DCu:
		sub_1D0DC(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01DBD2u:
		sub_1DBD2(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01DFF3u:
		sub_1DFF3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01E060u:
		sub_1E060(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01E5F7u:
		sub_1E5F7(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01EC5Au:
		sub_1EC5A();
		break;
	case 0x01EC6Du:
		sub_1EC6D(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ECE1u:
		sub_1ECE1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ECE8u:
		sub_1ECE8(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED13u:
		sub_1ED13(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED1Cu:
		sub_1ED1C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED40u:
		sub_1ED40(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED58u:
		sub_1ED58(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED70u:
		sub_1ED70(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED79u:
		sub_1ED79(&aw_2, &carry, &parity, &zero, &negative);
		break;
	case 0x01ED83u:
		sub_1ED83(&aw_2, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01ED92u:
		sub_1ED92(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01EF47u:
		sub_1EF47(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01EF69u:
		sub_1EF69(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F5C6u:
		sub_1F5C6(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F5DFu:
		sub_1F5DF(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F9AAu:
		sub_1F9AA(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F9E7u:
		sub_1F9E7(ds1, &aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01FA16u:
		sub_1FA16(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01FA53u:
		sub_1FA53(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020000u:
		sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020030u:
		sub_20030(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020048u:
		sub_20048(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020060u:
		sub_20060(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020078u:
		sub_20078(direction, &aw_2, &cw_2, &dw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02008Du:
		sub_2008D(&aw_2, &cw_2, &dw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0200CAu:
		sub_200CA(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020116u:
		sub_20116(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02017Fu:
		sub_2017F(&aw_2, &cw_2, &dw, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020188u:
		sub_20188(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0201CCu:
		sub_201CC(&aw_2, &dw, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020225u:
		sub_20225(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020233u:
		sub_20233(&aw_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020266u:
		sub_20266(&aw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020277u:
		sub_20277(bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020298u:
		sub_20298(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0202A3u:
		sub_202A3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0202D6u:
		sub_202D6(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0202E8u:
		sub_202E8(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020324u:
		sub_20324(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020331u:
		sub_20331(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02034Au:
		sub_2034A(&ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020366u:
		sub_20366(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020389u:
		sub_20389(&aw_2, &cw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0203A7u:
		sub_203A7(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02041Eu:
		sub_2041E(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0204D8u:
		sub_204D8(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020675u:
		sub_20675(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020698u:
		sub_20698(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209B0u:
		sub_209B0(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209C2u:
		sub_209C2(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209C7u:
		sub_209C7(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209CCu:
		sub_209CC(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020A64u:
		aw_2 = sub_20A64(ds1);
		break;
	case 0x020A7Au:
		sub_20A7A(bp_2, ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020AB7u:
		sub_20AB7(bp_2, ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B17u:
		sub_20B17(bp_2, ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B36u:
		sub_20B36(ds1, &aw_2, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B54u:
		sub_20B54(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B6Cu:
		sub_20B6C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020BACu:
		sub_20BAC(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020BC9u:
		sub_20BC9(iy, &aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020BE2u:
		sub_20BE2(iy, &aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020C11u:
		sub_20C11(&aw_2, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020C51u:
		sub_20C51(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020C73u:
		sub_20C73(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020DE8u:
		sub_20DE8(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E05u:
		sub_20E05(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E0Fu:
		sub_20E0F(&aw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E22u:
		sub_20E22(aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E89u:
		sub_20E89(bp_2, &aw_2, &cw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020EC2u:
		sub_20EC2(bp_2, &aw_2, &cw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020EFAu:
		sub_20EFA(ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F05u:
		sub_20F05(ds1, &aw_2, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F2Au:
		sub_20F2A(ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F31u:
		sub_20F31(ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F6Fu:
		sub_20F6F(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F89u:
		sub_20F89(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F8Eu:
		sub_20F8E(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02100Au:
		sub_2100A(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021069u:
		sub_21069(aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021083u:
		sub_21083(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0210AFu:
		sub_210AF(bp_2, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021123u:
		sub_21123(&aw_2, &cw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02113Au:
		sub_2113A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02114Fu:
		sub_2114F(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021181u:
		sub_21181(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0211A4u:
		sub_211A4(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0211C5u:
		sub_211C5(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x02120Eu:
		sub_2120E(aw_2, cw_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02125Du:
		sub_2125D(dw, bw, &aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0212CDu:
		sub_212CD(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021384u:
		sub_21384(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0213B1u:
		sub_213B1(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0213FEu:
		sub_213FE(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02140Eu:
		sub_2140E();
		break;
	case 0x021415u:
		sub_21415();
		break;
	case 0x021529u:
		sub_21529(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0216F6u:
		sub_216F6(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021715u:
		sub_21715(&aw_2, &cw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021721u:
		sub_21721(cw_2, &aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021757u:
		sub_21757(&cw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021783u:
		sub_21783(&aw_2, &cw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0217B7u:
		sub_217B7(&cw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0217DAu:
		sub_217DA(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0218A4u:
		sub_218A4(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0218FBu:
		sub_218FB(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02190Eu:
		sub_2190E(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021921u:
		sub_21921(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02192Du:
		sub_2192D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021941u:
		sub_21941(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021967u:
		sub_21967(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021978u:
		sub_21978(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0219F5u:
		sub_219F5(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0227F6u:
		sub_227F6(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x023A7Au:
		sub_23A7A(aw_2, cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x024E8Au:
		sub_24E8A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x024ECFu:
		sub_24ECF(&aw_2, &cw_2, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x024FFCu:
		sub_24FFC(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025148u:
		sub_25148(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025288u:
		sub_25288(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x02559Au:
		sub_2559A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025D75u:
		sub_25D75(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025F5Du:
		sub_25F5D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x026571u:
		sub_26571(&aw_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02675Du:
		sub_2675D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0267D6u:
		sub_267D6(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x026809u:
		sub_26809(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02683Cu:
		sub_2683C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02686Du:
		sub_2686D(dw, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02689Cu:
		sub_2689C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02691Cu:
		sub_2691C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x026942u:
		sub_26942(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0269DBu:
		sub_269DB(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0274C1u:
		sub_274C1(&cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0274D0u:
		sub_274D0(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0279A2u:
		sub_279A2(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x028365u:
		sub_28365(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x028616u:
		sub_28616(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x028914u:
		sub_28914(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x028F10u:
		sub_28F10(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x029664u:
		sub_29664(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02968Eu:
		sub_2968E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0296B3u:
		sub_296B3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0297ACu:
		sub_297AC(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AA54u:
		sub_2AA54(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AAA0u:
		sub_2AAA0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AAB1u:
		sub_2AAB1(&aw_2, &cw_2, &dw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AACDu:
		sub_2AACD(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AB5Du:
		sub_2AB5D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AB99u:
		sub_2AB99(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02ABBBu:
		sub_2ABBB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02ABD8u:
		sub_2ABD8(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02B34Du:
		sub_2B34D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x02BDE0u:
		sub_2BDE0(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02C16Cu:
		sub_2C16C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02C179u:
		sub_2C179(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E280u:
		sub_2E280(&aw_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E2ABu:
		sub_2E2AB(&aw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E329u:
		sub_2E329(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E398u:
		sub_2E398(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E4E3u:
		sub_2E4E3(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E53Au:
		sub_2E53A(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E5E0u:
		sub_2E5E0(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03033Fu:
		sub_3033F(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0304ECu:
		sub_304EC(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0305F5u:
		sub_305F5(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030A24u:
		sub_30A24(&aw_2, &cw_2, &dw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030A93u:
		sub_30A93(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030ACFu:
		sub_30ACF(aw_2, cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030AE1u:
		sub_30AE1(aw_2, cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030BABu:
		sub_30BAB(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x031466u:
		sub_31466(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x032531u:
		sub_32531(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03254Du:
		sub_3254D(&aw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03366Eu:
		sub_3366E(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0336AFu:
		sub_336AF(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0336CDu:
		sub_336CD(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x033709u:
		sub_33709(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x033756u:
		sub_33756(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03379Du:
		sub_3379D(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0337F6u:
		sub_337F6(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x034CBEu:
		sub_34CBE(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03574Au:
		sub_3574A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035775u:
		sub_35775(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0357A6u:
		sub_357A6(&aw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0357D9u:
		sub_357D9(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035835u:
		sub_35835(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035884u:
		sub_35884(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035890u:
		sub_35890(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035DE8u:
		sub_35DE8(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x037B71u:
		sub_37B71(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x037BB7u:
		sub_37BB7(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x037BDBu:
		sub_37BDB(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x037BF6u:
		sub_37BF6(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038051u:
		sub_38051(&aw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038A68u:
		sub_38A68(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038B21u:
		sub_38B21(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038B7Fu:
		sub_38B7F(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038BC9u:
		sub_38BC9(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038C05u:
		sub_38C05(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038C30u:
		sub_38C30(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038C5Bu:
		sub_38C5B(&aw_2, &dw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0394E4u:
		sub_394E4(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x03A28Fu:
		sub_3A28F(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03B168u:
		sub_3B168(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x03B195u:
		sub_3B195(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x03BED5u:
		sub_3BED5(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03BFEEu:
		sub_3BFEE(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03C01Bu:
		sub_3C01B(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03C465u:
		sub_3C465(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CAA0u:
		sub_3CAA0(direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CC2Eu:
		sub_3CC2E(dw, ds1, &aw_2, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CD31u:
		sub_3CD31(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CD58u:
		sub_3CD58(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D08Fu:
		sub_3D08F(ix_2, &aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D0AAu:
		sub_3D0AA(ix_2, &aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D166u:
		sub_3D166(ix_2, &aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D181u:
		sub_3D181(ix_2, &aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D19Cu:
		sub_3D19C(ix_2, &aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D53Du:
		sub_3D53D(cw_2, dw, &aw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D601u:
		sub_3D601(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D659u:
		sub_3D659(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D721u:
		sub_3D721(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D767u:
		sub_3D767(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D778u:
		sub_3D778(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D789u:
		sub_3D789(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D7C8u:
		sub_3D7C8(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D7D9u:
		sub_3D7D9(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D7EAu:
		sub_3D7EA(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D95Du:
		sub_3D95D(aw_2, cw_2, &dw, &bw, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D998u:
		sub_3D998(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DB95u:
		sub_3DB95(&aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DBA7u:
		sub_3DBA7(&aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DBB9u:
		sub_3DBB9(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DBE6u:
		sub_3DBE6(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DCCEu:
		sub_3DCCE(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DCEFu:
		sub_3DCEF(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DD00u:
		sub_3DD00(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DD4Cu:
		sub_3DD4C(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DD76u:
		sub_3DD76(iy, ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DDF4u:
		sub_3DDF4(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DE08u:
		sub_3DE08(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DE3Bu:
		sub_3DE3B(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DE80u:
		sub_3DE80(&aw_2, &cw_2, &dw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DEE5u:
		sub_3DEE5(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DFBDu:
		sub_3DFBD(direction, &aw_2, &cw_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DFCDu:
		sub_3DFCD();
		break;
	case 0x03E006u:
		sub_3E006(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03E035u:
		sub_3E035(aw_2, cw_2);
		break;
	case 0x03E03Fu:
		sub_3E03F(ix_2, ds1, &aw_2, &cw_2, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03E095u:
		sub_3E095(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EB55u:
		sub_3EB55(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EBC6u:
		sub_3EBC6(&cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EBDAu:
		sub_3EBDA(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EC54u:
		sub_3EC54(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EC6Du:
		sub_3EC6D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EC86u:
		sub_3EC86(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ECBBu:
		sub_3ECBB(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ED04u:
		sub_3ED04(&aw_2, &cw_2, &dw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ED3Du:
		sub_3ED3D(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ED70u:
		sub_3ED70(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EDDEu:
		sub_3EDDE(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EDE6u:
		sub_3EDE6(bp_2, &aw_2, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EE3Cu:
		sub_3EE3C(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EE66u:
		sub_3EE66(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EE9Eu:
		sub_3EE9E(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EEDBu:
		sub_3EEDB(bp_2, ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EF04u:
		sub_3EF04(bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EF5Bu:
		sub_3EF5B(&cw_2, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040E1Au:
		sub_40E1A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040E57u:
		sub_40E57(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040E85u:
		sub_40E85(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040EABu:
		sub_40EAB(&aw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040ECAu:
		sub_40ECA(&aw_2, &cw_2, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040F08u:
		sub_40F08(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040F31u:
		sub_40F31(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04103Au:
		sub_4103A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x041D68u:
		sub_41D68(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x042032u:
		sub_42032(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0421FBu:
		sub_421FB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x042392u:
		sub_42392(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x042E88u:
		sub_42E88(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x042FE8u:
		sub_42FE8(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0438C0u:
		sub_438C0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0438CEu:
		sub_438CE(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0438F3u:
		sub_438F3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043918u:
		sub_43918(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043922u:
		sub_43922(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043937u:
		sub_43937(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043958u:
		sub_43958(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0439DBu:
		sub_439DB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0439FBu:
		sub_439FB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A32u:
		sub_43A32(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A5Fu:
		sub_43A5F(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A76u:
		sub_43A76(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A7Fu:
		sub_43A7F(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A94u:
		sub_43A94(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x044367u:
		sub_44367(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x044546u:
		sub_44546(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0466FBu:
		sub_466FB(&aw_2, &cw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x046E5Du:
		sub_46E5D(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x046EC8u:
		sub_46EC8(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047BB4u:
		sub_47BB4(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047C14u:
		sub_47C14(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047D9Au:
		sub_47D9A(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047DC3u:
		sub_47DC3(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047DECu:
		sub_47DEC(aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047F0Bu:
		sub_47F0B(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047F83u:
		sub_47F83(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04801Du:
		sub_4801D(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x048090u:
		sub_48090(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04820Fu:
		sub_4820F(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x048801u:
		sub_48801(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x048CF0u:
		sub_48CF0(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C0D4u:
		sub_4C0D4(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C27Bu:
		sub_4C27B(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C361u:
		sub_4C361(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED3Cu:
		sub_4ED3C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED53u:
		sub_4ED53(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04F943u:
		sub_4F943(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05075Bu:
		sub_5075B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x051A9Au:
		sub_51A9A(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051AA6u:
		sub_51AA6(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051AD2u:
		sub_51AD2(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051AE7u:
		sub_51AE7(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051B5Fu:
		sub_51B5F(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051D7Cu:
		sub_51D7C(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051D85u:
		sub_51D85(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051D9Au:
		sub_51D9A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051DB2u:
		sub_51DB2(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051DCAu:
		sub_51DCA(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x052B10u:
		sub_52B10(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x053551u:
		sub_53551(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x053640u:
		sub_53640(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0537FDu:
		sub_537FD(aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05386Du:
		sub_5386D(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x053AA0u:
		sub_53AA0(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x054834u:
		sub_54834();
		break;
	case 0x054994u:
		sub_54994(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0551F0u:
		sub_551F0(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0573C8u:
		sub_573C8(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057426u:
		sub_57426(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057450u:
		sub_57450(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x05746Eu:
		sub_5746E(&aw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057634u:
		sub_57634();
		break;
	case 0x05765Bu:
		sub_5765B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057684u:
		sub_57684(&aw_2, &cw_2, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057737u:
		sub_57737(&aw_2, &cw_2, &dw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057796u:
		sub_57796(&aw_2, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057809u:
		sub_57809(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057826u:
		sub_57826(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05782Bu:
		sub_5782B(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057848u:
		sub_57848(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05784Du:
		sub_5784D(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05785Eu:
		sub_5785E(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057862u:
		sub_57862(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057868u:
		sub_57868(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057892u:
		sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0578BAu:
		sub_578BA(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0578D9u:
		sub_578D9(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0578F6u:
		sub_578F6(&aw_2, &cw_2, &dw, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05797Du:
		sub_5797D(&aw_2, &cw_2, &dw, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057999u:
		sub_57999(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0579D5u:
		sub_579D5(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A05u:
		sub_57A05(&aw_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A1Fu:
		sub_57A1F(&aw_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A49u:
		sub_57A49(&aw_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A7Bu:
		sub_57A7B(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057AC8u:
		sub_57AC8(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057AEAu:
		sub_57AEA(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057B41u:
		sub_57B41(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057B98u:
		sub_57B98(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057BAAu:
		sub_57BAA(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057BD6u:
		sub_57BD6(&ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C1Bu:
		sub_57C1B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C29u:
		sub_57C29(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C64u:
		sub_57C64(&ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C74u:
		sub_57C74(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057CBDu:
		sub_57CBD(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057CFBu:
		sub_57CFB(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057D0Eu:
		sub_57D0E(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057D32u:
		sub_57D32(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057D94u:
		sub_57D94(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057DA8u:
		sub_57DA8(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057E83u:
		sub_57E83(&aw_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057F62u:
		sub_57F62(&aw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057FFEu:
		sub_57FFE();
		break;
	case 0x058009u:
		sub_58009(&ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058025u:
		sub_58025(&ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058061u:
		sub_58061(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05807Cu:
		sub_5807C(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0580C8u:
		sub_580C8(&aw_2, &cw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0580F1u:
		sub_580F1(cw_2, &aw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05811Fu:
		sub_5811F(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05812Du:
		sub_5812D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058138u:
		sub_58138(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058145u:
		sub_58145(aw_2);
		break;
	case 0x05814Au:
		sub_5814A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05816Bu:
		sub_5816B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05819Fu:
		sub_5819F();
		break;
	case 0x0581C4u:
		sub_581C4(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0581CEu:
		sub_581CE(&aw_2, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x0581EBu:
		sub_581EB(&aw_2, &cw_2);
		break;
	case 0x0581F9u:
		sub_581F9(aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0582C0u:
		sub_582C0(&aw_2, &cw_2, &bw, &ds1);
		break;
	case 0x0583EDu:
		sub_583ED(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058437u:
		sub_58437(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05843Au:
		sub_5843A(cw_2, &aw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05848Cu:
		sub_5848C(cw_2, &aw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0585CAu:
		sub_585CA(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058753u:
		sub_58753(&aw_2, &cw_2, &ds1);
		break;
	case 0x0592E7u:
		sub_592E7(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0592FEu:
		sub_592FE(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0595FBu:
		sub_595FB(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059612u:
		sub_59612(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0596FCu:
		sub_596FC(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059913u:
		aw_2 = sub_59913();
		break;
	case 0x059ABEu:
		sub_59ABE(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A101u:
		sub_5A101();
		break;
	case 0x05A11Au:
		sub_5A11A(&bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A129u:
		sub_5A129(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		sub_5A241(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A2B9u:
		sub_5A2B9(&aw_2, &cw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A30Bu:
		sub_5A30B(&aw_2, &cw_2, &dw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A337u:
		sub_5A337(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05CB9Fu:
		sub_5CB9F(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05CC6Fu:
		sub_5CC6F(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05CEE5u:
		sub_5CEE5(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0605B3u:
		sub_605B3(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060600u:
		sub_60600(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060677u:
		sub_60677(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0606A8u:
		sub_606A8(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06084Du:
		sub_6084D(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0608DCu:
		sub_608DC(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060BF3u:
		sub_60BF3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060C04u:
		sub_60C04(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0613D6u:
		sub_613D6(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0613EBu:
		sub_613EB();
		break;
	case 0x0615B7u:
		sub_615B7(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0620BDu:
		sub_620BD(&aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0627F7u:
		sub_627F7(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x062928u:
		sub_62928(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x062B7Du:
		sub_62B7D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x063E65u:
		sub_63E65(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06407Bu:
		sub_6407B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06411Du:
		sub_6411D(&aw_2, &cw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065386u:
		sub_65386(ds1);
		break;
	case 0x0653B8u:
		sub_653B8();
		break;
	case 0x0653C0u:
		sub_653C0(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0653E5u:
		sub_653E5(aw_2, cw_2, ix_2, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06541Eu:
		sub_6541E(aw_2, cw_2, ix_2, iy, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06543Bu:
		sub_6543B(bp_2, ix_2, iy, &aw_2, &cw_2, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0654D4u:
		sub_654D4(bp_2, ix_2, iy, &aw_2, &cw_2, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065536u:
		sub_65536(aw_2, bp_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0656F5u:
		sub_656F5(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0657D0u:
		sub_657D0(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0657F0u:
		aw_2 = sub_657F0();
		break;
	case 0x065801u:
		sub_65801(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065816u:
		sub_65816(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C04u:
		sub_65C04(&aw_2, &dw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C35u:
		sub_65C35(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C3Fu:
		sub_65C3F(&cw_2, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C6Du:
		sub_65C6D(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C81u:
		sub_65C81(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C95u:
		sub_65C95(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065CA9u:
		sub_65CA9(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06632Eu:
		sub_6632E(&cw_2, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0706A0u:
		sub_706A0(&aw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0706CBu:
		sub_706CB(&bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0706E1u:
		sub_706E1(iy, &aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x070711u:
		sub_70711(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0C2B9Eu:
		sub_C2B9E(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	default:
		v33_invalid_jump(jump_target);
	}
	v33_block(0x0696C);
	bp_2 = 0x832u;
	iy = unk_E258E;
	ds1 = unk_E2590;
	ix_2 = iy + 4u;
	jump_target_2 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu)) & 0xFFFFFu;
	switch (jump_target_2)
	{
	case 0x000500u:
		sub_00500();
		break;
	case 0x000507u:
		sub_00507((uint8_t)aw_2);
		break;
	case 0x00050Cu:
		sub_0050C((uint8_t)aw_2);
		break;
	case 0x000511u:
		sub_00511(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x000526u:
		sub_00526();
		break;
	case 0x00052Du:
		sub_0052D(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		sub_00E51(aw_2, cw_2, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x000E9Au:
		sub_00E9A(bw, ix_2, ds1, direction, &aw_2, &dw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00103Cu:
		sub_0103C(ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001086u:
		sub_01086(aw_2, dw, ds1, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0010B7u:
		sub_010B7(aw_2, dw, ds1, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0010E2u:
		sub_010E2(dw, ds1, &aw_2, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00110Fu:
		sub_0110F(aw_2, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00111Au:
		sub_0111A(dw, ds1, &aw_2, &cw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001156u:
		sub_01156(direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0011A8u:
		sub_011A8(direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0011B1u:
		sub_011B1(ds1, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0011E0u:
		sub_011E0(dw, ds1, &aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001204u:
		sub_01204(ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001261u:
		sub_01261(dw, ds1, &aw_2, &cw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001283u:
		sub_01283(dw, ds1, &aw_2, &cw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00128Au:
		sub_0128A(&aw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0012A1u:
		sub_012A1(ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00131Eu:
		sub_0131E(ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001326u:
		sub_01326(ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001374u:
		sub_01374(ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0013A0u:
		sub_013A0(&aw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0013D4u:
		sub_013D4(bp_2, &aw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0013F3u:
		sub_013F3(bp_2, ix_2, ds1, &aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001492u:
		sub_01492(bp_2, &aw_2, &cw_2, &carry, &parity, &zero, &negative);
		break;
	case 0x0014A5u:
		sub_014A5(cw_2, bp_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0014D4u:
		sub_014D4(aw_2, cw_2, bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0014E7u:
		sub_014E7(bp_2, &aw_2, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0014FFu:
		sub_014FF(bp_2, &aw_2, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00151Au:
		sub_0151A(aw_2, cw_2, bp_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001538u:
		sub_01538(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001541u:
		sub_01541(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00154Au:
		sub_0154A(bp_2, &aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001575u:
		sub_01575(bp_2, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0015A1u:
		sub_015A1(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001616u:
		sub_01616(aw_2, dw, bp_2, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00162Au:
		sub_0162A(bp_2, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00163Au:
		sub_0163A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00163Du:
		sub_0163D(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001653u:
		sub_01653(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001657u:
		sub_01657(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0018BEu:
		sub_018BE(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0019FDu:
		sub_019FD(&aw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001B4Du:
		sub_01B4D(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001B74u:
		sub_01B74(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001BC0u:
		sub_01BC0(&cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001C09u:
		sub_01C09(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001C3Au:
		sub_01C3A(&aw_2, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001C59u:
		sub_01C59(&aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001CB6u:
		sub_01CB6(&aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001D23u:
		sub_01D23(ds1, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001D79u:
		sub_01D79(ds1, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001DF3u:
		sub_01DF3(ds1, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001E1Eu:
		sub_01E1E(&aw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001E58u:
		sub_01E58(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x001F1Au:
		sub_01F1A(direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002111u:
		sub_02111(dw, &aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002158u:
		sub_02158((uint8_t)cw_2, dw, &aw_2, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002181u:
		sub_02181(aw_2, (uint8_t)dw);
		break;
	case 0x002192u:
		sub_02192(&aw_2, &cw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0021AEu:
		sub_021AE(&bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0021C2u:
		sub_021C2((uint8_t)cw_2, ds1, &aw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0021E4u:
		sub_021E4(ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0022CDu:
		sub_022CD(ds1);
		break;
	case 0x0022EAu:
		sub_022EA(dw, &aw_2, &cw_2, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002300u:
		sub_02300(dw, &aw_2, &cw_2, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002316u:
		sub_02316(&aw_2, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00232Au:
		sub_0232A(&aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002360u:
		sub_02360(direction, &aw_2, &cw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0023A3u:
		sub_023A3(cw_2, dw, &aw_2, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002418u:
		sub_02418(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00261Eu:
		sub_0261E(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002763u:
		sub_02763(cw_2, &aw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002774u:
		sub_02774(cw_2, &aw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0027CEu:
		sub_027CE(direction, &aw_2, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002861u:
		sub_02861(direction, &aw_2, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00287Du:
		sub_0287D(direction, &aw_2, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002954u:
		sub_02954(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0029E4u:
		sub_029E4(&aw_2, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002A7Au:
		sub_02A7A((uint8_t)aw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002A9Bu:
		sub_02A9B(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002AB8u:
		sub_02AB8(direction, &aw_2, &cw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002B08u:
		sub_02B08(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x002D52u:
		sub_02D52(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0036EAu:
		sub_036EA((uint8_t)cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0036F7u:
		sub_036F7((uint8_t)cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00370Du:
		sub_0370D((uint8_t)cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00371Au:
		sub_0371A(&cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003730u:
		sub_03730((uint8_t)aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003758u:
		sub_03758(cw_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003771u:
		sub_03771(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0037BBu:
		sub_037BB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003919u:
		sub_03919(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x003959u:
		sub_03959(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00395Bu:
		sub_0395B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00395Eu:
		sub_0395E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00399Fu:
		sub_0399F(ix_2, iy, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0039C3u:
		sub_039C3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003C9Au:
		sub_03C9A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003C9Fu:
		sub_03C9F(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x003CCAu:
		sub_03CCA(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00417Bu:
		sub_0417B(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0041AFu:
		sub_041AF(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0041C9u:
		sub_041C9(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00421Au:
		sub_0421A(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004271u:
		sub_04271(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004292u:
		sub_04292(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0042C0u:
		sub_042C0(cw_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0042C8u:
		sub_042C8(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00436Du:
		sub_0436D(cw_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004576u:
		sub_04576(bp_2, &aw_2, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0045F9u:
		sub_045F9(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004D87u:
		sub_04D87(ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004D9Du:
		sub_04D9D(&aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004DB8u:
		sub_04DB8(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004DDAu:
		sub_04DDA(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004DF5u:
		sub_04DF5(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004E32u:
		sub_04E32(bp_2, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004E9Au:
		sub_04E9A(direction, &aw_2, &cw_2, &dw, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		sub_04F7C(&bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004FA6u:
		sub_04FA6(&aw_2, &cw_2, &dw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004FDEu:
		sub_04FDE(&aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x004FF9u:
		sub_04FF9(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00504Au:
		sub_0504A(&cw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00506Cu:
		sub_0506C(&aw_2, &cw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0055B4u:
		sub_055B4(direction, &aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00597Au:
		sub_0597A(aw_2, dw, &cw_2, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0059A4u:
		bp_2 = sub_059A4();
		break;
	case 0x005D1Au:
		sub_05D1A(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006068u:
		sub_06068(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0060ACu:
		sub_060AC(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0060EFu:
		sub_060EF(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00611Bu:
		sub_0611B(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006185u:
		sub_06185(&aw_2, &cw_2, &ix_2);
		break;
	case 0x0061F2u:
		sub_061F2(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006226u:
		sub_06226(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00625Au:
		sub_0625A(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00628Eu:
		sub_0628E(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0062A4u:
		sub_062A4(&aw_2, &cw_2, &ix_2);
		break;
	case 0x0062C7u:
		sub_062C7(&aw_2, &cw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006356u:
		sub_06356(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00637Cu:
		sub_0637C(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0063A2u:
		sub_063A2(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0063C8u:
		sub_063C8(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0064D5u:
		sub_064D5(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0064FBu:
		sub_064FB(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006521u:
		sub_06521(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006599u:
		sub_06599(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006659u:
		sub_06659(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066ADu:
		sub_066AD(&cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066C0u:
		sub_066C0(&cw_2, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066D1u:
		sub_066D1(&cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0066E4u:
		sub_066E4(&aw_2, &bw);
		break;
	case 0x0066F5u:
		sub_066F5(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00671Cu:
		sub_0671C(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0067CBu:
		sub_067CB(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0067D7u:
		sub_067D7(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006833u:
		sub_06833(bp_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		sub_068F4(ix_2, ds1, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006951u:
		sub_06951(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x00697Bu:
		sub_0697B(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006993u:
		sub_06993();
		break;
	case 0x0069A2u:
		aw_2 = sub_069A2(ix_2, ds1);
		break;
	case 0x0069CFu:
		aw_2 = sub_069CF(ix_2, ds1);
		break;
	case 0x0069FCu:
		aw_2 = sub_069FC(ix_2, ds1);
		break;
	case 0x006A2Au:
		sub_06A2A(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006A6Cu:
		sub_06A6C(ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006A94u:
		sub_06A94(ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x006AD8u:
		sub_06AD8(ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x007027u:
		sub_07027(aw_2, dw);
		break;
	case 0x00704Du:
		sub_0704D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x007131u:
		sub_07131(bp_2, &aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00713Bu:
		sub_0713B(ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00715Bu:
		sub_0715B(bp_2, ix_2, ds1, &aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x007F31u:
		sub_07F31(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008BBCu:
		sub_08BBC(ix_2, ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008BD8u:
		sub_08BD8(ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008C2Au:
		sub_08C2A(aw_2, ix_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008E73u:
		sub_08E73(&aw_2, &cw_2, &dw, &bw, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008E7Au:
		sub_08E7A(ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x008F4Du:
		sub_08F4D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0092B7u:
		sub_092B7(cw_2, bw, bp_2, ix_2, iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009489u:
		sub_09489(ds1, direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0098C5u:
		sub_098C5(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009C6Au:
		sub_09C6A(ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009CADu:
		sub_09CAD(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009EF9u:
		sub_09EF9(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x009F67u:
		sub_09F67(cw_2, ix_2, &aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A05Au:
		sub_0A05A(ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A1A9u:
		sub_0A1A9(ds1, direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A1F2u:
		sub_0A1F2(ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A43Bu:
		sub_0A43B(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00A5A5u:
		sub_0A5A5(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00AC13u:
		sub_0AC13(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00AC2Eu:
		sub_0AC2E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00B7E9u:
		sub_0B7E9(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00C80Au:
		sub_0C80A(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00C8C0u:
		sub_0C8C0(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00CD37u:
		sub_0CD37(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00CDFAu:
		sub_0CDFA(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00CE46u:
		sub_0CE46(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D0B4u:
		sub_0D0B4(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D51Au:
		sub_0D51A(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D54Du:
		sub_0D54D(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D580u:
		sub_0D580(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D596u:
		sub_0D596(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D611u:
		sub_0D611(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D6C8u:
		sub_0D6C8(aw_2, cw_2, bp_2, ix_2, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D71Bu:
		sub_0D71B(aw_2, cw_2, dw, bw, bp_2, ix_2, iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00D824u:
		sub_0D824(aw_2, cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00E0CAu:
		sub_0E0CA(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00EE13u:
		sub_0EE13(direction, &aw_2, &dw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00EF5Cu:
		sub_0EF5C(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00EFFBu:
		sub_0EFFB(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F028u:
		sub_0F028(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F415u:
		sub_0F415(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F56Au:
		sub_0F56A(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F5A5u:
		sub_0F5A5(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F5CFu:
		sub_0F5CF(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F60Eu:
		sub_0F60E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F734u:
		sub_0F734(aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F747u:
		sub_0F747(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F77Au:
		sub_0F77A(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F795u:
		sub_0F795(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F992u:
		sub_0F992(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F9C3u:
		sub_0F9C3(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00F9E7u:
		sub_0F9E7(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FA18u:
		sub_0FA18(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FA54u:
		sub_0FA54(aw_2, cw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FA6Eu:
		sub_0FA6E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FB28u:
		sub_0FB28(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FB7Bu:
		sub_0FB7B(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FBDFu:
		sub_0FBDF(direction, &aw_2, &cw_2, &ix_2, &iy, &ds1);
		break;
	case 0x00FBF6u:
		sub_0FBF6(direction, &aw_2, &cw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC22u:
		sub_0FC22(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC6Du:
		sub_0FC6D((uint8_t)aw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC81u:
		sub_0FC81(&cw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FC93u:
		sub_0FC93(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x00FCCBu:
		sub_0FCCB(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x00FD05u:
		sub_0FD05(aw_2, cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0115E1u:
		sub_115E1(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x012067u:
		sub_12067(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01271Bu:
		sub_1271B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x012792u:
		sub_12792(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x012CABu:
		sub_12CAB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x012CB0u:
		sub_12CB0(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x0132D8u:
		sub_132D8(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x013658u:
		sub_13658(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013686u:
		sub_13686(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01370Du:
		sub_1370D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013725u:
		sub_13725(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01373Du:
		sub_1373D(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013746u:
		sub_13746(&aw_2, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x013755u:
		sub_13755(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01375Eu:
		sub_1375E(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01376Du:
		sub_1376D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01378Fu:
		sub_1378F(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013981u:
		sub_13981(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x0139A3u:
		sub_139A3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x013CBAu:
		sub_13CBA(direction, &aw_2, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x015631u:
		sub_15631(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x015DA5u:
		sub_15DA5(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x016091u:
		sub_16091(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0168CCu:
		sub_168CC(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x016939u:
		sub_16939(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x016E03u:
		sub_16E03(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01738Eu:
		sub_1738E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017564u:
		sub_17564(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01757Cu:
		sub_1757C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017580u:
		sub_17580(&aw_2, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01762Cu:
		sub_1762C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017654u:
		sub_17654(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017675u:
		sub_17675(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017694u:
		sub_17694(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0176A9u:
		sub_176A9(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0176BEu:
		sub_176BE(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0176E9u:
		sub_176E9(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017703u:
		sub_17703(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017739u:
		sub_17739(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017747u:
		sub_17747(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017756u:
		sub_17756(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01776Eu:
		sub_1776E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017786u:
		sub_17786(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01778Fu:
		sub_1778F(&aw_2, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01779Eu:
		sub_1779E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0178C2u:
		sub_178C2(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0178E7u:
		sub_178E7(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01790Cu:
		sub_1790C(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01791Eu:
		sub_1791E(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017927u:
		sub_17927(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017B38u:
		sub_17B38(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x017B5Au:
		sub_17B5A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017E01u:
		sub_17E01(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x017E89u:
		sub_17E89(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01800Au:
		sub_1800A(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x018023u:
		sub_18023(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01989Au:
		sub_1989A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01A390u:
		sub_1A390(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01A831u:
		sub_1A831(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01A89Eu:
		sub_1A89E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01ADABu:
		sub_1ADAB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01AE6Bu:
		sub_1AE6B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01B673u:
		sub_1B673(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B68Bu:
		sub_1B68B(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B69Bu:
		sub_1B69B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B6B3u:
		sub_1B6B3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B6CBu:
		sub_1B6CB(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B6D4u:
		sub_1B6D4(&aw_2, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01B6E3u:
		sub_1B6E3(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B71Bu:
		sub_1B71B(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B743u:
		sub_1B743(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B754u:
		sub_1B754(&carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01B75Eu:
		sub_1B75E(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B767u:
		sub_1B767(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01B953u:
		sub_1B953(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01B975u:
		sub_1B975(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01BC84u:
		sub_1BC84(direction, &aw_2, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01D0DCu:
		sub_1D0DC(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01DBD2u:
		sub_1DBD2(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01DFF3u:
		sub_1DFF3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01E060u:
		sub_1E060(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01E5F7u:
		sub_1E5F7(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01EC5Au:
		sub_1EC5A();
		break;
	case 0x01EC6Du:
		sub_1EC6D(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ECE1u:
		sub_1ECE1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ECE8u:
		sub_1ECE8(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED13u:
		sub_1ED13(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED1Cu:
		sub_1ED1C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED40u:
		sub_1ED40(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED58u:
		sub_1ED58(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED70u:
		sub_1ED70(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01ED79u:
		sub_1ED79(&aw_2, &carry, &parity, &zero, &negative);
		break;
	case 0x01ED83u:
		sub_1ED83(&aw_2, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x01ED92u:
		sub_1ED92(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01EF47u:
		sub_1EF47(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x01EF69u:
		sub_1EF69(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F5C6u:
		sub_1F5C6(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F5DFu:
		sub_1F5DF(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F9AAu:
		sub_1F9AA(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01F9E7u:
		sub_1F9E7(ds1, &aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01FA16u:
		sub_1FA16(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x01FA53u:
		sub_1FA53(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020000u:
		sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020030u:
		sub_20030(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020048u:
		sub_20048(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020060u:
		sub_20060(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020078u:
		sub_20078(direction, &aw_2, &cw_2, &dw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02008Du:
		sub_2008D(&aw_2, &cw_2, &dw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0200CAu:
		sub_200CA(&aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020116u:
		sub_20116(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02017Fu:
		sub_2017F(&aw_2, &cw_2, &dw, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020188u:
		sub_20188(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0201CCu:
		sub_201CC(&aw_2, &dw, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020225u:
		sub_20225(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020233u:
		sub_20233(&aw_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020266u:
		sub_20266(&aw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020277u:
		sub_20277(bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020298u:
		sub_20298(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0202A3u:
		sub_202A3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0202D6u:
		sub_202D6(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0202E8u:
		sub_202E8(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020324u:
		sub_20324(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020331u:
		sub_20331(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02034Au:
		sub_2034A(&ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020366u:
		sub_20366(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020389u:
		sub_20389(&aw_2, &cw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0203A7u:
		sub_203A7(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02041Eu:
		sub_2041E(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0204D8u:
		sub_204D8(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020675u:
		sub_20675(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020698u:
		sub_20698(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209B0u:
		sub_209B0(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209C2u:
		sub_209C2(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209C7u:
		sub_209C7(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0209CCu:
		sub_209CC(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020A64u:
		aw_2 = sub_20A64(ds1);
		break;
	case 0x020A7Au:
		sub_20A7A(bp_2, ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020AB7u:
		sub_20AB7(bp_2, ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B17u:
		sub_20B17(bp_2, ix_2, ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B36u:
		sub_20B36(ds1, &aw_2, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B54u:
		sub_20B54(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020B6Cu:
		sub_20B6C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020BACu:
		sub_20BAC(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020BC9u:
		sub_20BC9(iy, &aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020BE2u:
		sub_20BE2(iy, &aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020C11u:
		sub_20C11(&aw_2, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020C51u:
		sub_20C51(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020C73u:
		sub_20C73(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020DE8u:
		sub_20DE8(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E05u:
		sub_20E05(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E0Fu:
		sub_20E0F(&aw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E22u:
		sub_20E22(aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020E89u:
		sub_20E89(bp_2, &aw_2, &cw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020EC2u:
		sub_20EC2(bp_2, &aw_2, &cw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020EFAu:
		sub_20EFA(ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F05u:
		sub_20F05(ds1, &aw_2, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F2Au:
		sub_20F2A(ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F31u:
		sub_20F31(ds1, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F6Fu:
		sub_20F6F(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F89u:
		sub_20F89(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x020F8Eu:
		sub_20F8E(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02100Au:
		sub_2100A(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021069u:
		sub_21069(aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021083u:
		sub_21083(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0210AFu:
		sub_210AF(bp_2, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021123u:
		sub_21123(&aw_2, &cw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02113Au:
		sub_2113A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02114Fu:
		sub_2114F(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021181u:
		sub_21181(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0211A4u:
		sub_211A4(bp_2, &aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0211C5u:
		sub_211C5(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x02120Eu:
		sub_2120E(aw_2, cw_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02125Du:
		sub_2125D(dw, bw, &aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0212CDu:
		sub_212CD(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021384u:
		sub_21384(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0213B1u:
		sub_213B1(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0213FEu:
		sub_213FE(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02140Eu:
		sub_2140E();
		break;
	case 0x021415u:
		sub_21415();
		break;
	case 0x021529u:
		sub_21529(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0216F6u:
		sub_216F6(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021715u:
		sub_21715(&aw_2, &cw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021721u:
		sub_21721(cw_2, &aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021757u:
		sub_21757(&cw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021783u:
		sub_21783(&aw_2, &cw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0217B7u:
		sub_217B7(&cw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0217DAu:
		sub_217DA(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0218A4u:
		sub_218A4(ix_2, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0218FBu:
		sub_218FB(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02190Eu:
		sub_2190E(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021921u:
		sub_21921(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02192Du:
		sub_2192D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021941u:
		sub_21941(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021967u:
		sub_21967(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x021978u:
		sub_21978(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0219F5u:
		sub_219F5(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0227F6u:
		sub_227F6(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x023A7Au:
		sub_23A7A(aw_2, cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x024E8Au:
		sub_24E8A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x024ECFu:
		sub_24ECF(&aw_2, &cw_2, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x024FFCu:
		sub_24FFC(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025148u:
		sub_25148(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025288u:
		sub_25288(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x02559Au:
		sub_2559A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025D75u:
		sub_25D75(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x025F5Du:
		sub_25F5D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x026571u:
		sub_26571(&aw_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02675Du:
		sub_2675D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0267D6u:
		sub_267D6(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x026809u:
		sub_26809(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02683Cu:
		sub_2683C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02686Du:
		sub_2686D(dw, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02689Cu:
		sub_2689C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02691Cu:
		sub_2691C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x026942u:
		sub_26942(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0269DBu:
		sub_269DB(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0274C1u:
		sub_274C1(&cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0274D0u:
		sub_274D0(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0279A2u:
		sub_279A2(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x028365u:
		sub_28365(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x028616u:
		sub_28616(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x028914u:
		sub_28914(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x028F10u:
		sub_28F10(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x029664u:
		sub_29664(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02968Eu:
		sub_2968E(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0296B3u:
		sub_296B3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0297ACu:
		sub_297AC(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AA54u:
		sub_2AA54(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AAA0u:
		sub_2AAA0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AAB1u:
		sub_2AAB1(&aw_2, &cw_2, &dw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AACDu:
		sub_2AACD(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AB5Du:
		sub_2AB5D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02AB99u:
		sub_2AB99(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02ABBBu:
		sub_2ABBB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02ABD8u:
		sub_2ABD8(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02B34Du:
		sub_2B34D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x02BDE0u:
		sub_2BDE0(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02C16Cu:
		sub_2C16C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02C179u:
		sub_2C179(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E280u:
		sub_2E280(&aw_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E2ABu:
		sub_2E2AB(&aw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E329u:
		sub_2E329(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E398u:
		sub_2E398(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E4E3u:
		sub_2E4E3(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E53Au:
		sub_2E53A(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x02E5E0u:
		sub_2E5E0(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03033Fu:
		sub_3033F(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0304ECu:
		sub_304EC(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0305F5u:
		sub_305F5(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030A24u:
		sub_30A24(&aw_2, &cw_2, &dw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030A93u:
		sub_30A93(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030ACFu:
		sub_30ACF(aw_2, cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030AE1u:
		sub_30AE1(aw_2, cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x030BABu:
		sub_30BAB(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x031466u:
		sub_31466(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x032531u:
		sub_32531(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03254Du:
		sub_3254D(&aw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03366Eu:
		sub_3366E(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0336AFu:
		sub_336AF(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0336CDu:
		sub_336CD(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x033709u:
		sub_33709(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x033756u:
		sub_33756(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03379Du:
		sub_3379D(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0337F6u:
		sub_337F6(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x034CBEu:
		sub_34CBE(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03574Au:
		sub_3574A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035775u:
		sub_35775(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0357A6u:
		sub_357A6(&aw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0357D9u:
		sub_357D9(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035835u:
		sub_35835(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035884u:
		sub_35884(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035890u:
		sub_35890(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x035DE8u:
		sub_35DE8(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x037B71u:
		sub_37B71(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x037BB7u:
		sub_37BB7(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x037BDBu:
		sub_37BDB(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x037BF6u:
		sub_37BF6(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038051u:
		sub_38051(&aw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038A68u:
		sub_38A68(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038B21u:
		sub_38B21(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038B7Fu:
		sub_38B7F(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038BC9u:
		sub_38BC9(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038C05u:
		sub_38C05(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038C30u:
		sub_38C30(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x038C5Bu:
		sub_38C5B(&aw_2, &dw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0394E4u:
		sub_394E4(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x03A28Fu:
		sub_3A28F(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03B168u:
		sub_3B168(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x03B195u:
		sub_3B195(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x03BED5u:
		sub_3BED5(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03BFEEu:
		sub_3BFEE(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03C01Bu:
		sub_3C01B(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03C465u:
		sub_3C465(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CAA0u:
		sub_3CAA0(direction, &aw_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CC2Eu:
		sub_3CC2E(dw, ds1, &aw_2, &cw_2, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CD31u:
		sub_3CD31(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03CD58u:
		sub_3CD58(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D08Fu:
		sub_3D08F(ix_2, &aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D0AAu:
		sub_3D0AA(ix_2, &aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D166u:
		sub_3D166(ix_2, &aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D181u:
		sub_3D181(ix_2, &aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D19Cu:
		sub_3D19C(ix_2, &aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D53Du:
		sub_3D53D(cw_2, dw, &aw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D601u:
		sub_3D601(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D659u:
		sub_3D659(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D721u:
		sub_3D721(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D767u:
		sub_3D767(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D778u:
		sub_3D778(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D789u:
		sub_3D789(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D7C8u:
		sub_3D7C8(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D7D9u:
		sub_3D7D9(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D7EAu:
		sub_3D7EA(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D95Du:
		sub_3D95D(aw_2, cw_2, &dw, &bw, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03D998u:
		sub_3D998(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DB95u:
		sub_3DB95(&aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DBA7u:
		sub_3DBA7(&aw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DBB9u:
		sub_3DBB9(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DBE6u:
		sub_3DBE6(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DCCEu:
		sub_3DCCE(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DCEFu:
		sub_3DCEF(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DD00u:
		sub_3DD00(&aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DD4Cu:
		sub_3DD4C(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DD76u:
		sub_3DD76(iy, ds1, &aw_2, &cw_2, &dw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DDF4u:
		sub_3DDF4(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DE08u:
		sub_3DE08(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DE3Bu:
		sub_3DE3B(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DE80u:
		sub_3DE80(&aw_2, &cw_2, &dw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DEE5u:
		sub_3DEE5(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DFBDu:
		sub_3DFBD(direction, &aw_2, &cw_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03DFCDu:
		sub_3DFCD();
		break;
	case 0x03E006u:
		sub_3E006(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03E035u:
		sub_3E035(aw_2, cw_2);
		break;
	case 0x03E03Fu:
		sub_3E03F(ix_2, ds1, &aw_2, &cw_2, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03E095u:
		sub_3E095(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EB55u:
		sub_3EB55(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EBC6u:
		sub_3EBC6(&cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EBDAu:
		sub_3EBDA(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EC54u:
		sub_3EC54(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EC6Du:
		sub_3EC6D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EC86u:
		sub_3EC86(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ECBBu:
		sub_3ECBB(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ED04u:
		sub_3ED04(&aw_2, &cw_2, &dw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ED3Du:
		sub_3ED3D(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03ED70u:
		sub_3ED70(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EDDEu:
		sub_3EDDE(&aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EDE6u:
		sub_3EDE6(bp_2, &aw_2, &cw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EE3Cu:
		sub_3EE3C(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EE66u:
		sub_3EE66(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EE9Eu:
		sub_3EE9E(ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EEDBu:
		sub_3EEDB(bp_2, ix_2, ds1, &aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EF04u:
		sub_3EF04(bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x03EF5Bu:
		sub_3EF5B(&cw_2, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040E1Au:
		sub_40E1A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040E57u:
		sub_40E57(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040E85u:
		sub_40E85(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040EABu:
		sub_40EAB(&aw_2, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040ECAu:
		sub_40ECA(&aw_2, &cw_2, &dw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040F08u:
		sub_40F08(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x040F31u:
		sub_40F31(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04103Au:
		sub_4103A(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x041D68u:
		sub_41D68(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x042032u:
		sub_42032(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0421FBu:
		sub_421FB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x042392u:
		sub_42392(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x042E88u:
		sub_42E88(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x042FE8u:
		sub_42FE8(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0438C0u:
		sub_438C0(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0438CEu:
		sub_438CE(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0438F3u:
		sub_438F3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043918u:
		sub_43918(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043922u:
		sub_43922(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043937u:
		sub_43937(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043958u:
		sub_43958(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0439DBu:
		sub_439DB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0439FBu:
		sub_439FB(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A32u:
		sub_43A32(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A5Fu:
		sub_43A5F(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A76u:
		sub_43A76(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A7Fu:
		sub_43A7F(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x043A94u:
		sub_43A94(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x044367u:
		sub_44367(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x044546u:
		sub_44546(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0466FBu:
		sub_466FB(&aw_2, &cw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x046E5Du:
		sub_46E5D(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x046EC8u:
		sub_46EC8(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047BB4u:
		sub_47BB4(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047C14u:
		sub_47C14(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047D9Au:
		sub_47D9A(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047DC3u:
		sub_47DC3(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047DECu:
		sub_47DEC(aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047F0Bu:
		sub_47F0B(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x047F83u:
		sub_47F83(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04801Du:
		sub_4801D(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x048090u:
		sub_48090(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04820Fu:
		sub_4820F(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x048801u:
		sub_48801(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x048CF0u:
		sub_48CF0(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C0D4u:
		sub_4C0D4(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C27Bu:
		sub_4C27B(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C361u:
		sub_4C361(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED3Cu:
		sub_4ED3C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED53u:
		sub_4ED53(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04F943u:
		sub_4F943(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05075Bu:
		sub_5075B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x051A9Au:
		sub_51A9A(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051AA6u:
		sub_51AA6(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051AD2u:
		sub_51AD2(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051AE7u:
		sub_51AE7(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051B5Fu:
		sub_51B5F(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051D7Cu:
		sub_51D7C(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051D85u:
		sub_51D85(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051D9Au:
		sub_51D9A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051DB2u:
		sub_51DB2(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x051DCAu:
		sub_51DCA(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x052B10u:
		sub_52B10(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x053551u:
		sub_53551(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x053640u:
		sub_53640(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0537FDu:
		sub_537FD(aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05386Du:
		sub_5386D(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x053AA0u:
		sub_53AA0(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x054834u:
		ds1 = sub_54834();
		break;
	case 0x054994u:
		sub_54994(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0551F0u:
		sub_551F0(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0573C8u:
		sub_573C8(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057426u:
		sub_57426(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057450u:
		sub_57450(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x05746Eu:
		sub_5746E(&aw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057634u:
		sub_57634();
		break;
	case 0x05765Bu:
		sub_5765B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057684u:
		sub_57684(&aw_2, &cw_2, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057737u:
		sub_57737(&aw_2, &cw_2, &dw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057796u:
		sub_57796(&aw_2, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057809u:
		sub_57809(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057826u:
		sub_57826(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05782Bu:
		sub_5782B(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057848u:
		sub_57848(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05784Du:
		sub_5784D(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05785Eu:
		sub_5785E(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057862u:
		sub_57862(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057868u:
		sub_57868(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057892u:
		sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0578BAu:
		sub_578BA(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0578D9u:
		sub_578D9(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0578F6u:
		sub_578F6(&aw_2, &cw_2, &dw, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05797Du:
		sub_5797D(&aw_2, &cw_2, &dw, &bw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057999u:
		sub_57999(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0579D5u:
		sub_579D5(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A05u:
		sub_57A05(&aw_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A1Fu:
		sub_57A1F(&aw_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A49u:
		sub_57A49(&aw_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057A7Bu:
		sub_57A7B(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057AC8u:
		sub_57AC8(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057AEAu:
		sub_57AEA(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057B41u:
		sub_57B41(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057B98u:
		sub_57B98(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057BAAu:
		sub_57BAA(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057BD6u:
		sub_57BD6(&ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C1Bu:
		sub_57C1B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C29u:
		sub_57C29(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C64u:
		sub_57C64(&ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057C74u:
		sub_57C74(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057CBDu:
		sub_57CBD(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057CFBu:
		sub_57CFB(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057D0Eu:
		sub_57D0E(&aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057D32u:
		sub_57D32(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057D94u:
		sub_57D94(&aw_2, &cw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057DA8u:
		sub_57DA8(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057E83u:
		sub_57E83(&aw_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057F62u:
		sub_57F62(&aw_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x057FFEu:
		sub_57FFE();
		break;
	case 0x058009u:
		sub_58009(&ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058025u:
		sub_58025(&ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058061u:
		sub_58061(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05807Cu:
		sub_5807C(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0580C8u:
		sub_580C8(&aw_2, &cw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0580F1u:
		sub_580F1(cw_2, &aw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05811Fu:
		sub_5811F(&ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05812Du:
		sub_5812D(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058138u:
		sub_58138(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058145u:
		sub_58145(aw_2);
		break;
	case 0x05814Au:
		sub_5814A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05816Bu:
		sub_5816B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05819Fu:
		sub_5819F();
		break;
	case 0x0581C4u:
		sub_581C4(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0581CEu:
		sub_581CE(&aw_2, &carry, &parity, &zero, &negative, &overflow);
		break;
	case 0x0581EBu:
		sub_581EB(&aw_2, &cw_2);
		break;
	case 0x0581F9u:
		sub_581F9(aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0582C0u:
		sub_582C0(&aw_2, &cw_2, &bw, &ds1);
		break;
	case 0x0583EDu:
		sub_583ED(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058437u:
		sub_58437(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05843Au:
		sub_5843A(cw_2, &aw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05848Cu:
		sub_5848C(cw_2, &aw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0585CAu:
		sub_585CA(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x058753u:
		sub_58753(&aw_2, &cw_2, &ds1);
		break;
	case 0x0592E7u:
		sub_592E7(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0592FEu:
		sub_592FE(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0595FBu:
		sub_595FB(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059612u:
		sub_59612(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0596FCu:
		sub_596FC(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059913u:
		aw_2 = sub_59913();
		break;
	case 0x059ABEu:
		sub_59ABE(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A101u:
		sub_5A101();
		break;
	case 0x05A11Au:
		sub_5A11A(&bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A129u:
		sub_5A129(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		sub_5A241(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A2B9u:
		sub_5A2B9(&aw_2, &cw_2, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A30Bu:
		sub_5A30B(&aw_2, &cw_2, &dw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05A337u:
		sub_5A337(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05CB9Fu:
		sub_5CB9F(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05CC6Fu:
		sub_5CC6F(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05CEE5u:
		sub_5CEE5(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0605B3u:
		sub_605B3(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060600u:
		sub_60600(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060677u:
		sub_60677(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0606A8u:
		sub_606A8(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06084Du:
		sub_6084D(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0608DCu:
		sub_608DC(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060BF3u:
		sub_60BF3(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x060C04u:
		sub_60C04(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0613D6u:
		sub_613D6(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0613EBu:
		sub_613EB();
		break;
	case 0x0615B7u:
		sub_615B7(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0620BDu:
		sub_620BD(&aw_2, &cw_2, &bp_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0627F7u:
		sub_627F7(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x062928u:
		sub_62928(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x062B7Du:
		sub_62B7D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x063E65u:
		sub_63E65(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06407Bu:
		sub_6407B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06411Du:
		sub_6411D(&aw_2, &cw_2, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065386u:
		sub_65386(ds1);
		break;
	case 0x0653B8u:
		sub_653B8();
		break;
	case 0x0653C0u:
		sub_653C0(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0653E5u:
		sub_653E5(aw_2, cw_2, ix_2, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06541Eu:
		sub_6541E(aw_2, cw_2, ix_2, iy, ds1, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06543Bu:
		sub_6543B(bp_2, ix_2, iy, &aw_2, &cw_2, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0654D4u:
		sub_654D4(bp_2, ix_2, iy, &aw_2, &cw_2, &dw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065536u:
		sub_65536(aw_2, bp_2, &cw_2, &dw, &bw, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0656F5u:
		sub_656F5(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0657D0u:
		sub_657D0(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0657F0u:
		aw_2 = sub_657F0();
		break;
	case 0x065801u:
		sub_65801(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065816u:
		sub_65816(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C04u:
		sub_65C04(&aw_2, &dw, &ix_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C35u:
		sub_65C35(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C3Fu:
		sub_65C3F(&cw_2, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C6Du:
		sub_65C6D(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C81u:
		sub_65C81(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065C95u:
		sub_65C95(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x065CA9u:
		sub_65CA9(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x06632Eu:
		sub_6632E(&cw_2, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0706A0u:
		sub_706A0(&aw_2, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0706CBu:
		sub_706CB(&bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0706E1u:
		sub_706E1(iy, &aw_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x070711u:
		sub_70711(&aw_2, &cw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0C2B9Eu:
		sub_C2B9E(&aw_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	default:
		v33_invalid_jump(jump_target_2);
	}
	v33_block(0x0697A);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix_2;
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

void sub_0697B(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x0697B);
	aw = 0u;
	t1 = unk_E07B4;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06986);
		t2 = (uint8_t)(unk_E255A >> 8u);
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0698E);
			aw = unk_E257E;
		}
	}
	v33_block(0x06992);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}
