/**
 *    Name:        main_33.c
 *    Description: the main program's functions, part 33 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_4A0A2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4A0A2);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	carry = sub_4C9FB();
	v33_block(0x4A0AB);
	sub_4C422(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4A0AE);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x170u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A0C1);
		v33_write16(ds0 << 4, 0xA0E0u);
	}
	v33_block(0x4A0C7);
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

void sub_4A0E0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x4A0E0);
	ds1 = 0x4000u;
	ix = 0xA0C8u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A0EC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A0EE);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A853(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A0F1);
	ix = 0xA0D0u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A0F9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A0FB);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A992(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A0FE);
	ix = 0xA0D8u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A106);
	if (carry ^ 1u)
	{
		v33_block(0x4A10B);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A10E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A108);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A536(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A10E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A10E);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A113);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (zero | (negative != overflow))
	{
		v33_block(0x4A122);
		ix = 0x98A6u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A12D);
		v33_write16(ds0 << 4, 0xA13Fu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		aw = 0xAF6Au;
		sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A13F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A11F);
	v33_block(0x4A509);
	zero = (v33_read8(((ds0 << 4) + 0x69u) & 0xFFFFFu) & 0x80u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A510);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	}
	v33_block(0x4A516);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A521);
	v33_write16(ds0 << 4, 0xA3CDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAF6Au;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4A533);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A3CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A13F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x4A13F);
	sub_4C422(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &iy, &ignored16_7, &carry, &direction);
	v33_block(0x4A142);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A144);
		v33_write16(ds0 << 4, 0xA194u);
	}
	v33_block(0x4A14A);
	sub_4C5B9(&dw, &bw);
	v33_block(0x4A14D);
	switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
	{
	case 0x88ACu:
		sub_488AC(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
		break;
	case 0x8933u:
		sub_48933(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
		break;
	case 0x8A8Bu:
		sub_48A8B(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
		break;
	case 0x8B9Au:
		sub_48B9A(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
		break;
	case 0xC643u:
		sub_4C643(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xC699u:
		sub_4C699(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		break;
	case 0xC6F4u:
		sub_4C6F4(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xC740u:
		sub_4C740(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		break;
	default:
		v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
	}
	v33_block(0x4A151);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) == 0u)
	{
		v33_block(0x4A16C);
		ix = ((uint32_t)ix << 1) - 0x66EDu;
		aw = ROM16(rom_40000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x4A17A);
			v33_write16(ds0 << 4, aw);
		}
	}
	else
	{
		v33_block(0x4A158);
		ix = ((uint32_t)ix << 1) - 0x66DDu;
		aw = ROM16(rom_40000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x4A166);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x4A169);
	}
	v33_block(0x4A17D);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x4A18A);
		v33_write16(ds0 << 4, 0xAD19u);
	}
	v33_block(0x4A190);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A193);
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

void sub_4A194(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4A194);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A199);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xCC3Cu);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xCC56u);
	sub_4C9CC();
	v33_block(0x4A1A8);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A1B3);
	v33_write16(ds0 << 4, 0xA1BFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A1BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A1BF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4A1BF);
	carry = sub_4C9FB();
	v33_block(0x4A1C2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A1C4);
		v33_write16(ds0 << 4, 0xA1DFu);
	}
	v33_block(0x4A1CA);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A1CD);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A1D6);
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

void sub_4A1DF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;
	uint32_t jump_target = 0;

	for (;;)
	{
		v33_block(0x4A1DF);
		v33_write16(ds0 << 4, 0xA256u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		ds1 = 0x4000u;
		ix = 0xA1D7u;
		sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A1F7);
		if (carry == 0u)
		{
			v33_block(0x4A1F9);
			ix = ((v33_read16(((ds0 << 4) + 0xABu) & 0xFFFFFu) & 0xFFu) << 1) - 0x5DEBu;
			aw = ROM16(rom_40000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x4A20F);
				v33_write16(ds0 << 4, aw);
			}
		}
		v33_block(0x4A21D);
		sub_4C5B9(&dw, &bw);
		v33_block(0x4A220);
		switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
		{
		case 0x88ACu:
			sub_488AC(&ignored16, &ignored16_2, &dw, &bw, &ignored16_5, &ix, &ignored16_6, &ds1, &direction);
			break;
		case 0x8933u:
			sub_48933(&ignored16, &ignored16_2, &dw, &bw, &ignored16_5, &ix, &ignored16_6, &ds1, &direction);
			break;
		case 0x8A8Bu:
			sub_48A8B(&ignored16, &ignored16_2, &dw, &bw, &ignored16_5, &ix, &ignored16_6, &ds1, &direction);
			break;
		case 0x8B9Au:
			sub_48B9A(&ignored16, &ignored16_2, &dw, &bw, &ignored16_5, &ix, &ignored16_6, &ds1, &direction);
			break;
		case 0xC643u:
			sub_4C643(&ignored16_2, &dw, &bw, &ignored16_5, &ix, &ds1);
			break;
		case 0xC699u:
			sub_4C699(&ignored16_2, &dw, &bw, &ignored16_5, &ix, &ignored16_6, &ds1);
			break;
		case 0xC6F4u:
			sub_4C6F4(&ignored16_2, &dw, &bw, &ignored16_5, &ix, &ds1);
			break;
		case 0xC740u:
			sub_4C740(&ignored16_2, &dw, &bw, &ignored16_5, &ix, &ignored16_6, &ds1);
			break;
		default:
			v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
		}
		v33_block(0x4A224);
		ix = ((uint32_t)ix << 1) - 0x66CDu;
		aw = ROM16(rom_40000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x4A232);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x4A235);
		sub_3ECBB(&aw, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A23A);
		zero = (uint16_t)(bp + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4A23F);
			v33_write16(ds0 << 4, 0xA256u);
		}
		v33_block(0x4A245);
		t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u;
		zero = t1 == 0u;
		if (t1 != 0u)
		{
			v33_block(0x4A24C);
			v33_write16(ds0 << 4, 0xAD19u);
		}
		v33_block(0x4A252);
		jump_target = v33_read16(ds0 << 4);
		switch (jump_target)
		{
		case 0x0012ECu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_412EC(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001307u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41307(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001331u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00134Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4134C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001368u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41368(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00139Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4139F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013BFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_413BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013DEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_413DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00145Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4145C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014CCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_414CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014FFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_414FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00153Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4153E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00155Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4155E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00156Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4156D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00158Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4158D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0015D2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_415D2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001608u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41608(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00161Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4161D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00163Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4163F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001670u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41670(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0016FFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_416FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001725u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001750u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41750(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001783u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41783(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0017C0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_417C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00181Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4181C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001839u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41839(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0018C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_418C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001916u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41916(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001966u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0019ACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_419AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A2Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41A2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A61u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41A61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001B85u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41B85(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41BAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BD2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41BD2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C03u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C0Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C52u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C5Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C90u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C9Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001CE7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41CE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D48u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41D48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D53u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41D53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D68u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41D68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x001DD8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41DD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001DF9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41DF9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E47u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41E47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E9Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41E9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001ED7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41ED7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EE5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41EE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EF3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41EF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F07u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41F07(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F1Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41F1B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F53u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41F53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001F9Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41F9B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002026u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42026(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00213Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4213B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002166u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42166(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002195u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42195(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0021C0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_421C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00229Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4229D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0022D4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_422D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002336u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_42336(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00235Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4235C(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00240Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4240C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002461u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42461(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024B4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_424B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024CBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_424CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002524u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_42524(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x002558u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002570u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42570(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0025A1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_425A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x002E3Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42E3D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x002E68u:
			sub_42E68();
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
		case 0x002F73u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42F73(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FB3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42FB3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FC0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42FC0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00301Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4301C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00305Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4305D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030A0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_430A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030FEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_430FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003185u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43185(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0031B1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_431B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003207u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43207(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00329Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4329C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0032D0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_432D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003339u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43339(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003391u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43391(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0033CCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_433CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0033F7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_433F7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003422u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43422(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00345Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4345A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0034D7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_434D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003516u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43516(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003523u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43523(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003530u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003551u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43551(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003579u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43579(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035A8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_435A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035F4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_435F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003640u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43640(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003681u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43681(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0036ACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_436AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0036F5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_436F5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00371Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4371D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003751u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43751(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003792u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43792(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003800u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4382A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4382D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003880u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43880(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FA4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43FA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FC4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43FC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FE4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43FE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004034u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004094u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44094(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0040C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_440C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0040F4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_440F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004124u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44124(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004154u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44154(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004184u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44184(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0041B4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_441B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0041E4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_441E4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004214u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44214(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004274u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0042C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_442C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004342u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44342(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004367u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44367(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x00439Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4439A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043BFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_443BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043F6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_443F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00444Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4444B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004485u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			sub_44485(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
			*p_iy = iy;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x0044BFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_444BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0044EEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_444EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004518u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44518(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004530u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00489Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4489D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0048CFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_448CF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00493Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4493A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004998u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44998(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049B2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_449B2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049D5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_449D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A04u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A31u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44A31(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A92u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44A92(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ABDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44ABD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B08u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44B08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B47u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44B47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B6Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44B6B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BAEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44BAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BCFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44BCF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C06u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44C06(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C42u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44C42(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C84u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CC4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44CC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CD9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44CD9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CF1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44CF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D2Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44D2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D8Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44D8B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004DC3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44DC3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E01u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44E01(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E20u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44E20(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E37u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44E37(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E5Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44E5E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E91u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44E91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EA7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44EA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ED1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44ED1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EE4u:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_44EE4(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x006563u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46563(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0065B9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_465B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0065CDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_465CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066BBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_466BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066DDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_466DD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006708u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46708(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006739u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00676Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4676D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006798u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46798(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067BFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_467BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067F1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_467F1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006882u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46882(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0068A3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_468A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00693Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4693F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006966u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006994u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46994(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069A8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_469A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069D5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_469D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_469E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006A26u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46A26(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006A62u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46A62(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AA5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46AA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AC5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46AC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B23u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46B23(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B7Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46B7F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B9Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46B9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006BD8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46BD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C53u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46C53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C84u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006CD0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46CD0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006D7Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46D7A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006DD4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46DD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E22u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46E22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E6Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46E6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E95u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46E95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006EFFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46EFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F5Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46F5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F9Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006FE1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46FE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007039u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47039(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00704Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4704C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00706Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4706E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070CCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_470CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070D4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_470D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070E1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_470E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070EEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_470EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007142u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47142(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071ACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_471AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071FEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_471FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007225u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47225(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00725Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4725F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007296u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47296(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00730Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4730E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007375u:
			*p_aw = aw;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_47375(zero, p_aw, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x007399u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47399(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073DBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_473DB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073ECu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_473EC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007414u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47414(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007425u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47425(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00744Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4744C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00745Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4745D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007474u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47474(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00748Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4748A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074A1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_474A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074C7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_474C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074E3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_474E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074EFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_474EF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00751Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4751D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007533u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47533(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007541u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47541(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007592u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47592(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075A3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_475A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075D6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_475D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075E6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_475E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075F8u:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_475F8(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0075FEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_ds1 = ds1;
			sub_475FE(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00762Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_ds1 = ds1;
			sub_4762E(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00765Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4765E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00768Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4768E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076CBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_476CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076E8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_476E8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007700u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47700(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007711u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47711(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00771Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4771C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007727u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47727(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007741u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47741(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00775Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4775B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007775u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47775(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007797u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47797(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077ADu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_477AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077C8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_477C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077DEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_477DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007800u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007816u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47816(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007849u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47849(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007858u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47858(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00786Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4786F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00787Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4787A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007897u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47897(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0078A6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_478A6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0078EBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_478EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00790Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4790A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007917u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47917(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007928u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47928(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00799Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4799C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079ADu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_479AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079BBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_479BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079D8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_479D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_479E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A04u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A34u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47A34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A48u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47A48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A65u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47A65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A74u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47A74(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AB7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47AB7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AEBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47AEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007B69u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47B69(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C19u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47C19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C86u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47C86(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007CB1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47CB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D08u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47D08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D19u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47D19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D2Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47D2A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D33u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47D33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D66u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47D66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007E53u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47E53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007EDBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47EDB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007F2Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47F2E(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x007F61u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_ds1 = ds1;
			sub_47F61(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x007F9Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x007FC5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47FC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008034u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00805Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4805F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080A7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_480A7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080DAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_480DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080F0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_480F0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00812Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4812D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081B9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_481B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081FCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_481FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008224u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48224(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00825Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4825B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008292u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48292(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0082E5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_482E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00831Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4831F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008331u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00839Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4839E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083D0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083E1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00840Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4840C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008445u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48445(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008589u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48589(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00858Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4858F(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085A1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_485A1(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085DAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_485DA(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085ECu:
			ds1 = sub_485EC();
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
		case 0x0085FFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_485FF(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008611u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48611(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00869Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4869B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086A2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_486A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086AAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_486AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_486E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008717u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48717(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008758u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48758(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0087A2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_487A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008816u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48816(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x00883Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4883B(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x008887u:
			aw = sub_48887();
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
		case 0x00889Fu:
			sub_4889F();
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
		case 0x0088ACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_488AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0088F6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_488F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008933u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48933(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008995u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A03u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48A03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A15u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48A15(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A56u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48A56(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A8Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48A8B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008AE7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48AE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B3Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48B3B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B87u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48B87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B9Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48B9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008BCDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48BCD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008BFBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48BFB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C33u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48C33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C4Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48C4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C8Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48C8E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CB9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48CB9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CE1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x008CE6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48CE6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CEBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48CEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009CB9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49CB9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009CE9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D13u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49D13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D3Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49D3D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D54u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49D54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D77u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49D77(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DA5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DD3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49DD3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E0Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49E0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E2Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49E2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EA4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49EA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EBEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49EBE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F12u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49F12(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F2Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49F2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F57u:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_49F57(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x009F68u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49F68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A076u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A076(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0A2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A0A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0E0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A0E0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A10Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A10E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A13Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A13F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A194u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A194(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1BFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A1BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1DFu:
			continue;
		case 0x00A256u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A256(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A290u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A2E5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A2E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A36Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A36B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A3CDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A3CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A49Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A49A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A536u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A536(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A568u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A568(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A59Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A59C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A5C0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A5C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A61Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A61F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A6B6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A6B6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A739u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A757u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A757(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7E2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A7E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A808u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A808(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A826u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A826(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A83Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A83B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A853u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A853(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A859u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A859(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A89Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A89C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8B4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A8B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8DFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A8DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8F2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A8F2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A92Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A92C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A944u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A944(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A96Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A96B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A992u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A992(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9CBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A9CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9E2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A9E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA0Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AA0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA4Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AA4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA67u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AA67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA87u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AA87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAB4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AAB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAE7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AAE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAF5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AAF5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB2Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AB2C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB51u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AB51(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB59u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AB59(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB61u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AB61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ABBDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ABBD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ABE5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ABE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC34u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AC34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC81u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AC81(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACB1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ACB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACC5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ACC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD19u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD54u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AD54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD6Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AD6E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AD76u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AD76(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AD7Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AD7E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00ADD4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ADD4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00ADEBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ADEB(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE33u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AE33(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE57u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4AE57(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_ds1);
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AE62u:
			sub_4AE62();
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
		case 0x00AE9Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4AE9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AF6Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AF6A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AF91u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AF91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFA9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AFA9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFD5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AFD5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFF4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B00Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B00B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B03Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B03D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B06Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B06D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B09Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B09E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B0CFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B0CF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B100u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B100(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B140u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B140(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x00B169u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4B169(p_aw, p_cw, p_bw, p_ix, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00B170u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B170(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B19Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B19D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B1BCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B1BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B1E3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B1E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B206u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B206(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x00B248u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4B248(p_aw, p_cw, p_bw, p_ix, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00B297u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B2E1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B2E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B35Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B35C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B3A3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B3A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B3C6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B3C6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B416u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B416(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B493u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B493(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B522u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B56Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B56F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B588u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B588(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B5ABu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B5AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B628u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B628(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B667u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B667(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B6AAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B6AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B725u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B73Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B73C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B78Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B78D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B7E5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B7E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00B7FCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B7FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B83Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B83C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B894u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B894(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B91Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B91F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B984u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B984(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B9FCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B9FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA41u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BA41(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA6Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BA6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BAACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BAAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00BAE8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BAE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB05u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BB05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB4Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BB4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB9Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BB9F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBCAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BBCA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBE5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BBE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBFCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BBFC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BC7Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BC7D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BCA2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BCA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD10u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BD10(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD43u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BD43(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDB4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BDB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDE7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BDE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE4Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BE4C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE90u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BE90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF2Fu:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4BF2F(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00BF35u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BF35(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF52u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BF52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF60u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BF60(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFA2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BFA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFBFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BFBF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFE2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BFE2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C031u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C031(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C092u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C092(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C0B7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C153u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C153(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1C2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C1C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1E1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C1E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C222u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C222(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C263u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C263(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C297u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C2D0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C2D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C2E3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4C2E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00C313u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C313(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00C34Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C34A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00DF10u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4DF10(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E058u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E058(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E072u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E072(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E091u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E091(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E097u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E097(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0B7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0DAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E0DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0FBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E0FB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E17Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E17E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E1C8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E1C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E232u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E232(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E274u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E28Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E28E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E2CDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E2CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E320u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E320(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E35Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E35E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E385u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3ABu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E3AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3DAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E3DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3F4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E3F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E40Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E40E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E441u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E441(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E46Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E46E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4B5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E4B5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4D9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E4D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4FAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E4FA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E503u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E503(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E522u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E543u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E543(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E54Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E54B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E558u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E59Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E59E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5CAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E5CA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5E9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E5E9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E63Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E63C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E665u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E665(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E67Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E67E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E69Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E69C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E6D1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E6D1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E709u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E709(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E73Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E73E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E75Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E75D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E77Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E77D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7BCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E7BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E7E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E827u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E827(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E842u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E842(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E866u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E866(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8BEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E8BE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8E6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E8E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E926u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E926(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E94Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E94B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E97Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E97C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E997u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E997(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9A9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E9A9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9C1u:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4E9C1(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F352u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F352(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F361u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F361(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F370u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F370(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F385u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F39Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F39A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F3DCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F3DC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F432u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F432(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F525u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F525(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F654u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F654(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F693u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F693(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6BBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F6BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6F4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F6F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F72Cu:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4F72C(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F85Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F85A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F8A0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F8A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F8C2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F8C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F995u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F9C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F9C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FA04u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FA04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FA30u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FA30(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAA7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FAA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAAFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FAAF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FABCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FABC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB13u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FB13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB4Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FB4A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FC5Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4FC5C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FC88u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4FC88(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FCBAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4FCBA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FCE0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4FCE0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FD0Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FD0C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD19u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD82u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4FD82(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FDAEu:
			break;
		default:
			v33_invalid_jump(jump_target);
		}
		break;
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4FDAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A256(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x4A256);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) - 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4A26A);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xCD93u);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xCDADu);
		sub_4C9CC();
		v33_block(0x4A279);
		ix = 0x9798u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A284);
		v33_write16(ds0 << 4, 0xA290u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A25D);
	sub_3ED3D(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A262);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x4A26A);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xCD93u);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xCDADu);
		sub_4C9CC();
		v33_block(0x4A279);
		ix = 0x9798u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A284);
		v33_write16(ds0 << 4, 0xA290u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A267);
	v33_block(0x4A443);
	sub_3ED3D(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A448);
	zero = (uint16_t)(bp + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A44D);
		v33_block(0x4A26A);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xCD93u);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xCDADu);
		sub_4C9CC();
		v33_block(0x4A279);
		ix = 0x9798u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A284);
		v33_write16(ds0 << 4, 0xA290u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A450);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x552u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF1Du);
	dw = 0x80u;
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A466);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x21Cu);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDCu);
		dw = 0x58u;
	}
	v33_block(0x4A475);
	sub_4C99B(dw, bp, &aw, &cw);
	v33_block(0x4A478);
	sub_3DE80(&aw, &cw, &ignored16_3, &ignored16_6, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A47D);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A488);
	v33_write16(ds0 << 4, 0xA49Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAF6Au;
	sub_4C4D1(aw, &ignored16_2, &ignored16_7, &ignored16_6);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A49A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A290(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4A290);
	carry = sub_4C9FB();
	v33_block(0x4A293);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A295);
		v33_write16(ds0 << 4, 0xA2E5u);
	}
	v33_block(0x4A29B);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A29E);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4A2A6);
		v33_write16(ds0 << 4, 0xA859u);
	}
	v33_block(0x4A2AC);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) == 0u)
	{
		v33_block(0x4A2CB);
		v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
		sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x4A2D4);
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
	v33_block(0x4A2B3);
	sub_4C5B9(&dw, &bw);
	v33_block(0x4A2B6);
	switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
	{
	case 0x88ACu:
		sub_488AC(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
		break;
	case 0x8933u:
		sub_48933(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
		break;
	case 0x8A8Bu:
		sub_48A8B(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
		break;
	case 0x8B9Au:
		sub_48B9A(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
		break;
	case 0xC643u:
		sub_4C643(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xC699u:
		sub_4C699(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		break;
	case 0xC6F4u:
		sub_4C6F4(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xC740u:
		sub_4C740(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		break;
	default:
		v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
	}
	v33_block(0x4A2BA);
	ix = ((uint32_t)ix << 1) - 0x66EDu;
	aw = ROM16(rom_40000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		v33_block(0x4A2CB);
		v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
		sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x4A2D4);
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
	v33_block(0x4A2C8);
	v33_write16(ds0 << 4, aw);
	v33_block(0x4A2CB);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A2D4);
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

void sub_4A2E5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	for (;;)
	{
		v33_block(0x4A2E5);
		v33_write16(ds0 << 4, 0xA256u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		ds1 = 0x4000u;
		ix = 0xA2D5u;
		sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A2FD);
		if (carry == 0u)
		{
			v33_block(0x4A2FF);
			ix = ((v33_read16(((ds0 << 4) + 0xABu) & 0xFFFFFu) & 0xFFu) << 1) - 0x5CE5u;
			aw = ROM16(rom_40000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x4A315);
				v33_write16(ds0 << 4, aw);
			}
		}
		v33_block(0x4A323);
		sub_3ECBB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A328);
		zero = (uint16_t)(bp + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4A32D);
			v33_write16(ds0 << 4, 0xA256u);
		}
		v33_block(0x4A333);
		sub_4C5B9(&dw, &bw);
		v33_block(0x4A336);
		switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
		{
		case 0x88ACu:
			sub_488AC(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
			break;
		case 0x8933u:
			sub_48933(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
			break;
		case 0x8A8Bu:
			sub_48A8B(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
			break;
		case 0x8B9Au:
			sub_48B9A(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &direction);
			break;
		case 0xC643u:
			sub_4C643(&cw, &dw, &bw, &bp, &ix, &ds1);
			break;
		case 0xC699u:
			sub_4C699(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
			break;
		case 0xC6F4u:
			sub_4C6F4(&cw, &dw, &bw, &bp, &ix, &ds1);
			break;
		case 0xC740u:
			sub_4C740(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
			break;
		default:
			v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
		}
		v33_block(0x4A33A);
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) == 0u)
		{
			v33_block(0x4A356);
			ix = ((uint32_t)ix << 1) - 0x66EDu;
			aw = ROM16(rom_40000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x4A364);
				v33_write16(ds0 << 4, aw);
			}
			v33_block(0x4A367);
			jump_target = v33_read16(ds0 << 4);
			switch (jump_target)
			{
			case 0x0012ECu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_412EC(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x001307u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41307(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x001331u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00134Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4134C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001368u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41368(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00139Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4139F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0013BFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_413BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0013DEu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_413DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00145Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4145C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0014CCu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_414CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0014FFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_414FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00153Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4153E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00155Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4155E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00156Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4156D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00158Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4158D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0015D2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_415D2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001608u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41608(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00161Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4161D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00163Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4163F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001670u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41670(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0016FFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_416FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001725u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001750u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41750(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001783u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41783(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0017C0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_417C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00181Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4181C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001839u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41839(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0018C4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_418C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001916u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41916(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001966u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0019ACu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_419AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001A2Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41A2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001A61u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41A61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001B85u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41B85(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001BACu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41BAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001BD2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41BD2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001C03u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41C03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001C0Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41C0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001C52u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41C52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001C5Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41C5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001C90u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41C90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001C9Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41C9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001CE7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41CE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001D48u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41D48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001D53u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41D53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001D68u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41D68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				*p_direction = direction;
				return;
			case 0x001DD8u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41DD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001DF9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41DF9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001E47u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41E47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001E9Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41E9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001ED7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41ED7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x001EE5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41EE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x001EF3u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41EF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x001F07u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41F07(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x001F1Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41F1B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x001F53u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41F53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x001F9Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_41F9B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x002026u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_42026(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00213Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4213B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x002166u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_42166(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x002195u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_42195(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0021C0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_421C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00229Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4229D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0022D4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_422D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x002336u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_42336(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x00235Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_4235C(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x00240Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4240C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x002461u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_42461(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0024B4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_424B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0024CBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_424CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x002524u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				sub_42524(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
				*p_ds1 = ds1;
				*p_direction = direction;
				return;
			case 0x002558u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_42558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x002570u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_42570(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x0025A1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_425A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x002E3Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_42E3D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x002E68u:
				sub_42E68();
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
			case 0x002F73u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_42F73(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x002FB3u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_42FB3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x002FC0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_42FC0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00301Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4301C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00305Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4305D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0030A0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_430A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0030FEu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_430FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003185u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43185(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0031B1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_431B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003207u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43207(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00329Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4329C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0032D0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_432D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003339u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43339(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003391u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43391(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0033CCu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_433CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0033F7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_433F7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003422u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43422(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00345Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4345A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0034D7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_434D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003516u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43516(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003523u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43523(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003530u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003551u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43551(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003579u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43579(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0035A8u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_435A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0035F4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_435F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003640u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43640(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003681u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43681(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0036ACu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_436AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0036F5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_436F5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00371Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4371D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003751u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43751(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003792u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43792(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003800u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00382Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4382A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00382Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4382D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003880u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43880(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003FA4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43FA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003FC4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43FC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x003FE4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_43FE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004034u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004094u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44094(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0040C4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_440C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0040F4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_440F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004124u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44124(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004154u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44154(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004184u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44184(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0041B4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_441B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0041E4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_441E4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004214u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44214(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004274u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0042C4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_442C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004342u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44342(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004367u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44367(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				*p_direction = direction;
				return;
			case 0x00439Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4439A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0043BFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_443BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0043F6u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_443F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00444Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4444B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004485u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				sub_44485(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
				*p_iy = iy;
				*p_ds1 = ds1;
				*p_direction = direction;
				return;
			case 0x0044BFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_444BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0044EEu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_444EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004518u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44518(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004530u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00489Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4489D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x0048CFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_448CF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00493Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4493A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004998u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44998(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0049B2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_449B2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0049D5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_449D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004A04u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004A31u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44A31(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004A92u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44A92(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004ABDu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44ABD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004B08u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44B08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004B47u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44B47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004B6Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44B6B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004BAEu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44BAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004BCFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44BCF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004C06u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44C06(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004C42u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44C42(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004C84u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004CC4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44CC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004CD9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44CD9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004CE1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004CE9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004CF1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44CF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004D2Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44D2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004D8Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44D8B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004DC3u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44DC3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004E01u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44E01(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004E20u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44E20(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004E37u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44E37(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004E5Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44E5E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004E91u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44E91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004EA7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44EA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004ED1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_44ED1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x004EE4u:
				*p_aw = aw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_44EE4(direction, p_aw, p_bp, p_ix, p_ds1);
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x006563u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46563(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0065B9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_465B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0065CDu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_465CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0066BBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_466BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0066DDu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_466DD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006708u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46708(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006739u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00676Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4676D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006798u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46798(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0067BFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_467BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0067F1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_467F1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006882u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46882(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0068A3u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_468A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00693Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4693F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006966u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006994u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46994(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0069A8u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_469A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0069D5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_469D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0069E7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_469E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006A26u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46A26(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006A62u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46A62(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006AA5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46AA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006AC5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46AC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006B23u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46B23(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006B7Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46B7F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006B9Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46B9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006BD8u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46BD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006C53u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46C53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006C84u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006CD0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46CD0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006D7Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46D7A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006DD4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46DD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006E22u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46E22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006E6Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46E6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006E95u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46E95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006EFFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46EFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006F5Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46F5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006F9Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x006FE1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_46FE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007039u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47039(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00704Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4704C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00706Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4706E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0070CCu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_470CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0070D4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_470D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0070E1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_470E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0070EEu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_470EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007142u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47142(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0071ACu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_471AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0071FEu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_471FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007225u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47225(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00725Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4725F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007296u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47296(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00730Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4730E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007375u:
				*p_aw = aw;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_47375(zero, p_aw, p_ix, p_ds1);
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x007399u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47399(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0073DBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_473DB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0073ECu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_473EC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007414u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47414(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007425u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47425(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00744Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4744C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00745Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4745D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007474u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47474(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00748Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4748A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0074A1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_474A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0074C7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_474C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0074E3u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_474E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0074EFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_474EF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00751Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4751D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007533u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47533(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007541u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47541(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007592u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47592(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0075A3u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_475A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0075D6u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_475D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0075E6u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_475E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0075F8u:
				*p_aw = aw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_475F8(direction, p_aw, p_bp, p_ix, p_ds1);
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x0075FEu:
				*p_aw = aw;
				*p_cw = cw;
				*p_bw = bw;
				*p_ds1 = ds1;
				sub_475FE(p_aw, p_cw, p_bw, p_ds1);
				*p_dw = dw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x00762Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_bw = bw;
				*p_ds1 = ds1;
				sub_4762E(p_aw, p_cw, p_bw, p_ds1);
				*p_dw = dw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x00765Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4765E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00768Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4768E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0076CBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_476CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0076E8u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_476E8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007700u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47700(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007711u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47711(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00771Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4771C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007727u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47727(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007741u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47741(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00775Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4775B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007775u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47775(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007797u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47797(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0077ADu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_477AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0077C8u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_477C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0077DEu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_477DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007800u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007816u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47816(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007849u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47849(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007858u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47858(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00786Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4786F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00787Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4787A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007897u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47897(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0078A6u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_478A6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0078EBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_478EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00790Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4790A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007917u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47917(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007928u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47928(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00799Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4799C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0079ADu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_479AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0079BBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_479BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0079D8u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_479D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0079E7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_479E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007A04u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007A34u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47A34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007A48u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47A48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007A65u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47A65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007A74u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47A74(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007AB7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47AB7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007AEBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47AEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007B69u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47B69(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007C19u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47C19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007C86u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47C86(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007CB1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47CB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007D08u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47D08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007D19u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47D19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007D2Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47D2A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007D33u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47D33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007D66u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47D66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007E53u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47E53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007EDBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47EDB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x007F2Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47F2E(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_dw = dw;
				*p_direction = direction;
				return;
			case 0x007F61u:
				*p_aw = aw;
				*p_cw = cw;
				*p_bw = bw;
				*p_ds1 = ds1;
				sub_47F61(p_aw, p_cw, p_bw, p_ds1);
				*p_dw = dw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x007F9Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x007FC5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_47FC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008034u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00805Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4805F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0080A7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_480A7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0080DAu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_480DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0080F0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_480F0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00812Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4812D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0081B9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_481B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0081FCu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_481FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008224u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48224(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00825Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4825B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008292u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48292(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x0082E5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_482E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00831Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4831F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x008331u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00839Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4839E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x0083D0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_483D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x0083E1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_483E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00840Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4840C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x008445u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48445(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x008589u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48589(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00858Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4858F(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x0085A1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_485A1(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x0085DAu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_485DA(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x0085ECu:
				ds1 = sub_485EC();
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
			case 0x0085FFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_485FF(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x008611u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48611(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00869Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4869B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0086A2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_486A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0086AAu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_486AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0086E7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_486E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008717u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48717(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008758u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48758(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0087A2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_487A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008816u:
				*p_aw = aw;
				*p_cw = cw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48816(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
				*p_dw = dw;
				*p_bw = bw;
				*p_direction = direction;
				return;
			case 0x00883Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4883B(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
				*p_dw = dw;
				*p_bw = bw;
				*p_direction = direction;
				return;
			case 0x008887u:
				aw = sub_48887();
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
			case 0x00889Fu:
				sub_4889F();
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
			case 0x0088ACu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_488AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x0088F6u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_488F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008933u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48933(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008995u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008A03u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48A03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008A15u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48A15(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008A56u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48A56(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008A8Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48A8B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008AE7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48AE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008B3Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48B3B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008B87u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48B87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008B9Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48B9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008BCDu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48BCD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008BFBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48BFB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008C33u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48C33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008C4Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48C4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008C8Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48C8E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008CB9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48CB9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008CE1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				*p_direction = direction;
				return;
			case 0x008CE6u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48CE6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x008CEBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_48CEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009CB9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49CB9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009CE9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009D13u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49D13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009D3Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49D3D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009D54u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49D54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009D77u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49D77(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009DA5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009DD3u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49DD3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009E0Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49E0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009E2Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49E2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009EA4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49EA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009EBEu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49EBE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009F12u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49F12(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009F2Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49F2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x009F57u:
				*p_aw = aw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_49F57(direction, p_aw, p_bp, p_ix, p_ds1);
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x009F68u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_49F68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A076u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A076(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A0A2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A0A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A0E0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A0E0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A10Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A10E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A13Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A13F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A194u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A194(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A1BFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A1BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A1DFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A1DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A256u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A256(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A290u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A2E5u:
				continue;
			case 0x00A36Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A36B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A3CDu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A3CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A49Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A49A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A536u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A536(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A568u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A568(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A59Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A59C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A5C0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A5C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A61Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A61F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A6B6u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A6B6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A739u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A757u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A757(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A7C4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A7E2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A7E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A808u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A808(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A826u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A826(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A83Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A83B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A853u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A853(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A859u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A859(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A89Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A89C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A8B4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A8B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A8DFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A8DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A8F2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A8F2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A92Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A92C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A944u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A944(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A96Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A96B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A992u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A992(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A9CBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A9CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00A9E2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4A9E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AA0Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AA0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AA4Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AA4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AA67u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AA67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AA87u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AA87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AAB4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AAB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AAE7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AAE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AAF5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AAF5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AB2Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AB2C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AB51u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AB51(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AB59u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AB59(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AB61u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AB61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00ABBDu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4ABBD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00ABE5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4ABE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AC34u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AC34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AC81u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AC81(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00ACB1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4ACB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00ACC5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4ACC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AD19u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AD54u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AD54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AD6Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AD6E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00AD76u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AD76(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00AD7Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AD7E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00ADD4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4ADD4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00ADEBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4ADEB(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00AE33u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AE33(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00AE57u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_4AE57(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_ds1);
				*p_bw = bw;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x00AE62u:
				sub_4AE62();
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
			case 0x00AE9Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_4AE9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x00AF6Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AF6A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AF91u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AF91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AFA9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AFA9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AFD5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AFD5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00AFF4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B00Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B00B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B03Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B03D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B06Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B06D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B09Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B09E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B0CFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B0CF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B100u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B100(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B140u:
				*p_aw = aw;
				*p_cw = cw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B140(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_dw = dw;
				*p_direction = direction;
				return;
			case 0x00B169u:
				*p_aw = aw;
				*p_cw = cw;
				*p_bw = bw;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_4B169(p_aw, p_cw, p_bw, p_ix, p_ds1);
				*p_dw = dw;
				*p_bp = bp;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x00B170u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B170(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B19Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B19D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B1BCu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B1BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B1E3u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B1E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B206u:
				*p_aw = aw;
				*p_cw = cw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B206(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_dw = dw;
				*p_direction = direction;
				return;
			case 0x00B248u:
				*p_aw = aw;
				*p_cw = cw;
				*p_bw = bw;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_4B248(p_aw, p_cw, p_bw, p_ix, p_ds1);
				*p_dw = dw;
				*p_bp = bp;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x00B297u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B2E1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B2E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B35Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B35C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B3A3u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B3A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B3C6u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B3C6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B416u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B416(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B493u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B493(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B522u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B56Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B56F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B588u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B588(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B5ABu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B5AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B628u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B628(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B667u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B667(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B6AAu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B6AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B725u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B73Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B73C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B78Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B78D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B7E5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B7E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00B7FCu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B7FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B83Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B83C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B894u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B894(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B91Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B91F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B984u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B984(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00B9FCu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4B9FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BA41u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BA41(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BA6Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BA6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BAACu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BAAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00BAE8u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BAE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BB05u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BB05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BB4Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BB4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BB9Fu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BB9F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BBCAu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BBCA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BBE5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BBE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BBFCu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BBFC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BC7Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BC7D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BCA2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BCA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BD10u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BD10(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BD43u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BD43(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BDB4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BDB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BDE7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BDE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BE4Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BE4C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BE90u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BE90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BF2Fu:
				*p_aw = aw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_4BF2F(direction, p_aw, p_bp, p_ix, p_ds1);
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x00BF35u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BF35(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BF52u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BF52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BF60u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BF60(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BFA2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BFA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BFBFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BFBF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00BFE2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4BFE2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00C031u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C031(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00C092u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C092(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00C0B7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00C153u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C153(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00C1C2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C1C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00C1E1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C1E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00C222u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C222(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00C263u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C263(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00C297u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00C2D0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C2D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00C2E3u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				sub_4C2E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
				*p_ds1 = ds1;
				*p_direction = direction;
				return;
			case 0x00C313u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C313(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00C34Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4C34A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00DF10u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4DF10(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E058u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E058(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E072u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E072(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E091u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E091(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E097u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E097(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E0B7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E0DAu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E0DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E0FBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E0FB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E17Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E17E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E1C8u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E1C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E232u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E232(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E274u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E28Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E28E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E2CDu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E2CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E320u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E320(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E35Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E35E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E385u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E3ABu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E3AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E3DAu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E3DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E3F4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E3F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E40Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E40E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E441u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E441(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E46Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E46E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E4B5u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E4B5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E4D9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E4D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E4FAu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E4FA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E503u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E503(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E522u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E543u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E543(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E54Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E54B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E558u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E59Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E59E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E5CAu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E5CA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E5E9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E5E9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E63Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E63C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E665u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E665(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E67Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E67E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E69Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E69C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E6D1u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E6D1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E709u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E709(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E73Eu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E73E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E75Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E75D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E77Du:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E77D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E7BCu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E7BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E7E7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E7E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E827u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E827(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E842u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E842(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E866u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E866(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E8BEu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E8BE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E8E6u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E8E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E926u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E926(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E94Bu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E94B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E97Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E97C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E997u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E997(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E9A9u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4E9A9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00E9C1u:
				*p_aw = aw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_4E9C1(direction, p_aw, p_bp, p_ix, p_ds1);
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x00F352u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F352(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00F361u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F361(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00F370u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F370(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00F385u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00F39Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F39A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00F3DCu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F3DC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00F432u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F432(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00F525u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F525(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00F654u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F654(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00F693u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F693(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00F6BBu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F6BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00F6F4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F6F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00F72Cu:
				*p_aw = aw;
				*p_bp = bp;
				*p_ix = ix;
				*p_ds1 = ds1;
				sub_4F72C(direction, p_aw, p_bp, p_ix, p_ds1);
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_iy = iy;
				*p_direction = direction;
				return;
			case 0x00F85Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F85A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
				*p_direction = direction;
				return;
			case 0x00F8A0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F8A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00F8C2u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F8C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00F995u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00F9C4u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4F9C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00FA04u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4FA04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00FA30u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4FA30(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00FAA7u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4FAA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00FAAFu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4FAAF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00FABCu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4FABC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00FB13u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4FB13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00FB4Au:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4FB4A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00FC5Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				sub_4FC5C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
				*p_ds1 = ds1;
				*p_direction = direction;
				return;
			case 0x00FC88u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				sub_4FC88(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
				*p_ds1 = ds1;
				*p_direction = direction;
				return;
			case 0x00FCBAu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				sub_4FCBA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
				*p_ds1 = ds1;
				*p_direction = direction;
				return;
			case 0x00FCE0u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				sub_4FCE0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
				*p_ds1 = ds1;
				*p_direction = direction;
				return;
			case 0x00FD0Cu:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4FD0C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00FD19u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				*p_ds1 = ds1;
				sub_4FD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
				*p_direction = direction;
				return;
			case 0x00FD82u:
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw;
				*p_bw = bw;
				*p_bp = bp;
				*p_ix = ix;
				*p_iy = iy;
				sub_4FD82(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
				*p_ds1 = ds1;
				*p_direction = direction;
				return;
			case 0x00FDAEu:
				break;
			default:
				v33_invalid_jump(jump_target);
			}
			break;
		}
		v33_block(0x4A341);
		ix = ((uint32_t)ix << 1) - 0x66BDu;
		aw = ROM16(rom_40000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x4A34F);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x4A352);
		jump_target_2 = v33_read16(ds0 << 4);
		switch (jump_target_2)
		{
		case 0x0012ECu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_412EC(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001307u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41307(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001331u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00134Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4134C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001368u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41368(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00139Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4139F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013BFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_413BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013DEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_413DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00145Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4145C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014CCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_414CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014FFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_414FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00153Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4153E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00155Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4155E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00156Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4156D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00158Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4158D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0015D2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_415D2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001608u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41608(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00161Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4161D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00163Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4163F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001670u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41670(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0016FFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_416FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001725u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001750u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41750(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001783u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41783(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0017C0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_417C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00181Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4181C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001839u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41839(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0018C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_418C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001916u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41916(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001966u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0019ACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_419AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A2Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41A2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A61u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41A61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001B85u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41B85(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41BAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BD2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41BD2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C03u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C0Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C52u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C5Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C90u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C9Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41C9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001CE7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41CE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D48u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41D48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D53u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41D53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D68u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41D68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x001DD8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41DD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001DF9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41DF9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E47u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41E47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E9Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41E9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001ED7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41ED7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EE5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41EE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EF3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41EF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F07u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41F07(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F1Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41F1B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F53u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41F53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001F9Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_41F9B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002026u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42026(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00213Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4213B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002166u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42166(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002195u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42195(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0021C0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_421C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00229Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4229D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0022D4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_422D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002336u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_42336(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00235Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4235C(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00240Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4240C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002461u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42461(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024B4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_424B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024CBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_424CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002524u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_42524(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x002558u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002570u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42570(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0025A1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_425A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x002E3Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42E3D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x002E68u:
			sub_42E68();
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
		case 0x002F73u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42F73(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FB3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42FB3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FC0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_42FC0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00301Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4301C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00305Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4305D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030A0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_430A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030FEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_430FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003185u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43185(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0031B1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_431B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003207u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43207(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00329Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4329C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0032D0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_432D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003339u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43339(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003391u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43391(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0033CCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_433CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0033F7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_433F7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003422u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43422(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00345Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4345A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0034D7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_434D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003516u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43516(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003523u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43523(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003530u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003551u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43551(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003579u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43579(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035A8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_435A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035F4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_435F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003640u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43640(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003681u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43681(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0036ACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_436AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0036F5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_436F5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00371Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4371D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003751u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43751(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003792u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43792(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003800u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4382A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4382D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003880u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43880(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FA4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43FA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FC4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43FC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FE4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_43FE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004034u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004094u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44094(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0040C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_440C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0040F4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_440F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004124u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44124(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004154u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44154(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004184u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44184(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0041B4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_441B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0041E4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_441E4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004214u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44214(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004274u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0042C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_442C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004342u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44342(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004367u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44367(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x00439Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4439A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043BFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_443BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043F6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_443F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00444Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4444B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004485u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			sub_44485(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
			*p_iy = iy;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x0044BFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_444BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0044EEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_444EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004518u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44518(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004530u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00489Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4489D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0048CFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_448CF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00493Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4493A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004998u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44998(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049B2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_449B2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049D5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_449D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A04u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A31u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44A31(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A92u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44A92(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ABDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44ABD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B08u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44B08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B47u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44B47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B6Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44B6B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BAEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44BAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BCFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44BCF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C06u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44C06(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C42u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44C42(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C84u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CC4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44CC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CD9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44CD9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CF1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44CF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D2Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44D2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D8Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44D8B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004DC3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44DC3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E01u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44E01(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E20u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44E20(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E37u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44E37(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E5Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44E5E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E91u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44E91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EA7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44EA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ED1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44ED1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EE4u:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_44EE4(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x006563u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46563(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0065B9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_465B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0065CDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_465CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066BBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_466BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066DDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_466DD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006708u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46708(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006739u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00676Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4676D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006798u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46798(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067BFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_467BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067F1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_467F1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006882u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46882(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0068A3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_468A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00693Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4693F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006966u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006994u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46994(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069A8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_469A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069D5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_469D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_469E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006A26u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46A26(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006A62u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46A62(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AA5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46AA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AC5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46AC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B23u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46B23(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B7Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46B7F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B9Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46B9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006BD8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46BD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C53u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46C53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C84u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006CD0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46CD0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006D7Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46D7A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006DD4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46DD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E22u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46E22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E6Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46E6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E95u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46E95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006EFFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46EFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F5Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46F5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F9Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006FE1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46FE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007039u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47039(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00704Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4704C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00706Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4706E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070CCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_470CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070D4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_470D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070E1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_470E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070EEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_470EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007142u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47142(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071ACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_471AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071FEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_471FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007225u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47225(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00725Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4725F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007296u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47296(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00730Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4730E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007375u:
			*p_aw = aw;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_47375(zero, p_aw, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x007399u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47399(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073DBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_473DB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073ECu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_473EC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007414u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47414(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007425u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47425(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00744Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4744C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00745Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4745D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007474u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47474(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00748Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4748A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074A1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_474A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074C7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_474C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074E3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_474E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074EFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_474EF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00751Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4751D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007533u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47533(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007541u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47541(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007592u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47592(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075A3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_475A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075D6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_475D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075E6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_475E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075F8u:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_475F8(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0075FEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_ds1 = ds1;
			sub_475FE(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00762Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_ds1 = ds1;
			sub_4762E(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00765Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4765E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00768Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4768E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076CBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_476CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076E8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_476E8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007700u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47700(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007711u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47711(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00771Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4771C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007727u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47727(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007741u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47741(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00775Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4775B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007775u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47775(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007797u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47797(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077ADu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_477AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077C8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_477C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077DEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_477DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007800u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007816u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47816(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007849u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47849(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007858u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47858(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00786Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4786F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00787Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4787A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007897u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47897(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0078A6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_478A6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0078EBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_478EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00790Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4790A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007917u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47917(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007928u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47928(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00799Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4799C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079ADu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_479AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079BBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_479BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079D8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_479D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_479E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A04u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A34u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47A34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A48u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47A48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A65u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47A65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A74u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47A74(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AB7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47AB7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AEBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47AEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007B69u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47B69(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C19u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47C19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C86u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47C86(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007CB1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47CB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D08u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47D08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D19u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47D19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D2Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47D2A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D33u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47D33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D66u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47D66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007E53u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47E53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007EDBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47EDB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007F2Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47F2E(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x007F61u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_ds1 = ds1;
			sub_47F61(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x007F9Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x007FC5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_47FC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008034u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00805Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4805F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080A7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_480A7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080DAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_480DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080F0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_480F0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00812Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4812D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081B9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_481B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081FCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_481FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008224u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48224(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00825Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4825B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008292u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48292(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0082E5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_482E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00831Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4831F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008331u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00839Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4839E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083D0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083E1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00840Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4840C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008445u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48445(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008589u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48589(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00858Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4858F(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085A1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_485A1(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085DAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_485DA(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085ECu:
			ds1 = sub_485EC();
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
		case 0x0085FFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_485FF(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008611u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48611(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00869Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4869B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086A2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_486A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086AAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_486AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_486E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008717u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48717(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008758u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48758(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0087A2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_487A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008816u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48816(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x00883Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4883B(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x008887u:
			aw = sub_48887();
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
		case 0x00889Fu:
			sub_4889F();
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
		case 0x0088ACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_488AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0088F6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_488F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008933u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48933(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008995u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A03u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48A03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A15u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48A15(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A56u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48A56(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A8Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48A8B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008AE7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48AE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B3Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48B3B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B87u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48B87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B9Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48B9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008BCDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48BCD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008BFBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48BFB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C33u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48C33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C4Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48C4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C8Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48C8E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CB9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48CB9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CE1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x008CE6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48CE6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CEBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48CEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009CB9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49CB9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009CE9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D13u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49D13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D3Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49D3D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D54u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49D54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D77u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49D77(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DA5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DD3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49DD3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E0Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49E0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E2Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49E2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EA4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49EA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EBEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49EBE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F12u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49F12(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F2Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49F2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F57u:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_49F57(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x009F68u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_49F68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A076u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A076(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0A2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A0A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0E0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A0E0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A10Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A10E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A13Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A13F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A194u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A194(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1BFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A1BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1DFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A1DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A256u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A256(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A290u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A2E5u:
			continue;
		case 0x00A36Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A36B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A3CDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A3CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A49Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A49A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A536u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A536(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A568u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A568(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A59Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A59C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A5C0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A5C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A61Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A61F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A6B6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A6B6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A739u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A757u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A757(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7E2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A7E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A808u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A808(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A826u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A826(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A83Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A83B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A853u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A853(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A859u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A859(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A89Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A89C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8B4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A8B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8DFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A8DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8F2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A8F2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A92Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A92C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A944u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A944(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A96Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A96B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A992u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A992(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9CBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A9CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9E2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4A9E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA0Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AA0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA4Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AA4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA67u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AA67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA87u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AA87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAB4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AAB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAE7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AAE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAF5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AAF5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB2Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AB2C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB51u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AB51(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB59u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AB59(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB61u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AB61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ABBDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ABBD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ABE5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ABE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC34u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AC34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC81u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AC81(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACB1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ACB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACC5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ACC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD19u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD54u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AD54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD6Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AD6E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AD76u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AD76(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AD7Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AD7E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00ADD4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ADD4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00ADEBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ADEB(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE33u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AE33(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE57u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4AE57(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_ds1);
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AE62u:
			sub_4AE62();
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
		case 0x00AE9Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4AE9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AF6Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AF6A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AF91u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AF91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFA9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AFA9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFD5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AFD5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFF4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B00Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B00B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B03Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B03D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B06Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B06D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B09Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B09E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B0CFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B0CF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B100u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B100(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B140u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B140(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x00B169u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4B169(p_aw, p_cw, p_bw, p_ix, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00B170u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B170(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B19Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B19D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B1BCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B1BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B1E3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B1E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B206u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B206(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x00B248u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4B248(p_aw, p_cw, p_bw, p_ix, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00B297u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B2E1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B2E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B35Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B35C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B3A3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B3A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B3C6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B3C6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B416u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B416(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B493u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B493(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B522u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B56Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B56F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B588u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B588(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B5ABu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B5AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B628u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B628(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B667u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B667(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B6AAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B6AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B725u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B73Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B73C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B78Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B78D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B7E5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B7E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00B7FCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B7FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B83Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B83C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B894u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B894(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B91Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B91F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B984u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B984(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B9FCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B9FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA41u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BA41(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA6Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BA6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BAACu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BAAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00BAE8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BAE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB05u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BB05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB4Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BB4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB9Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BB9F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBCAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BBCA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBE5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BBE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBFCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BBFC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BC7Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BC7D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BCA2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BCA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD10u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BD10(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD43u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BD43(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDB4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BDB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDE7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BDE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE4Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BE4C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE90u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BE90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF2Fu:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4BF2F(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00BF35u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BF35(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF52u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BF52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF60u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BF60(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFA2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BFA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFBFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BFBF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFE2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4BFE2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C031u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C031(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C092u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C092(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C0B7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C153u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C153(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1C2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C1C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1E1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C1E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C222u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C222(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C263u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C263(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C297u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C2D0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C2D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C2E3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4C2E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00C313u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C313(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00C34Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4C34A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00DF10u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4DF10(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E058u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E058(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E072u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E072(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E091u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E091(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E097u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E097(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0B7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0DAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E0DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0FBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E0FB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E17Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E17E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E1C8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E1C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E232u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E232(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E274u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E28Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E28E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E2CDu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E2CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E320u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E320(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E35Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E35E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E385u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3ABu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E3AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3DAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E3DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3F4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E3F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E40Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E40E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E441u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E441(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E46Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E46E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4B5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E4B5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4D9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E4D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4FAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E4FA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E503u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E503(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E522u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E543u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E543(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E54Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E54B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E558u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E59Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E59E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5CAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E5CA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5E9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E5E9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E63Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E63C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E665u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E665(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E67Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E67E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E69Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E69C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E6D1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E6D1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E709u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E709(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E73Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E73E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E75Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E75D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E77Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E77D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7BCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E7BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E7E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E827u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E827(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E842u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E842(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E866u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E866(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8BEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E8BE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8E6u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E8E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E926u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E926(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E94Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E94B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E97Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E97C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E997u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E997(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9A9u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4E9A9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9C1u:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4E9C1(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F352u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F352(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F361u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F361(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F370u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F370(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F385u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F39Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F39A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F3DCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F3DC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F432u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F432(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F525u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F525(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F654u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F654(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F693u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F693(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6BBu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F6BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6F4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F6F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F72Cu:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_4F72C(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F85Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F85A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F8A0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F8A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F8C2u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F8C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F995u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F9C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4F9C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FA04u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FA04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FA30u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FA30(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAA7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FAA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAAFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FAAF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FABCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FABC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB13u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FB13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB4Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FB4A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FC5Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4FC5C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FC88u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4FC88(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FCBAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4FCBA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FCE0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4FCE0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FD0Cu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FD0C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD19u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4FD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD82u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			sub_4FD82(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FDAEu:
			break;
		default:
			v33_invalid_jump(jump_target_2);
		}
		break;
	}
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4FDAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A36B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x4A36B);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x992u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF0Bu);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A37E);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A383);
		if ((aw & 3u) != 0u)
		{
			v33_block(0x4A387);
			v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x988u);
			v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF86u);
		}
	}
	v33_block(0x4A393);
	sub_3ED3D(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A398);
	zero = (uint16_t)(bp + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A39D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A194(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A3A0);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	sub_3DE80(&aw, &cw, &ignored16_3, &ignored16_6, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A3AB);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A3B0);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A3BB);
	v33_write16(ds0 << 4, 0xA3CDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAF6Au;
	sub_4C4D1(aw, &ignored16_2, &ignored16_7, &ignored16_6);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A3CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A3CD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x4A3CD);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A3D2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A3D4);
		v33_write16(ds0 << 4, 0xA194u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		cw = 0x60u;
		bw = 0x4780u;
		sub_02763(cw, &ignored16, &bw, &ignored16_3, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A3EB);
		v33_write16((uint32_t)ds1 << 4, 0xBF35u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		sub_06865();
		v33_block(0x4A3FE);
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) != 0u)
		{
			v33_block(0x4A405);
			v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0x5Au);
			sub_4C5B9(&ignored16_2, &ignored16_6);
			v33_block(0x4A40D);
			switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
			{
			case 0x88ACu:
				sub_488AC(&ignored16, &ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8, &direction);
				break;
			case 0x8933u:
				sub_48933(&ignored16, &ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8, &direction);
				break;
			case 0x8A8Bu:
				sub_48A8B(&ignored16, &ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8, &direction);
				break;
			case 0x8B9Au:
				sub_48B9A(&ignored16, &ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8, &direction);
				break;
			case 0xC643u:
				sub_4C643(&ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_8);
				break;
			case 0xC699u:
				sub_4C699(&ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8);
				break;
			case 0xC6F4u:
				sub_4C6F4(&ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_8);
				break;
			case 0xC740u:
				sub_4C740(&ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8);
				break;
			default:
				v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
			}
			v33_block(0x4A411);
			ix = ((uint32_t)ix << 1) - 0x66EDu;
			aw = ROM16(rom_40000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x4A41F);
				v33_write16(ds0 << 4, aw);
			}
		}
	}
	v33_block(0x4A422);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &direction);
	v33_block(0x4A425);
	carry = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) < 4u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A42C);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9A53u);
		aw = 0x41u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4A439);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A442);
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

void sub_4A49A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x4A49A);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A49F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A4A1);
		v33_write16(ds0 << 4, 0xA194u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		cw = 0x60u;
		bw = 0x4780u;
		sub_02763(cw, &ignored16, &bw, &ignored16_3, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A4B8);
		v33_write16((uint32_t)ds1 << 4, 0xBF35u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		sub_06865();
		v33_block(0x4A4CB);
		v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0x5Au);
		sub_4C5B9(&ignored16_2, &ignored16_6);
		v33_block(0x4A4D3);
		switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
		{
		case 0x88ACu:
			sub_488AC(&ignored16, &ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8, &direction);
			break;
		case 0x8933u:
			sub_48933(&ignored16, &ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8, &direction);
			break;
		case 0x8A8Bu:
			sub_48A8B(&ignored16, &ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8, &direction);
			break;
		case 0x8B9Au:
			sub_48B9A(&ignored16, &ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8, &direction);
			break;
		case 0xC643u:
			sub_4C643(&ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_8);
			break;
		case 0xC699u:
			sub_4C699(&ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8);
			break;
		case 0xC6F4u:
			sub_4C6F4(&ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_8);
			break;
		case 0xC740u:
			sub_4C740(&ignored16_7, &ignored16_2, &ignored16_6, &ignored16_3, &ix, &ignored16_5, &ignored16_8);
			break;
		default:
			v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
		}
		v33_block(0x4A4D7);
		ix = ((uint32_t)ix << 1) - 0x66EDu;
		aw = ROM16(rom_40000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x4A4E5);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x4A4E8);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &direction);
	v33_block(0x4A4EB);
	carry = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) < 4u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A4F2);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9A53u);
		aw = 0x41u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4A4FF);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A508);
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

void sub_4A536(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A536);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x4A53D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4AD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A540);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A545);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A556);
	v33_write16(ds0 << 4, 0xA568u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAFA9u;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A568(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A568(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4A568);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	sub_3DBE6(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A572);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A577);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4A57C);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A582);
		v33_write16(ds0 << 4, 0xA59Cu);
	}
	v33_block(0x4A588);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A58B);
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

void sub_4A59C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4A59C);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) - 3u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4A5A6);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
		sub_4C98C();
		v33_block(0x4A5AE);
		v33_write16(ds0 << 4, 0xA5C0u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		aw = 0xAFA9u;
		sub_4C4D1(aw, &cw, &bp, &ix);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A5C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A5A3);
	v33_block(0x4A602);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	sub_4C98C();
	v33_block(0x4A60D);
	v33_write16(ds0 << 4, 0xA61Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAFA9u;
	sub_4C4D1(aw, &ignored16, &ignored16_2, &ix);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A61F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A5C0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ix_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4A5C0);
	bw = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	bw = (bw >> 2) & 0xCu;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(bw - 0x5A74u));
	v33_cycles((bw - 0x5A74u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(bw - 0x5A72u));
	v33_cycles((bw - 0x5A72u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	sub_4C942();
	v33_block(0x4A5E2);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4A5E7);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A5F8);
		v33_write16(ds0 << 4, 0xACC5u);
	}
	v33_block(0x4A5FE);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1);
	v33_block(0x4A601);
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

void sub_4A61F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4A61F);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x180u);
	sub_3ED3D(&ignored16, &cw, &dw, &ignored16_2, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A62A);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4A62F);
		t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
		if (t1 >= 0x100u)
		{
			v33_block(0x4A636);
			v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x80u);
		}
	}
	v33_block(0x4A63C);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) & 0xFu);
	aw = ((uint32_t)v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) << 3) + 0x88u;
	carry = aw < 0xE0u;
	if (carry == 0u)
	{
		v33_block(0x4A654);
		aw = 0xE0u;
	}
	v33_block(0x4A657);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	sub_4C942();
	v33_block(0x4A65D);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4A662);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if (zero ^ 1u)
	{
		v33_block(0x4A69A);
		sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1);
		v33_block(0x4A69D);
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
	v33_block(0x4A673);
	v33_write16(ds0 << 4, 0xA10Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	sub_3ED3D(&ignored16, &cw, &dw, &bw, &bp, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A684);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x4A69A);
		sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1);
		v33_block(0x4A69D);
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
	v33_block(0x4A689);
	v33_write16(ds0 << 4, 0xA992u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0xCu);
	v33_block(0x4A69A);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &ds1);
	v33_block(0x4A69D);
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

void sub_4A6B6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x4A6B6);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A6C0);
	zero = (aw & 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A6C5);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A757(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A6C8);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A6CD);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA69Eu;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A6D9);
	if (carry)
	{
		v33_block(0x4A703);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD1B1u);
	}
	else
	{
		v33_block(0x4A6DB);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD1CBu);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0xA6A6u;
		sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A6ED);
		if (carry == 0u)
		{
			v33_block(0x4A6EF);
			v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD1E5u);
			ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
			ix = 0xA6AEu;
			sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4A701);
			if (carry == 0u)
			{
				v33_block(0x4A703);
				v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD1B1u);
			}
		}
	}
	v33_block(0x4A709);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD1FFu);
	sub_4C9CC();
	v33_block(0x4A712);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A719);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A71E);
		zero = (aw & 3u) == 0u;
	}
	v33_block(0x4A722);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A72D);
	v33_write16(ds0 << 4, 0xA739u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A739(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4A739);
	carry = sub_4C9FB();
	v33_block(0x4A73C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A73E);
		v33_write16(ds0 << 4, 0xA194u);
	}
	v33_block(0x4A744);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A747);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A750);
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

void sub_4A757(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x4A757);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A75C);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA69Eu;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A768);
	if (carry)
	{
		v33_block(0x4A792);
		v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 0u);
		v33_block(0x4A798);
		ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
		aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x58AFu));
		v33_cycles((ix - 0x58AFu) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD54Eu);
		sub_4C9CC();
		v33_block(0x4A7AD);
		ix = 0x98A6u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A7B8);
		v33_write16(ds0 << 4, 0xA7C4u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A76A);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 2u);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA6A6u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A77C);
	if (carry)
	{
		v33_block(0x4A798);
		ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
		aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x58AFu));
		v33_cycles((ix - 0x58AFu) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD54Eu);
		sub_4C9CC();
		v33_block(0x4A7AD);
		ix = 0x98A6u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A7B8);
		v33_write16(ds0 << 4, 0xA7C4u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A77E);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 4u);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xA6AEu;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A790);
	if (carry)
	{
		v33_block(0x4A798);
		ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
		aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x58AFu));
		v33_cycles((ix - 0x58AFu) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD54Eu);
		sub_4C9CC();
		v33_block(0x4A7AD);
		ix = 0x98A6u;
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4A7B8);
		v33_write16(ds0 << 4, 0xA7C4u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4A792);
	v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 0u);
	v33_block(0x4A798);
	ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x58AFu));
	v33_cycles((ix - 0x58AFu) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD54Eu);
	sub_4C9CC();
	v33_block(0x4A7AD);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A7B8);
	v33_write16(ds0 << 4, 0xA7C4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A7C4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4A7C4);
	carry = sub_4C9FB();
	v33_block(0x4A7C7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A7C9);
		v33_write16(ds0 << 4, 0xA7E2u);
	}
	v33_block(0x4A7CF);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A7D2);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A7DB);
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

void sub_4A7E2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4A7E2);
	ix = v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu);
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x5824u));
	v33_cycles((ix - 0x5824u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD550u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	sub_4C9CC();
	v33_block(0x4A7FC);
	v33_write16(ds0 << 4, 0xA808u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A808(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A808(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x4A808);
	carry = sub_4C9FB();
	v33_block(0x4A80B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A80D);
		t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4A813);
			v33_write16(ds0 << 4, 0xA826u);
		}
	}
	v33_block(0x4A819);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A81C);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A825);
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

void sub_4A826(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4A826);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD555u);
	sub_4C9CC();
	v33_block(0x4A82F);
	v33_write16(ds0 << 4, 0xA83Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A83B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A83B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4A83B);
	carry = sub_4C9FB();
	v33_block(0x4A83E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A840);
		v33_write16(ds0 << 4, 0xA194u);
	}
	v33_block(0x4A846);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A849);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A852);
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

void sub_4A853(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4A853);
	aw = 0x78u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A85C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A859(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4A859);
	aw = 0x1Eu;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A85C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A85C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t dw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A85C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	sub_4C97E(dw);
	v33_block(0x4A862);
	sub_2113A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A867);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, (uint8_t)aw_2);
	sub_4C859();
	v33_block(0x4A86D);
	sub_4C92E();
	v33_block(0x4A870);
	sub_4C957();
	v33_block(0x4A873);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) >> 1);
	aw_2 = 0xACu;
	sub_0163D(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A87F);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A88A);
	v33_write16(ds0 << 4, 0xA89Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw_2 = 0xB140u;
	sub_4C4D1(aw_2, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A89C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A89C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4A89C);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A89F);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 0x20u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A8AA);
		v33_write16(ds0 << 4, 0xA8B4u);
	}
	v33_block(0x4A8B0);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A8B3);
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

void sub_4A8B4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A8B4);
	sub_4C942();
	v33_block(0x4A8B7);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A8BC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A8CD);
	v33_write16(ds0 << 4, 0xA8DFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB170u;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A8DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A8DF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4A8DF);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A8E2);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4A8E8);
		v33_write16(ds0 << 4, 0xA10Eu);
	}
	v33_block(0x4A8EE);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A8F1);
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

void sub_4A8F2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A8F2);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A8F7);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A902);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD557u);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD571u);
	sub_4C9CC();
	v33_block(0x4A911);
	aw = 0xB03Du;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A917(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A917(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4A917);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) >> 1);
	v33_write16(ds0 << 4, 0xA92Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A92C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A92C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4A92C);
	carry = sub_4C9FB();
	v33_block(0x4A92F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A931);
		v33_write16(ds0 << 4, 0xA194u);
	}
	v33_block(0x4A937);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4A93A);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A943);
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

void sub_4A944(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A944);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A949);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A954);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD557u);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD571u);
	sub_4C9CC();
	v33_block(0x4A963);
	aw = 0xB06Du;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4A969);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A917(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A96B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A96B);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A970);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A97B);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD557u);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD571u);
	sub_4C9CC();
	v33_block(0x4A98A);
	aw = 0xB09Eu;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4A990);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A917(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A992(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4A992);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A997);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, (uint8_t)aw);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xD576u);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xD590u);
	sub_4C9CC();
	v33_block(0x4A9A9);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) >> 2);
	ix = 0x98ADu;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A9B9);
	v33_write16(ds0 << 4, 0xA9CBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB0CFu;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4A9CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4A9CB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4A9CB);
	carry = sub_4C9FB();
	v33_block(0x4A9CE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4A9D0);
		v33_write16(ds0 << 4, 0xA194u);
	}
	v33_block(0x4A9D6);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ignored16_3, &carry, &direction);
	v33_block(0x4A9D9);
	sub_656F5(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A9DE);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4A9E1);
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

void sub_4A9E2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4A9E2);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A9ED);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4A9F8);
	v33_write16(ds0 << 4, 0xAA0Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB1BCu;
	sub_4C4D1(aw, &cw, &bp, &ix);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AA0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AA0A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;

	v33_block(0x4AA0A);
	sub_20030(direction, &aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AA0F);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AA14);
	if (carry == 0u)
	{
		v33_block(0x4AA16);
		v33_write16(ds0 << 4, 0xAA4Fu);
	}
	v33_block(0x4AA1C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4AA21);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AA28);
		v33_write16(ds0 << 4, 0xAB59u);
	}
	v33_block(0x4AA2E);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AA35);
		v33_write16(ds0 << 4, 0xAB61u);
	}
	v33_block(0x4AA3B);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AA48);
		v33_write16(ds0 << 4, 0xAA87u);
	}
	v33_block(0x4AA4E);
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

void sub_4AA4F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4AA4F);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 4u);
	v33_write16(ds0 << 4, 0xAA67u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xAF6Au;
	sub_4C4D1(aw, &ignored16, &ignored16_2, &ignored16_3);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AA67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AA67(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4AA67);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x4AA6A);
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AA71);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4AA77);
			v33_write16(ds0 << 4, 0xA536u);
		}
	}
	v33_block(0x4AA7D);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4AA86);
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

void sub_4AA87(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t dw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4AA87);
	aw = 0x5Fu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AA8F);
	sub_4C97E(dw);
	v33_block(0x4AA92);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AAA2);
	v33_write16(ds0 << 4, 0xAAB4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB297u;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AAB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AAB4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x4AAB4);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AAB9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4AABB);
		v33_write16(ds0 << 4, 0xA536u);
	}
	v33_block(0x4AAC1);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_4, &iy, &ignored16_5, &carry, &direction);
	v33_block(0x4AAC4);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AACB);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4AAD3);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4AADB);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
	}
	v33_block(0x4AAE3);
	sub_4C449(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4AAE6);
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

void sub_4AAE7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4AAE7);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AAF2);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB00(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AAF5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4AAF5);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB00(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AB00(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint8_t dw = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x4AB00);
	sub_4C97E(dw);
	v33_block(0x4AB03);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x4AB0A);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4AD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4AB0D);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) + 1u);
	sub_4C5B9(&ignored16, &ignored16_2);
	v33_block(0x4AB14);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0xAB2Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB297u;
	sub_4C4D1(aw, &ignored16_3, &ignored16_4, &ignored16_5);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB2C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AB2C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4AB2C);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AB31);
	sub_4C422(&ignored16, &ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_6, &iy, &ignored16_7, &carry, &direction);
	v33_block(0x4AB34);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AB3A);
		v33_write16(ds0 << 4, 0xA10Eu);
	}
	v33_block(0x4AB40);
	sub_4C5B9(&dw, &bw);
	v33_block(0x4AB43);
	switch (v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu))
	{
	case 0x88ACu:
		sub_488AC(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &direction);
		break;
	case 0x8933u:
		sub_48933(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &direction);
		break;
	case 0x8A8Bu:
		sub_48A8B(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &direction);
		break;
	case 0x8B9Au:
		sub_48B9A(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &direction);
		break;
	case 0xC643u:
		sub_4C643(&cw, &dw, &bw, &bp, &ignored16_6, &ds1);
		break;
	case 0xC699u:
		sub_4C699(&cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1);
		break;
	case 0xC6F4u:
		sub_4C6F4(&cw, &dw, &bw, &bp, &ignored16_6, &ds1);
		break;
	case 0xC740u:
		sub_4C740(&cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1);
		break;
	default:
		v33_invalid_jump(0x40000u + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu));
	}
	v33_block(0x4AB47);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x999Bu);
	sub_4C43C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x4AB50);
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

void sub_4AB51(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AB51);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AB59(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AB59);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AB61(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AB61);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AB66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AB66(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x4AB66);
	aw = 0x5Fu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AB6E);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) + 4u);
	sub_4C5B9(&ignored16, &ignored16_2);
	v33_block(0x4AB76);
	sub_2113A(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AB7B);
	sub_4C97E(ignored16);
	v33_block(0x4AB7E);
	aw = 0xFE67u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4AB89);
		aw = 0u - aw;
	}
	v33_block(0x4AB8B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCAu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x203u);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ABAB);
	v33_write16(ds0 << 4, 0xABBDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB35Cu;
	sub_4C4D1(aw, &ignored16_4, &ignored16_5, &ignored16_6);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4ABBD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4ABBD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4ABBD);
	sub_4C8EE(&carry, &direction);
	v33_block(0x4ABC0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4ABC2);
		v33_write16(ds0 << 4, 0xAC81u);
	}
	v33_block(0x4ABC8);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4ABCB);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x4ABD7);
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
		{
			v33_block(0x4ABDE);
			v33_write16(ds0 << 4, 0xAD19u);
		}
	}
	v33_block(0x4ABE4);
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

void sub_4ABE5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x4ABE5);
	aw = 0x5Fu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ABED);
	v33_write8(((ds0 << 4) + 0xACu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xACu) & 0xFFFFFu) + 6u);
	sub_4C5B9(&ignored16, &ignored16_2);
	v33_block(0x4ABF5);
	aw = 0x90u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4AC00);
		aw = 0x170u;
	}
	v33_block(0x4AC03);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	sub_4C942();
	v33_block(0x4AC09);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AC0E);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AC22);
	v33_write16(ds0 << 4, 0xAC34u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB3C6u;
	sub_4C4D1(aw, &ignored16_4, &ignored16_5, &ignored16_6);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AC34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AC34(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4AC34);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AC39);
	sub_4C422(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4AC3C);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AC42);
		v33_write16(ds0 << 4, 0xAC81u);
	}
	v33_block(0x4AC48);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) - 0xCu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AC4F);
		v33_write16(ds0 << 4, 0xAC81u);
	}
	v33_block(0x4AC55);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	if (v33_read16(ds0 << 4) == 0xAC34u)
	{
		v33_block(0x4AC80);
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
	v33_block(0x4AC63);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AC68);
	t2 = aw & 1u;
	aw = t2;
	if (t2 != 0u)
	{
		v33_block(0x4AC6D);
		v33_write16(ds0 << 4, 0xA536u);
	}
	v33_block(0x4AC73);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x4AC7A);
		v33_write16(ds0 << 4, 0xAD19u);
	}
	v33_block(0x4AC80);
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

void sub_4AC81(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4AC81);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AC86);
	v33_write16(((ds0 << 4) + 0x98u) & 0xFFFFFu, 0xCB83u);
	v33_write16(((ds0 << 4) + 0x9Au) & 0xFFFFFu, 0xCB9Du);
	sub_4C9CC();
	v33_block(0x4AC95);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x1Eu);
	ix = 0x98A6u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ACA5);
	v33_write16(ds0 << 4, 0xACB1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4ACB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4ACB1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4ACB1);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	carry = sub_4C9FB();
	v33_block(0x4ACB9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4ACBB);
		v33_write16(ds0 << 4, 0xACC5u);
	}
	v33_block(0x4ACC1);
	sub_4C422(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4ACC4);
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

void sub_4ACC5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ix_2 = 0, iy_2 = 0;
	uint8_t t1 = 0;
	uint32_t jump_target = 0;

	for (;;)
	{
		v33_block(0x4ACC5);
		v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x1Eu);
		v33_write16(ds0 << 4, 0xA10Eu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u;
		zero = t1 == 0u;
		if (t1 != 0u)
		{
			v33_block(0x4ACDD);
			zero = v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4ACE4);
				v33_write16(ds0 << 4, 0xA6B6u);
			}
			v33_block(0x4ACEA);
			zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) - 2u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4ACF1);
				v33_write16(ds0 << 4, 0xA8F2u);
			}
			v33_block(0x4ACF7);
			zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) - 3u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4ACFE);
				v33_write16(ds0 << 4, 0xA992u);
			}
			v33_block(0x4AD04);
			zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xABu) & 0xFFFFFu) - 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4AD0B);
				sub_4C361(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x4AD10);
				sub_4C0D4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			}
		}
		v33_block(0x4AD15);
		jump_target = v33_read16(ds0 << 4);
		switch (jump_target)
		{
		case 0x0012ECu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_412EC(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001307u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41307(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001331u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00134Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4134C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001368u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41368(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00139Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4139F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_413BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013DEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_413DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00145Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4145C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014CCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_414CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014FFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_414FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00153Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4153E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00155Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4155E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00156Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4156D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00158Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4158D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0015D2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_415D2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001608u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41608(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00161Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4161D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00163Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4163F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001670u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41670(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0016FFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_416FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001725u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001750u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41750(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001783u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41783(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0017C0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_417C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00181Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4181C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001839u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41839(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0018C4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_418C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001916u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41916(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001966u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0019ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_419AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41A2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41A61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001B85u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41B85(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41BAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BD2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41BD2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C03u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C0Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C52u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C5Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C90u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C9Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001CE7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41CE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D48u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D53u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D68u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x001DD8u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_41DD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001DF9u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_41DF9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E47u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41E47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E9Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41E9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001ED7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41ED7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EE5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41EE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EF3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41EF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F07u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F07(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F1Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F1B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F53u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_41F53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001F9Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F9B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002026u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_42026(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00213Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4213B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002166u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42166(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002195u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42195(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0021C0u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_421C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00229Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4229D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0022D4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_422D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002336u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_42336(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00235Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4235C(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00240Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4240C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002461u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42461(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024B4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_424B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024CBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_424CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002524u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_42524(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x002558u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002570u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_42570(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0025A1u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_425A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x002E3Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42E3D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x002E68u:
			sub_42E68();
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
		case 0x002F73u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42F73(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FB3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42FB3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FC0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42FC0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00301Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4301C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00305Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4305D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030A0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_430A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_430FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003185u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43185(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0031B1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_431B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003207u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43207(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00329Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4329C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0032D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_432D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003339u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43339(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003391u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43391(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0033CCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_433CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0033F7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_433F7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003422u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43422(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00345Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4345A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0034D7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_434D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003516u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43516(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003523u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43523(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003530u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003551u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43551(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003579u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43579(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035A8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_435A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_435F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003640u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43640(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003681u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43681(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0036ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_436AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0036F5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_436F5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00371Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4371D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003751u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43751(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003792u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43792(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003800u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4382A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Du:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4382D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003880u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_43880(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FA4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FC4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FE4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004034u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004094u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44094(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0040C4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_440C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0040F4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_440F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004124u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44124(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004154u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44154(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004184u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44184(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0041B4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_441B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0041E4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_441E4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004214u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44214(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004274u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_44274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0042C4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_442C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004342u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44342(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004367u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44367(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x00439Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4439A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_443BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043F6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_443F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00444Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4444B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004485u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			sub_44485(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
			*p_iy = iy;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x0044BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_444BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0044EEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_444EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004518u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44518(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004530u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00489Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4489D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0048CFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_448CF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00493Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4493A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004998u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44998(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049B2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_449B2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049D5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_449D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A04u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A31u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A31(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A92u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A92(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ABDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44ABD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B08u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B47u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B6Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B6B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BAEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44BAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BCFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44BCF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C06u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44C06(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C42u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_44C42(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C84u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_44C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CC4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CD9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CD9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CF1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44D2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D8Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44D8B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004DC3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44DC3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E01u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E01(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E20u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E20(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E37u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E37(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E5Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E5E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E91u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EA7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44EA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ED1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44ED1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EE4u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_44EE4(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x006563u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46563(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0065B9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_465B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0065CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_465CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066BBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_466BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066DDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_466DD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006708u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46708(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006739u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00676Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4676D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006798u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46798(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_467BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067F1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_467F1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006882u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46882(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0068A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_468A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00693Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4693F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006966u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006994u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46994(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069A8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_469A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069D5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_469D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_469E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006A26u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46A26(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006A62u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46A62(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AA5u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46AA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AC5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46AC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B23u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46B23(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B7Fu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46B7F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B9Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46B9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006BD8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46BD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C53u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46C53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C84u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006CD0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46CD0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006D7Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46D7A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006DD4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46DD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E22u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E6Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E95u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006EFFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46EFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F5Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_46F5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F9Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006FE1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46FE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007039u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47039(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00704Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4704C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00706Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4706E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070CCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070D4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070EEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007142u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47142(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_471AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_471FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007225u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47225(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00725Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4725F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007296u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47296(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00730Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4730E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007375u:
			*p_aw = aw;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_47375(zero, p_aw, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x007399u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47399(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073DBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_473DB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073ECu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_473EC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007414u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47414(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007425u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47425(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00744Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4744C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00745Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4745D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007474u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47474(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00748Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4748A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074A1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074C7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074E3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074EFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474EF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00751Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4751D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007533u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47533(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007541u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47541(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007592u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47592(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075D6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075E6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075F8u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_475F8(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0075FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_475FE(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00762Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_4762E(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00765Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4765E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00768Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4768E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076CBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_476CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076E8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_476E8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007700u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47700(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007711u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47711(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00771Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4771C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007727u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47727(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007741u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47741(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00775Bu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4775B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007775u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47775(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007797u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47797(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077ADu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_477AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077C8u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_477C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077DEu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_477DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007800u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007816u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47816(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007849u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47849(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007858u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47858(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00786Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4786F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00787Au:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4787A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007897u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47897(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0078A6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_478A6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0078EBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_478EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00790Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4790A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007917u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47917(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007928u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47928(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00799Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4799C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079ADu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079BBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079D8u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079E7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A04u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A34u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A48u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A65u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A74u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A74(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AB7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47AB7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AEBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47AEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007B69u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47B69(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47C19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C86u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47C86(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007CB1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47CB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D08u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D2Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D2A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D33u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D66u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007E53u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_47E53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007EDBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47EDB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007F2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_47F2E(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x007F61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_47F61(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x007F9Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x007FC5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47FC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008034u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00805Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4805F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080A7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_480A7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_480DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080F0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_480F0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00812Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4812D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081B9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_481B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081FCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_481FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008224u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48224(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00825Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4825B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008292u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48292(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0082E5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_482E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00831Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4831F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008331u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00839Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4839E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00840Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4840C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008445u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48445(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008589u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48589(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00858Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4858F(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085A1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_485A1(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_485DA(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085ECu:
			ds1_2 = sub_485EC();
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			*p_direction = direction;
			return;
		case 0x0085FFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_485FF(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008611u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48611(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00869Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4869B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086A2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086AAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086E7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008717u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48717(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008758u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48758(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0087A2u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_487A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008816u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48816(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x00883Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4883B(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x008887u:
			aw_2 = sub_48887();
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
		case 0x00889Fu:
			sub_4889F();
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
		case 0x0088ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_488AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0088F6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_488F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008933u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48933(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008995u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A03u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48A03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A15u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48A15(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A56u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48A56(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A8Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48A8B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008AE7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48AE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B3Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48B3B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B87u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48B87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B9Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48B9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008BCDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48BCD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008BFBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48BFB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C33u:
			*p_aw = aw;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48C33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C4Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48C4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C8Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48C8E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CB9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48CB9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CE1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x008CE6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48CE6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CEBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48CEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009CB9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49CB9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009CE9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D13u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D3Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D3D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D54u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D77u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D77(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DA5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DD3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49DD3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E0Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49E0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49E2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EA4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49EA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EBEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49EBE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F12u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49F12(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49F2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F57u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_49F57(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x009F68u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49F68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A076u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A076(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0A2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A0A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0E0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A0E0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A10Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A10E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A13Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A13F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A194u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A194(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A1BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1DFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A1DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A256u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A256(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A290u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A2E5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A2E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A36Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A36B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A3CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A3CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A49Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A49A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A536u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A536(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A568u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A568(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A59Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A59C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A5C0u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A5C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A61Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A61F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A6B6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A6B6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A739u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A757u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A757(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7C4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7E2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A7E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A808u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A808(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A826u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A826(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A83Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A83B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A853u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A853(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A859u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A859(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A89Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A89C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8B4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8DFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8F2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8F2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A92Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A92C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A944u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A944(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A96Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A96B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A992u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A992(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9CBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A9CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9E2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A9E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA0Au:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA4Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA67u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA87u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAB4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AAB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAE7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AAE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAF5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AAF5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB2Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB2C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB51u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB51(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB59u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB59(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ABBDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ABBD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ABE5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ABE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC34u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AC34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC81u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AC81(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACB1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ACB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACC5u:
			continue;
		case 0x00AD19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD54u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD6Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD6E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AD76u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD76(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AD7Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD7E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00ADD4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ADD4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00ADEBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ADEB(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE33u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AE33(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE57u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4AE57(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_ds1);
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AE62u:
			sub_4AE62();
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
		case 0x00AE9Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4AE9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AF6Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AF6A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AF91u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AF91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFA9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AFA9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFD5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AFD5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFF4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B00Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B00B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B03Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B03D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B06Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B06D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B09Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B09E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B0CFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B0CF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B100u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B100(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B140u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B140(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x00B169u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4B169(p_aw, p_cw, p_bw, p_ix, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00B170u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B170(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B19Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B19D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B1BCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B1BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B1E3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B1E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B206u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B206(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x00B248u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4B248(p_aw, p_cw, p_bw, p_ix, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00B297u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B2E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B2E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B35Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B35C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B3A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B3A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B3C6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B3C6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B416u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B416(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B493u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B493(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B522u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B56Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4B56F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B588u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4B588(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B5ABu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B5AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B628u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B628(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B667u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B667(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B6AAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B6AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B725u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B73Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B73C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B78Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B78D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B7E5u:
			*p_aw = aw;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B7E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00B7FCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B7FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B83Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B83C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B894u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B894(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B91Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B91F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B984u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B984(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B9FCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B9FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA41u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BA41(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA6Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BA6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BAACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BAAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00BAE8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BAE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB05u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB4Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB9Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB9F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBCAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBCA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBE5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBFCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBFC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BC7Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BC7D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BCA2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BCA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD10u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BD10(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD43u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BD43(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDB4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BDB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDE7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BDE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE4Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BE4C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE90u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BE90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF2Fu:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4BF2F(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00BF35u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF35(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF52u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF60u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF60(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFA2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFBFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFBF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFE2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFE2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C031u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C031(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C092u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C092(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C0B7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C153u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C153(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1C2u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C1C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C1E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C222u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C222(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C263u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C263(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C297u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C2D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C2D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C2E3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4C2E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00C313u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C313(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00C34Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C34A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00DF10u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4DF10(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E058u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E058(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E072u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E072(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E091u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E091(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E097u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E097(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0B7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0FBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0FB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E17Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E17E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E1C8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E1C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E232u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E232(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E274u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E28Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E28E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E2CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E2CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E320u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E320(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E35Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E35E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E385u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3ABu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E40Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E40E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E441u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E441(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E46Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E46E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4B5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E4B5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4D9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E4D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4FAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E4FA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E503u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E503(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E522u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E543u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E543(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E54Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E54B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E558u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E59Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E59E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5CAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E5CA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5E9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E5E9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E63Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E63C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E665u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E665(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E67Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E67E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E69Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E69C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E6D1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E6D1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E709u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E709(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E73Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E73E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E75Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E75D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E77Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E77D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7BCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4E7BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4E7E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E827u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E827(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E842u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E842(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E866u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E866(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8BEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E8BE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8E6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E8E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E926u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E926(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E94Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E94B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E97Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E97C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E997u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E997(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9A9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E9A9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9C1u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4E9C1(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F352u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F352(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F361u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F361(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F370u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F370(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F385u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F39Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F39A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F3DCu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F3DC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F432u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4F432(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F525u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F525(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F654u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F654(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F693u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F693(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6BBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F6BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F6F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F72Cu:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4F72C(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F85Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F85A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F8A0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F8A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F8C2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F8C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F995u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4F995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F9C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4F9C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FA04u:
			*p_aw = aw;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FA04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FA30u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FA30(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAA7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FAA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAAFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FAAF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FABCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FABC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB13u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FB13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB4Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FB4A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FC5Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FC5C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FC88u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FC88(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FCBAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FCBA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FCE0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FCE0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FD0Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FD0C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD82u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FD82(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FDAEu:
			break;
		default:
			v33_invalid_jump(jump_target);
		}
		break;
	}
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
	sub_4FDAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AD19(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4AD19);
	aw = 6u;
	sub_00507(aw);
	v33_block(0x4AD20);
	aw = 0x14u;
	sub_0050C(aw);
	v33_block(0x4AD27);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~4u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AD31);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AD42);
	v33_write16(ds0 << 4, 0xAD54u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw_2 = 0xB206u;
	sub_4C4D1(aw_2, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AD54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AD54(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4AD54);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AD5E);
	sub_4C422(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4AD61);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AD67);
		v33_write16(ds0 << 4, 0xA536u);
	}
	v33_block(0x4AD6D);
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

void sub_4AD6E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AD6E);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AD83(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4AD76(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AD76);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AD83(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4AD7E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4AD7E);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AD83(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4AD83(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x4AD83);
	aw = 0x5Fu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AD8B);
	aw_2 = 0xAu;
	sub_00507(aw_2);
	v33_block(0x4AD92);
	aw_2 = 0x1Eu;
	sub_0050C(aw_2);
	v33_block(0x4AD99);
	aw = 0x22u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADA1);
	sub_30BAB(&ignored16, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADA6);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADAB);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADBC);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(ds0 << 4, 0xADD4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	aw = 0xB493u;
	sub_4C4D1(aw, &ignored16_2, &ignored16_3, &ignored16_4);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4ADD4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4ADD4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4ADD4);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADD9);
	sub_3DBB9(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADDE);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4ADE4);
		v33_write16(ds0 << 4, 0xADEBu);
	}
	v33_block(0x4ADEA);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_4ADEB(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4ADEB);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4ADF3);
	v33_write16((uint32_t)ds1 << 4, 0xBF60u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu, v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4) + 0xA0u) & 0xFFFFFu));
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AE16);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, (uint8_t)aw);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AE27);
	v33_write16(ds0 << 4, 0xAE33u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AE33(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_4AE33(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4AE33);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AE38);
	sub_3DBB9(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AE3D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 0x3FFu;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AE49);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4AE4F);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
	unk_E1CF6 = (uint8_t)aw;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_4AE57(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x4AE57);
	sub_0F747(&ignored16, &cw, &dw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AE5C);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
}

void sub_4AE62(void)
{
	uint32_t carry = 0;
	uint16_t t1 = 0;

	v33_block(0x4AE62);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = (uint16_t)(t1 + 1u) < t1;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 + 1u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + carry);
}

void sub_4AE9D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_ix = 0;

	v33_block(0x4AE9D);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AEA4);
		v33_write8(((ds0 << 4) + 0x8Eu) & 0xFFFFFu, 1u);
	}
	v33_block(0x4AEA9);
	ix = (v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1;
	saved_ix = ix;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x5193u));
	v33_cycles((ix - 0x5193u) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AEC4);
	ix = saved_ix;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x517Bu));
	v33_cycles((ix - 0x517Bu) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, 0x7FFFu);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x400u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(ds0 << 4, 0xAF6Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	ix = 0xAF0Au;
	sub_4C4FB(ix, &aw, &cw, &bw, &ds1);
	v33_block(0x4AEF1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_4AF6A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4AF6A);
	t1 = ((v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1) - 0x510Eu;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4AF7E);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4AF85);
	v33_write16(ds0 << 4, 0xAF91u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AF91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AF91(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0;

	v33_block(0x4AF91);
	ix = 0xAF0Au;
	sub_4C4FB(ix, &aw, &cw, &bw, &ds1);
	v33_block(0x4AF97);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AF9E);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4AFA3);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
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

void sub_4AFA9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4AFA9);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	t1 = ((v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1) - 0x510Eu;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4AFC2);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4AFC9);
	v33_write16(ds0 << 4, 0xAFD5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AFD5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4AFD5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x4AFD5);
	ix = 0xAF0Au;
	sub_4C4FB(ix, &aw, &cw, &bw, &ds1);
	v33_block(0x4AFDB);
	t1 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) ^ 1u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if (t1 == 0u)
	{
		v33_block(0x4AFF3);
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
	v33_block(0x4AFE2);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4AFE9);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4AFEE);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
	v33_block(0x4AFF3);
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

void sub_4AFF4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4AFF4);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 0x100u);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4AFFF);
	v33_write16(ds0 << 4, 0xB00Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B00B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B00B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4B00B);
	sub_4CB5D();
	v33_block(0x4B00E);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B019);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~2u);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B024);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4B02B);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4B030);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B03C);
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

void sub_4B03D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4B03D);
	bw = (bw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	bw = (bw & ~0xFFu) | (uint8_t)(bw - 2u);
	zero = (uint8_t)(bw - 2u) == 0u;
	carry = (uint8_t)bw < 2u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x4B06B);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4B049);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B051);
	v33_write16((uint32_t)ds1 << 4, 0xBC7Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0xA92Cu);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
	v33_block(0x4B06B);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B06D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4B06D);
	bw = (bw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	bw = (bw & ~0xFFu) | (uint8_t)(bw - 2u);
	zero = (uint8_t)(bw - 2u) == 0u;
	carry = (uint8_t)bw < 2u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x4B09B);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4B079);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B081);
	v33_write16((uint32_t)ds1 << 4, 0xBD10u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0xA92Cu);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
	v33_block(0x4B09B);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B09E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4B09E);
	bw = (bw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	bw = (bw & ~0xFFu) | (uint8_t)(bw - 2u);
	zero = (uint8_t)(bw - 2u) == 0u;
	carry = (uint8_t)bw < 2u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x4B0CC);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4B0AA);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B0B2);
	v33_write16((uint32_t)ds1 << 4, 0xBDB4u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0xA92Cu);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
	v33_block(0x4B0CC);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B0CF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4B0CF);
	bw = (bw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	bw = (bw & ~0xFFu) | (uint8_t)(bw - 2u);
	zero = (uint8_t)(bw - 2u) == 0u;
	carry = (uint8_t)bw < 2u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x4B0FD);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4B0DB);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B0E3);
	v33_write16((uint32_t)ds1 << 4, 0xBE4Cu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0xA9CBu);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
	v33_block(0x4B0FD);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B100(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy_2 = 0;
	uint8_t t1 = 0;
	uint32_t jump_target = 0;

	for (;;)
	{
		v33_block(0x4B100);
		zero = (uint8_t)(v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) - 8u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4B107);
			sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4B10C);
			zero = (uint16_t)(0xB100u - v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu)) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x4B115);
				error_screen();
			}
			v33_block(0x4B116);
			v33_write16(ds0 << 4, v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu));
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xDFu);
			cw = 0x60u;
			sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x4B129);
			v33_write16((uint32_t)ds1 << 4, 0xBAACu);
			v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
			t1 = v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 8u;
			zero = t1 == 0u;
			v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, t1);
		}
		v33_block(0x4B13C);
		jump_target = v33_read16(ds0 << 4);
		switch (jump_target)
		{
		case 0x0012ECu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_412EC(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001307u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41307(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001331u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00134Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4134C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001368u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41368(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00139Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4139F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_413BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0013DEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_413DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00145Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4145C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014CCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_414CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014FFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_414FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00153Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4153E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00155Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4155E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00156Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4156D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00158Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4158D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0015D2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_415D2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001608u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41608(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00161Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4161D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00163Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4163F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001670u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41670(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0016FFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_416FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001725u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001750u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41750(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001783u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41783(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0017C0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_417C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00181Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4181C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001839u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41839(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0018C4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_418C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001916u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41916(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001966u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0019ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_419AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41A2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41A61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001B85u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41B85(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41BAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001BD2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41BD2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C03u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C0Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C52u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C5Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C90u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001C9Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41C9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001CE7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41CE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D48u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D53u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001D68u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41D68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x001DD8u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_41DD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001DF9u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_41DF9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E47u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41E47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001E9Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41E9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001ED7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41ED7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EE5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41EE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001EF3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41EF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F07u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F07(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F1Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F1B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x001F53u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_41F53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001F9Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_41F9B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002026u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_42026(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00213Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4213B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002166u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42166(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002195u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42195(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0021C0u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_421C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00229Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4229D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0022D4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_422D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002336u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_42336(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00235Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4235C(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00240Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4240C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002461u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42461(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024B4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_424B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0024CBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_424CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002524u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_42524(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x002558u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002570u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_42570(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0025A1u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_425A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x002E3Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42E3D(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x002E68u:
			sub_42E68();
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
		case 0x002F73u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42F73(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FB3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42FB3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FC0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_42FC0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00301Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4301C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00305Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4305D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030A0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_430A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_430FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003185u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43185(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0031B1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_431B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003207u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43207(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00329Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4329C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0032D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_432D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003339u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43339(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003391u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43391(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0033CCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_433CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0033F7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_433F7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003422u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43422(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00345Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4345A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0034D7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_434D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003516u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43516(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003523u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43523(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003530u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003551u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43551(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003579u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43579(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035A8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_435A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_435F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003640u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43640(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003681u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43681(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0036ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_436AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0036F5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_436F5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00371Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4371D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003751u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43751(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003792u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43792(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003800u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4382A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00382Du:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4382D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003880u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_43880(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FA4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FC4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003FE4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_43FE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004034u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004094u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44094(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0040C4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_440C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0040F4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_440F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004124u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44124(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004154u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44154(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004184u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44184(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0041B4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_441B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0041E4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_441E4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004214u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_44214(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004274u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_44274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0042C4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_442C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004342u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44342(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004367u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44367(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x00439Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4439A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_443BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0043F6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_443F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00444Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4444B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004485u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			sub_44485(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
			*p_iy = iy;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x0044BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_444BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0044EEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_444EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004518u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44518(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004530u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00489Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4489D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0048CFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_448CF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00493Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4493A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004998u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44998(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049B2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_449B2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049D5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_449D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A04u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A31u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A31(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A92u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44A92(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ABDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44ABD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B08u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B47u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B47(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B6Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44B6B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BAEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44BAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BCFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44BCF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C06u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44C06(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C42u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_44C42(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C84u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_44C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CC4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CD9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CD9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CE9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CF1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44CF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44D2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D8Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44D8B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004DC3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44DC3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E01u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E01(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E20u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E20(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E37u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E37(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E5Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E5E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004E91u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44E91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EA7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44EA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ED1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_44ED1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004EE4u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_44EE4(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x006563u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46563(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0065B9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_465B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0065CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_465CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066BBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_466BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0066DDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_466DD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006708u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46708(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006739u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00676Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4676D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006798u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46798(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_467BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0067F1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_467F1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006882u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46882(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0068A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_468A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00693Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4693F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006966u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46966(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006994u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46994(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069A8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_469A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069D5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_469D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0069E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_469E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006A26u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46A26(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006A62u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46A62(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AA5u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46AA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AC5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46AC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B23u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46B23(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B7Fu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_46B7F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B9Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46B9E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006BD8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46BD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C53u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46C53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C84u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46C84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006CD0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46CD0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006D7Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46D7A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006DD4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46DD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E22u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E6Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E95u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46E95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006EFFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46EFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F5Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_46F5A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F9Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006FE1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_46FE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007039u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47039(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00704Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4704C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00706Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4706E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070CCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070D4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070EEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_470EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007142u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47142(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_471AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_471FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007225u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47225(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00725Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4725F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007296u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47296(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00730Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4730E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007375u:
			*p_aw = aw;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_47375(zero, p_aw, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x007399u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47399(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073DBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_473DB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073ECu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_473EC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007414u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47414(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007425u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47425(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00744Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4744C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00745Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4745D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007474u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47474(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00748Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4748A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074A1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074C7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074E3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074EFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_474EF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00751Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4751D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007533u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47533(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007541u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47541(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007592u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47592(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075D6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075E6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_475E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0075F8u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_475F8(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0075FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_475FE(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00762Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_4762E(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00765Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4765E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00768Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4768E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076CBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_476CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076E8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_476E8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007700u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47700(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007711u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47711(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00771Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4771C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007727u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47727(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007741u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47741(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00775Bu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4775B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007775u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47775(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007797u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47797(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077ADu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_477AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077C8u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_477C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0077DEu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_477DE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007800u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47800(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007816u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47816(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007849u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47849(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007858u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47858(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00786Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4786F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00787Au:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4787A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007897u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47897(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0078A6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_478A6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0078EBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_478EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00790Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4790A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007917u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47917(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007928u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47928(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00799Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4799C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079ADu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079BBu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079D8u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079E7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_479E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A04u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A34u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A48u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A48(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A65u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A74u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47A74(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AB7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47AB7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AEBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47AEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007B69u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47B69(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47C19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007C86u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47C86(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007CB1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47CB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D08u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D2Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D2A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D33u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D66u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47D66(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007E53u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_47E53(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007EDBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47EDB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007F2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_47F2E(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x007F61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			sub_47F61(p_aw, p_cw, p_bw, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x007F9Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47F9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x007FC5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_47FC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008034u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48034(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00805Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4805F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080A7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_480A7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_480DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080F0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_480F0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00812Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4812D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081B9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_481B9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0081FCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_481FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008224u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48224(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00825Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4825B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008292u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48292(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0082E5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_482E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00831Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4831F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008331u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48331(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00839Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4839E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0083E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_483E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00840Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4840C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008445u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48445(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008589u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48589(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00858Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4858F(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085A1u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_485A1(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_485DA(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0085ECu:
			ds1_2 = sub_485EC();
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			*p_direction = direction;
			return;
		case 0x0085FFu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_485FF(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x008611u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48611(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00869Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4869B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086A2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086AAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0086E7u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_486E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008717u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48717(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008758u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48758(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0087A2u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_487A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008816u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_48816(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x00883Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4883B(p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x008887u:
			aw_2 = sub_48887();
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
		case 0x00889Fu:
			sub_4889F();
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
		case 0x0088ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_488AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0088F6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_488F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008933u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48933(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008995u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A03u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48A03(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A15u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48A15(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A56u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48A56(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008A8Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48A8B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008AE7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48AE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B3Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48B3B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B87u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48B87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008B9Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48B9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008BCDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48BCD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008BFBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48BFB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C33u:
			*p_aw = aw;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48C33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C4Eu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_48C4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008C8Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48C8E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CB9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_48CB9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CE1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48CE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x008CE6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48CE6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008CEBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_48CEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009CB9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49CB9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009CE9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49CE9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D13u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D3Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D3D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D54u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009D77u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49D77(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DA5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49DA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009DD3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49DD3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E0Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49E0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49E2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EA4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49EA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EBEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49EBE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F12u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49F12(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F2Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49F2E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F57u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_49F57(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x009F68u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_49F68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A076u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A076(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0A2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A0A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0E0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A0E0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A10Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A10E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A13Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A13F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A194u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A194(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1BFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A1BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1DFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A1DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A256u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A256(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A290u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A290(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A2E5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A2E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A36Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A36B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A3CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A3CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A49Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A49A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A536u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A536(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A568u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A568(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A59Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A59C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A5C0u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A5C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A61Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A61F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A6B6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A6B6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A739u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A739(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A757u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A757(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7C4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A7C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7E2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A7E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A808u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A808(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A826u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A826(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A83Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A83B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A853u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A853(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A859u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A859(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A89Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A89C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8B4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8DFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A8F2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A8F2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A92Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A92C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A944u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A944(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A96Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A96B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A992u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A992(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9CBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A9CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A9E2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4A9E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA0Au:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA0A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA4Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA67u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AA87u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AA87(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAB4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AAB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAE7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AAE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AAF5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AAF5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB2Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB2C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB51u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB51(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB59u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB59(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AB61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AB61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ABBDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ABBD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ABE5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ABE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC34u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AC34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AC81u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AC81(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACB1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ACB1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00ACC5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4ACC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD54u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD54(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AD6Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD6E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AD76u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD76(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AD7Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AD7E(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00ADD4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ADD4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00ADEBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4ADEB(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE33u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AE33(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00AE57u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4AE57(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_ds1);
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AE62u:
			sub_4AE62();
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
		case 0x00AE9Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4AE9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00AF6Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AF6A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AF91u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AF91(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFA9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AFA9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFD5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4AFD5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00AFF4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4AFF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B00Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B00B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B03Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B03D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B06Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B06D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B09Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B09E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B0CFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B0CF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B100u:
			continue;
		case 0x00B140u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B140(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x00B169u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4B169(p_aw, p_cw, p_bw, p_ix, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00B170u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B170(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B19Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B19D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B1BCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B1BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B1E3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B1E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B206u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B206(direction, p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x00B248u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_bw = bw_2;
			*p_ix = ix_2;
			*p_ds1 = ds1_2;
			sub_4B248(p_aw, p_cw, p_bw, p_ix, p_ds1);
			*p_dw = dw;
			*p_bp = bp;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00B297u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B2E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B2E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B35Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B35C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B3A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B3A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B3C6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B3C6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B416u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B416(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B493u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B493(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B522u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B56Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4B56F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B588u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4B588(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B5ABu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B5AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B628u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B628(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B667u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B667(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B6AAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B6AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B725u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B725(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B73Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4B73C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B78Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B78D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B7E5u:
			*p_aw = aw;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_4B7E5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00B7FCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B7FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B83Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B83C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B894u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B894(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B91Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B91F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B984u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B984(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B9FCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4B9FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA41u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BA41(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA6Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BA6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BAACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BAAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00BAE8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BAE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB05u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB05(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB4Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BB9Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BB9F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBCAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBCA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBE5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBE5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBFCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BBFC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BC7Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BC7D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BCA2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BCA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD10u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BD10(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD43u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BD43(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDB4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BDB4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDE7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BDE7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE4Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BE4C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE90u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BE90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF2Fu:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4BF2F(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00BF35u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF35(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF52u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF60u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BF60(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFA2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFBFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFBF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFE2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4BFE2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C031u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C031(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C092u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C092(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C0B7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C153u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C153(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1C2u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C1C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C1E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C1E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C222u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C222(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C263u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C263(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C297u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C297(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C2D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C2D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C2E3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4C2E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00C313u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C313(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00C34Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4C34A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00DF10u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4DF10(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E058u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E058(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E072u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E072(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E091u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E091(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E097u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E097(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0B7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E0FBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E0FB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E17Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E17E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E1C8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E1C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E232u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E232(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E274u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E274(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E28Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E28E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E2CDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E2CD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E320u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E320(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E35Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E35E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E385u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3ABu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3AB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E3F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E3F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E40Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E40E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E441u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E441(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E46Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E46E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4B5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E4B5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4D9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E4D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E4FAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E4FA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E503u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E503(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E522u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E543u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E543(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E54Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E54B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E558u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E558(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E59Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E59E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5CAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E5CA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E5E9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E5E9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E63Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E63C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E665u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E665(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E67Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E67E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E69Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E69C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E6D1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E6D1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E709u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E709(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E73Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E73E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E75Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E75D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E77Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E77D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7BCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4E7BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E7E7u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4E7E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E827u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E827(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E842u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E842(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E866u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E866(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8BEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E8BE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E8E6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E8E6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E926u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E926(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E94Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E94B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E97Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E97C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E997u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E997(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9A9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4E9A9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E9C1u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4E9C1(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F352u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F352(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F361u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F361(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F370u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F370(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F385u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F385(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F39Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F39A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F3DCu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F3DC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F432u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_4F432(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F525u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F525(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F654u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F654(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F693u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F693(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6BBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F6BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F6F4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F6F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F72Cu:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_4F72C(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00F85Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F85A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00F8A0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F8A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F8C2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4F8C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F995u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4F995(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00F9C4u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_4F9C4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FA04u:
			*p_aw = aw;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FA04(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FA30u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FA30(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAA7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FAA7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FAAFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FAAF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FABCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FABC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB13u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FB13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FB4Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FB4A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FC5Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FC5C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FC88u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FC88(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FCBAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FCBA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FCE0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FCE0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FD0Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FD0C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_4FD19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00FD82u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_4FD82(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00FDAEu:
			break;
		default:
			v33_invalid_jump(jump_target);
		}
		break;
	}
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy_2;
	*p_ds1 = ds1_2;
	sub_4FDAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B140(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x4B140);
	cw = 0x30u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B148);
	v33_write16((uint32_t)ds1 << 4, 0xB5ABu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0xB169u);
	v33_write16(ds0 << 4, 0xB169u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_4B169(p_aw, p_cw, p_bw, p_ix, p_ds1);
	*p_bp = bp;
	*p_iy = iy;
}

void sub_4B169(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0;

	v33_block(0x4B169);
	ix = 0xAF0Au;
	sub_4C4FB(ix, &aw, &cw, &bw, &ds1);
	v33_block(0x4B16F);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_4B170(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4B170);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	t1 = ((v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1) - 0x510Eu;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B18A);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4B191);
	v33_write16(ds0 << 4, 0xB19Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B19D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B19D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0;

	v33_block(0x4B19D);
	ix = 0xAF0Au;
	sub_4C4FB(ix, &aw, &cw, &bw, &ds1);
	v33_block(0x4B1A3);
	if (v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u)
	{
		v33_block(0x4B1BB);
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
	v33_block(0x4B1AA);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4B1B1);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4B1B6);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
	v33_block(0x4B1BB);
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

void sub_4B1BC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4B1BC);
	t1 = ((v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1) - 0x4CF2u;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B1D0);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4B1D7);
	v33_write16(ds0 << 4, 0xB1E3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B1E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B1E3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0;

	v33_block(0x4B1E3);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x6Au) & 0xFFFFFu));
	ix = 0xB326u;
	sub_4C4FB(ix, &aw, &cw, &bw, &ds1);
	v33_block(0x4B1F4);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4B1FB);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4B200);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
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

void sub_4B206(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4B206);
	sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B20B);
	t1 = ((v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1) - 0x510Eu;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B21F);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4B226);
	cw = 0x30u;
	sub_02774(cw, &ignored16, &bp, &ignored16_4, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B22E);
	v33_write16((uint32_t)ds1 << 4, 0xB894u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	v33_write16(ds0 << 4, 0xB248u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_4B248(p_aw, p_cw, p_bw, p_ix, p_ds1);
	*p_bp = bp;
	*p_iy = iy;
}

void sub_4B248(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0;

	v33_block(0x4B248);
	ix = 0xAF0Au;
	sub_4C4FB(ix, &aw, &cw, &bw, &ds1);
	v33_block(0x4B24E);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_4B297(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4B297);
	t1 = ((v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1) - 0x4DB1u;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B2AB);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4B2B2);
	zero = v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4B2CD);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4B2D2);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
		v33_write16(ds0 << 4, 0xB2E1u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4B2E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4B2B9);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B2BE);
	if ((aw & 1u) == 0u)
	{
		v33_block(0x4B2CD);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4B2D2);
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
		v33_write16(ds0 << 4, 0xB2E1u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4B2E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4B2C2);
	ix = 0x9414u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B2CD);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B2D2);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0xB2E1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B2E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B2E1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4B2E1);
	ix = 0xB267u;
	sub_4C4FB(ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x4B2E7);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 0x40u);
	sub_21123(&aw, &cw, &bw, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B2F5);
	aw = (int16_t)aw >> 6;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4B303);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4B308);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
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

void sub_4B35C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x4B35C);
	t1 = ((v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1) - 0x4CF2u;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B370);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4B377);
	aw = v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA3u) & 0xFFFFFu);
	t2 = aw & aw;
	aw = t2;
	if (t2 == 0u)
	{
		v33_block(0x4B397);
		v33_write16(ds0 << 4, 0xB3A3u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4B3A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4B383);
	ix = 0xB356u;
	zero = (uint8_t)(aw - 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4B392);
		sub_3D166(ix, &ignored16, &ignored16_2, &bp, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	else
	{
		v33_block(0x4B38A);
		sub_3D0AA(ix, &ignored16, &ignored16_2, &bp, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4B38F);
	}
	v33_block(0x4B397);
	v33_write16(ds0 << 4, 0xB3A3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B3A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B3A3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;

	v33_block(0x4B3A3);
	ix = 0xB326u;
	sub_4C4FB(ix, &aw, &cw, &bw, &ignored16);
	v33_block(0x4B3A9);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = (aw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, (uint8_t)aw);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4B3BB);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4B3C0);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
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

void sub_4B3C6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4B3C6);
	t1 = ((v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1) - 0x510Eu;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B3DA);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4B3E1);
	cw = 0x30u;
	sub_02774(cw, &ignored16, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B3E9);
	v33_write16((uint32_t)ds1 << 4, 0xB984u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	sub_20A64(ds1);
	v33_block(0x4B3FC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xB416u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B416(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B416(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x4B416);
	ix = 0xAF0Au;
	sub_4C4FB(ix, &aw, &cw, &bw, &ds1);
	v33_block(0x4B41C);
	if (v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x4B423);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
		t1 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) ^ 1u;
		v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
		if (t1 == 0u)
		{
			v33_block(0x4B444);
			t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
			zero = t2 == 0u;
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
			v33_block(0x4B44A);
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
		v33_block(0x4B433);
		zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x4B43A);
			sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		}
		v33_block(0x4B43F);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
	}
	v33_block(0x4B444);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	v33_block(0x4B44A);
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

void sub_4B493(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x4B493);
	sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B498);
	t1 = ((v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu) << 1) - 0x4BB5u;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B4AC);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4B4B3);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCAu);
	if ((v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x4B4C6);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x5A0u);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC0u);
	}
	v33_block(0x4B4D2);
	bw = (uint32_t)v33_read8(((ds0 << 4) + 0xA2u) & 0xFFFFFu) << 2;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(bw - 0x4B9Du));
	v33_cycles((bw - 0x4B9Du) & 1u ? 7u : 5u);
	cw = ROM16(rom_40000_ADDRESS + (uint16_t)(bw - 0x4B9Bu));
	v33_cycles((bw - 0x4B9Bu) & 1u ? 7u : 5u);
	sub_3DE80(&aw, &cw, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B4EA);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) + 0x100u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	aw_2 = v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA3u) & 0xFFFFFu);
	t2 = aw_2 & aw_2;
	aw_2 = t2;
	if (t2 == 0u)
	{
		v33_block(0x4B512);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 1u);
		v33_write16(ds0 << 4, 0xB522u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4B522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4B501);
	zero = (uint8_t)(aw_2 - 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x4B50D);
		sub_213B1(&ignored16, &ignored16_7, &ignored16_2, &ignored16_5, &ignored16_6, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	else
	{
		v33_block(0x4B505);
		sub_21384(&ignored16, &ignored16_7, &ignored16_2, &ignored16_5, &ignored16_6, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4B50A);
	}
	v33_block(0x4B512);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 1u);
	v33_write16(ds0 << 4, 0xB522u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B522(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B522(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x4B522);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA3u) & 0xFFFFFu));
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B532);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4B534);
		v33_write16(ds0 << 4, 0xB56Fu);
	}
	v33_block(0x4B53A);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B53F);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B544);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4B549);
	v33_block(0x4B551);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x4B55D);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		sub_0684F();
	}
	v33_block(0x4B56E);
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

void sub_4B56F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x4B56F);
	sub_02861(direction, &ignored16, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B574);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B579);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0xB588u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B588(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B588(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x4B588);
	sub_3DBB9(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B58D);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B592);
	t1 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) ^ 1u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if (t1 != 0u)
	{
		v33_block(0x4B599);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4B59E);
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

void sub_4B5AB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t saved_ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4B5AB);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B5B0);
	sub_20389(&ignored16, &ignored16_2, &ignored16_3, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B5B5);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x84u) & 0xFFFFFu));
	ix = v33_read16((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu;
	saved_ix = ix;
	t1 = ((uint32_t)ix << 1) - 0x4BB5u;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B5D2);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4B5D9);
	ix = saved_ix;
	saved_ix = ix;
	ix = (uint32_t)ix << 1;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x5193u));
	v33_cycles((ix - 0x5193u) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16_3, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B5ED);
	ix = saved_ix;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	zero = ix == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B5F9);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
		bw = ROM8(rom_40000_ADDRESS + (uint16_t)(ix - 0x4A61u));
		sub_21123(&aw, &cw, &bw, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4B609);
		aw = (uint32_t)aw << 3;
		cw = (uint32_t)cw << 3;
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, cw);
	}
	v33_block(0x4B616);
	v33_write16(ds0 << 4, 0xB628u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4B627);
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

void sub_4B628(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4B628);
	if (v33_read16((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) != 0xB169u)
	{
		v33_block(0x4B635);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4B7FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4B638);
	ds1 = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x2Cu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x2Eu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu));
	sub_4C422(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x4B65A);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4B660);
		v33_write16(ds0 << 4, 0xB667u);
	}
	v33_block(0x4B666);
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

void sub_4B667(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4B667);
	if (v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA2u) & 0xFFFFFu) >= 6u)
	{
		v33_block(0x4B673);
		cw = 0x60u;
		sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4B67B);
		v33_write16((uint32_t)ds1 << 4, 0xB725u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0xB6AAu);
	}
	v33_block(0x4B690);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B695);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x800u);
	v33_write16(ds0 << 4, 0xB6AAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B6AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B6AA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x4B6AA);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if (v33_read16((uint32_t)ds1 << 4) != 0xB169u)
	{
		v33_block(0x4B6B7);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_4B7FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4B6BA);
	if (v33_read8((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x4B6C2);
		ds1 = v33_read16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu);
		sub_20EFA(ds1, &ignored16, &ignored16_2, &ignored16_3, &bw_2, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4B6CC);
		v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, bw_2 + 0x3Fu);
		sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4B6D8);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 0x10u);
	bw_2 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	sub_21123(&aw, &ignored16_2, &bw_2, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B6E6);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	sub_3DE08(&ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B6EE);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & ~3u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	sub_3DBE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B6FF);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~2u);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x4B70C);
		sub_03C9A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4B711);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if (v33_read16((uint32_t)ds1 << 4) != 0xB169u)
	{
		v33_block(0x4B71E);
		v33_write16(ds0 << 4, 0xB7FCu);
	}
	v33_block(0x4B724);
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

void sub_4B725(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4B725);
	ix = 0x9798u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B730);
	v33_write16(ds0 << 4, 0xB73Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B73C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B73C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy_2 = 0;

	v33_block(0x4B73C);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0x9CA5u;
	sub_202E8(ix, ds1, &ignored16, &ignored16_2, &dw, &ignored16_3, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B748);
	if (carry ^ 1u)
	{
		v33_block(0x4B754);
		sub_20389(&ignored16, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4B759);
		aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
		zero = (uint16_t)(aw - v33_read16((uint32_t)ds1 << 4)) == 0u;
		if (zero == 0u)
		{
			v33_block(0x4B763);
			v33_write16(ds0 << 4, 0xAE57u);
		}
		v33_block(0x4B769);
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
	v33_block(0x4B74A);
	ix = 0x9CADu;
	sub_0FA18(ix, &ignored16, &ignored16_2, &dw, &ignored16_3, &bp, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B752);
	if (carry)
	{
		v33_block(0x4B76A);
		ix = 0x97F0u;
		iy_2 = 0x4000u;
		sub_0399F(ix, iy_2, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4B775);
		v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x980Bu);
		v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0xB78Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy_2;
		*p_ds1 = ds1;
		sub_4B78D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x4B754);
	sub_20389(&ignored16, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B759);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	zero = (uint16_t)(aw - v33_read16((uint32_t)ds1 << 4)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B763);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4B769);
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

void sub_4B78D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, iy = 0;

	v33_block(0x4B78D);
	sub_20389(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B792);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 4u);
	sub_21123(&aw, &cw, &bw, &ignored16_5, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B7A0);
	aw = ((int16_t)aw >> 2) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x4B7AC);
		aw = 0u;
	}
	v33_block(0x4B7AE);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, aw);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4B7B6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4B7B8);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4B7BE);
	sub_0F795(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B7C3);
	if (v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) >= 0x40u)
	{
		v33_block(0x4B7CA);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4B7D0);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(aw - v33_read16((uint32_t)ds1 << 4)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B7DE);
		v33_write16(ds0 << 4, 0xB7E5u);
	}
	v33_block(0x4B7E4);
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

void sub_4B7E5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t cw = 0;

	v33_block(0x4B7E5);
	v33_write8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu, 2u);
	sub_0F795(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B7EF);
	v33_write16(ds0 << 4, 0xAE57u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_4B7FC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4B7FC);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	aw = sub_4C585(aw);
	v33_block(0x4B80B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	aw = sub_4C585(aw);
	v33_block(0x4B819);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	aw = sub_4C585(aw);
	v33_block(0x4B827);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 8u);
	v33_write16(ds0 << 4, 0xB83Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B83C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B83C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4B83C);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 2u);
	sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B847);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B84C);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~2u);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if (v33_read16((uint32_t)ds1 << 4) != 0xB19Du)
	{
		v33_block(0x4B85F);
		v33_write16(ds0 << 4, 0xAE57u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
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
	v33_block(0x4B86C);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4B872);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
		v33_write16(ds0 << 4, 0xAE57u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	}
	v33_block(0x4B887);
	t2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t2 - (int16_t)0u != (uint32_t)(int16_t)t2;
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x4B88E);
		sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x4B893);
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

void sub_4B894(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t saved_ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4B894);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B899);
	sub_20389(&ignored16, &ignored16_2, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B89E);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x84u) & 0xFFFFFu));
	ix = v33_read16((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu;
	saved_ix = ix;
	t1 = ((uint32_t)ix << 1) - 0x4BB5u;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B8BF);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4B8C6);
	ix = saved_ix;
	saved_ix = ix;
	ix = (uint32_t)ix << 1;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x5193u));
	v33_cycles((ix - 0x5193u) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16_5, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B8DA);
	ix = saved_ix;
	bw = ROM8(rom_40000_ADDRESS + (uint16_t)(ix - 0x4A61u));
	zero = (uint8_t)(bw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B8E5);
		sub_21123(&aw, &cw, &bw, &ignored16_6, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4B8EA);
		aw = (uint32_t)aw << 1;
		cw = (uint32_t)cw << 1;
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, cw);
	}
	v33_block(0x4B8F5);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4B8FA);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x203u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x7F8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF34u);
	v33_write16(ds0 << 4, 0xB91Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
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

void sub_4B91F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x4B91F);
	if (v33_read16((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) != 0xB248u)
	{
		v33_block(0x4B92C);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4B932);
	sub_4C8EE(&carry, &direction);
	v33_block(0x4B935);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B93A);
	sub_3DBE6(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B93F);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x4B94B);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	}
	v33_block(0x4B957);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) < 0x5Au)
	{
		v33_block(0x4B97D);
		sub_03C9A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x4B982);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x4B96C);
	if ((v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) & 1u) == 0u)
	{
		v33_block(0x4B983);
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
	v33_block(0x4B973);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) & ~8u);
	v33_block(0x4B97D);
	sub_03C9A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4B982);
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

void sub_4B984(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t saved_ix = 0;
	uint16_t t1 = 0;

	v33_block(0x4B984);
	ix = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA2u) & 0xFFFFFu) & 0xFFu;
	saved_ix = ix;
	ix = (uint32_t)ix << 1;
	aw = ROM16(rom_40000_ADDRESS + (uint16_t)(ix - 0x5193u));
	v33_cycles((ix - 0x5193u) & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B9A4);
	t1 = ((uint32_t)saved_ix << 1) - 0x4BB5u;
	ix = ROM16(rom_40000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x4B9B1);
		iy = 0x4000u;
		sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4B9B8);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0x480u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0x40u);
	carry = v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x26u) & 0xFFFFFu) < 0x100u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4B9D7);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x4B9E1);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B9E6);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, aw & 0x1Fu);
	sub_653C0(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4B9F0);
	v33_write16(ds0 << 4, 0xB9FCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4B9FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4B9FC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x4B9FC);
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4BA03);
		sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4BA08);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x4BA0A);
			v33_write16(ds0 << 4, 0xBA41u);
		}
	}
	v33_block(0x4BA10);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ignored16_4, &carry, &direction);
	v33_block(0x4BA13);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BA1A);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = aw < 0x1A8u;
	carry = carry ^ 1u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4BA27);
		v33_write16(ds0 << 4, 0xBA41u);
	}
	v33_block(0x4BA2D);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if (v33_read16((uint32_t)ds1 << 4) != 0xB416u)
	{
		v33_block(0x4BA3A);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4BA40);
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

void sub_4BA41(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4BA41);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BA46);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BA5D);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, aw & 0xFu);
	v33_write16(ds0 << 4, 0xBA6Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BA6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4BA6E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4BA6E);
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4BA75);
		sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x4BA7A);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &direction);
	v33_block(0x4BA7D);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	t1 = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x4BA8B);
		v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu) + 1u);
		v33_write16(ds0 << 4, 0xAE57u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	}
	v33_block(0x4BA9C);
	if (v33_read16((uint32_t)ds1 << 4) != 0xB416u)
	{
		v33_block(0x4BAA5);
		v33_write16(ds0 << 4, 0xAE57u);
	}
	v33_block(0x4BAAB);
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

void sub_4BAAC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4BAAC);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BAB1);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	aw = 0x71u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BAC5);
	ix = 0x9438u;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BAD0);
	sub_20389(&aw, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BAD5);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x54E5u);
	v33_write16(ds0 << 4, 0xBAE8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_4BAE8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x4BAE8);
	sub_3DBB9(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BAED);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x4BAF2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x4BAF4);
		v33_write16(ds0 << 4, 0xBB05u);
	}
	v33_block(0x4BAFA);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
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

void sub_4BB05(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x4BB05);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB0A);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, (aw & 0x40u) + 0x40u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xFC00u);
	aw = 0x600u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x4BB24);
		aw = 0u - aw;
	}
	v33_block(0x4BB26);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x2Du);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB37);
	ix = 0x942Au;
	iy = 0x4000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB42);
	v33_write16(ds0 << 4, 0xBB4Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_4BB4E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_4BB4E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x4BB4E);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB53);
	sub_4C422(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ignored16_4, &carry, &direction);
	v33_block(0x4BB56);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x4BB5C);
		v33_write16(ds0 << 4, 0xBBE5u);
	}
	v33_block(0x4BB62);
	sub_20188(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB67);
	t2 = ix & ix;
	ix = t2;
	if (t2 == 0u)
	{
		v33_block(0x4BB81);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9BE7u);
		v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x9A1Bu);
		aw = 0x41u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x4BB94);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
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
	v33_block(0x4BB6B);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 6u);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x4BB75);
		v33_write16(ds0 << 4, 0xBB9Fu);
	}
	v33_block(0x4BB7B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu));
	v33_block(0x4BB81);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9BE7u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0x9A1Bu);
	aw = 0x41u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4BB94);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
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
