/**
 *    Name:        main_26.c
 *    Description: the main program's functions, part 26 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_39FDC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x39FDC);
	ix = 0x9A6Eu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x39FE7);
	sub_3A824(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x39FEA);
	sub_3A946(&cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x39FED);
	ix = ((uint32_t)ix << 1) - 0x5FFFu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x39FFB);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x3A00B);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~1u);
	sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3A013);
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

void sub_3A01C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A01C);
	ix = 0x9A81u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A027);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A02C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	sub_3A8FB();
	v33_block(0x3A032);
	v33_write16(ds0 << 4, 0xA05Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A05F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A04C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3A04C);
	dw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 15 ? 0xFFFFu : 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) ^ dw) - dw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A05F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A05F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3A05F);
	sub_3A824(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x3A062);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3A06A);
		v33_write16(ds0 << 4, 0x9FDCu);
	}
	v33_block(0x3A070);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	carry = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 0x1Eu;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A07B);
		v33_write16(ds0 << 4, 0xA05Fu);
	}
	v33_block(0x3A081);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x3A089);
		v33_write16(ds0 << 4, 0xA04Cu);
	}
	v33_block(0x3A08F);
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 0x90u) == 0u;
	carry = t1 < 0x90u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x3A097);
		if ((v33_read8(((ds0 << 4) + 0x2Fu) & 0xFFFFFu) & 0x80u) != 0u)
		{
			v33_block(0x3A09E);
			v33_write16(ds0 << 4, 0xA04Cu);
		}
	}
	v33_block(0x3A0A4);
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A0AB);
		ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		ix = 0xA014u;
		sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3A0B7);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x3A0B9);
			v33_write16(ds0 << 4, 0xA13Cu);
		}
	}
	v33_block(0x3A0BF);
	carry = sub_3A876();
	v33_block(0x3A0C2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A0C4);
		v33_write16(ds0 << 4, 0xA0DBu);
	}
	v33_block(0x3A0CA);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A0CF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A0D1);
		v33_write16(ds0 << 4, 0xA458u);
	}
	v33_block(0x3A0D7);
	sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3A0DA);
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

void sub_3A0DB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A0DB);
	ix = 0x9A98u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A0E6);
	dw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A0EF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)dw >> 1);
	v33_write16(ds0 << 4, 0xA101u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A101(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A101(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x3A101);
	sub_3A824(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x3A104);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A106);
		v33_write16(ds0 << 4, 0x9FDCu);
	}
	v33_block(0x3A10C);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 3u) != 0u)
	{
		v33_block(0x3A114);
		v33_write16(ds0 << 4, 0x9F95u);
	}
	v33_block(0x3A11A);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A11F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A121);
		v33_write16(ds0 << 4, 0xA458u);
	}
	v33_block(0x3A127);
	sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3A12A);
	if (v33_read16(ds0 << 4) == 0xA101u)
	{
		v33_block(0x3A13B);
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
	v33_block(0x3A132);
	aw = sub_3A8A0();
	v33_block(0x3A135);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	v33_block(0x3A13B);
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

void sub_3A13C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A13C);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A141);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCC6u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFEB9u);
	ix = 0x9AE2u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A158);
	v33_write16(ds0 << 4, 0xA164u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A164(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A164(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x3A164);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A169);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A16B);
		v33_write16(ds0 << 4, 0xA1D1u);
	}
	v33_block(0x3A171);
	sub_20030(direction, &ignored16, &ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A176);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A17B);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A180);
	if ((v33_read8(((ds0 << 4) + 0x33u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x3A1CD);
		sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x3A1D0);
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
	v33_block(0x3A187);
	if (v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x3A18E);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xFC00u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0x800u);
		ix = 0x9B09u;
		iy = 0x3000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3A1AB);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x3A1B3);
			v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
		}
	}
	v33_block(0x3A1B7);
	aw = 0x7Eu;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A1BE);
	if ((aw & aw) == 0u)
	{
		v33_block(0x3A1CD);
		sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x3A1D0);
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
	v33_block(0x3A1C2);
	aw = 0xFFD8u;
	cw = 8u;
	sub_30AE1(aw, cw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A1CD);
	sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3A1D0);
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

void sub_3A1D1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3A1D1);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 15 ? 0xFFFFu : 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0xA1EBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A1EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A1EB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3A1EB);
	sub_3A824(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x3A1EE);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A1F4);
		v33_write16(ds0 << 4, 0xA01Cu);
	}
	v33_block(0x3A1FA);
	sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3A1FD);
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

void sub_3A1FE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3A1FE);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A209);
	t1 = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A20F);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 0x80u);
	}
	v33_block(0x3A214);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x4Eu);
	ix = 0x9B1Cu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A225);
	v33_write16(ds0 << 4, 0xA231u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A231(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A231(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3A231);
	sub_3A824(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x3A234);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A23A);
		v33_write16(ds0 << 4, 0xA251u);
	}
	v33_block(0x3A240);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A245);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A247);
		v33_write16(ds0 << 4, 0xA458u);
	}
	v33_block(0x3A24D);
	sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3A250);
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

void sub_3A251(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x3A251);
	iy = 0x4B4u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A259);
	cw = aw;
	sub_05D1A(&ignored16_3, &cw, &ignored16, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A260);
	if (carry ^ 1u)
	{
		v33_block(0x3A28C);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_39F95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x3A262);
	v33_write16((uint32_t)ds1 << 4, 0x1428u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	sub_20A64(ds1);
	v33_block(0x3A275);
	aw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | aw);
	sub_02861(direction, &ignored16_3, &ignored16_4, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A28C);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_39F95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A28F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x3A28F);
	cw = 0x60u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A297);
	v33_write16((uint32_t)ds1 << 4, 0xA790u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0xA231u);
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

void sub_3A2AD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A2AD);
	aw = 0x9Bu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A2B5);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A2BA);
	ix = 0x9B87u;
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
	sub_3A2C5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A2C5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3A2C5);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x38Du);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF9Bu);
	v33_write16(ds0 << 4, 0xA2E3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A2E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A2E3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3A2E3);
	sub_3A824(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x3A2E6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A2E8);
		v33_write16(ds0 << 4, 0x9FDCu);
	}
	v33_block(0x3A2EE);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x3A2F5);
		v33_write16(ds0 << 4, 0xA2C5u);
	}
	v33_block(0x3A2FB);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A300);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A302);
		v33_write16(ds0 << 4, 0xA458u);
	}
	v33_block(0x3A308);
	sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3A30B);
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

void sub_3A30C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A30C);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A311);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x100u)
	{
		v33_block(0x3A325);
		aw = 0u - aw;
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x3A32D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	ix = 0x9A81u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A33B);
	v33_write16(ds0 << 4, 0xA347u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A347(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A347(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3A347);
	sub_3A824(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ignored16_3, &carry, &direction);
	v33_block(0x3A34A);
	sub_3A8B2(direction, &cw, &dw, &bw, &bp, &iy);
	v33_block(0x3A34D);
	carry = sub_3A88B();
	v33_block(0x3A350);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A352);
		v33_write16(ds0 << 4, 0xA370u);
	}
	v33_block(0x3A358);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A35F);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A364);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A366);
		v33_write16(ds0 << 4, 0xA458u);
	}
	v33_block(0x3A36C);
	sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3A36F);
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

void sub_3A370(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A370);
	v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	aw = 0x9Bu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A384);
	ix = 0x9B87u;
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
	sub_3A38F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A38F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3A38F);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x38Du);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF9Bu);
	v33_write16(ds0 << 4, 0xA3ADu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A3AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A3AD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3A3AD);
	sub_3A824(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x3A3B0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A3B2);
		v33_write16(ds0 << 4, 0xA3D6u);
	}
	v33_block(0x3A3B8);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x3A3BF);
		v33_write16(ds0 << 4, 0xA38Fu);
	}
	v33_block(0x3A3C5);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A3CA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A3CC);
		v33_write16(ds0 << 4, 0xA458u);
	}
	v33_block(0x3A3D2);
	sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3A3D5);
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

void sub_3A3D6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A3D6);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A3DB);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	ix = 0x9A81u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A3F5);
	v33_write16(ds0 << 4, 0xA401u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A401(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A401(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x3A401);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A406);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A40B);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A410);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A415);
	sub_3A8B2(direction, &cw, &dw, &bw, &bp, &iy);
	v33_block(0x3A418);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A41F);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A424);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A426);
		v33_write16(ds0 << 4, 0xA458u);
	}
	v33_block(0x3A42C);
	sub_3A849(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3A42F);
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

void sub_3A430(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A430);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A435);
	ix = 0x9BD0u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A440);
	v33_write16(ds0 << 4, 0xA44Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A44C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A44C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3A44C);
	sub_3A824(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x3A44F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A451);
		v33_write16(ds0 << 4, 0xA78Bu);
	}
	v33_block(0x3A457);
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

void sub_3A458(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ix = 0, iy = 0;

	v33_block(0x3A458);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x38u);
	ix = 0x9BACu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A469);
	v33_write16(ds0 << 4, 0xA475u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A475(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A475(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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

	v33_block(0x3A475);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A47A);
	if (carry == 0u)
	{
		v33_block(0x3A47C);
		v33_write16(ds0 << 4, 0xA4B5u);
	}
	v33_block(0x3A482);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A489);
		v33_write16(ds0 << 4, 0xA56Eu);
	}
	v33_block(0x3A48F);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A496);
		v33_write16(ds0 << 4, 0xA57Bu);
	}
	v33_block(0x3A49C);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A4A9);
		v33_write16(ds0 << 4, 0xA4DAu);
	}
	v33_block(0x3A4AF);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A4B4);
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

void sub_3A4B5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, dw_2 = 0, ix_2 = 0, iy_2 = 0;
	uint32_t jump_target = 0;

	for (;;)
	{
		v33_block(0x3A4B5);
		v33_write16(ds0 << 4, 0xA01Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) != 0u)
		{
			v33_block(0x3A4C8);
			if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
			{
				v33_block(0x3A4D0);
				v33_write16(ds0 << 4, 0xA52Au);
			}
		}
		v33_block(0x3A4D6);
		jump_target = v33_read16(ds0 << 4);
		switch (jump_target)
		{
		case 0x000462u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30462(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0004A7u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_304A7(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0004ADu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_304AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0004D2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_304D2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0005D8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_305D8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000623u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30623(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00064Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3064B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0006F1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_306F1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00078Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3078F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0007E3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_307E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0008D6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_308D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0008F2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_308F2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000909u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30909(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00098Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3098F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0009C7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_309C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000B20u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30B20(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000B45u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30B45(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000BEEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30BEE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000C79u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30C79(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000C96u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30C96(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000CB3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30CB3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000CEAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30CEA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000CFBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30CFB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000D32u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30D32(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000D56u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30D56(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000D84u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_30D84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000DB6u:
			*p_aw = aw;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30DB6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000DF6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30DF6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000E1Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30E1E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000E63u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			sub_30E63(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x000EDDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30EDD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000F32u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30F32(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000F4Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30F4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000F69u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_30F69(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x000F92u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30F92(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x000FCFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_30FCF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001428u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31428(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0014E2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_314E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00151Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3151C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001530u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31530(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001562u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31562(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001580u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31580(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0015AFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_315AF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0015D5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_315D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00162Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3162A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001645u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31645(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001657u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31657(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0016A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_316A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0016DFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_316DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0016F3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_316F3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00178Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3178A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0017D2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_317D2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00180Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3180D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00184Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3184B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001882u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31882(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00196Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3196D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00197Fu:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_3197F(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x001985u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31985(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0019AAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_319AA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0019C6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_319C6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0019E9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_319E9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A17u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31A17(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A33u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31A33(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A56u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31A56(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A84u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31A84(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001A9Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31A9B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001AA6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31AA6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001ABAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31ABA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001AE1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31AE1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001AEFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31AEF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001AF4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31AF4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001B24u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31B24(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001B58u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31B58(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x001B7Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_31B7F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00249Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3249B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0025D4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_325D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0025EBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_325EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002602u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32602(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002613u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32613(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002633u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32633(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002674u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32674(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002685u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32685(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0026CCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_326CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0026FDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_326FD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002720u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32720(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00273Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3273C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00275Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3275D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00277Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3277C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0027F8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_327F8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002822u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32822(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002884u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32884(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0028C5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_328C5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0028FCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_328FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00293Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3293F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0029CAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_329CA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002A09u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32A09(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002A55u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32A55(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002ADCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32ADC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002AF0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32AF0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002B5Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32B5F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002B83u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32B83(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002B9Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32B9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002BD9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32BD9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002BF1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32BF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002C15u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32C15(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002C31u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32C31(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002C42u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_32C42(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002C72u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_32C72(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002CB2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32CB2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002CD2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32CD2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002CEBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32CEB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002D8Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32D8A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002DABu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32DAB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002DB3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32DB3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002DC0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32DC0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002E0Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32E0D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002E24u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32E24(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002E78u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32E78(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002E98u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32E98(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002EFFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32EFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FA4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32FA4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FC0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32FC0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x002FE8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_32FE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003033u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33033(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003052u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33052(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00306Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3306F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0030A6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_330A6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00310Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3310A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003146u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_33146(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00319Fu:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_3319F(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x0031C9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_331C9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003208u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33208(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003258u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33258(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00334Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3334F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003355u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33355(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00338Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3338C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0033C0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_333C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0033DCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_333DC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0033FEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_333FE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003438u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33438(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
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
			sub_3345A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0034A2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_334A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0034C0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_334C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0034CCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_334CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003546u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33546(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00356Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3356F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035A9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_335A9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035BCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_335BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0035E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_335E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003600u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33600(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003628u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33628(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00391Bu:
			sub_3391B(ix);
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
		case 0x003B22u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33B22(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003B4Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33B4F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003B90u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33B90(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x003BB2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_33BB2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004116u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34116(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0041B0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_341B0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0041D0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_341D0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004202u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34202(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00421Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3421E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004431u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34431(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004443u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34443(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00449Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3449B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0044D5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_344D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004510u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34510(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00454Au:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_3454A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00456Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_3456D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0045B3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_345B3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0045D4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_345D4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0045F5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_345F5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004656u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34656(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0046B1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_346B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004705u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34705(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004736u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34736(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004744u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34744(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004757u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34757(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00480Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3480B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004840u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34840(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0048BDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_348BD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0048E8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_348E8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00494Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3494C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00497Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3497D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049CCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_349CC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0049FDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_349FD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A4Cu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_34A4C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004A6Fu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_34A6F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004AB5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34AB5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004ACAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34ACA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004AF1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34AF1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004B4Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34B4C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BC4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34BC4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004BCEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34BCE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34C19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004C6Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34C6E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CA4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34CA4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x004CD4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34CD4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004CF7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34CF7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D0Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34D0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D3Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34D3C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D51u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34D51(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D5Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34D5F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x004D81u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_34D81(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005911u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35911(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005931u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35931(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00597Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3597A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005980u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35980(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00599Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3599D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0059EAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_359EA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005A0Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35A0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005A37u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35A37(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005A52u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35A52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005A83u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35A83(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005A98u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35A98(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005AB0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35AB0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005AC5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35AC5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005AD8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35AD8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005B43u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35B43(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005C57u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35C57(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005C86u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35C86(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005CB7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35CB7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005CBFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35CBF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005D08u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35D08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005D62u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35D62(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005DD3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35DD3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005DE8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35DE8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x005E52u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35E52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005E75u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35E75(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005EC0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35EC0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005F1Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35F1C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005F44u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_35F44(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005F65u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_35F65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005FAAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35FAA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x005FF5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_35FF5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006077u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36077(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00608Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3608E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x0060D7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_360D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0061E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_361E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006230u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36230(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006A76u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36A76(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AA2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36AA2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AA5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36AA5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006AD3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36AD3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006B7Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36B7B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006BB3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36BB3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C13u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36C13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006C56u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36C56(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006CACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36CAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006CF3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36CF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006D61u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36D61(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006D95u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36D95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E0Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36E0E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006E5Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36E5C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006EB2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36EB2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006EDFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36EDF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006F31u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36F31(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006FACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36FAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x006FFFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_36FFF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007033u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37033(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007081u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37081(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0070BCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_370BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007120u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37120(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007163u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37163(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071C0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_371C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0071EEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_371EE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007221u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37221(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007275u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37275(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0072A3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_372A3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0072EBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_372EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00737Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3737B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073C7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_373C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0073EAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_373EA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007432u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37432(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00745Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3745B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007492u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37492(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0074E7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_374E7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007512u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37512(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00762Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3762D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007687u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37687(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0076DAu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_376DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007730u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37730(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007758u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37758(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007994u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37994(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0079B0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_379B0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A08u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37A08(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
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
			sub_37A34(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007A72u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37A72(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007AF3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37AF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007B1Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37B1B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x007D7Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_37D7D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008041u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38041(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008099u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38099(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0080D5u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_380D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008D86u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38D86(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008D9Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38D9B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008DBAu:
			*p_aw = aw;
			*p_cw = cw_2;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_38DBA(p_aw, p_cw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_direction = direction;
			return;
		case 0x008DEEu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38DEE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008E26u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38E26(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008E3Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38E3F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008E71u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38E71(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008EA1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38EA1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008ED4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38ED4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008F02u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38F02(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008F23u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38F23(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008F8Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38F8D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x008FB2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_38FB2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009041u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39041(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009096u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39096(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0090C1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_390C1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0090D6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_390D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009113u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39113(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009137u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39137(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0091A8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_391A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0091CFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_391CF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0091F8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_391F8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009219u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39219(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00924Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3924F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009272u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39272(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0092BCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_392BC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0092DFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_392DF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009310u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39310(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009332u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39332(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009373u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39373(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009395u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39395(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0093BBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_393BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00941Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3941B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00942Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3942E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0094C3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_394C3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0094E4u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_394E4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
			*p_direction = direction;
			return;
		case 0x009560u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39560(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0095A2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_395A2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0095C5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_395C5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009615u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39615(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009696u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39696(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0096D5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_396D5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00971Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3971F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009769u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_39769(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00978Au:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_3978A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00982Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3982C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x009877u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39877(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00999Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3999B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x0099D3u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_399D3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E5Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39E5D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009E6Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39E6B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EA9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39EA9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EBDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39EBD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009EE6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39EE6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F06u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39F06(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F27u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39F27(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F3Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39F3E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009F95u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39F95(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009FBCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39FBC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x009FDCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_39FDC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A01Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A01C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A04Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A04C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A05Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A05F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A0DBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A0DB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A101u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A101(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A13Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A13C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A164u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A164(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1D1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A1D1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A1EBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A1EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A231u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A231(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A251u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A251(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A2ADu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A2AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A2C5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A2C5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A2E3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A2E3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A347u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A347(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A370u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A370(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A38Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A38F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A3ADu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A3AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A3D6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A3D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A401u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A401(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A430u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A430(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A44Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A44C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A458u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_3A458(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A475u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_3A475(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A4B5u:
			continue;
		case 0x00A4DAu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A4DA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A4F0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A4F0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A52Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A52A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A566u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A566(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A56Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A56E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A57Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A57B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A5C2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A5C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A5F9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_3A5F9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A613u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_3A613(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A670u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A670(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A68Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A68F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A6F0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A6F0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A72Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A72D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A755u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A755(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A78Bu:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_3A78B(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00A790u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A790(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7C0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A7C0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A7E0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A7E0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00A813u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3A813(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B266u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B266(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B2A8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B2A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B2BBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B2BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B30Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B30C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B342u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B342(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B348u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B348(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B3A0u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B3A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B411u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B411(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B4A1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B4A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B4E1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B4E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B50Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B50D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B555u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B555(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B55Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B55D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B59Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B59F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B5F8u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B5F8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B60Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B60C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B661u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B661(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B6A7u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B6A7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B6CBu:
			*p_aw = aw;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B6CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B723u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1;
			sub_3B723(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B763u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B763(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B778u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B778(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B780u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B780(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B788u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B788(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B7D9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B7D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B837u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B837(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B876u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B876(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00B95Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3B95B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA07u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BA07(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA36u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BA36(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA7Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BA7B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BA9Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BA9B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BAD2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BAD2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BBE6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BBE6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BC07u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BC07(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BC76u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BC76(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BCA6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BCA6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BCC1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BCC1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BCD0u:
			*p_aw = aw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_ds1 = ds1_2;
			sub_3BCD0(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00BCD6u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BCD6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BCECu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BCEC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BCFBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BCFB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD12u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BD12(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD20u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BD20(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD55u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BD55(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD88u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BD88(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BD9Du:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BD9D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BDAC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDB2u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BDB2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDCCu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BDCC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDE3u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BDE3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BDE6u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BDE6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE13u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BE13(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE16u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BE16(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE46u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BE46(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BE60u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BE60(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BEBBu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BEBB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BF7Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BF7B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00BFAEu:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3BFAE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C352u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3C352(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C369u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3C369(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C37Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3C37C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C3B1u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3C3B1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C4A3u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_3C4A3(direction, p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x00C4C4u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_3C4C4(direction, p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x00C4F8u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_3C4F8(direction, p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x00C510u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_3C510(direction, p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x00C539u:
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_3C539(direction, p_aw, p_cw, p_bp, p_ix, p_iy, p_ds1);
			*p_dw = dw;
			*p_bw = bw;
			*p_direction = direction;
			return;
		case 0x00C562u:
			*p_aw = aw;
			*p_bp = bp;
			*p_ix = ix;
			*p_ds1 = ds1;
			sub_3C562(direction, p_aw, p_bp, p_ix, p_ds1);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_direction = direction;
			return;
		case 0x00C579u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3C579(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C62Du:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_3C62D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C68Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3C68B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00C6C8u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_3C6C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C717u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_3C717(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C770u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_3C770(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00C797u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_3C797(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00C7ACu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3C7AC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00C7E0u:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3C7E0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00CACCu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_3CACC(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00CADEu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_3CADE(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00CB4Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3CB4C(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00CF65u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3CF65(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00CFF9u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3CFF9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00D03Au:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3D03A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00D04Cu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3D04C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00D10Au:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_3D10A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00D118u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_3D118(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00D144u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_3D144(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00D21Du:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_3D21D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00D22Bu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_3D22B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00D236u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			sub_3D236(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00D262u:
			*p_aw = aw_2;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_3D262(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00D284u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_3D284(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00D348u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_3D348(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
			*p_direction = direction;
			return;
		case 0x00D3A5u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_3D3A5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00D57Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3D57E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00D5BDu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3D5BD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00D668u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			sub_3D668(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
			*p_iy = iy;
			*p_ds1 = ds1;
			*p_direction = direction;
			return;
		case 0x00D695u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_3D695(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00D91Eu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3D91E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00DA7Fu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3DA7F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00DACFu:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ix = ix_2;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3DACF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00DB19u:
			*p_aw = aw_2;
			*p_cw = cw_2;
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3DB19(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E72Du:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw_2;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy_2;
			*p_ds1 = ds1_2;
			sub_3E72D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00E91Bu:
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1_2;
			sub_3E91B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		case 0x00EACFu:
			break;
		default:
			v33_invalid_jump(jump_target);
		}
		break;
	}
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3EACF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A4DA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A4DA);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A4E4);
	v33_write16(ds0 << 4, 0xA4F0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A4F0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A4F0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x3A4F0);
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A4F5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A4F7);
		v33_write16(ds0 << 4, 0xA430u);
	}
	v33_block(0x3A4FD);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A502);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A507);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A50C);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A513);
		aw = 0x40u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x3A51A);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A521);
		aw = 0x6Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x3A529);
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

void sub_3A52A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3A52A);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A52F);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A534);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A539);
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A540);
		v33_write16(ds0 << 4, 0xA566u);
	}
	v33_block(0x3A546);
	sub_20188(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A54B);
	t1 = ix & ix;
	ix = t1;
	if (t1 != 0u)
	{
		v33_block(0x3A54F);
		ix = ((uint32_t)ix << 1) - 0x5A9Du;
		aw = ROM16(rom_30000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x3A55D);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x3A565);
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

void sub_3A566(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3A566);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A585(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A56E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x3A56E);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 1u);
	sub_21384(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A578);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A585(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A57B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x3A57B);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 2u);
	sub_213B1(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A585(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A585(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A585);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A58A);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 2u);
	aw = 0xF8CDu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3A59A);
		aw = 0u - aw;
	}
	v33_block(0x3A59C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCC6u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFEB9u);
	ix = 0x9BC9u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A5B6);
	v33_write16(ds0 << 4, 0xA5C2u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A5C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A5C2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x3A5C2);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu));
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A5CD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A5CF);
		v33_write16(ds0 << 4, 0xA5F9u);
	}
	v33_block(0x3A5D5);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A5DA);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A5DF);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A5E4);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 2u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A5EB);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9CC3u);
		aw = 0x40u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x3A5F8);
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

void sub_3A5F9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3A5F9);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A5FE);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xA613u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A613(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A613(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x3A613);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A618);
	sub_3DBE6(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A61D);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A622);
	t1 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) ^ 1u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if (t1 != 0u)
	{
		v33_block(0x3A629);
		sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	}
	v33_block(0x3A62E);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A634);
		v33_write16(ds0 << 4, 0xA78Bu);
	}
	v33_block(0x3A63A);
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

void sub_3A63B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A63B);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A640);
	aw = 0x600u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3A64B);
		aw = 0u - aw;
	}
	v33_block(0x3A64D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 6u);
	ix = 0x9BC9u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A661);
	v33_write16(ds0 << 4, 0xA68Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A68F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A670(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3A670);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(ds0 << 4, 0xA68Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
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
		sub_3A68F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x3A68C);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A566(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A68F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x3A68F);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A694);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A699);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A69E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A6A3);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3A6AB);
		v33_write16(ds0 << 4, 0xA670u);
	}
	v33_block(0x3A6B1);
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

void sub_3A6B2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3A6B2);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A6B7);
	aw = 0xF600u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3A6C2);
		aw = 0u - aw;
	}
	v33_block(0x3A6C4);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x200u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0x40u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	ix = 0x9BC9u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A6E4);
	v33_write16(ds0 << 4, 0xA6F0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A6F0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A6F0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x3A6F0);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A6F5);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A6FA);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A6FF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A701);
		v33_write16(ds0 << 4, 0xA72Du);
	}
	v33_block(0x3A707);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A70C);
	carry = (uint16_t)(v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu)) < 0x178u;
	carry = carry ^ 1u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A719);
		v33_write16(ds0 << 4, 0xA72Du);
	}
	v33_block(0x3A71F);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9CC3u);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A72C);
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

void sub_3A72D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3A72D);
	aw = 0x200u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3A738);
		aw = 0u - aw;
	}
	v33_block(0x3A73A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x800u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFE00u);
	v33_write16(ds0 << 4, 0xA755u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A755(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A755(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x3A755);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A75A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A75C);
		v33_write16(ds0 << 4, 0xA430u);
	}
	v33_block(0x3A762);
	sub_20078(direction, &ignored16, &ignored16_3, &ignored16_2, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A767);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A76C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A771);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x3A77D);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x9CF1u);
		aw = 0x40u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x3A78A);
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

void sub_3A78B(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x3A78B);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_3A790(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3A790);
	aw = 0x37u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A79E);
	sub_20389(&aw, &cw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A7A3);
	ix = 0x9BEDu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A7AE);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A7B3);
	v33_write16(ds0 << 4, 0xA7C0u);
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

void sub_3A7C0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x3A7C0);
	sub_3A824(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_2, &carry, &direction);
	v33_block(0x3A7C3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A7C5);
		v33_write16(ds0 << 4, 0xA78Bu);
	}
	v33_block(0x3A7CB);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(aw - v33_read16((uint32_t)ds1 << 4)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3A7D9);
		v33_write16(ds0 << 4, 0xA7E0u);
	}
	v33_block(0x3A7DF);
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

void sub_3A7E0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3A7E0);
	bw = v33_read8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu);
	carry = bw < 6u;
	if (carry == 0u)
	{
		v33_block(0x3A7EB);
		error_screen();
	}
	v33_block(0x3A7EC);
	t1 = ((uint32_t)bw << 1) - 0x6391u;
	ix = ROM16(rom_30000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3A7FA);
		iy = 0x3000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x3A801);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x80u);
	v33_write16(ds0 << 4, 0xA813u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3A813(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3A813(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x3A813);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A818);
	sub_3A839(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x3A81B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3A81D);
		v33_write16(ds0 << 4, 0xA78Bu);
	}
	v33_block(0x3A823);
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

void sub_3A824(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x3A824);
	sub_20F89(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A829);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A82E);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A833);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A838);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_direction = direction;
}

void sub_3A839(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x3A839);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A83E);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A843);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3A848);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_direction = direction;
}

void sub_3A849(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;

	v33_block(0x3A849);
	sub_20116(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A84E);
	ix = ((uint32_t)ix << 1) - 0x62DFu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3A85C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x3A85F);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A864);
	ix = ((uint32_t)ix << 1) - 0x62DFu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3A872);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x3A875);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

uint32_t sub_3A876(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0;

	v33_block(0x3A876);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	if ((v33_read8(((ds0 << 4) + 0x2Du) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x3A886);
		carry = aw < 0x140u;
		carry = carry ^ 1u;
	}
	else
	{
		v33_block(0x3A880);
		carry = aw < 0xC0u;
	}
	v33_block(0x3A88A);
	return carry;
}

uint32_t sub_3A88B(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0;

	v33_block(0x3A88B);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	if ((v33_read8(((ds0 << 4) + 0x2Du) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x3A89B);
		carry = aw < 0x180u;
		carry = carry ^ 1u;
	}
	else
	{
		v33_block(0x3A895);
		carry = aw < 0x80u;
	}
	v33_block(0x3A89F);
	return carry;
}

uint16_t sub_3A8A0(void)
{
	uint16_t aw = 0;

	v33_block(0x3A8A0);
	aw = v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3A8AB);
		aw = 0u - aw;
	}
	v33_block(0x3A8AD);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	return aw;
}

void sub_3A8B2(uint32_t direction, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x3A8B2);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) == 0u)
	{
		v33_block(0x3A8F5);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		return;
	}
	v33_block(0x3A8BF);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu));
	sub_20030(direction, &ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A8CA);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) == 0u)
	{
		v33_block(0x3A8F5);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_iy = iy;
		return;
	}
	v33_block(0x3A8D2);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu));
	sub_20F89(direction, &ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A8DB);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x3A8E3);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
		v33_write16(ds0 << 4, 0x9F95u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	}
	v33_block(0x3A8F5);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
}

void sub_3A8FB(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint8_t t1 = 0;

	v33_block(0x3A8FB);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A900);
	ix = 0u;
	aw = (aw & 7u) + 1u;
	t1 = v33_read8(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	zero = (uint8_t)(aw - t1) == 0u;
	carry = aw < t1;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x3A90B);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3A910);
		ix = (aw & 3u) + 1u;
	}
	v33_block(0x3A916);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x3A91B);
		error_screen();
	}
	v33_block(0x3A91C);
	aw_2 = ROM8(rom_30000_ADDRESS + (uint16_t)(ix - 0x570Au));
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x100u)
	{
		v33_block(0x3A92F);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
		aw_2 -= 0x80u;
	}
	v33_block(0x3A937);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, aw_2);
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A93F);
}

void sub_3A946(uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x3A946);
	ix = 1u;
	v33_write8(((ds0 << 4) + 0xA1u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) + 1u);
	t1 = v33_read8(((ds0 << 4) + 0xA1u) & 0xFFFFFu) & 3u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0xA1u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x3A98D);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x3A992);
			error_screen();
		}
		v33_block(0x3A993);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3A954);
	ix = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	carry = ix < 3u;
	if (carry == 0u)
	{
		v33_block(0x3A95D);
		error_screen();
	}
	v33_block(0x3A95E);
	t2 = ((uint32_t)ix << 1) - 0x56C0u;
	ix = ROM16(rom_30000_ADDRESS + t2);
	v33_cycles(t2 & 1u ? 7u : 5u);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A96E);
	ix = 1u;
	if (carry)
	{
		v33_block(0x3A98D);
		carry = ix < 5u;
		if (carry == 0u)
		{
			v33_block(0x3A992);
			error_screen();
		}
		v33_block(0x3A993);
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3A973);
	sub_3A994(&bw, &iy, &ds1, &carry);
	v33_block(0x3A976);
	if (carry == 0u)
	{
		v33_block(0x3A978);
		ix++;
		zero = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x3A98D);
			carry = ix < 5u;
			if (carry == 0u)
			{
				v33_block(0x3A992);
				error_screen();
			}
			v33_block(0x3A993);
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x3A980);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A985);
	ix = (aw & 1u) + 3u;
	v33_block(0x3A98D);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x3A992);
		error_screen();
	}
	v33_block(0x3A993);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_3A994(uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x3A994);
	iy = 0x4B4u;
	sub_706E1(iy, &aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3A99D);
	carry = (uint16_t)(aw - 1u) < unk_E07B4;
	*p_bw = bw;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_3A9A5(void)
{
	uint32_t zero = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x3A9A5);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	t1 = aw & aw;
	zero = t1 == 0u;
	aw = t1;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3A9AC);
		aw = 0x3Cu;
	}
	v33_block(0x3A9AF);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
}

void sub_3B10C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B10C);
	sub_3B168(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3B111);
	v33_write16(ds0 << 4, 0xB348u);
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

void sub_3B11E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B11E);
	sub_3B195(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3B123);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 0x80u);
	v33_write16(ds0 << 4, 0xB348u);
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

void sub_3B168(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3B168);
	aw = 0x3Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B176);
	aw = 0x3Au;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B184);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B192);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B1BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
	*p_direction = direction;
}

void sub_3B195(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3B195);
	aw = 0xCDu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B1A3);
	aw = 0x3Au;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B1B1);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B1BF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
	*p_direction = direction;
}

void sub_3B1BF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x3B1BF);
	sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B1C4);
	iy = 0x4FAu;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B1CC);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	iy = 0x508u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B1D7);
	v33_write16(((ds0 << 4) + 0x24u) & 0xFFFFFu, aw);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B1E2);
	v33_write16((uint32_t)ds1 << 4, 0xBCD6u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, ds1);
	v33_write16((((uint32_t)ds1 << 4) + 0x84u) & 0xFFFFFu, 0x55BFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x96u) & 0xFFFFFu, 0x704u);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &bp, &ignored16_5, &ignored16_6, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B20A);
	v33_write16((uint32_t)ds1 << 4, 0xBCD6u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x9Au) & 0xFFFFFu, 0xEu);
	v33_write16((((uint32_t)ds1 << 4) + 0x84u) & 0xFFFFFu, 0x5625u);
	v33_write16((((uint32_t)ds1 << 4) + 0x96u) & 0xFFFFFu, 0x805u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, ds1);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x98u) & 0xFFFFFu, aw);
	dw = ds1;
	v33_write16((((uint32_t)aw << 4) + 0x98u) & 0xFFFFFu, dw);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x100u)
	{
		v33_block(0x3B24F);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x3B255);
	ix = 0xA9B3u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B260);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3B265);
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

void sub_3B266(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B266);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~1u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B27B);
	ix = 0xA9B8u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B286);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16(ds0 << 4, 0xB2A8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B2A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B2A8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3B2A8);
	sub_3C039(&cw, &dw, &bw, &bp, &ignored16, &iy, &ds1, &direction);
	v33_block(0x3B2AB);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B2B1);
		v33_write16(ds0 << 4, 0xB2BBu);
	}
	v33_block(0x3B2B7);
	sub_3C072(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3B2BA);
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

void sub_3B2BB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x3B2BB);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B2C0);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~1u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B2CF);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3B2DA);
		aw = 0u - aw;
	}
	v33_block(0x3B2DC);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	ix = 0xA9B8u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B2EA);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16(ds0 << 4, 0xB30Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B30C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B30C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x3B30C);
	sub_3C039(&cw, &dw, &bw, &bp, &ignored16, &iy, &ds1, &direction);
	v33_block(0x3B30F);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3B317);
		v33_write16(ds0 << 4, 0xB348u);
	}
	v33_block(0x3B31D);
	carry = sub_3C2F4();
	v33_block(0x3B320);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3B322);
		v33_write16(ds0 << 4, 0xB342u);
	}
	v33_block(0x3B328);
	sub_3BED5(&ignored16_2, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B32D);
	ix = ((uint32_t)ix << 1) - 0x4FDAu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3B33B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x3B33E);
	sub_3C072(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3B341);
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

void sub_3B342(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B342);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B348(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B348(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B348);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0x80u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x3B352);
		v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~1u);
		sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3B361);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3B366);
		aw &= 0xFu;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, (uint8_t)(aw + 0xCu));
		aw = sub_3C29E();
		v33_block(0x3B371);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw);
		zero = (aw & aw) == 0u;
		v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
		v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
		v33_write16(ds0 << 4, 0xB3A0u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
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
			sub_3B3A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
		v33_block(0x3B39A);
		v33_write16(ds0 << 4, 0xB2BBu);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_3B3A0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x3B34F);
	v33_block(0x3B3C9);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B3CE);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B3D3);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) ^ dw) - dw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	ix = 0xA9B8u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B3EF);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16(ds0 << 4, 0xB411u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B411(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B3A0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3B3A0);
	sub_3C039(&cw, &dw, &bw, &bp, &ignored16, &iy, &ds1, &direction);
	v33_block(0x3B3A3);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B3A9);
		v33_write16(ds0 << 4, 0xB2BBu);
	}
	v33_block(0x3B3AF);
	sub_3BED5(&ignored16_2, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B3B4);
	ix = ((uint32_t)ix << 1) - 0x4FDAu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3B3C2);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x3B3C5);
	sub_3C072(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3B3C8);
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

void sub_3B411(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3B411);
	sub_3C039(&ignored16, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &iy, &ds1, &direction);
	v33_block(0x3B414);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x3B41C);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu));
	}
	v33_block(0x3B420);
	sub_3C237(&cw, &dw, &bp, &carry);
	v33_block(0x3B423);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3B425);
		v33_write16(ds0 << 4, 0xB2BBu);
	}
	v33_block(0x3B42B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 0x3Fu;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B437);
		v33_write16(ds0 << 4, 0xB2BBu);
	}
	v33_block(0x3B43D);
	sub_3BED5(&ignored16_5, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B442);
	ix = ((uint32_t)ix << 1) - 0x4FDAu;
	aw = ROM16(rom_30000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3B450);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x3B453);
	sub_3C072(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3B456);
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

void sub_3B457(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B457);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~1u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B466);
	carry = sub_3C13C();
	v33_block(0x3B469);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3B46B);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_3B342(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x3B46E);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	ix = 0xA9B8u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B47F);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16(ds0 << 4, 0xB4A1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B4A1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B4A1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3B4A1);
	sub_3C039(&ignored16, &dw, &bw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &direction);
	v33_block(0x3B4A4);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B4AA);
		v33_write16(ds0 << 4, 0xB2BBu);
	}
	v33_block(0x3B4B0);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3B4B8);
		v33_write16(ds0 << 4, 0xB4E1u);
	}
	v33_block(0x3B4BE);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xB09Eu;
	sub_202E8(ix, ds1, &ignored16_6, &ignored16, &dw, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B4CA);
	if (carry == 0u)
	{
		v33_block(0x3B4CC);
		v33_write16(ds0 << 4, 0xB2BBu);
	}
	v33_block(0x3B4D2);
	sub_3C176(&cw, &dw, &bw, &bp, &iy, &ds1, &carry);
	v33_block(0x3B4D5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3B4D7);
		v33_write16(ds0 << 4, 0xB55Du);
	}
	v33_block(0x3B4DD);
	sub_3C072(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3B4E0);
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

void sub_3B4E1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B4E1);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16(ds0 << 4, 0xB50Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B50D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B50D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3B50D);
	sub_3C039(&ignored16, &dw, &bw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &direction);
	v33_block(0x3B510);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B516);
		v33_write16(ds0 << 4, 0xB555u);
	}
	v33_block(0x3B51C);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3B524);
		v33_write16(ds0 << 4, 0xB348u);
	}
	v33_block(0x3B52A);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xB09Eu;
	sub_202E8(ix, ds1, &ignored16_6, &ignored16, &dw, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B536);
	if (carry == 0u)
	{
		v33_block(0x3B538);
		v33_write16(ds0 << 4, 0xB555u);
	}
	v33_block(0x3B53E);
	sub_3C176(&cw, &dw, &bw, &bp, &iy, &ds1, &carry);
	v33_block(0x3B541);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3B543);
		v33_write16(ds0 << 4, 0xB55Du);
	}
	v33_block(0x3B549);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3B54B);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x3B551);
	sub_3C072(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3B554);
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

void sub_3B555(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B555);
	carry = sub_3C13C();
	v33_block(0x3B558);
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
		sub_3B55D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x3B55A);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B342(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B55D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B55D);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 1u);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B56C);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw);
	ix = 0xA9EDu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B57D);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16(ds0 << 4, 0xB59Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B59F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B59F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3B59F);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B5A4);
	sub_3C062(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x3B5A7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3B5A9);
		v33_write16(ds0 << 4, 0xB2BBu);
	}
	v33_block(0x3B5AF);
	sub_3C072(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3B5B2);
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

void sub_3B5B3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B5B3);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B5B8);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, (aw & 0x7Fu) + 0x3Cu);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B5CB);
	ix = 0xAD1Fu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B5D6);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16(ds0 << 4, 0xB5F8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B5F8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B5F8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3B5F8);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B5FD);
	sub_3C062(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x3B600);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3B602);
		v33_write16(ds0 << 4, 0xB60Cu);
	}
	v33_block(0x3B608);
	sub_3C072(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3B60B);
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

void sub_3B60C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B60C);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x20u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B616);
	aw = 0x800u;
	dw = 0x10u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3B624);
		aw = 0u - aw;
		dw = 0u - dw;
	}
	v33_block(0x3B628);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + dw);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B634);
	ix = 0xAD76u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B63F);
	v33_write16(ds0 << 4, 0xB661u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBD12u);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBD88u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B661(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B661(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x3B661);
	stack = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	sub_3C062(&aw, &cw, &dw, &bw, &bp, &ignored16, &iy, &ds1, &carry, &direction);
	v33_block(0x3B66E);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, stack);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B677);
	t1 = ix & ix;
	ix = t1;
	if (t1 == 0u)
	{
		v33_block(0x3B689);
		zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x3B69E);
			if (zero == 0u)
			{
				v33_block(0x3B6A0);
				v33_write16(ds0 << 4, 0xB6A7u);
			}
			v33_block(0x3B6A6);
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
		v33_block(0x3B691);
		aw = 0x40u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3B698);
		zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u;
	}
	else
	{
		v33_block(0x3B67B);
		zero = (uint16_t)(ix - 0xBu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3B680);
			v33_write16(ds0 << 4, 0xBC07u);
		}
		v33_block(0x3B686);
	}
	v33_block(0x3B69E);
	if (zero == 0u)
	{
		v33_block(0x3B6A0);
		v33_write16(ds0 << 4, 0xB6A7u);
	}
	v33_block(0x3B6A6);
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

void sub_3B6A7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B6A7);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	aw = 0xFE67u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3B6B7);
		aw = 0u - aw;
	}
	v33_block(0x3B6B9);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCAu);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B797(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B6CB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B6CB);
	sub_0F56A(&aw, &cw, &dw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B6D0);
	if (carry == 0u)
	{
		v33_block(0x3B6D2);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_3B2BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x3B6D5);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x30u);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~0xAu);
	if (v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu) << 4) + 0x48u) & 0xFFFFFu) != 0xEu)
	{
		v33_block(0x3B6F1);
		v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 2u);
	}
	v33_block(0x3B6F6);
	ix = 0xAC9Du;
	iy = 0x3000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B701);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBD12u);
	ds1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	v33_write16((uint32_t)ds1 << 4, 0xBD88u);
	v33_write16(ds0 << 4, 0xB723u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B723(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B723(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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

	v33_block(0x3B723);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B728);
	if (carry == 0u)
	{
		v33_block(0x3B72A);
		v33_write16(ds0 << 4, 0xB763u);
	}
	v33_block(0x3B730);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B737);
		v33_write16(ds0 << 4, 0xB778u);
	}
	v33_block(0x3B73D);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B744);
		v33_write16(ds0 << 4, 0xB780u);
	}
	v33_block(0x3B74A);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B757);
		v33_write16(ds0 << 4, 0xB788u);
	}
	v33_block(0x3B75D);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3B762);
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

void sub_3B763(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B763);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x3B76B);
		if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) != 0u)
		{
			v33_block(0x3B772);
			v33_block(0x3BA8F);
			v33_write16(ds0 << 4, 0xBA9Bu);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_3BA9B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
	}
	v33_block(0x3B775);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B788(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B778(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B778);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B78D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B780(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B780);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B78D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B788(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B788);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B78D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B78D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x3B78D);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B792);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B797(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B797(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B797);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 8u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0xB4u);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B7AC);
	ix = 0xACABu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B7B7);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBD12u);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBD88u);
	v33_write16(ds0 << 4, 0xB7D9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B7D9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B7D9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x3B7D9);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu));
	sub_3C12A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x3B7E2);
	stack = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	sub_3C062(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x3B7EF);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, stack);
	zero = (v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 8u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B7FA);
		v33_write16(ds0 << 4, 0xB837u);
	}
	v33_block(0x3B800);
	t1 = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B806);
		v33_write16(ds0 << 4, 0xB837u);
	}
	v33_block(0x3B80C);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x3B813);
		zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 3u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3B81A);
			v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xB0C6u);
			aw = 0x40u;
			sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
	}
	v33_block(0x3B827);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B82E);
		aw = 0x3Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x3B836);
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

void sub_3B837(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B837);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~2u);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B846);
	v33_write16(((ds0 << 4) + 0xA6u) & 0xFFFFFu, aw);
	ix = 0xACC8u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B854);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16(ds0 << 4, 0xB876u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B876(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B876(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3B876);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B87B);
	sub_3C062(&aw, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x3B87E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3B880);
		v33_write16(ds0 << 4, 0xB2BBu);
	}
	v33_block(0x3B886);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B88B);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x3B893);
		v33_write16(ds0 << 4, 0xBAD2u);
	}
	v33_block(0x3B899);
	zero = (uint16_t)(ix - 0xBu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B89E);
		v33_write16(ds0 << 4, 0xBC07u);
	}
	v33_block(0x3B8A4);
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

void sub_3B8A5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B8A5);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	aw = 0xFFFFu;
	ix = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B91C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B8C3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B8C3);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	aw = 0xFFFFu;
	ix = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B91C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B8E2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B8E2);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBDACu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBDACu);
	aw = 0x80u;
	ix = 2u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B91C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B901(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3B901);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBDB2u);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBDB2u);
	aw = 0u;
	ix = 3u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B91C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B91C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix_2 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3B91C);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~1u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x3B92E);
		error_screen();
	}
	v33_block(0x3B92F);
	t1 = ((uint32_t)ix << 1) - 0x46B9u;
	ix_2 = ROM16(rom_30000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix_2 + 1u) == 0u;
	if (zero)
	{
		v33_block(0x3B94F);
		v33_write16(ds0 << 4, 0xB95Bu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix_2;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_3B95B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x3B93D);
	iy = 0x3000u;
	sub_0399F(ix_2, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B944);
	v33_block(0x3B94F);
	v33_write16(ds0 << 4, 0xB95Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B95B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B95B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0;

	v33_block(0x3B95B);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B960);
	sub_3DBE6(&ignored16, &ignored16_2, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B965);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	cw = 0x503u;
	sub_3C100(&aw, &cw, &ix);
	v33_block(0x3B973);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3B978);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3B97A);
		v33_write16(ds0 << 4, 0xBA36u);
	}
	v33_block(0x3B980);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, stack_4);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, stack);
	sub_3C072(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3B98B);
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

void sub_3B98C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B98C);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 1u);
	ix = 0xABB1u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B99C);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B9C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B99F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B99F);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 2u);
	ix = 0xAB1Eu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B9AF);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B9C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B9B2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3B9B2);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	ix = 0xAB1Eu;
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
	sub_3B9C2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3B9C2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3B9C2);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	sub_2034A(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B9DD);
	sub_2113A(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3B9E2);
	aw = 0xFFE0u;
	bw = 0x200u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3B9F0);
		aw = 0u - aw;
		bw = 0u - bw;
	}
	v33_block(0x3B9F4);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, bw);
	v33_write16(ds0 << 4, 0xBA07u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3BA07(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3BA07(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x3BA07);
	stack = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BA16);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, stack);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BA1F);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, (uint8_t)aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3BA2A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3BA2C);
		v33_write16(ds0 << 4, 0xBA36u);
	}
	v33_block(0x3BA32);
	sub_3C07F(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3BA35);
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

void sub_3BA36(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x3BA36);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3B266(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3BA44(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x3BA44);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BA4E);
	ix = 0xAEC9u;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BA59);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBCECu);
	v33_write16(ds0 << 4, 0xBA7Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3BA7B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3BA7B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3BA7B);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BA80);
	sub_3C062(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x3BA83);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3BA85);
		v33_write16(ds0 << 4, 0xB266u);
	}
	v33_block(0x3BA8B);
	sub_3C072(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x3BA8E);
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

void sub_3BA9B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3BA9B);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BAA0);
	sub_3C062(&aw, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x3BAA3);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xB076u);
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3BAB0);
		v33_write16(ds0 << 4, 0xBAD2u);
	}
	v33_block(0x3BAB6);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BABB);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x3BAC0);
		ix = ((uint32_t)ix << 1) - 0x4FBAu;
		aw = ROM16(rom_30000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x3BACE);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x3BAD1);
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

void sub_3BAD2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3BAD2);
	t1 = ((uint32_t)v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) << 1) - 0x4FA2u;
	ix = ROM16(rom_30000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3BAE2);
		iy = 0x3000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x3BAE9);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBDE6u);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBE16u);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BB04);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3BBAD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3BB07(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3BB07);
	sub_3C222(&ignored16, &ignored16_2);
	v33_block(0x3BB0A);
	ix = 0xABEEu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BB15);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBDE3u);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBE13u);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BB30);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3BBAD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3BB33(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x3BB33);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BB38);
	sub_2034A(&ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BB3D);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	aw = 0x400u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3BB4E);
		aw = 0u - aw;
	}
	v33_block(0x3BB50);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	ix = 0xAF8Bu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BB5E);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBDE6u);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBE16u);
	aw = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3BBAD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3BB79(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3BB79);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BB7E);
	t1 = ((uint32_t)v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu) << 1) - 0x4FA2u;
	ix = ROM16(rom_30000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3BB8E);
		iy = 0x3000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x3BB95);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBDE6u);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBE16u);
	aw = 2u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3BBAD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3BBAD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint8_t aw = (uint8_t)*p_aw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x3BBAD);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, aw);
	stack = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x10Eu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFEEu);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, stack);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x38u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	sub_3BFEE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BBDA);
	v33_write16(ds0 << 4, 0xBBE6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3BBE6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_3BBE6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x3BBE6);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BBEB);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BBF0);
	sub_3C12A(&aw, &cw, &dw, &carry);
	v33_block(0x3BBF3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3BBF5);
		v33_write16(ds0 << 4, 0xBCD0u);
	}
	v33_block(0x3BBFB);
	aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0xA3u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, (uint8_t)aw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x3BC06);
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

void sub_3BC07(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x3BC07);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xDFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~1u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BC18);
	sub_2034A(&ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BC1D);
	aw = 0xEFA5u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3BC28);
		aw = 0u - aw;
	}
	v33_block(0x3BC2A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x9D8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC8u);
	sub_3BFEE(&ignored16, &ignored16_4, &ignored16_5, &ignored16_2, &ignored16_6, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BC3E);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BC49);
	ix = 0xAEDBu;
	iy = 0x3000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3BC54);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 4, 0xBDE6u);
	v33_write16((uint32_t)v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) << 4, 0xBE16u);
	v33_write16(ds0 << 4, 0xBC76u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_3BC76(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}
