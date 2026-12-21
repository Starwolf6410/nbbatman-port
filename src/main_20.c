/**
 *    Name:        main_20.c
 *    Description: the main program's functions, part 20 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_2CE57(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CE57);
	sub_2E5F8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16, &carry, &direction);
	v33_block(0x2CE5A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CE5C);
		v33_write16(ds0 << 4, 0xCE76u);
	}
	v33_block(0x2CE62);
	sub_0FA54(aw, cw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE67);
	if (carry)
	{
		v33_block(0x2CE6F);
		v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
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
	v33_block(0x2CE69);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE6E);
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

void sub_2CE76(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CE76);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE7B);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE83);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, (aw & 0xFu) + 0xAu);
	ix = 0xC30Fu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CE97);
	v33_write16(ds0 << 4, 0xCEA3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CEA3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CEA3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2CEA3);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CEA8);
	sub_2E5F8(&aw, &ignored16_3, &dw, &bw, &ignored16_4, &ix, &ignored16_5, &ds1, &carry, &direction);
	v33_block(0x2CEAB);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) >= 0x14u)
	{
		v33_block(0x2CEB6);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x2CEBC);
			v33_write16(ds0 << 4, 0xD035u);
		}
	}
	v33_block(0x2CEC2);
	sub_2E6AA(&aw, &cw, &dw, &bw, &bp, &iy, &carry);
	v33_block(0x2CEC5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CEC7);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2CECD);
	switch (v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu))
	{
	case 0x4Bu:
		sub_2004B(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x50u:
		sub_20050(iy, direction, &aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xBEu:
		sub_200BE(aw, cw, dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xE708u:
		sub_2E708(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xE746u:
		sub_2E746(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xE784u:
		sub_2E784(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xE7C2u:
		sub_2E7C2(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	default:
		v33_invalid_jump(0x20000u + v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu));
	}
	v33_block(0x2CED1);
	ix = ((uint32_t)ix << 1) - 0x1922u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2CEDF);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2CEE2);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2CEE5);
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

void sub_2CEE6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CEE6);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CEEB);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xB4u);
	ix = 0xC363u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CEFC);
	v33_write16(ds0 << 4, 0xCF0Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_2E2F1();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CF0B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CF0B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2CF0B);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CF10);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2CF13);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2CF19);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2CF1F);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2CF22);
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

void sub_2CF2B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2CF2B);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CF30);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	t1 = ((v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) & 3u) << 1) - 0x30ADu;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2CF5B);
		v33_write16(ds0 << 4, 0xCF67u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2CF49);
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CF50);
	v33_block(0x2CF5B);
	v33_write16(ds0 << 4, 0xCF67u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CF67(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CF67(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;

	v33_block(0x2CF67);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CF6C);
	sub_2E5F8(&ignored16, &ignored16_3, &dw, &bw, &ignored16_4, &ignored16_5, &iy, &ignored16_6, &carry, &direction);
	v33_block(0x2CF6F);
	sub_3EC6D(&ignored16, &ignored16_3, &dw, &bw, &ignored16_4, &ignored16_5, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CF74);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CF76);
		v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) + 1u);
		t1 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) & 0xFu;
		zero = t1 == 0u;
		v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x2CF81);
			v33_write16(ds0 << 4, 0xD035u);
		}
	}
	v33_block(0x2CF87);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	if (v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) >= 0xF0u)
	{
		v33_block(0x2CF92);
		v33_write16(ds0 << 4, 0xD681u);
	}
	v33_block(0x2CF98);
	ds1 = 0x2000u;
	ix = 0xCF23u;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFA4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2CFA6);
		v33_write16(ds0 << 4, 0xD681u);
	}
	v33_block(0x2CFAC);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2CFAF);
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

void sub_2CFB0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2CFB0);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFB5);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0x100u);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFC3);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, (aw & 0x1Fu) + 0x14u);
	ix = 0xC2CFu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFD7);
	v33_write16(ds0 << 4, 0xCFE3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CFE3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2CFE3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2CFE3);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFE8);
	sub_3DDF4(&ignored16, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2CFED);
	sub_2E5F8(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2CFF0);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	t1 = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) & 0xFu;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2CFFC);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu));
	}
	v33_block(0x2D000);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D006);
		v33_write16(ds0 << 4, 0xD025u);
	}
	v33_block(0x2D00C);
	switch (v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu))
	{
	case 0x4Bu:
		sub_2004B(direction, &aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x50u:
		sub_20050(iy, direction, &aw, &cw, &dw_2, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xBEu:
		sub_200BE(aw, cw, dw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xE708u:
		sub_2E708(&cw, &dw_2, &bw, &bp, &ix, &ds1);
		break;
	case 0xE746u:
		sub_2E746(&cw, &dw_2, &bw, &bp, &ix, &ds1);
		break;
	case 0xE784u:
		sub_2E784(&cw, &dw_2, &bw, &bp, &ix, &ds1);
		break;
	case 0xE7C2u:
		sub_2E7C2(&cw, &dw_2, &bw, &bp, &ix, &ds1);
		break;
	default:
		v33_invalid_jump(0x20000u + v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu));
	}
	v33_block(0x2D010);
	ix = ((uint32_t)ix << 1) - 0x1922u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2D01E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2D021);
	sub_2E618(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D024);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D025(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2D025);
	aw = v33_read16(((ds0 << 4) + 0xB8u) & 0xFFFFFu);
	v33_write16(ds0 << 4, aw);
	switch (aw)
	{
	case 0x00D45Eu:
		break;
	default:
		v33_invalid_jump(aw);
	}
	v33_block(0x2D45E);
	v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xD467u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D6F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D035(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint32_t jump_target = 0;

	v33_block(0x2D035);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
	{
		v33_block(0x2D03C);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2D9FD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D03F);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xBFu);
	ix = 0xC2CFu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D05A);
	bw = (uint32_t)v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1;
	jump_target = ROM16(rom_20000_ADDRESS + (uint16_t)(bw - 0x2FD3u));
	switch (jump_target)
	{
	case 0x00D067u:
		v33_block(0x2D067);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2D163(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	case 0x00D2C9u:
		break;
	case 0x00D3BDu:
		v33_block(0x2D3BD);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2D3C3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	case 0x00D581u:
		v33_block(0x2D581);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2D467(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	default:
		v33_invalid_jump(jump_target);
	}
	v33_block(0x2D2C9);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D2CE);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	dw_2 = 0xA0u;
	sub_211C5(&ignored16, &ignored16_2, &dw_2, &bw, &ignored16_3, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2D2D9);
	if (carry)
	{
		v33_block(0x2D2DE);
		v33_write16(((ds0 << 4) + 0xB2u) & 0xFFFFFu, 0xA0u - ((uint32_t)bw << 4));
		v33_write16(ds0 << 4, 0xD2F8u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2D329(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D2DB);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D163(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2D163);
	v33_write16(ds0 << 4, 0xD16Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D16F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D16F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t saved_bp = 0, saved_aw = 0, saved_cw = 0;

	v33_block(0x2D16F);
	dw = 0x40u;
	sub_211C5(&aw, &cw, &dw, &ignored16, &bp, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2D177);
	if (carry == 0u)
	{
		v33_block(0x2D179);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D17C);
	saved_bp = bp;
	saved_aw = aw;
	saved_cw = cw;
	sub_0417B(&aw, &cw, &ignored16_4, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D184);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw);
	cw = saved_cw;
	aw = saved_aw;
	sub_041C9(&aw, &cw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D18F);
	carry = cw < 0x50u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D194);
		v33_write16(ds0 << 4, 0xD1AFu);
	}
	v33_block(0x2D19A);
	sub_3DCCE(&ignored16_5, &ignored16_6, &ignored16_4, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D19F);
	bp = saved_bp;
	sub_2E896(bp);
	v33_block(0x2D1A3);
	sub_3DDF4(&ignored16_5, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D1A8);
	sub_2E5F8(&ignored16_5, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x2D1AB);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D1AE);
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

void sub_2D1AF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2D1AF);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xD1C1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D1C1(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D1C1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t saved_aw = 0;

	v33_block(0x2D1C1);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &bp, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D1C6);
	if (carry == 0u)
	{
		v33_block(0x2D1C8);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D1CB);
	sub_2E881(bp);
	v33_block(0x2D1CE);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	saved_aw = aw;
	cw = 0xC0u - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_0417B(&aw, &cw, &ignored16_6, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D1E3);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, bw + 0x40u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x400u);
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_6, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D1F5);
	aw = saved_aw;
	dw_2 = aw >> 15 ? 0xFFFFu : 0u;
	carry = (uint16_t)((aw ^ dw_2) - dw_2) < 0x70u;
	if (carry == 0u)
	{
		v33_block(0x2D201);
		v33_write16(ds0 << 4, 0xD163u);
	}
	v33_block(0x2D207);
	sub_3DDF4(&ignored16, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D20C);
	sub_2E5F8(&ignored16, &cw, &dw_2, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &direction);
	v33_block(0x2D20F);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 0x78u)
	{
		v33_block(0x2D22E);
		sub_2E618(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x2D231);
		*p_aw = aw;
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
	v33_block(0x2D21A);
	ds1 = 0x2000u;
	ix = 0xD0E5u;
	sub_202E8(ix, ds1, &ignored16, &cw, &dw_2, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D226);
	if (carry ^ 1u)
	{
		v33_block(0x2D22E);
		sub_2E618(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x2D231);
		*p_aw = aw;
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
	v33_block(0x2D228);
	v33_write16(ds0 << 4, 0xD232u);
	v33_block(0x2D22E);
	sub_2E618(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D231);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D232(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2D232);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &bp, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D237);
	if (carry == 0u)
	{
		v33_block(0x2D239);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D23C);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 8u : 6u);
	if (t1 >= 0x100u)
	{
		v33_block(0x2D249);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	}
	v33_block(0x2D24F);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x988u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF86u);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	aw = 0x80u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2D270);
		aw = 0x180u;
	}
	v33_block(0x2D273);
	sub_3DE80(&aw, &cw, &ignored16_6, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D278);
	ix = 0xC22Cu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D283);
	v33_write16(ds0 << 4, 0xD28Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D28F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D28F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2D28F);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D294);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D296);
		v33_write16(ds0 << 4, 0xD2A3u);
	}
	v33_block(0x2D29C);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2D29F);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D2A2);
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

void sub_2D2A3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2D2A3);
	ix = 0xC23Au;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D2AE);
	v33_write16(ds0 << 4, 0xD2BAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D2BA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D2BA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2D2BA);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x2D2BD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D2BF);
		v33_write16(ds0 << 4, 0xD9AAu);
	}
	v33_block(0x2D2C5);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D2C8);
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

void sub_2D2F8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t saved_bp = 0;

	v33_block(0x2D2F8);
	dw = v33_read16(((ds0 << 4) + 0xB2u) & 0xFFFFFu);
	sub_211C5(&aw, &cw, &dw, &ignored16, &bp, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2D301);
	if (carry == 0u)
	{
		v33_block(0x2D303);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D306);
	saved_bp = bp;
	sub_0417B(&aw, &cw, &ignored16_4, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D30C);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (bw + 8u) & 0xF0u);
	bp = saved_bp;
	sub_2E896(bp);
	v33_block(0x2D31A);
	v33_write16(ds0 << 4, 0xD329u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D32E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D329(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x2D329);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D32E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D32E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x2D32E);
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D333);
	sub_3DDF4(&ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D338);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &direction);
	v33_block(0x2D33B);
	zero = (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 0xFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D343);
		v33_write16(ds0 << 4, 0xD2F8u);
	}
	v33_block(0x2D349);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) > 0x3Cu)
	{
		v33_block(0x2D354);
		v33_write16(ds0 << 4, 0xD35Eu);
	}
	v33_block(0x2D35A);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D35D);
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

void sub_2D35E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2D35E);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0xD370u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D370(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D370(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2D370);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &bp, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D375);
	if (carry == 0u)
	{
		v33_block(0x2D377);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D37A);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	dw_2 = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (0xFC00u ^ dw_2) - dw_2);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	t1 = aw - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = t1 == 0u;
	aw = t1;
	if (zero == 0u)
	{
		v33_block(0x2D395);
		dw_2 = aw >> 15 ? 0xFFFFu : 0u;
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (0x100u ^ dw_2) - dw_2);
		sub_2E896(bp);
	}
	v33_block(0x2D3A3);
	sub_3DDF4(&ignored16, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D3A8);
	sub_2E5F8(&ignored16, &cw, &dw_2, &bw, &bp, &ignored16_4, &iy, &ds1, &carry, &direction);
	v33_block(0x2D3AB);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x2D3B3);
		v33_write16(ds0 << 4, 0xDA9Au);
	}
	v33_block(0x2D3B9);
	sub_2E618(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D3BC);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D3C3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t saved_bp = 0;

	v33_block(0x2D3C3);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &bw, &bp, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D3C8);
	if (carry == 0u)
	{
		v33_block(0x2D3CA);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D3CD);
	saved_bp = bp;
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw = aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + (((uint32_t)bw << 4) - 0x18u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	cw = cw - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 0x30u;
	sub_2120E(aw, cw, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D3EC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D3EE);
		if ((ix & 2u) != 0u)
		{
			v33_block(0x2D3F4);
			cw = 0u - cw;
		}
	}
	v33_block(0x2D3F6);
	sub_0417B(&aw, &cw, &ignored16_5, &bw_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D3FB);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (bw_2 + 8u) & 0xF0u);
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D40A);
	bp = saved_bp;
	sub_2E896(bp);
	v33_block(0x2D40E);
	v33_write16(ds0 << 4, 0xD41Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D427(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D41D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x2D41D);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D422);
	if (carry)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2D427(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D424);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D427(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2D427);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D42C);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2D42F);
	v33_write16(((ds0 << 4) + 0x39u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x39u) & 0xFFFFFu) + 1u);
	zero = (v33_read16(((ds0 << 4) + 0x39u) & 0xFFFFFu) & 0xFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D43B);
		v33_write16(ds0 << 4, 0xD3C3u);
	}
	v33_block(0x2D441);
	if (v33_read16(((ds0 << 4) + 0x39u) & 0xFFFFFu) >= 0x3Cu)
	{
		v33_block(0x2D448);
		v33_write16(((ds0 << 4) + 0xB8u) & 0xFFFFFu, 0xD45Eu);
		v33_write16(ds0 << 4, 0xCFB0u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	}
	v33_block(0x2D45A);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D45D);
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

void sub_2D467(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2D467);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 7u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 0x1Eu);
	v33_write16(ds0 << 4, 0xD483u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D483(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D483(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x2D483);
	dw = 0x80u;
	sub_211C5(&aw, &cw, &dw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2D48B);
	if (carry == 0u)
	{
		v33_block(0x2D48D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D490);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 1u);
	t1 = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) & 7u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D49B);
		sub_0417B(&aw, &cw, &ignored16_5, &bw, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2D4A0);
		v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (bw + 8u) & 0xF0u);
		iy = 0x3F0u;
		sub_706E1(iy, &aw, &ignored16, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2D4B2);
		v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
		sub_3DCCE(&ignored16_7, &ignored16_8, &ignored16_5, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x2D4BA);
	sub_3DDF4(&ignored16_7, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D4BF);
	sub_2E5F8(&ignored16_7, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2D4C2);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D4C8);
		v33_write16(ds0 << 4, 0xD4D2u);
	}
	v33_block(0x2D4CE);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D4D1);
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

void sub_2D4D2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2D4D2);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x28u);
	v33_write16(ds0 << 4, 0xD4E4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D4E4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D4E4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0;

	v33_block(0x2D4E4);
	dw = 0x40u;
	sub_211C5(&aw, &cw, &dw, &ignored16, &bp, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2D4EC);
	if (carry == 0u)
	{
		v33_block(0x2D4EE);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D4F1);
	saved_bp = bp;
	sub_0417B(&aw, &cw, &ignored16_4, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D4F7);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, (uint8_t)bw);
	iy = 0x3F0u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D503);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	sub_3DCCE(&ignored16_6, &ignored16_7, &ignored16_4, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D50B);
	sub_2E86D();
	v33_block(0x2D50E);
	sub_3DDF4(&ignored16_6, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D513);
	sub_2E5F8(&aw, &cw, &dw, &bw, &ignored16_8, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2D516);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D51C);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2D522);
	bp = saved_bp;
	zero = (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D52B);
		sub_2E67A(bp, &aw, &ignored16);
		v33_block(0x2D52E);
		bw = aw + 0x20u;
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
		aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		dw = aw >> 15 ? 0xFFFFu : 0u;
		aw = (aw ^ dw) - dw;
		carry = aw < bw;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x2D543);
			sub_2E694(bp, &aw, &cw, &ix, &carry);
			v33_block(0x2D546);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x2D548);
				v33_write16(((ds0 << 4) + 0xBAu) & 0xFFFFFu, 0xD4D2u);
				zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu) - 2u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x2D555);
					v33_write16(ds0 << 4, 0xD747u);
				}
				v33_block(0x2D55B);
				zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu) - 3u) == 0u;
				if ((zero ^ 1u) == 0u)
				{
					v33_block(0x2D562);
					v33_write16(ds0 << 4, 0xD591u);
				}
			}
		}
	}
	v33_block(0x2D568);
	switch (v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu))
	{
	case 0x4Bu:
		sub_2004B(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x50u:
		sub_20050(iy, direction, &aw, &cw, &dw, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xBEu:
		sub_200BE(aw, cw, dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xE708u:
		sub_2E708(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xE746u:
		sub_2E746(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xE784u:
		sub_2E784(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	case 0xE7C2u:
		sub_2E7C2(&cw, &dw, &bw, &bp, &ix, &ds1);
		break;
	default:
		v33_invalid_jump(0x20000u + v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu));
	}
	v33_block(0x2D56C);
	ix = ((uint32_t)ix << 1) - 0x1922u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2D57A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2D57D);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D580);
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

void sub_2D591(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2D591);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D596);
	if ((aw & 1u) != 0u)
	{
		v33_block(0x2D59A);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2D6F4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D59D);
	if (((aw >> 8) & 1u) == 0u)
	{
		v33_block(0x2D5A5);
		v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 0u);
		aw = 0x222u;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x2D5B6);
			aw = 0u - aw;
		}
		v33_block(0x2D5B8);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCC6u);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF26u);
	}
	else
	{
		v33_block(0x2D5A2);
		v33_block(0x2D5CA);
		v33_write16(((ds0 << 4) + 0xB4u) & 0xFFFFFu, 0x100u);
		aw = 0x400u;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x2D5DB);
			aw = 0u - aw;
		}
		v33_block(0x2D5DD);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCBCu);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF5Du);
	}
	v33_block(0x2D5EC);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 8u);
	ix = 0xC22Cu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D5FC);
	v33_write16(ds0 << 4, 0xD608u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D608(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D608(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2D608);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D60D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D60F);
		v33_write16(ds0 << 4, 0xD61Cu);
	}
	v33_block(0x2D615);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2D618);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D61B);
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

void sub_2D61C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2D61C);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D621);
	ix = 0xC23Au;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D62C);
	v33_write16(ds0 << 4, 0xD638u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D638(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D638(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2D638);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x2D63B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D63D);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | v33_read16(((ds0 << 4) + 0xB4u) & 0xFFFFFu));
		v33_write16(ds0 << 4, 0xD96Cu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	}
	v33_block(0x2D656);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D659);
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

void sub_2D681(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x2D681);
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D686);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D68E);
	zero = (aw & 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D692);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CE76(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D695);
	aw = (((uint8_t)aw >> 7 ? 0xFFu : 0u) << 8) | ROM8(rom_20000_ADDRESS + (uint16_t)((v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >> 5) - 0x29A6u));
	aw = aw ^ (aw >> 8);
	v33_write8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu, aw - (aw >> 8));
	sub_3DCCE(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D6AE);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
	ix = 0xC2CFu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D6BF);
	v33_write16(ds0 << 4, 0xD6CBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D6CB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D6CB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2D6CB);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D6D0);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2D6D3);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D6D9);
		v33_write16(ds0 << 4, 0xCF2Bu);
	}
	v33_block(0x2D6DF);
	zero = (uint16_t)((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 3u) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D6EA);
		v33_write16(ds0 << 4, 0xCF2Bu);
	}
	v33_block(0x2D6F0);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D6F3);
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

void sub_2D6F4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2D6F4);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 6u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(ds0 << 4, 0xD710u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D710(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D710(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2D710);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D715);
	if (carry == 0u)
	{
		v33_block(0x2D717);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D71A);
	sub_3DDF4(&ignored16, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D71F);
	sub_2E5F8(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2D722);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D728);
		aw = v33_read16(((ds0 << 4) + 0xBAu) & 0xFFFFFu);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2D72E);
	switch (v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu))
	{
	case 0x4Bu:
		sub_2004B(direction, &aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x50u:
		sub_20050(iy, direction, &aw, &cw, &dw_2, &bw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xBEu:
		sub_200BE(aw, cw, dw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0xE708u:
		sub_2E708(&cw, &dw_2, &bw, &bp, &ix, &ds1);
		break;
	case 0xE746u:
		sub_2E746(&cw, &dw_2, &bw, &bp, &ix, &ds1);
		break;
	case 0xE784u:
		sub_2E784(&cw, &dw_2, &bw, &bp, &ix, &ds1);
		break;
	case 0xE7C2u:
		sub_2E7C2(&cw, &dw_2, &bw, &bp, &ix, &ds1);
		break;
	default:
		v33_invalid_jump(0x20000u + v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu));
	}
	v33_block(0x2D732);
	ix = ((uint32_t)ix << 1) - 0x1922u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2D740);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2D743);
	sub_2E618(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D746);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D747(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x2D747);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 6u);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &bp, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D752);
	if (carry == 0u)
	{
		v33_block(0x2D754);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D757);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	dw_2 = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (0xFE00u ^ dw_2) - dw_2);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	dw_2 = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu)) >> 15 ? 0xFFFFu : 0u;
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (0xFC00u ^ dw_2) - dw_2);
	v33_write16(ds0 << 4, 0xD78Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D794(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D78A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x2D78A);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D78F);
	if (carry)
	{
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2D794(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D791);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D794(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2D794);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D799);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2D79C);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D7A2);
		v33_write16(ds0 << 4, 0xD7ACu);
	}
	v33_block(0x2D7A8);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D7AB);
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

void sub_2D7AC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2D7AC);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
	v33_write16(ds0 << 4, 0xD7C8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D7C8(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D7C8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2D7C8);
	sub_3EC6D(&ignored16, &ignored16_2, &dw, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D7CD);
	if (carry == 0u)
	{
		v33_block(0x2D7CF);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D7D2);
	sub_3DDF4(&ignored16, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D7D7);
	sub_2E5F8(&ignored16, &cw, &dw_2, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &direction);
	v33_block(0x2D7DA);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D7E0);
		v33_write16(ds0 << 4, 0xD7EAu);
	}
	v33_block(0x2D7E6);
	sub_2E618(&aw, &cw, &dw_2, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D7E9);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_2D7EA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x2D7EA);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	v33_write16(ds0 << 4, 0xD7FCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D7FC(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D7FC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0;

	v33_block(0x2D7FC);
	sub_3EC6D(&ignored16, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D801);
	if (carry == 0u)
	{
		v33_block(0x2D803);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2CF2B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2D806);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x200u);
	saved_bp = bp;
	aw = 0x60u;
	sub_20B6C(&aw, &cw, &dw, &ignored16_2, &bp, &ix, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D815);
	bp = saved_bp;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D818);
		if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) >= 6u)
		{
			v33_block(0x2D81F);
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 6u);
			aw = sub_2E881(bp);
		}
	}
	v33_block(0x2D828);
	sub_3DDF4(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D82D);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2D832);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2D838);
		v33_write16(ds0 << 4, v33_read16(((ds0 << 4) + 0xBAu) & 0xFFFFFu));
	}
	v33_block(0x2D83E);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D841);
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

void sub_2D88A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2D88A);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D88F);
	aw = 0x200u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2D89A);
		aw = 0u - aw;
	}
	v33_block(0x2D89C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D8A4);
	ix = 0xC497u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D8AF);
	v33_write16(ds0 << 4, 0xD8BBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D8BB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D8BB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x2D8BB);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D8C0);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ignored16_4, &carry, &direction);
	v33_block(0x2D8C3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D8C5);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2D8CB);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xCAF5u);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D8D6);
	if ((aw & 1u) != 0u)
	{
		v33_block(0x2D8DB);
		v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xCB0Du);
	}
	v33_block(0x2D8E1);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D8E8);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D8EB);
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

void sub_2D8EC(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2D8EC);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	aw = 0xFCCDu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2D8FD);
		aw = 0u - aw;
	}
	v33_block(0x2D8FF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xCC6u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFEB9u);
	ix = 0xC22Cu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D919);
	v33_write16(ds0 << 4, 0xD925u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D925(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D925(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2D925);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D92A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D92C);
		v33_write16(ds0 << 4, 0xD939u);
	}
	v33_block(0x2D932);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2D935);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D938);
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

void sub_2D939(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2D939);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D93E);
	ix = 0xC22Cu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D949);
	v33_write16(ds0 << 4, 0xD955u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D955(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D955(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2D955);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_2, &iy, &ds1, &carry, &direction);
	v33_block(0x2D958);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D95A);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2D960);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D963);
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

void sub_2D96C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2D96C);
	aw = 0u;
	sub_2E81F(aw);
	v33_block(0x2D971);
	ix = 0xD964u;
	sub_2E801(ix);
	v33_block(0x2D977);
	sub_2113A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D97C);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw_2);
	ix = 0xC399u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D98A);
	v33_write16(ds0 << 4, 0xD996u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D996(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D996(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2D996);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D99B);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2D99E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D9A0);
		v33_write16(ds0 << 4, 0xD681u);
	}
	v33_block(0x2D9A6);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D9A9);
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

void sub_2D9AA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x2D9AA);
	aw = 1u;
	sub_2E81F(aw);
	v33_block(0x2D9AF);
	sub_3ECBB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D9B4);
	sub_2E881(bp);
	v33_block(0x2D9B7);
	sub_2113A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D9BC);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw_2);
	ix = 0xC3ACu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D9CA);
	v33_write16(ds0 << 4, 0xD9D6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D9D6(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2D9D6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2D9D6);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2D9DB);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2D9DE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2D9E0);
		v33_write16(ds0 << 4, 0xD681u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 4u) != 0u)
		{
			v33_block(0x2D9F3);
			v33_write16(ds0 << 4, 0xD9FDu);
		}
	}
	v33_block(0x2D9F9);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2D9FC);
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

void sub_2D9FD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2D9FD);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0xDA0Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DA0F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DA0F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2DA0F);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DA14);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2DA17);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DA1D);
		v33_write16(ds0 << 4, 0xD9AAu);
	}
	v33_block(0x2DA23);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x60u)
	{
		v33_block(0x2DA32);
		v33_write16(ds0 << 4, 0xDA50u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	}
	else
	{
		v33_block(0x2DA2A);
		if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x1A0u)
		{
			v33_block(0x2DA32);
			v33_write16(ds0 << 4, 0xDA50u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			v33_block(0x2DA3E);
			if (v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) > 0x178u)
			{
				v33_block(0x2DA46);
				v33_write16(ds0 << 4, 0xE1E4u);
			}
			v33_block(0x2DA4C);
			sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
			v33_block(0x2DA4F);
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
	v33_block(0x2DA3E);
	if (v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) > 0x178u)
	{
		v33_block(0x2DA46);
		v33_write16(ds0 << 4, 0xE1E4u);
	}
	v33_block(0x2DA4C);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2DA4F);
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

void sub_2DA50(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2DA50);
	aw = 0x200u;
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x100u)
	{
		v33_block(0x2DA61);
		aw = 0u - aw;
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x2DA69);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0xDA78u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DA78(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DA78(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2DA78);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DA7D);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2DA80);
	if (v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x80u)
	{
		v33_block(0x2DA88);
		carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x180u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x2DA90);
			v33_write16(ds0 << 4, 0xD9FDu);
		}
	}
	v33_block(0x2DA96);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2DA99);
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

void sub_2DA9A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2DA9A);
	aw = 2u;
	sub_2E81F(aw);
	v33_block(0x2DA9F);
	sub_2E858();
	v33_block(0x2DAA2);
	sub_2113A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DAA7);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw_2);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x2DAB6);
		error_screen();
	}
	v33_block(0x2DAB7);
	t1 = ((uint32_t)ix << 1) - 0x2531u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2DAD7);
		aw_2 = 0x200u;
		zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x2DAE2);
			aw_2 = 0u - aw_2;
		}
		v33_block(0x2DAE4);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
		v33_write16(ds0 << 4, 0xDAF9u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2DAF9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2DAC5);
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DACC);
	v33_block(0x2DAD7);
	aw_2 = 0x200u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DAE2);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x2DAE4);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xDAF9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DAF9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DAF9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x2DAF9);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x2DB00);
		sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2DB05);
		v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, (aw & 0xFu) + 8u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	}
	v33_block(0x2DB12);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DB17);
	sub_2E608(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2DB1A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2DB1C);
		v33_write16(ds0 << 4, 0xDB37u);
	}
	v33_block(0x2DB22);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 7u;
	zero = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DB2E);
		sub_2E5E0(&ignored16, &cw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x2DB33);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2DB36);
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

void sub_2DB37(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2DB37);
	aw = 0xC00u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2DB42);
		aw = 0u - aw;
	}
	v33_block(0x2DB44);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x2DB56);
		error_screen();
	}
	v33_block(0x2DB57);
	t1 = ((uint32_t)ix << 1) - 0x2491u;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2DB77);
		v33_write16(ds0 << 4, 0xDB83u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2DB83(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2DB65);
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DB6C);
	v33_block(0x2DB77);
	v33_write16(ds0 << 4, 0xDB83u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DB83(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DB83(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2DB83);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DB88);
	sub_2E608(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ignored16_4, &carry, &direction);
	v33_block(0x2DB8B);
	zero = (v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DB92);
		sub_2E5E0(&ignored16, &cw, &bw, &bp, &ignored16_3, &iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x2DB97);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DB9D);
		v33_write16(ds0 << 4, 0xDBC8u);
	}
	v33_block(0x2DBA3);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x2DBAB);
		v33_write16(ds0 << 4, 0xDBC8u);
	}
	v33_block(0x2DBB1);
	aw = 0x41u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DBBA);
	if ((aw & aw) != 0u)
	{
		v33_block(0x2DBBE);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2DBC4);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2DBC7);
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

void sub_2DBC8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2DBC8);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DBD2);
	v33_write16(ds0 << 4, 0xDBDEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DBDE(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DBDE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2DBDE);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DBE3);
	sub_2E608(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2DBE6);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DBEC);
		v33_write16(ds0 << 4, 0xDBF6u);
	}
	v33_block(0x2DBF2);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2DBF5);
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

void sub_2DBF6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2DBF6);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2D681(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DBFF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2DBFF);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DC04);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB8u);
	ix = 0xC4CEu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DC21);
	v33_write16(ds0 << 4, 0xDC2Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DC2D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DC2D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2DC2D);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DC32);
	sub_2E608(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2DC35);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2DC37);
		v33_write16(ds0 << 4, 0xDC41u);
	}
	v33_block(0x2DC3D);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2DC40);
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

void sub_2DC41(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x2DC41);
	aw = 3u;
	sub_2E81F(aw);
	v33_block(0x2DC46);
	sub_3ECBB(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DC4B);
	sub_2E881(bp);
	v33_block(0x2DC4E);
	sub_2113A(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DC53);
	v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3C00u);
	aw_2 = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2DC67);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x2DC69);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & ~2u);
	ix = 0xC53Au;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DC7C);
	v33_write16(ds0 << 4, 0xDC8Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_2E53A(&ignored16, &ignored16_2, &ignored16_6, &ignored16_7, &ignored16_5, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DC8D(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DC8D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x2DC8D);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DC92);
	sub_2E608(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ignored16_4, &carry, &direction);
	v33_block(0x2DC95);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DC9E);
	if ((aw & aw) != 0u)
	{
		v33_block(0x2DCA2);
		v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, 0x78u);
	}
	v33_block(0x2DCA7);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	zero = (uint8_t)(aw - (aw >> 8)) == 0u;
	carry = (uint8_t)aw < aw >> 8;
	if ((carry | zero) == 0u)
	{
		v33_block(0x2DCB2);
		v33_write16(ds0 << 4, 0xDCDAu);
	}
	v33_block(0x2DCB8);
	aw = (aw & 0xFFu) | ((uint32_t)((aw >> 8) >> 1) << 8);
	carry = (uint8_t)aw < aw >> 8;
	if (carry == 0u)
	{
		v33_block(0x2DCBE);
		zero = (v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 2u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x2DCC6);
			v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
			v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | 2u);
		}
	}
	v33_block(0x2DCD6);
	sub_2E625(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2DCD9);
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

void sub_2DCDA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2DCDA);
	sub_2E858();
	v33_block(0x2DCDD);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DCE2);
	ix = 0xC5BDu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DCED);
	v33_write16(ds0 << 4, 0xDCF9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DCF9(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DCF9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2DCF9);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DCFE);
	sub_2E608(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2DD01);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2DD03);
		v33_write16(ds0 << 4, 0xD681u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) - 0x78u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x2DD16);
			v33_write16(ds0 << 4, 0xCEE6u);
		}
	}
	v33_block(0x2DD1C);
	sub_2E625(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2DD1F);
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

void sub_2DD20(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2DD20);
	sub_0F56A(&ignored16, &cw, &dw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DD25);
	if (carry == 0u)
	{
		v33_block(0x2DD27);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_2D035(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2DD2A);
	v33_write16(((ds0 << 4) + 0xB0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu));
	sub_2113A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DD35);
	v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, 0x40u);
	ix = 0xC737u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DD46);
	v33_write16(ds0 << 4, 0xDD52u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DD52(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DD52(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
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

	v33_block(0x2DD52);
	sub_0F60E(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DD57);
	if (carry == 0u)
	{
		v33_block(0x2DD59);
		v33_write16(ds0 << 4, 0xDD92u);
	}
	v33_block(0x2DD5F);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DD66);
		v33_write16(ds0 << 4, 0xDF4Du);
	}
	v33_block(0x2DD6C);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 5u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DD73);
		v33_write16(ds0 << 4, 0xDF5Bu);
	}
	v33_block(0x2DD79);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x72u) & 0xFFFFFu) - 1u) == 0u;
	v33_write16(((ds0 << 4) + 0x72u) & 0xFFFFFu, 0u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2DD86);
		v33_write16(ds0 << 4, 0xDDB3u);
	}
	v33_block(0x2DD8C);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2DD91);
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

void sub_2DD92(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2DD92);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x2DD9A);
		if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) != 0u)
		{
			v33_block(0x2DDA1);
			v33_block(0x2E10B);
			v33_write16(ds0 << 4, 0xE117u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw_2;
			*p_bw = bw;
			*p_bp = bp;
			*p_ix = ix;
			*p_iy = iy;
			*p_ds1 = ds1;
			sub_2E117(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
	}
	v33_block(0x2DDA4);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x2DDB0);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2D035(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2DDE4);
	sub_2E8A9();
	v33_block(0x2DDE7);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DDEC);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xFF00u);
	ix = 0xC74Du;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DDFD);
	v33_write16(ds0 << 4, 0xDE09u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DE09(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DDB3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2DDB3);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	ix = 0xC6A5u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DDC8);
	v33_write16(ds0 << 4, 0xDFAAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DFAA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DE09(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;

	v33_block(0x2DE09);
	sub_20030(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DE0E);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_4, &bp, &ix, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DE13);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DE18);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2DE1A);
		v33_write16(ds0 << 4, 0xDE93u);
	}
	v33_block(0x2DE20);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	carry = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 0x14u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2DE2B);
		v33_write16(ds0 << 4, 0xDE09u);
	}
	v33_block(0x2DE31);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x2DE3D);
		bw = v33_read8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu);
		carry = bw < 8u;
		if (carry == 0u)
		{
			v33_block(0x2DE48);
			error_screen();
		}
		v33_block(0x2DE49);
		aw = ROM8(rom_20000_ADDRESS + (uint16_t)(bw - 0x2229u));
		aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x2DE57);
			aw = 0u - aw;
		}
		v33_block(0x2DE59);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	}
	v33_block(0x2DE5D);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2DE62);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, stack);
	sub_20188(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DE6B);
	ix = ((uint32_t)ix << 1) - 0x3659u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2DE79);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2DE7C);
	sub_201CC(&ignored16, &dw, &bw, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DE81);
	ix = ((uint32_t)ix << 1) - 0x3641u;
	aw = ROM16(rom_20000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2DE8F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x2DE92);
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

void sub_2DE93(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2DE93);
	ix = 0xC7ACu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DE9E);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DEA3);
	v33_write16(ds0 << 4, 0xDEAFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DEAF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DEAF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2DEAF);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DEB4);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2DEB7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2DEB9);
		v33_write16(ds0 << 4, 0xD035u);
	}
	v33_block(0x2DEBF);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2DEC2);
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

void sub_2DED0(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2DED0);
	aw = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DEE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DED5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2DED5);
	aw = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DEE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DEDB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2DEDB);
	aw = 2u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DEE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DEE1(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2DEE1);
	aw = 3u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DEE4(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DEE4(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2DEE4);
	carry = aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x2DEE9);
		error_screen();
	}
	v33_block(0x2DEEA);
	t1 = ((uint32_t)aw << 1) - 0x20FCu;
	ix = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x2DF0C);
		v33_write16(ds0 << 4, 0xDF18u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_2DF18(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x2DEFA);
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DF01);
	v33_block(0x2DF0C);
	v33_write16(ds0 << 4, 0xDF18u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DF18(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DF18(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2DF18);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DF1D);
	sub_2E5F8(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ds1, &carry, &direction);
	v33_block(0x2DF20);
	if (carry ^ 1u)
	{
		v33_block(0x2DF49);
		sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x2DF4C);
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
	v33_block(0x2DF22);
	v33_write16(ds0 << 4, 0xD681u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DF33);
	if ((aw & 3u) != 0u)
	{
		v33_block(0x2DF38);
		v33_write16(ds0 << 4, 0xD88Au);
	}
	v33_block(0x2DF3E);
	if ((aw & 0xCu) == 0u)
	{
		v33_block(0x2DF49);
		sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
		v33_block(0x2DF4C);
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
	v33_block(0x2DF43);
	v33_write16(ds0 << 4, 0xD8ECu);
	v33_block(0x2DF49);
	sub_2E618(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x2DF4C);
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

void sub_2DF4D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2DF4D);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DF68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DF5B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2DF5B);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 2u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DF68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DF63(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2DF63);
	v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DF68(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DF68(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2DF68);
	sub_653C0(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DF6D);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DF77);
	aw = 0xFCCDu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2DF82);
		aw = 0u - aw;
	}
	v33_block(0x2DF84);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x65Eu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF5Du);
	ix = 0xC68Fu;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DF9E);
	v33_write16(ds0 << 4, 0xDFAAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2DFAA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2DFAA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2DFAA);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu));
	sub_2114F(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2DFB5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2DFB7);
		v33_write16(ds0 << 4, 0xE074u);
	}
	v33_block(0x2DFBD);
	sub_2E608(&ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2DFC0);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0u != (uint32_t)(int16_t)aw;
	negative = aw >> 15;
	zero = aw == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x2DFCC);
		ix = 0xC6C0u;
		iy = 0x2000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x2DFD7);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
		{
			v33_block(0x2DFDF);
			v33_write16(ds0 << 4, 0xE143u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
			aw &= ~0xFFu;
			zero = (uint8_t)(aw - v33_read8(((ds0 << 4) + 0xB0u) & 0xFFFFFu)) == 0u;
			if (zero == 0u)
			{
				v33_block(0x2DFF3);
				v33_write16(ds0 << 4, 0xE1AFu);
			}
			v33_block(0x2DFF9);
			v33_write8(((ds0 << 4) + 0xB0u) & 0xFFFFFu, (uint8_t)aw);
		}
	}
	v33_block(0x2DFFC);
	zero = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E003);
		aw = 0x3Du;
		sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x2E00B);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E012);
		aw = 0x40u;
		sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x2E019);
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

void sub_2E01A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2E01A);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E01F);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x200u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0x80u);
	aw = 0x800u;
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E036);
		aw = 0u - aw;
	}
	v33_block(0x2E038);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	ix = 0xC6A5u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E04C);
	v33_write16(ds0 << 4, 0xE058u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2E058(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E058(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2E058);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E05D);
	sub_2E608(&ignored16, &cw, &dw, &bw, &bp, &ignored16_3, &iy, &ignored16_4, &carry, &direction);
	v33_block(0x2E060);
	aw = 0x40u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E067);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E06D);
		v33_write16(ds0 << 4, 0xE1AFu);
	}
	v33_block(0x2E073);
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

void sub_2E074(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2E074);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E079);
	ix = 0xC6D6u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2E084(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E084(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2E084);
	v33_write16(ds0 << 4, 0xE093u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_2E2F1();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2E093(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E093(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2E093);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E098);
	sub_2E5F8(&aw, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &iy, &ignored16_6, &carry, &direction);
	v33_block(0x2E09B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2E09D);
		v33_write16(ds0 << 4, 0xD681u);
	}
	v33_block(0x2E0A3);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xCA77u;
	sub_203A7(ix, ds1, &aw, &cw, &dw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E0AF);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E0B4);
	t1 = ix & ix;
	ix = t1;
	if (t1 == 0u)
	{
		v33_block(0x2E0CF);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
		{
			v33_block(0x2E0D7);
			v33_write16(ds0 << 4, 0xE143u);
		}
		v33_block(0x2E0DD);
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
	v33_block(0x2E0B8);
	ix = 0xC6E4u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E0C3);
	v33_write16(ds0 << 4, 0xE084u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_block(0x2E0CF);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) != 0u)
	{
		v33_block(0x2E0D7);
		v33_write16(ds0 << 4, 0xE143u);
	}
	v33_block(0x2E0DD);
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

void sub_2E0DE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2E0DE);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E0E3);
	ix = 0xC7D4u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E0EE);
	v33_write16(ds0 << 4, 0xE0FAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2E0FA(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E0FA(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2E0FA);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E0FF);
	sub_2E5F8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2E102);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2E104);
		v33_write16(ds0 << 4, 0xE074u);
	}
	v33_block(0x2E10A);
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

void sub_2E117(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2E117);
	zero = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E11E);
		v33_write16(ds0 << 4, 0xE143u);
	}
	v33_block(0x2E124);
	sub_2E5F8(&aw, &cw, &dw, &bw, &bp, &ignored16, &iy, &ds1, &carry, &direction);
	v33_block(0x2E127);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E12C);
	carry = ix < 5u;
	if (carry == 0u)
	{
		v33_block(0x2E131);
		ix = ((uint32_t)ix << 1) - 0x3641u;
		aw = ROM16(rom_20000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x2E13F);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x2E142);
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

void sub_2E143(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2E143);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E148);
	sub_04292(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E14D);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x121Eu);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) << 1);
	ix = 0xC7E4u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2E165(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E165(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x2E165);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	sub_2E832();
	v33_block(0x2E16D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (uint32_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) << 1);
	sub_2E86D();
	v33_block(0x2E174);
	v33_write16(ds0 << 4, 0xE180u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2E180(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E180(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x2E180);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E185);
	sub_2E608(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2E188);
	t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E18E);
		v33_write16(ds0 << 4, 0xE165u);
	}
	v33_block(0x2E194);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 3u) != 0u)
	{
		v33_block(0x2E19C);
		v33_write16(ds0 << 4, 0xE165u);
	}
	v33_block(0x2E1A2);
	t2 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu) - 1u;
	zero = t2 == 0u;
	v33_write8(((ds0 << 4) + 0x39u) & 0xFFFFFu, t2);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x2E1A8);
		v33_write16(ds0 << 4, 0xE1AFu);
	}
	v33_block(0x2E1AE);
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

void sub_2E1AF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2E1AF);
	aw = 0xB7u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E1B7);
	sub_2113A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E1BC);
	ix = 0xC80Du;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E1C7);
	v33_write16(ds0 << 4, 0xE1D3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2E1D3(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E1D3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2E1D3);
	sub_3DDF4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E1D8);
	sub_2E608(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2E1DB);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2E1DD);
		v33_write16(ds0 << 4, 0xE1E4u);
	}
	v33_block(0x2E1E3);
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

void sub_2E1E4(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x2E1E4);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_2E225(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x2E225);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x2E22E);
		error_screen();
	}
	v33_block(0x2E22F);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, ROM8(rom_20000_ADDRESS + (uint16_t)(ix - 0x1DF7u)));
	aw = 0x54u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E247);
	v33_write16(ds0 << 4, 0xE254u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_2E254(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0;
	uint16_t t1 = 0;

	v33_block(0x2E254);
	sub_20389(&ignored16, &cw, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E259);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu);
	carry = (uint8_t)aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x2E265);
		error_screen();
	}
	v33_block(0x2E266);
	t1 = aw & aw;
	aw = t1;
	if (t1 == 0u)
	{
		v33_block(0x2E27F);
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
	v33_block(0x2E26A);
	sub_2E280(&aw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E26F);
	sub_2E2AB(&aw, &dw, &ignored16_5, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E274);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 4u);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2E27F);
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

void sub_2E280(uint16_t *p_aw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x2E280);
	t1 = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	t2 = t1 - aw;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)aw != (uint32_t)(int16_t)(t1 - aw);
	aux_carry = ((t1 ^ aw ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < aw;
	if (zero)
	{
		v33_block(0x2E2AA);
		*p_aw = aw;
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
	v33_block(0x2E286);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, aw);
	aw = (aw & 0xFFu) + v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	carry = aw < 0x10u;
	if (carry == 0u)
	{
		v33_block(0x2E294);
		error_screen();
	}
	v33_block(0x2E295);
	t3 = ((uint32_t)aw << 1) - 0x1E17u;
	ix = ROM16(rom_20000_ADDRESS + t3);
	v33_cycles(t3 & 1u ? 7u : 5u);
	t4 = ix + 1u;
	overflow = (uint32_t)(int16_t)ix - (int16_t)0xFFFFu != (uint32_t)(int16_t)(ix + 1u);
	aux_carry = ((ix ^ 0xFFFFu ^ t4) >> 4) & 1u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8((uint8_t)t4);
	carry = ix < 0xFFFFu;
	if (zero == 0u)
	{
		v33_block(0x2E2A3);
		iy = 0x2000u;
		sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x2E2AA);
	*p_aw = aw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_2E2AB(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t aw_2 = 0, dw = 0;
	uint16_t aw = 0, bw = 0, dw_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x2E2AB);
	aw = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	dw = (uint8_t)(aw >> 8);
	aw = (aw & 0xFFu) - 1u;
	carry = aw < 3u;
	if (carry == 0u)
	{
		v33_block(0x2E2B8);
		error_screen();
	}
	v33_block(0x2E2B9);
	ix = (uint32_t)aw << 1;
	bw = ROM16(rom_20000_ADDRESS + (uint16_t)(ix - 0x1DF3u));
	v33_cycles((ix - 0x1DF3u) & 1u ? 7u : 5u);
	aw_2 = (uint8_t)dw;
	if ((aw_2 & 0x80u) != 0u)
	{
		v33_block(0x2E2C8);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x2E2CE);
	ix = (aw_2 & 0x7Fu) << 1;
	t1 = bw + ix;
	aw = ROM16(rom_20000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2E2E0);
		aw = (aw & ~0xFFu) | (uint8_t)(0u - aw);
	}
	v33_block(0x2E2E2);
	dw_2 = aw >> 8;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + ((aw & 0xFFu) | (((uint8_t)aw >> 7 ? 0xFFu : 0u) << 8)));
	aw = dw_2;
	aw |= (aw >> 7 ? 0xFFu : 0u) << 8;
	t2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t3 = t2 + aw;
	overflow = (uint32_t)(int16_t)t2 + (int16_t)aw != (uint32_t)(int16_t)(t2 + aw);
	aux_carry = ((t2 ^ aw ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	carry = (uint16_t)(t2 + aw) < t2;
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, t3);
	*p_aw = aw;
	*p_dw = (*p_dw & 0xFF00u) | dw_2;
	*p_bw = bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_2E2F1(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x2E2F1);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E2F9);
	v33_write16((uint32_t)ds1 << 4, 0x5D8u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu, v33_read16(ds0 << 4));
	v33_write16((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, 0x48u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0x5Au);
}

void sub_2E329(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x2E329);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E331);
	v33_write16((uint32_t)ds1 << 4, 0xE347u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	aw = v33_read16(ds0 << 4);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, aw);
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

void sub_2E347(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2E347);
	aw = 0x54u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E355);
	ix = 0xC898u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E360);
	v33_write16(ds0 << 4, 0xE36Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2E36C(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E36C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0, iy = 0;

	v33_block(0x2E36C);
	sub_20389(&aw, &cw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E371);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2E376);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2E378);
		v33_write16(ds0 << 4, 0xE1E4u);
	}
	v33_block(0x2E37E);
	sub_656F5(&ignored16_3, &cw, &dw, &bw, &bp, &ix_2, &iy, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E383);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (uint16_t)(aw - v33_read16((uint32_t)ds1 << 4)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x2E391);
		v33_write16(ds0 << 4, 0xE1E4u);
	}
	v33_block(0x2E397);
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

void sub_2E398(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x2E398);
	cw = 0x30u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E3A0);
	v33_write16((uint32_t)ds1 << 4, 0xE3BEu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_20A64(ds1);
	v33_block(0x2E3B3);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	aw = t1;
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, aw);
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

void sub_2E3BE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2E3BE);
	aw = 0x69u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E3C6);
	aw = 0x54u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &ignored16, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E3D4);
	iy = 0x3F0u;
	sub_706E1(iy, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E3DC);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, aw);
	ix = 0xC410u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E3EA);
	v33_write16(ds0 << 4, 0xE41Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	aw = 0x20u;
	dw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2E405);
		aw = 0u - aw;
		dw = 0u - dw;
	}
	v33_block(0x2E409);
	dw = (uint32_t)dw << 1;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x20u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, dw);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2E41D);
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

void sub_2E41E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x2E41E);
	sub_20078(direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E423);
	sub_3DBE6(&aw, &cw, &dw, &ignored16_7, &bp, &ix, &ignored16_8, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E428);
	sub_03C9A(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x2E42D);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x2E435);
		v33_write16(ds0 << 4, 0xE466u);
	}
	v33_block(0x2E43B);
	aw = 0x44u;
	sub_657D0(&aw, &cw, &dw, &bw, &bp, &ignored16_5, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E442);
	aw = v33_read8(((ds0 << 4) + 0x56u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, aw);
	sub_20116(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E44F);
	t1 = ix & ix;
	ix = t1;
	if (t1 != 0u)
	{
		v33_block(0x2E453);
		v33_write16(ds0 << 4, 0xE466u);
	}
	v33_block(0x2E459);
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

void sub_2E466(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x2E466);
	aw = 0xB7u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E46E);
	v33_write8(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ROM8(rom_20000_ADDRESS + (uint16_t)(v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) - 0x1BA6u)));
	aw = 0xFE67u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x2E485);
		aw = 0u - aw;
	}
	v33_block(0x2E487);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCAu);
	ix = 0xC425u;
	iy = 0x2000u;
	sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E4A1);
	v33_write16(ds0 << 4, 0xE4ADu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_2E4AD(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_2E4AD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x2E4AD);
	v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu));
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E4B8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x2E4BA);
		v33_write16(ds0 << 4, 0xE4D6u);
	}
	v33_block(0x2E4C0);
	sub_2E5F8(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &direction);
	v33_block(0x2E4C3);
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

void sub_2E4D6(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x2E4D6);
	ix = 0xE4C4u;
	sub_3D601(&ignored16, &cw, &bw, &ignored16_2, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E4DE);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_2E4E3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x2E4E3);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x2E4EB);
	v33_write16((uint32_t)ds1 << 4, 0xE509u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	sub_20A64(ds1);
	v33_block(0x2E4FE);
	t1 = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	aw = t1;
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, aw);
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
