/**
 *    Name:        main_11.c
 *    Description: the main program's functions, part 11 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_1A038(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x1A038);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A03D);
	ix = 0u;
	sub_57809(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A044);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A046);
		ix = 1u;
	}
	v33_block(0x1A049);
	t1 = ((uint32_t)ix << 1) - 0x5F9Fu;
	ix = ROM16(rom_10000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x1A065);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
		v33_write16(ds0 << 4, 0xA0B7u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_1A0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1A057);
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A05E);
	v33_block(0x1A065);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0xA0B7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A079(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x1A079);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A07E);
	ix = 0u;
	sub_57809(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A085);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A087);
		ix = 1u;
	}
	v33_block(0x1A08A);
	t1 = ((uint32_t)ix << 1) - 0x5F5Eu;
	ix = ROM16(rom_10000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x1A0A6);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
		v33_write16(ds0 << 4, 0xA0B7u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_1A0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1A098);
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A09F);
	v33_block(0x1A0A6);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0xA0B7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A0B7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A0B7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x1A0B7);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A0C1);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A0C6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A0C8);
		v33_write16(ds0 << 4, 0x97D9u);
	}
	v33_block(0x1A0CE);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57D94(&ignored16_4, &cw, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A0D7);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	sub_656F5(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A0E0);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A0E5);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u)
	{
		v33_block(0x1A16A);
		sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1A16F);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1A171);
			zero = (uint16_t)((v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu) - 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x1A17E);
				v33_write16(ds0 << 4, 0xB779u);
			}
		}
	}
	else
	{
		v33_block(0x1A0ED);
		sub_57862(&ignored16_4, &ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1A0F2);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1A0F4);
			sub_57BD6(&ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x1A0F9);
			ix = ((uint32_t)ix << 1) - 0x5EF3u;
			aw = ROM16(rom_10000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x1A107);
				v33_write16(ds0 << 4, aw);
			}
		}
		v33_block(0x1A113);
		sub_57868(&ignored16_4, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1A118);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1A11A);
			v33_write16(ds0 << 4, 0xA1A8u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu;
			carry = ix < 9u;
			if (carry == 0u)
			{
				v33_block(0x1A133);
				error_screen();
			}
			v33_block(0x1A134);
			aw_2 = ROM8(rom_10000_ADDRESS + (uint16_t)(ix - 0x6AFCu));
			t1 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
			t2 = t1 - aw_2;
			overflow = (uint32_t)(int8_t)t1 - (int8_t)aw_2 != (uint32_t)(int8_t)(t1 - aw_2);
			negative = t2 >> 7;
			zero = t2 == 0u;
			if (((zero | (negative != overflow)) ^ 1u) == 0u)
			{
				v33_block(0x1A13F);
				sub_57BAA(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x1A144);
				sub_57796(&ignored16_4, &bw, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x1A149);
				ix = ((uint32_t)ix << 1) - 0x6B1Eu;
				aw = ROM16(rom_10000_ADDRESS + ix);
				v33_cycles(ix & 1u ? 7u : 5u);
				zero = (uint16_t)(aw + 1u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x1A157);
					v33_write16(ds0 << 4, aw);
				}
				v33_block(0x1A15A);
				sub_578BA(&ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x1A15F);
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x1A161);
					v33_write16(ds0 << 4, 0xA43Bu);
				}
				v33_block(0x1A167);
			}
		}
	}
	v33_block(0x1A184);
	sub_0F5CF(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A189);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A18B);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1A191);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A196);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1A1A4);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1A1A7);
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

void sub_1A1A8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x1A1A8);
	v33_write16(ds0 << 4, 0xA1B4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A1B4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A1B4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x1A1B4);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A1BE);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A1C3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A1C5);
		v33_write16(ds0 << 4, 0x97D9u);
	}
	v33_block(0x1A1CB);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57D94(&ignored16_4, &cw, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A1D4);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	sub_656F5(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A1DD);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A1E2);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u)
	{
		v33_block(0x1A25B);
		sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1A260);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1A262);
			zero = (uint16_t)((v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu) - 1u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x1A26F);
				v33_write16(ds0 << 4, 0xB779u);
			}
		}
	}
	else
	{
		v33_block(0x1A1EA);
		sub_57862(&ignored16_4, &bw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1A1EF);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1A1F1);
			sub_57BD6(&ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x1A1F6);
			ix = ((uint32_t)ix << 1) - 0x5DF6u;
			aw = ROM16(rom_10000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x1A204);
				v33_write16(ds0 << 4, aw);
			}
		}
		v33_block(0x1A210);
		ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu;
		carry = ix < 9u;
		if (carry == 0u)
		{
			v33_block(0x1A21D);
			error_screen();
		}
		v33_block(0x1A21E);
		aw_2 = ROM8(rom_10000_ADDRESS + (uint16_t)(ix - 0x6AFCu));
		t1 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
		t2 = t1 - aw_2;
		overflow = (uint32_t)(int8_t)t1 - (int8_t)aw_2 != (uint32_t)(int8_t)(t1 - aw_2);
		negative = t2 >> 7;
		zero = t2 == 0u;
		if ((zero | (negative != overflow)) ^ 1u)
		{
			v33_block(0x1A25B);
			sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x1A260);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x1A262);
				zero = (uint16_t)((v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu) - 1u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x1A26F);
					v33_write16(ds0 << 4, 0xB779u);
				}
			}
		}
		else
		{
			v33_block(0x1A229);
			sub_57868(&ignored16_4, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x1A22E);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x1A230);
				sub_57BAA(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x1A235);
				sub_57796(&ignored16_4, &bw, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x1A23A);
				ix = ((uint32_t)ix << 1) - 0x6B1Eu;
				aw = ROM16(rom_10000_ADDRESS + ix);
				v33_cycles(ix & 1u ? 7u : 5u);
				zero = (uint16_t)(aw + 1u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x1A248);
					v33_write16(ds0 << 4, aw);
				}
				v33_block(0x1A24B);
				sub_578BA(&ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x1A250);
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x1A252);
					v33_write16(ds0 << 4, 0xA43Bu);
				}
				v33_block(0x1A258);
			}
		}
	}
	v33_block(0x1A275);
	sub_0F5CF(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A27A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A27C);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1A282);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A287);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1A295);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1A298);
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

void sub_1A299(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x1A299);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A29E);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A2A3);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	ix = 0u;
	sub_57809(&ignored16, &ignored16_5, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A2AF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A2B1);
		ix = 1u;
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x3Fu);
	}
	v33_block(0x1A2B9);
	t1 = ((uint32_t)ix << 1) - 0x5D2Fu;
	ix = ROM16(rom_10000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x1A2D5);
		v33_write16(ds0 << 4, 0xA2E1u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_1A2E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1A2C7);
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A2CE);
	v33_block(0x1A2D5);
	v33_write16(ds0 << 4, 0xA2E1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A2E1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A2E1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x1A2E1);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A2EF);
	sub_57D94(&ignored16_2, &ignored16_3, &ignored16_4, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A2F4);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	sub_5765B(&aw, &cw, &dw, &ignored16_5, &bp, &ix, &ignored16_6, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A2FD);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A302);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A304);
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu)) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x1A30D);
			v33_write16(ds0 << 4, 0x96B6u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x1A319);
	sub_656F5(&ignored16_2, &cw, &dw, &bw, &bp, &ignored16_7, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A31E);
	sub_5814A(&ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A323);
	sub_0F5CF(&ignored16_2, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A328);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A32A);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1A330);
	sub_57B41(&ignored16_2, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A335);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1A343);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1A346);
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

void sub_1A347(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A347);
	ix = 0x8951u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A352);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xA36Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A36F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A36F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x1A36F);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A379);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A37E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A380);
		v33_write16(ds0 << 4, 0xA3C6u);
	}
	v33_block(0x1A386);
	sub_656F5(&ignored16_4, &ignored16_5, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A38B);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A390(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_direction = direction;
}

void sub_1A390(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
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
	uint16_t aw = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1A390);
	sub_0F5CF(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A395);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A397);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1A39D);
	sub_57B41(&ignored16, &ignored16_2, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A3A2);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1A3B0);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1A3B3);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A3BC);
	sub_57D94(&aw, &cw, &dw, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A3C1);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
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
}

void sub_1A3C6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A3C6);
	ix = 0x8976u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A3D1);
	v33_write16(ds0 << 4, 0xA3DDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A3DD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A3DD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x1A3DD);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A3F3);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A3F8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A3FA);
		v33_write16(ds0 << 4, 0x96B6u);
	}
	v33_block(0x1A400);
	sub_579D5(&ignored16_4, &bw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A405);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A407);
		v33_write16(ds0 << 4, 0xA347u);
	}
	v33_block(0x1A40D);
	sub_57999(&ignored16_4, &bw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A412);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A414);
		v33_write16(ds0 << 4, 0xA347u);
	}
	v33_block(0x1A41A);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 0x200u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1A422);
		v33_write16(ds0 << 4, 0x96B6u);
	}
	v33_block(0x1A428);
	sub_57D94(&ignored16_4, &ignored16_5, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A42D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A42F);
		v33_write16(ds0 << 4, 0xA518u);
	}
	v33_block(0x1A435);
	sub_1A390(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A43A);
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

void sub_1A43B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x1A43B);
	ix = 0x9464u;
	sub_0F9C3(ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A443);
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
		sub_1A448(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1A445);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A299(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A448(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x1A448);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x86CFu);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A470(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A457(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x1A457);
	ix = 0x9464u;
	sub_0F9C3(ix, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A45F);
	if (carry)
	{
		v33_block(0x1A464);
		v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x8643u);
		v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_1A470(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1A461);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A299(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A470(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A470);
	aw = 0x51u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A478);
	ix = 0x85D5u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A483);
	v33_write16(ds0 << 4, 0xA48Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A48F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A48F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x1A48F);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A494);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A499);
	if (carry ^ 1u)
	{
		v33_block(0x1A4AC);
		sub_0F795(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1A4B1);
		sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1A4B6);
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
	v33_block(0x1A49B);
	sub_0F747(&ignored16_4, &ignored16_5, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A4A0);
	v33_write16(ds0 << 4, 0x96B6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_block(0x1A4AC);
	sub_0F795(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A4B1);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A4B6);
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

void sub_1A4B7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x1A4B7);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A4BD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A4BD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A4BD);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x878Au);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	ix = 0x8765u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A4D4);
	v33_write16(ds0 << 4, 0xA4E0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A4E0(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A4E0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x1A4E0);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A4E5);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A4EA);
	if (carry ^ 1u)
	{
		v33_block(0x1A4FD);
		sub_0F795(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1A502);
		sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1A507);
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
	v33_block(0x1A4EC);
	sub_0F747(&ignored16_4, &ignored16_5, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A4F1);
	v33_write16(ds0 << 4, 0x96B6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_block(0x1A4FD);
	sub_0F795(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A502);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A507);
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

void sub_1A508(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A508);
	aw = 0xFu;
	sub_58138(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A510);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A515);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A537(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A518(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x1A518);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A51D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A51F);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x1A525);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A52A);
	ix = 0x9470u;
	sub_0F992(ix, &ignored16, &ignored16_4, &ignored16_5, &ignored16_2, &ignored16_6, &ignored16_7, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A532);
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
		sub_1A537(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1A534);
	v33_block(0x1A006);
	ix = 0x8B1Cu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A011);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A01F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A537(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1A537);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x15u);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x8C83u);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	ix = 0x8B3Cu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A554);
	aw = 0x3Bu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A55C);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A561);
	if (carry)
	{
		v33_block(0x1A566);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu) << 4) + 0x6Au) & 0xFFFFFu, 0x1Eu);
		v33_write16(ds0 << 4, 0xA57Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_1A57C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1A563);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1AFF6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A57C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x1A57C);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A581);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A586);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A588);
		sub_0F747(&ignored16_4, &ignored16_5, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1A58D);
		v33_write16(ds0 << 4, 0x96B6u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x1A599);
	sub_0F795(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A59E);
	sub_656F5(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A5A3);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A5A8);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1A5B6);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1A5B9);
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

void sub_1A604(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1A604);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A609);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A60E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A610);
		v33_write16(ds0 << 4, 0xA624u);
	}
	v33_block(0x1A616);
	sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A61B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A61D);
		v33_write16(ds0 << 4, 0xAFF6u);
	}
	v33_block(0x1A623);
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

void sub_1A624(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1A624);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x45Cu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB3u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A63E);
	v33_write16((uint32_t)ds1 << 4, 0xBBB5u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	ix = 0x89CAu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A657);
	v33_write16(ds0 << 4, 0xA663u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A663(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A663(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1A663);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A668);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A66A);
		v33_write16(ds0 << 4, 0xA683u);
	}
	v33_block(0x1A670);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A675);
	sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A67A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A67C);
		v33_write16(ds0 << 4, 0xAFF6u);
	}
	v33_block(0x1A682);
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

void sub_1A683(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A683);
	ix = 0x89EDu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A68E);
	v33_write16(ds0 << 4, 0xA69Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A69A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A69A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1A69A);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A69F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A6A4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A6A6);
		v33_write16(ds0 << 4, 0xA6BFu);
	}
	v33_block(0x1A6AC);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A6B1);
	sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A6B6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A6B8);
		v33_write16(ds0 << 4, 0x96B6u);
	}
	v33_block(0x1A6BE);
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

void sub_1A6BF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A6BF);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 6u);
	ix = 0x8AA0u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A6D0);
	v33_write16(ds0 << 4, 0xA6DCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A6DC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A6DC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x1A6DC);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A6E1);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A6E6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A6E8);
		v33_write16(ds0 << 4, 0x96B6u);
	}
	v33_block(0x1A6EE);
	sub_5A1F1(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A6F3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A6F5);
		v33_write16(ds0 << 4, 0x96B6u);
	}
	v33_block(0x1A6FB);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A704);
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

void sub_1A709(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x1A709);
	v33_block(0x1A5BA);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xEFFFu);
	ix = 0x897Fu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A5D1);
	sub_5A241(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A5D6);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 1u);
	aw = 0x33u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1A5E7);
		aw = 0u - aw;
	}
	v33_block(0x1A5E9);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x78u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(ds0 << 4, 0xA604u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A604(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A70C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1A70C);
	sub_58009(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A711);
	ix = 0x8E62u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A71C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0xA753u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A753(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A731(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1A731);
	sub_58009(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A736);
	ix = 0x8E79u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A741);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Du);
	v33_write16(ds0 << 4, 0xA753u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A753(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A753(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x1A753);
	sub_57C74(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A758);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A75A);
		v33_write16(ds0 << 4, 0xBAC6u);
	}
	v33_block(0x1A760);
	sub_5765B(&aw, &cw, &dw, &ignored16_5, &bp, &ix, &ignored16_6, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A765);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A76A);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1A770);
		v33_write16(ds0 << 4, 0x96B6u);
	}
	v33_block(0x1A776);
	sub_0F5CF(&ignored16, &ignored16_2, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A77B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A77D);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1A783);
	sub_57B41(&ignored16, &ignored16_2, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A788);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1A796);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1A799);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A79E);
	ix = ((uint32_t)ix << 1) - 0x584Eu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1A7AC);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1A7B6);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A7BF);
	sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A7C4);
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

void sub_1A7C9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1A7C9);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A7CE);
	sub_58009(&ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A7D3);
	aw = 0xEFA5u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1A7DE);
		aw = 0u - aw;
	}
	v33_block(0x1A7E0);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x9D8u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFC8u);
	ix = 0x8EB1u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A7FA);
	v33_write16(ds0 << 4, 0xA806u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A806(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A806(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x1A806);
	sub_1A831(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A80B);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x1A813);
		v33_write16(ds0 << 4, 0xA81Au);
	}
	v33_block(0x1A819);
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

void sub_1A81A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A81A);
	ix = 0x8E90u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A825);
	v33_write16(ds0 << 4, 0xA831u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A831(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_1A831(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1A831);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A841);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A843);
		v33_write16(ds0 << 4, 0xA8DBu);
	}
	v33_block(0x1A849);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A84E);
	sub_656F5(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A853);
	sub_5814A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A858);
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

void sub_1A859(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A859);
	ix = 0x8EC0u;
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
	sub_1A864(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A864(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1A864);
	aw = 0x54u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A86C);
	sub_58009(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A871);
	aw = 0xFEB4u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1A87C);
		aw = 0u - aw;
	}
	v33_block(0x1A87E);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x5FFu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFADu);
	sub_65801(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A892);
	v33_write16(ds0 << 4, 0xA89Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A89E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_1A89E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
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

	v33_block(0x1A89E);
	sub_57C1B(&ignored16, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A8A3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A8A5);
		v33_write16(ds0 << 4, 0xA8DBu);
	}
	v33_block(0x1A8AB);
	sub_57A7B(&aw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A8B0);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1A8B8);
		t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)t1 - (int8_t)0x14u != (uint32_t)(int8_t)(t1 - 0x14u);
		negative = (uint8_t)(t1 - 0x14u) >> 7;
		if (negative == overflow)
		{
			v33_block(0x1A8BF);
			v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
			v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
			v33_write16(ds0 << 4, 0xAFF6u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x1A8D5);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A8DA);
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

void sub_1A8DB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A8DB);
	aw = 0xFF56u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1A8E6);
		aw = 0u - aw;
	}
	v33_block(0x1A8E8);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x2A3u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB5u);
	ix = 0x8EC9u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A902);
	v33_write16(ds0 << 4, 0xA90Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A90E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A90E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x1A90E);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A913);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A915);
		v33_write16(ds0 << 4, 0xA950u);
	}
	v33_block(0x1A91B);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A920);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A925);
	ix = ((uint32_t)ix << 1) - 0x56C7u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1A933);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1A93D);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A946);
	sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A94B);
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

void sub_1A950(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A950);
	ix = 0x8ED8u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A95B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xA973u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A973(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A973(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;

	v33_block(0x1A973);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A978);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1A97D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1A97F);
		v33_write16(ds0 << 4, 0xAF35u);
	}
	v33_block(0x1A985);
	sub_57A7B(&ignored16_4, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A98A);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1A992);
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu)) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x1A99B);
			t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
			overflow = (uint32_t)(int8_t)t1 - (int8_t)0x14u != (uint32_t)(int8_t)(t1 - 0x14u);
			negative = (uint8_t)(t1 - 0x14u) >> 7;
			if (negative == overflow)
			{
				v33_block(0x1A9A2);
				v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
				v33_write16(ds0 << 4, 0xAFF6u);
				v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			}
		}
	}
	v33_block(0x1A9B8);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A9C1);
	sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A9C6);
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

void sub_1A9CB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x1A9CB);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A9D7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A9D7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1A9D7);
	ix = 0x8EE5u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A9E2);
	aw = 0x54u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A9EA);
	v33_write16(ds0 << 4, 0xA9F6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1A9F6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1A9F6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;

	v33_block(0x1A9F6);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1A9FB);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) + 0x40u);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AA05);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1AA07);
		v33_write16(ds0 << 4, 0xAF35u);
	}
	v33_block(0x1AA0D);
	sub_57A7B(&ignored16_4, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AA12);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1AA1A);
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu)) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x1AA23);
			t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
			overflow = (uint32_t)(int8_t)t1 - (int8_t)0x14u != (uint32_t)(int8_t)(t1 - 0x14u);
			negative = (uint8_t)(t1 - 0x14u) >> 7;
			if (negative == overflow)
			{
				v33_block(0x1AA2A);
				v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
				v33_write16(ds0 << 4, 0xB006u);
				v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			}
		}
	}
	v33_block(0x1AA40);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AA49);
	sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AA4E);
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

void sub_1AA53(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1AA53);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AA58);
	ix = 0x8EFCu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AA63);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0xB0u);
	v33_write16(ds0 << 4, 0xAA7Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1AA7A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1AA7A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x1AA7A);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AA7F);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AA84);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1AA8B);
		v33_write16(ds0 << 4, 0xA864u);
	}
	v33_block(0x1AA91);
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

void sub_1AA92(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1AA92);
	ix = 0x8F0Bu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AA9D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0xAAAFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1AAAF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1AAAF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x1AAAF);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AAB4);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AAB9);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1AAC0);
		v33_write16(ds0 << 4, 0xA864u);
	}
	v33_block(0x1AAC6);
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

void sub_1AAC7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1AAC7);
	ix = 0x8F1Du;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AAD2);
	v33_write16(ds0 << 4, 0xAADEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1AADE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1AADE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1AADE);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AAE3);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AAE8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1AAEA);
		v33_write16(ds0 << 4, 0xAAF1u);
	}
	v33_block(0x1AAF0);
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

void sub_1AAF1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1AAF1);
	ix = 0x8F67u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AAFC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xAB18u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1AB18(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1AB18(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x1AB18);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AB1D);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AB22);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1AB24);
		v33_write16(ds0 << 4, 0xA859u);
	}
	v33_block(0x1AB2A);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1AB31);
		v33_write16(ds0 << 4, 0xA859u);
	}
	v33_block(0x1AB37);
	sub_57AC8(&ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AB3C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1AB3E);
		ix = 0x8F37u;
		iy = 0x1000u;
		sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x1AB49);
	t2 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)t2 - (int8_t)0x10u != (uint32_t)(int8_t)(t2 - 0x10u);
	negative = (uint8_t)(t2 - 0x10u) >> 7;
	if (negative == overflow)
	{
		v33_block(0x1AB50);
		v33_write16(ds0 << 4, 0x9CF6u);
	}
	v33_block(0x1AB56);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AB5B);
	ix = ((uint32_t)ix << 1) - 0x6B3Eu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1AB69);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1AB6C);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AB71);
	ix = ((uint32_t)ix << 1) - 0x547Bu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1AB7F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1AB89);
	sub_57C74(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AB8E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1AB90);
		v33_write16(ds0 << 4, 0xBAC6u);
	}
	v33_block(0x1AB96);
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

void sub_1AB97(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1AB97);
	sub_5A129(&ignored16, &cw, &ignored16_2, &bp, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AB9C);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1ABA1);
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
	sub_1ABB7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1ABB7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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

	v33_block(0x1ABB7);
	ix = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	carry = ix < 0xBu;
	if (carry == 0u)
	{
		v33_block(0x1ABC0);
		error_screen();
	}
	v33_block(0x1ABC1);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, ix);
	t1 = ((uint32_t)ix << 1) - 0x6B54u;
	ix = ROM16(rom_10000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1ABD1);
		iy = 0x1000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x1ABD8);
	v33_write16(ds0 << 4, 0xABE4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1ABE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1ABE4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1ABE4);
	ix = v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu);
	carry = ix < 0xBu;
	if (carry == 0u)
	{
		v33_block(0x1ABED);
		error_screen();
	}
	v33_block(0x1ABEE);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu) - ix) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1ABF4);
		v33_write16(ds0 << 4, 0xABB7u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x1AC00);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AC05);
	if (carry == 0u)
	{
		v33_block(0x1AC07);
		v33_write16(ds0 << 4, 0x9CF6u);
	}
	v33_block(0x1AC0D);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 4u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1AC14);
		v33_write16(ds0 << 4, 0xAAC7u);
	}
	v33_block(0x1AC1A);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1AC21);
		v33_write16(ds0 << 4, 0xAA53u);
	}
	v33_block(0x1AC27);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1AC34);
		v33_write16(ds0 << 4, 0xAC6Cu);
	}
	v33_block(0x1AC3A);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AC3F);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AC44);
	ix = ((uint32_t)ix << 1) - 0x53A8u;
	aw_2 = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1AC52);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x1AC5C);
	sub_57A7B(&ignored16_4, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AC61);
	aw_2 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	sub_0F734(aw_2, &cw, &dw, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AC6B);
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

void sub_1AC6C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x1AC6C);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AC71);
	ix = 0x8EC0u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AC7C);
	aw = 0x54u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AC84);
	sub_58025(&ignored16_5, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AC89);
	sub_65801(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AC8E);
	v33_write16(ds0 << 4, 0xAC9Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1AC9A(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1AC9A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x1AC9A);
	sub_1A89E(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AC9F);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x1ACA7);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	}
	v33_block(0x1ACAD);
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

void sub_1ACAE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1ACAE);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1ACB3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1ACB5);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x1ACBB);
	ix = 0x8D87u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1ACC6);
	sub_0687B();
	v33_block(0x1ACCB);
	aw = 0x1F2u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1ACD6);
		aw = 0u - aw;
	}
	v33_block(0x1ACD8);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x521u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB9u);
	v33_write16(ds0 << 4, 0xACF3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1ACF3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1ACF3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x1ACF3);
	sub_57A05(&ignored16, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1ACF8);
	ix = ((uint32_t)ix << 1) - 0x52F4u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1AD06);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1AD10);
	sub_1AE6B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AD15);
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

void sub_1AD16(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1AD16);
	ix = 0x8D87u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AD21);
	sub_0687B();
	v33_block(0x1AD26);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x521u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB9u);
	v33_write16(ds0 << 4, 0xAD44u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1AD44(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1AD44(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x1AD44);
	sub_57A05(&ignored16, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AD49);
	ix = ((uint32_t)ix << 1) - 0x52A3u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1AD57);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1AD61);
	sub_1AE6B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AD66);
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

void sub_1AD67(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1AD67);
	ix = 0x8D92u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AD72);
	aw = 0x4Cu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AD7A);
	v33_write16(ds0 << 4, 0xADABu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1ADAB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_1AD89(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1AD89);
	ix = 0x8D92u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AD94);
	aw = 0x4Cu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AD9C);
	v33_write16(ds0 << 4, 0xADABu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1ADAB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_1ADAB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x1ADAB);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x40u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_57C29(&ignored16, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1ADC1);
	ix = ((uint32_t)ix << 1) - 0x522Bu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1ADCF);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1ADDB);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1ADE0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1ADE2);
		sub_5785E(&ignored16, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1ADE7);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1ADE9);
			v33_write16(ds0 << 4, 0xAE3Fu);
		}
		v33_block(0x1ADEF);
		ix = 0x8DC7u;
		iy = 0x1000u;
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x1ADFA);
	sub_21941(&ignored16, &ignored16_5, &dw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1ADFF);
	sub_656F5(&ignored16, &ignored16_5, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AE04);
	sub_0F5CF(&ignored16, &ignored16_5, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AE09);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1AE0B);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1AE11);
	sub_57B41(&ignored16, &ignored16_5, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AE16);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1AE24);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1AE27);
	sub_5814A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AE2C);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AE35);
	sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AE3A);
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
	*p_direction = direction;
}

void sub_1AE3F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1AE3F);
	ix = 0x8DE4u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AE4A);
	v33_write16(ds0 << 4, 0xAE56u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1AE56(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1AE56(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x1AE56);
	sub_1ADAB(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AE5B);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	aw = t2;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x1AE64);
		v33_write16(ds0 << 4, 0xB107u);
	}
	v33_block(0x1AE6A);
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

void sub_1AE6B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x1AE6B);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_57C1B(&ignored16, &ignored16_2, &dw, &ignored16_3, &bp, &ix, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AE76);
	if (carry ^ 1u)
	{
		v33_block(0x1AEA1);
		stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
		sub_57892(&ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1AEAA);
		sub_57D94(&aw, &cw, &dw, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1AEAF);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
		sub_57F62(&aw, &dw, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1AEB8);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1AEBA);
			v33_write16(ds0 << 4, 0xA709u);
		}
	}
	else
	{
		v33_block(0x1AE78);
		v33_write16(ds0 << 4, 0x96B6u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_57892(&ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1AE89);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1AE8B);
			v33_write16(ds0 << 4, 0xB786u);
		}
		v33_block(0x1AE91);
		sub_57D94(&aw, &cw, &dw, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1AE96);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1AE98);
			v33_write16(ds0 << 4, 0xA518u);
		}
		v33_block(0x1AE9E);
	}
	v33_block(0x1AEC0);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AEC5);
	sub_656F5(&ignored16, &cw, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AECA);
	sub_0F5CF(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AECF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1AED1);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1AED7);
	sub_57B41(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AEDC);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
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
		v33_block(0x1AEEA);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1AEED);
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

void sub_1AEEE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1AEEE);
	aw = 0x42u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AEF6);
	ix = 0x8E20u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AF01);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 8u);
	aw = 0x1A7u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1AF11);
		aw = 0u - aw;
	}
	v33_block(0x1AF13);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x45Cu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB3u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(ds0 << 4, 0xAE6Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1AE6B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	*p_direction = direction;
}

void sub_1AF35(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1AF35);
	ix = 0x81BFu;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AF40);
	v33_write16(ds0 << 4, 0xAF51u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x22u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1AF51(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1AF51(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;

	v33_block(0x1AF51);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AF56);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1AF5B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1AF5D);
		v33_write16(ds0 << 4, 0x96B6u);
	}
	v33_block(0x1AF63);
	sub_21941(&ignored16_4, &ignored16_5, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AF68);
	sub_57796(&ignored16_4, &bw, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AF6D);
	ix = ((uint32_t)ix << 1) - 0x6B1Eu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1AF7B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1AF7E);
	sub_57A7B(&ignored16_4, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AF83);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1AF8B);
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu)) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x1AF94);
			t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
			overflow = (uint32_t)(int8_t)t1 - (int8_t)0x14u != (uint32_t)(int8_t)(t1 - 0x14u);
			negative = (uint8_t)(t1 - 0x14u) >> 7;
			if (negative == overflow)
			{
				v33_block(0x1AF9B);
				v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
				v33_write16(ds0 << 4, 0xAFF6u);
				v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			}
		}
	}
	v33_block(0x1AFB1);
	sub_57C74(&ignored16_4, &ignored16_5, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AFB6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1AFB8);
		v33_write16(ds0 << 4, 0xBAC6u);
	}
	v33_block(0x1AFBE);
	sub_57D94(&ignored16_4, &cw, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AFC3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1AFC5);
		v33_write16(ds0 << 4, 0xA518u);
	}
	v33_block(0x1AFCB);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AFD0);
	ix = ((uint32_t)ix << 1) - 0x501Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1AFDE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1AFE8);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AFF1);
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

void sub_1AFF6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1AFF6);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1AFFB);
	ix = 0x8145u;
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
	sub_1B006(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B006(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x1B006);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x45Cu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB3u);
	v33_write16(ds0 << 4, 0xB024u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B024(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B024(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x1B024);
	t1 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x1B02B);
		t2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t2 - (int16_t)0x20u != (uint32_t)(int16_t)(t2 - 0x20u);
		negative = (uint16_t)(t2 - 0x20u) >> 15;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x1B032);
			v33_write16(ds0 << 4, 0xB07Bu);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x1B03E);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B043);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B045);
		v33_write16(ds0 << 4, 0xB07Bu);
	}
	v33_block(0x1B04B);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B050);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B055);
	ix = ((uint32_t)ix << 1) - 0x4F97u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B063);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B06D);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B076);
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

void sub_1B07B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B07B);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B080);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x28u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFECu);
	ix = 0x8151u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B0A3);
	v33_write16(ds0 << 4, 0xB0AFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B0AF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B0AF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x1B0AF);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B0C5);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B0CA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B0CC);
		v33_write16(ds0 << 4, 0x96B6u);
	}
	v33_block(0x1B0D2);
	sub_656F5(&ignored16_4, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B0D7);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B0DC);
	sub_5811F(&ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B0E1);
	ix = ((uint32_t)ix << 1) - 0x4F0Bu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B0EF);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B0F9);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B102);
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

void sub_1B107(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B107);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x42u);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B111);
	sub_581CE(&ignored16, &carry, &parity, &zero, &negative, &overflow);
	v33_block(0x1B116);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x44u);
	ix = 0x8DF4u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B126);
	v33_write16(ds0 << 4, 0xB132u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B132(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B132(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x1B132);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B137);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B13C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B13E);
		v33_write16(ds0 << 4, 0xAF35u);
	}
	v33_block(0x1B144);
	sub_21941(&ignored16_4, &ignored16_5, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B149);
	sub_656F5(&ignored16_4, &ignored16_5, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B14E);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B153);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B15C);
	sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B161);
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

void sub_1B166(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1B166);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B16E);
	v33_write16((uint32_t)ds1 << 4, 0x827Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) * 2u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) * 1u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B18E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B18E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B18E);
	ix = 0x8354u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B199);
	v33_write16(ds0 << 4, 0xB1A5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B1A5(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B1A5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x1B1A5);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B1AA);
	sub_03C9A(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B1AF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B1B1);
		v33_write16(ds0 << 4, 0xB4C3u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_57809(&ignored16_4, &ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1B1C2);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1B1C4);
			v33_write16(ds0 << 4, 0xB18Eu);
		}
	}
	v33_block(0x1B1CA);
	sub_21941(&ignored16_4, &ignored16_5, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B1CF);
	sub_57A49(&ignored16_4, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B1D4);
	ix = ((uint32_t)ix << 1) - 0x4E18u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B1E2);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B1EE);
	sub_580C8(&ignored16_4, &cw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B1F3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B1F5);
		v33_write16(ds0 << 4, 0xB410u);
	}
	v33_block(0x1B1FB);
	sub_0F5CF(&ignored16_4, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B200);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B202);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1B208);
	sub_57B41(&ignored16_4, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B20D);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B21B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B21E);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B227);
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

void sub_1B22C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B22C);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B231);
	ix = 0x839Au;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B23C);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	v33_write16(ds0 << 4, 0xB24Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B24E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B24E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x1B24E);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B264);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B269);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B26B);
		v33_write16(ds0 << 4, 0xB410u);
	}
	v33_block(0x1B271);
	sub_21941(&ignored16_4, &ignored16_5, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B276);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x1B27E);
		v33_write16(ds0 << 4, 0xB410u);
	}
	v33_block(0x1B284);
	sub_656F5(&ignored16_4, &ignored16_5, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B289);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B28E);
	sub_0F5CF(&ignored16_4, &ignored16_5, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B293);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B295);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1B29B);
	sub_57B41(&ignored16_4, &ignored16_5, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B2A0);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B2AE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B2B1);
	cw = 0xAu;
	sub_580F1(cw, &ignored16_4, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B2B9);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B2C2);
	sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B2C7);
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

void sub_1B2CC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1B2CC);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B2D1);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1A0u);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x19u);
	ix = 0x83E5u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B2E8);
	aw = 0x4Cu;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B2F0);
	v33_block(0x1B2FE);
	sub_1B767(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B303);
	v33_write16(ds0 << 4, 0xB30Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B30F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B30F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x1B30F);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B325);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B32A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B32C);
		aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		t2 = aw - t1;
		overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
		negative = t2 >> 15;
		zero = t2 == 0u;
		if (((zero | (negative != overflow)) ^ 1u) == 0u)
		{
			v33_block(0x1B335);
			v33_write16(ds0 << 4, 0xB786u);
		}
	}
	v33_block(0x1B33B);
	sub_656F5(&ignored16_4, &ignored16_5, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B340);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B345);
	sub_57999(&ignored16_4, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B34A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B34C);
		v33_write16(ds0 << 4, 0xA347u);
	}
	v33_block(0x1B352);
	sub_0F5CF(&ignored16_4, &ignored16_5, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B357);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B359);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1B35F);
	sub_57B41(&ignored16_4, &ignored16_5, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B364);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B372);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B375);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B37E);
	sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B383);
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

void sub_1B388(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B388);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) * 2u);
	ix = 0x83D2u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B39C);
	v33_write16(ds0 << 4, 0xB3A8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B3A8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B3A8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x1B3A8);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B3BE);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B3C3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B3C5);
		v33_write16(ds0 << 4, 0xB4C3u);
	}
	v33_block(0x1B3CB);
	sub_21941(&ignored16_4, &ignored16_5, &dw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B3D0);
	sub_656F5(&ignored16_4, &ignored16_5, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B3D5);
	sub_5814A(&ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B3DA);
	sub_0F5CF(&ignored16_4, &ignored16_5, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B3DF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B3E1);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1B3E7);
	sub_57B41(&ignored16_4, &ignored16_5, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B3EC);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B3FA);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B3FD);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B406);
	sub_57D94(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B40B);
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

void sub_1B410(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B410);
	ix = 0x8423u;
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
	sub_1B41B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B41B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B41B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	sub_581CE(&ignored16, &carry, &parity, &zero, &negative, &overflow);
	v33_block(0x1B426);
	v33_write16(ds0 << 4, 0xB432u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B432(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B432(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1B432);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B437);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B439);
		v33_write16(ds0 << 4, 0xB442u);
	}
	v33_block(0x1B43F);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B44F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B442(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1B442);
	sub_57D94(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B447);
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
		sub_1B44F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1B449);
	v33_write16(ds0 << 4, 0xA518u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B44F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B44F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x1B44F);
	sub_57C64(&ix, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B454);
	ix = ((uint32_t)ix << 1) - 0x4B98u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B462);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B46E);
	sub_5765B(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B473);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B478);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B47A);
		v33_write16(ds0 << 4, 0x96B6u);
	}
	v33_block(0x1B480);
	sub_21941(&ignored16_4, &ignored16_5, &dw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B485);
	sub_656F5(&ignored16_4, &ignored16_5, &dw, &bw, &bp, &ignored16_6, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B48A);
	sub_0F5CF(&ignored16_4, &ignored16_5, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B48F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B491);
		v33_write16(ds0 << 4, 0xAB97u);
	}
	v33_block(0x1B497);
	sub_57B41(&ignored16_4, &ignored16_5, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B49C);
	ix = ((uint32_t)ix << 1) - 0x6B6Cu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1B4AA);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1B4AD);
	cw = 0xAu;
	sub_580F1(cw, &aw, &bp, &ix, &iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B4B5);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B4BE);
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

void sub_1B4C3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B4C3);
	ix = 0x8430u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B4CE);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B41B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B4D7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x1B4D7);
	sub_0F747(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B4DC);
	sub_58009(&ignored16_5, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B4E1);
	aw = 0xFF5Au;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1B4EC);
		aw = 0u - aw;
	}
	v33_block(0x1B4EE);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x3C2u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFE6u);
	ix = 0x8F70u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B508);
	sub_657F0();
	v33_block(0x1B50D);
	aw = 0x4Au;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B515);
	v33_write16(ds0 << 4, 0xB521u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B521(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B521(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1B521);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B526);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B528);
		v33_write16(ds0 << 4, 0xB534u);
	}
	v33_block(0x1B52E);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B533);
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

void sub_1B534(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B534);
	aw = 0xFFADu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1B53F);
		aw = 0u - aw;
	}
	v33_block(0x1B541);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x13Au);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFEFu);
	ix = 0x8EC9u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B55B);
	v33_write16(ds0 << 4, 0xB567u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B567(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B567(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1B567);
	sub_57C1B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B56C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B56E);
		v33_write16(ds0 << 4, 0xB57Au);
	}
	v33_block(0x1B574);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B579);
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

void sub_1B57A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x1B57A);
	zero = (uint8_t)(v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA2u) & 0xFFFFFu) - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1B586);
		cw = 0x60u;
		sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x1B58E);
		v33_write16((uint32_t)ds1 << 4, 0x3BD8u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 2u);
	}
	v33_block(0x1B5A4);
	ix = 0x8F93u;
	iy = 0x1000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B5AF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xB5C7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B5C7(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B5C7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1B5C7);
	sub_5765B(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B5CC);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1B5D1);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B5D3);
		v33_write16(ds0 << 4, 0xB5DAu);
	}
	v33_block(0x1B5D9);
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

void sub_1B5DA(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x1B5DA);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_1B673(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t aw = 0, cw = 0, ignored16 = 0;

	v33_block(0x1B673);
	aw = 0xFFA8u;
	sub_583ED(&aw, &ignored16, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B67B);
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B680);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B682);
		aw = 0x7Fu;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x1B68A);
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

void sub_1B68B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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
	uint16_t cw = 0;

	v33_block(0x1B68B);
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B690);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B692);
		aw = 0x7Fu;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x1B69A);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_1B69B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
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
	uint16_t cw = 0;

	v33_block(0x1B69B);
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B6A0);
	if (carry)
	{
		v33_block(0x1B6AF);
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
		return;
	}
	v33_block(0x1B6A2);
	ix = 0x9488u;
	sub_0F9C3(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B6AA);
	if (carry ^ 1u)
	{
		v33_block(0x1B6AF);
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
		return;
	}
	v33_block(0x1B6AC);
	v33_block(0x1B6B1);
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
}

void sub_1B6B3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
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
	uint16_t cw = 0;

	v33_block(0x1B6B3);
	sub_0F56A(&aw, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B6B8);
	if (carry)
	{
		v33_block(0x1B6C7);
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
		return;
	}
	v33_block(0x1B6BA);
	ix = 0x947Cu;
	sub_0F9C3(ix, &aw, &cw, &dw, &bw, &bp, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B6C2);
	if (carry ^ 1u)
	{
		v33_block(0x1B6C7);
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
		return;
	}
	v33_block(0x1B6C4);
	v33_block(0x1B6C9);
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
}

void sub_1B6CB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;

	v33_block(0x1B6CB);
	aw = 0x480u;
	sub_58061(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B6D3);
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

void sub_1B6D4(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x1B6D4);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	t1 = (int16_t)aw >> 1;
	carry = aw & 1u;
	overflow = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	aw = t1;
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_1B6E3(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x1B6E3);
	aw = 0x23Du;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1B6EE);
		aw = 0u - aw;
	}
	v33_block(0x1B6F0);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCCBu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF7Du);
	sub_57809(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B704);
	if (carry)
	{
		v33_block(0x1B71A);
		*p_aw = aw;
		*p_bw = bw;
		*p_ds1 = ds1;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x1B706);
	sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B70B);
	if (carry ^ 1u)
	{
		v33_block(0x1B714);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	}
	else
	{
		v33_block(0x1B70D);
		t1 = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
		t2 = 0u - t1;
		overflow = (uint32_t)(int16_t)0u - (int16_t)t1 != (uint32_t)(int16_t)(0u - t1);
		aux_carry = ((t1 ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = t1 > 0u;
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, t2);
	}
	v33_block(0x1B71A);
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

void sub_1B71B(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, ds1 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x1B71B);
	aw = 0xF8u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1B726);
		aw = 0u - aw;
	}
	v33_block(0x1B728);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x5CDu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFA6u);
	sub_5782B(&aw, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B73C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1B73E);
		t1 = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
		t2 = 0u - t1;
		overflow = (uint32_t)(int16_t)0u - (int16_t)t1 != (uint32_t)(int16_t)(0u - t1);
		aux_carry = ((t1 ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = t1 > 0u;
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, t2);
	}
	v33_block(0x1B742);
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

void sub_1B743(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x1B743);
	t1 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 + (int16_t)0xFB00u != (uint32_t)(int16_t)(t1 - 0x500u);
	aux_carry = ((uint16_t)(t1 ^ 0xFB00u ^ (t1 - 0x500u)) >> 4) & 1u;
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, t1 - 0x500u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 2);
	t2 = v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu);
	t3 = (uint32_t)t2 << 2;
	carry = (t2 >> 14) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, t3);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_1B754(uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x1B754);
	overflow = 0u;
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 1);
	t1 = v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu);
	t2 = (int16_t)t1 >> 2;
	carry = (t1 >> 1) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, t2);
	*p_carry = carry;
	*p_parity = parity;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_1B75E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x1B75E);
	aw = 2u;
	sub_581F9(aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B766);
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

void sub_1B767(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;
	uint32_t t1 = 0;

	v33_block(0x1B767);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	sub_58061(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B76F);
	t1 = (uint32_t)(int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) * (int16_t)2u;
	carry = (t1 == (uint32_t)(int16_t)t1) ^ 1u;
	overflow = (t1 == (uint32_t)(int16_t)t1) ^ 1u;
	aw = (uint16_t)t1;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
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

void sub_1B779(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B779);
	sub_57BAA(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1B77E);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B791(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B781(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B781);
	sub_57BAA(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B786(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B786(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x1B786);
	ix = 0x8193u;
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
	sub_1B791(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1B791(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x1B791);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1F0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xB7BAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_1B7BA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}
