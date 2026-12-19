/**
 *    Name:        main_03.c
 *    Description: the main program's functions, part 03 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_09521(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t bw = 0, ds1 = 0;

	v33_block(0x09521);
	v33_write16(ds0 << 4, 0x952Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_0952D(direction, p_bw, p_bp, p_ds1);
}

void sub_0952D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	for (;;)
	{
		v33_block(0x0952D);
		ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
		ds1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
		bw = v33_read8((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
		bw = (uint8_t)((uint32_t)bw << 1) - 0x6AC1u;
		jump_target = v33_read16(bw);
		switch (jump_target)
		{
		case 0x00954Du:
			v33_block(0x0954D);
			bp = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu);
			v33_cycles((ix + 1u) & 1u ? 7u : 5u);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 3u)) & 0xFFFFFu);
			v33_cycles((ix + 3u) & 1u ? 7u : 5u);
			dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 5u)) & 0xFFFFFu);
			v33_cycles((ix + 5u) & 1u ? 7u : 5u);
			sub_02111(dw, &aw, &bp);
			v33_block(0x0955E);
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 7u);
			continue;
		case 0x009581u:
			v33_block(0x09581);
			v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu));
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 2u);
			continue;
		case 0x00958Fu:
			v33_block(0x0958F);
			t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
			zero = t1 == 0u;
			v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
			if (zero ^ 1u)
			{
				v33_block(0x0959C);
				*p_bw = bw;
				*p_bp = bp;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x09595);
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 1u);
			continue;
		case 0x00959Du:
			break;
		case 0x0095A6u:
			v33_block(0x095A6);
			t2 = ix + 1u;
			ix = v33_read16((((uint32_t)ds1 << 4) + t2) & 0xFFFFFu);
			v33_cycles(t2 & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, ix);
			continue;
		case 0x0095B1u:
			v33_block(0x095B1);
			*p_bp = bp_2;
			*p_ds1 = ds1;
			sub_027CE(direction, &ignored16, p_bp, p_ds1);
			*p_bw = bw;
			return;
		}
		break;
	}
	v33_block(0x0959D);
	jump_target_2 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 3u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 1u)) & 0xFFFFFu)) & 0xFFFFFu;
	switch (jump_target_2)
	{
	case 0x00C80Au:
		ix = sub_0C80A();
		break;
	case 0x00D51Au:
		ix = sub_0D51A();
		break;
	case 0x00D54Du:
		ix = sub_0D54D();
		break;
	case 0x00D580u:
		ix = sub_0D580();
		break;
	case 0x00D596u:
		ix = sub_0D596();
		break;
	case 0x00D611u:
		ix = sub_0D611();
		break;
	}
	v33_block(0x095A1);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, ix);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_097C6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x097C6);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16, &bw);
	v33_block(0x097CE);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_2, &bp, &ds1, &carry);
	v33_block(0x097DB);
	v33_write16((uint32_t)ds1 << 4, 0xA06Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0x9745u);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x9804u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_09804(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x09804);
	zero = v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x09813);
		sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3);
		v33_block(0x09818);
		cw = 0u;
		sub_02774(cw, &ignored16, &bp, &ds1_2, &carry);
		v33_block(0x09820);
		v33_write16((uint32_t)ds1_2 << 4, 0x9F38u);
		v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x20u);
		v33_write16(ds0 << 4, 0x9840u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1_2;
		sub_09840(direction, p_bw, p_bp, p_ds1);
		return;
	}
	v33_block(0x0980B);
	sub_04F7C(&bp, &carry);
	v33_block(0x09810);
	if (carry == 0u)
	{
		v33_block(0x09812);
		*p_bp = bp;
		return;
	}
	v33_block(0x09813);
	sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3);
	v33_block(0x09818);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1_2, &carry);
	v33_block(0x09820);
	v33_write16((uint32_t)ds1_2 << 4, 0x9F38u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x20u);
	v33_write16(ds0 << 4, 0x9840u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_09840(direction, p_bw, p_bp, p_ds1);
}

void sub_09840(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t bp_2 = 0, bw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x09840);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x0985D);
		return;
	}
	v33_block(0x09846);
	bp_2 = 0x7BAu;
	sub_0162A(bp_2, &ignored16, &bw_2);
	v33_block(0x0984E);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16_2, p_bp, p_ds1);
	*p_bw = bw_2;
}

void sub_09863(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x09863);
	aw = 0x62u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x09871);
	ix = 0x985Eu;
	iy = 0u;
	sub_0399F(ix, iy);
	v33_block(0x0987C);
	v33_write16(((ds0 << 4) + 0x84u) & 0xFFFFFu, 0x5497u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x104u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xE2u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ds1, &carry);
	v33_block(0x09896);
	v33_write16((uint32_t)ds1 << 4, 0x992Bu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, 0x40u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0x80u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x38u)) & 0xFFFFFu, 0x78u);
	v33_write16(ds0 << 4, 0x98BFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_098BF(aw, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_098BF(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x098BF);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x098C4);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

uint16_t sub_098C5(uint16_t ix, uint16_t ds1, uint32_t direction)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, ix_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x098C5);
	t1 = ix;
	ix_2 = v33_read16((((uint32_t)ds1 << 4) + t1) & 0xFFFFFu);
	v33_cycles(t1 & 1u ? 7u : 5u);
	aw = 0x70u;
	cw = 0xF8u;
	bp = 0x7BAu;
	unk_E07BE = 0u;
	unk_E07C0 = 0u;
	sub_0151A(aw, cw, bp, &bw, &ds1_2);
	v33_block(0x098E0);
	bp = sub_08BBC(bw, ix_2, ds1_2, direction);
	v33_block(0x098E5);
	return bp;
}

void sub_0992B(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, cw = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0992B);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x09931);
		return;
	}
	v33_block(0x09932);
	aw = 0x21u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw_2, &bp_2);
	v33_block(0x09940);
	ix = 0x98E6u;
	iy = 0u;
	sub_0399F(ix, iy);
	v33_block(0x0994B);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x87Fu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF6Fu);
	aw = 0x104u;
	cw = 0xE2u;
	sub_3DE80(aw, cw);
	v33_block(0x09962);
	v33_write16(ds0 << 4, 0x996Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw_2;
	*p_bp = bp_2;
}

void sub_0996F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0996F);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	aw = sub_03758(aw, cw);
	v33_block(0x0997B);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09980);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x09982);
		v33_write16(ds0 << 4, 0x9994u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0998E);
	sub_039C3(&aw, &ignored16_2, &ignored16, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09993);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_09994(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x09994);
	aw = 0x444u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x0999F);
		aw = 0u - aw;
	}
	v33_block(0x099A1);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x10Eu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFF7u);
	v33_write16(ds0 << 4, 0x99BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_099BC(direction, p_bw, p_bp, p_ds1);
}

void sub_099BC(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x099BC);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	sub_03758(aw, cw);
	v33_block(0x099C8);
	sub_3DE08(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x099CD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x099CF);
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_027CE(direction, &ignored16, p_bp, p_ds1);
		return;
	}
	v33_block(0x099D4);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 0x20u;
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, aw);
	sub_039C3(&aw, &ignored16_3, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x099EE);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_099FF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x099FF);
	bw = 0x95B6u;
	ds1 = 0u;
	sub_08E7A(bw, ds1);
	v33_block(0x09A0B);
	aw = 0xB7u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x09A19);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xFFB0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xE0u);
	bp = 0x7BAu;
	unk_E07BE = 0u;
	unk_E07C0 = 4u;
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x48u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 0x28u;
	sub_0151A(aw, cw, bp, &bw, &ds1);
	v33_block(0x09A44);
	cw = ds1;
	ix = 0x970Eu;
	iy = 0u;
	sub_092B7(cw, bw, bp, ix, iy);
	v33_block(0x09A51);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0x99EFu);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x800u);
	v33_write16(ds0 << 4, 0x9A7Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_09A7B(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x09A7B);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	sub_037BB(&ignored16, &bw, &ds1, &carry);
	v33_block(0x09A84);
	aw = stack;
	if (carry)
	{
		v33_block(0x09AA3);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_027CE(direction, &ignored16, p_bp, p_ds1);
		*p_bw = bw;
		return;
	}
	v33_block(0x09A87);
	aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = 0u;
	bp = 0x7BAu;
	sub_014D4(aw, cw, bp);
	v33_block(0x09A95);
	ix = 0x9C4Fu;
	aw = 1u;
	cw = 0u;
	sub_0395E(aw, cw, ix, &bw, &bp);
	v33_block(0x09AA2);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_09C6A(uint16_t ds1, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t aw = 0, cw = 0, ignored16 = 0, ix = 0;
	uint16_t saved_bw = 0, saved_ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x09C6A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0u);
	for (;;)
	{
		v33_block(0x09C7C);
		aw = v33_read16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero)
			break;
		v33_block(0x09C84);
		cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 4u)) & 0xFFFFFu);
		v33_cycles((bw + 4u) & 1u ? 7u : 5u);
		zero = (uint16_t)(ix + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x09C91);
			t1 = (unk_E2546 + 1u) * 2u - 0x645Fu;
			ix = v33_read16(t1);
			v33_cycles(t1 & 1u ? 7u : 5u);
		}
		v33_block(0x09C9E);
		saved_bw = bw;
		saved_ds1 = ds1;
		sub_0395E(aw, cw, ix, &ignored16, &bp);
		v33_block(0x09CA5);
		ds1 = saved_ds1;
		bw = saved_bw + 6u;
	}
	v33_block(0x09CAC);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_09DB6(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;

	v33_block(0x09DB6);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = 0x9AD5u;
	sub_08E7A(bw, ds1);
	v33_block(0x09DC2);
	bp = 0x86Eu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	unk_E0872 = 0u;
	v33_cycles(0u ? 5u : 3u);
	unk_E0874 = 0u;
	v33_cycles(0u ? 5u : 3u);
	ix = 0x9AE1u;
	sub_013F3(bp, ix, ds1);
	v33_block(0x09DD9);
	sub_01575(bp, direction, &cw, &ignored16);
	v33_block(0x09DDE);
	aw = 0x7BAu;
	bw = 0u;
	do
	{
		v33_block(0x09DE3);
		sub_00E51(aw, cw, bw);
		v33_block(0x09DE8);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x09DEF);
	sub_00E31();
	v33_block(0x09DF4);
	v33_write16(ds0 << 4, 0x9E01u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_09E01(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bw = 0;

	v33_block(0x09E01);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x800u);
	v33_write16(ds0 << 4, 0x9E13u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_09E13(direction, p_bw, p_bp, p_ds1);
}

void sub_09E13(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1_2 = 0, ignored16 = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

	v33_block(0x09E13);
	bw = 0u;
	do
	{
		v33_block(0x09E15);
		aw = 0x7BAu;
		cw = bw & 7u;
		t1 = v33_read8(((ds0 << 4) + 0x39u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)cw - (int8_t)t1 != (uint32_t)(int8_t)(cw - t1);
		negative = (uint8_t)(cw - t1) >> 7;
		if (negative == overflow)
		{
			v33_block(0x09E24);
			aw = 0x86Eu;
		}
		v33_block(0x09E27);
		sub_00E51(aw, cw, bw);
		v33_block(0x09E2C);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x09E33);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 0x30u;
	negative = t2 >> 15;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2);
	if (negative ^ 1u)
	{
		v33_block(0x09E4A);
		*p_bw = bw;
		return;
	}
	v33_block(0x09E3A);
	v33_write16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_09E4B(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t bw = 0, ds1 = 0;

	v33_block(0x09E4B);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x40u);
	v33_write16(ds0 << 4, 0x9E5Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_09E5D(direction, p_bw, p_bp, p_ds1);
}

void sub_09E5D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x09E5D);
	bw = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) * 2u;
	ds1 = 0u;
	aw = v33_read16((uint16_t)(bw + 0x3CF9u));
	v33_cycles((bw + 0x3CF9u) & 1u ? 7u : 5u);
	aw = (uint16_t)(aw * 0xC0u) >> 8;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0u - aw + 0xC0u);
	cw = aw + 0xC0u;
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	bw = 0u;
	do
	{
		v33_block(0x09E89);
		aw = 0x7F6u;
		t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		t2 = bw - t1;
		overflow = (uint32_t)(int16_t)bw - (int16_t)t1 != (uint32_t)(int16_t)(bw - t1);
		negative = t2 >> 15;
		zero = t2 == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x09E92);
			t3 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			overflow = (uint32_t)(int16_t)bw - (int16_t)t3 != (uint32_t)(int16_t)(bw - t3);
			negative = (uint16_t)(bw - t3) >> 15;
			if (((negative != overflow) ^ 1u) == 0u)
			{
				v33_block(0x09E98);
				aw = 0x86Eu;
			}
		}
		v33_block(0x09E9B);
		sub_00E51(aw, cw, bw);
		v33_block(0x09EA0);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x09EA7);
	t4 = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 2u;
	negative = t4 >> 15;
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, t4);
	if (negative ^ 1u)
	{
		v33_block(0x09EC3);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x09EAE);
	sub_00E11();
	v33_block(0x09EB3);
	v33_write16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_bp = bp_2;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_09EC4(void)
{
	v33_block(0x09EC4);
	sub_00E29();
	v33_block(0x09EC9);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x9EDCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

uint16_t sub_09EDC(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0;

	v33_block(0x09EDC);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 4u;
	carry = aw < 0x3Fu;
	if (carry == 0u)
	{
		v33_block(0x09EE7);
		aw = 0x3Fu;
		v33_write16(ds0 << 4, 0x9F24u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x09EF6);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	return sub_09EF9();
}

uint16_t sub_09EF9(void)
{
	uint32_t carry = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0;

	v33_block(0x09EF9);
	bw = 0u;
	do
	{
		v33_block(0x09EFB);
		aw = 0x86Eu;
		cw = 0x6Fu - v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
		negative = (uint16_t)(bw - cw) >> 15;
		if (negative == overflow)
		{
			v33_block(0x09F09);
			cw = 0x6Fu + v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
			overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
			negative = (uint16_t)(bw - cw) >> 15;
			if (((negative != overflow) ^ 1u) == 0u)
			{
				v33_block(0x09F14);
				aw = 0x7F6u;
			}
		}
		v33_block(0x09F17);
		sub_00E51(aw, cw, bw);
		v33_block(0x09F1C);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x09F23);
	return bw;
}

void sub_09F24(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x09F24);
	bw = sub_09EF9();
	v33_block(0x09F29);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_09F38(void)
{
	v33_block(0x09F38);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Fu);
	v33_write16(ds0 << 4, 0x9F4Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

uint16_t sub_09F4B(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0;

	v33_block(0x09F4B);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = aw < 4u;
	aw -= 4u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x09F53);
		aw = 0u;
		v33_write16(ds0 << 4, 0x9F24u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x09F62);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	return sub_09EF9();
}

void sub_0A06F(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t stack = 0, saved_iy = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;
	uint32_t jump_target = 0, jump_target_2 = 0;

	v33_block(0x0A06F);
	iy = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	for (;;)
	{
		v33_block(0x0A073);
		bw = ((uint32_t)v33_read8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu) << 1) - 0x5F7Fu;
		jump_target = v33_read16(bw);
		switch (jump_target)
		{
		case 0x00A095u:
			v33_block(0x0A095);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
			cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
			v33_cycles((iy + 3u) & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
			bp = 0x7BAu;
			stack = ds1;
			sub_0151A(aw, cw, bp, &bw, &ds1);
			v33_block(0x0A0AD);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, bw);
			v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, ds1);
			ds1 = stack;
			iy += 5u;
			continue;
		case 0x00A0BBu:
			v33_block(0x0A0BB);
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu));
			iy += 2u;
			continue;
		case 0x00A0CAu:
			v33_block(0x0A0CA);
			t1 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu);
			v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
			if (t1 != 1u)
			{
				v33_block(0x0A0D0);
				v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, iy);
				*p_bw = bw;
				*p_bp = bp;
				*p_ds1 = ds1;
				return;
			}
			v33_block(0x0A0D5);
			iy++;
			continue;
		case 0x00A0D8u:
			v33_block(0x0A0D8);
			stack = iy;
			ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			t2 = iy + 3u;
			iy = v33_read16((((uint32_t)ds1 << 4) + t2) & 0xFFFFFu);
			v33_cycles(t2 & 1u ? 7u : 5u);
			bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
			cw = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
			sub_092B7(cw, bw, bp, ix, iy);
			v33_block(0x0A0EE);
			iy = stack + 5u;
			continue;
		case 0x00A10Eu:
			v33_block(0x0A10E);
			cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
			v33_cycles((iy + 1u) & 1u ? 7u : 5u);
			stack = ds1;
			saved_iy = iy;
			bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
			ds1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
			aw = 0u;
			dw = 0u;
			sub_01086(aw, cw, dw, bw, ds1);
			v33_block(0x0A121);
			ds1 = stack;
			iy = saved_iy + 3u;
			continue;
		case 0x00A129u:
			break;
		case 0x00A17Du:
			v33_block(0x0A17D);
			stack = ds1;
			saved_iy = iy;
			ix = iy + 5u;
			jump_target_2 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu)) & 0xFFFFFu;
			switch (jump_target_2)
			{
			case 0x002861u:
				sub_02861(direction, &ignored16, &bp, &ds1);
				break;
			case 0x0098C5u:
				bp = sub_098C5(ix, ds1, direction);
				break;
			case 0x00A1A9u:
				bp = sub_0A1A9(ix, ds1, direction);
				break;
			}
			v33_block(0x0A186);
			ds1 = stack;
			iy = saved_iy + 0xDu;
			continue;
		case 0x00A18Eu:
			v33_block(0x0A18E);
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, iy);
			sub_02954(&ds1, &carry);
			v33_block(0x0A197);
			if (carry ^ 1u)
			{
				v33_block(0x0A19A);
				v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
				*p_bp = bp_2;
				*p_ds1 = ds1;
				sub_027CE(direction, &ignored16, p_bp, p_ds1);
				*p_bw = bw;
				return;
			}
			v33_block(0x0A199);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x0A129);
		v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
		stack = ds1;
		saved_iy = iy;
		cw = 0u;
		sub_02774(cw, &ignored16, &bp, &ignored16_2, &carry);
		v33_block(0x0A137);
		iy = saved_iy;
		ds1 = stack;
		aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 1u)) & 0xFFFFFu);
		v33_cycles((iy + 1u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + bp) & 0xFFFFFu, aw);
		v33_cycles(bp & 1u ? 5u : 3u);
		aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 3u)) & 0xFFFFFu);
		v33_cycles((iy + 3u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 2u) & 1u ? 5u : 3u);
		aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 5u)) & 0xFFFFFu);
		v33_cycles((iy + 5u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
		aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 7u)) & 0xFFFFFu);
		v33_cycles((iy + 7u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x92u) & 1u ? 5u : 3u);
		aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 9u)) & 0xFFFFFu);
		v33_cycles((iy + 9u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x94u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x94u) & 1u ? 5u : 3u);
		aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 0xBu)) & 0xFFFFFu);
		v33_cycles((iy + 0xBu) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x96u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x96u) & 1u ? 5u : 3u);
		iy += 0xDu;
	}
}

uint16_t sub_0A1A9(uint16_t ix, uint16_t ds1, uint32_t direction)
{
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0A1A9);
	bw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	stack = ix;
	sub_021E4(bw, ds1);
	v33_block(0x0A1B2);
	ix_2 = stack;
	bp = 0x7F6u;
	stack = ix_2;
	t1 = ix_2 + 2u;
	ix_2 = v33_read16((((uint32_t)ds1 << 4) + t1) & 0xFFFFFu);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix_2 + 1u) == 0u;
	if (zero)
	{
		v33_block(0x0A1CD);
		sub_0162A(bp, &ignored16_3, &ignored16_2);
	}
	else
	{
		v33_block(0x0A1C0);
		sub_013F3(bp, ix_2, ds1);
		v33_block(0x0A1C5);
		sub_01575(bp, direction, &ignored16, &ignored16_2);
		v33_block(0x0A1CA);
	}
	v33_block(0x0A1D2);
	bp = 0x832u;
	t2 = stack + 4u;
	ix_2 = v33_read16((((uint32_t)ds1 << 4) + t2) & 0xFFFFFu);
	v33_cycles(t2 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix_2 + 1u) == 0u;
	if (zero)
	{
		v33_block(0x0A1EC);
		sub_0162A(bp, &ignored16_3, &ignored16_2);
	}
	else
	{
		v33_block(0x0A1DF);
		sub_013F3(bp, ix_2, ds1);
		v33_block(0x0A1E4);
		sub_01575(bp, direction, &ignored16, &ignored16_2);
		v33_block(0x0A1E9);
	}
	v33_block(0x0A1F1);
	return bp;
}

void sub_0C285(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0;

	v33_block(0x0C285);
	aw = 0x1Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x0C293);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x60u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	unk_E2596 = 0u;
	v33_write16(ds0 << 4, 0xC2B9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_0C2B9(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ix = 0;

	v33_block(0x0C2B9);
	if (unk_E2596 != 0u)
	{
		v33_block(0x0C2C2);
		v33_write16(ds0 << 4, 0xC2D1u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0C2CE);
	v33_block(0x0C318);
	bp = 0x7F6u;
	aw = 0x19u;
	cw = 5u;
	sub_014FF(bp, &aw, &cw);
	v33_block(0x0C326);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	aw -= 0x30u;
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_3E035(aw, cw);
	v33_block(0x0C339);
	ix = 0x91F1u;
	aw = 0xFFF0u;
	cw = 0xCu;
	sub_0395E(aw, cw, ix, &bw, &bp);
	v33_block(0x0C34A);
	zero = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0C352);
		*p_bw = bw;
		*p_bp = bp;
		return;
	}
	v33_block(0x0C353);
	aw = 0x64u;
	sub_0163D(aw);
	v33_block(0x0C35B);
	cw = 6u;
	ix = 0xC1FDu;
	bw = sub_3D659(cw, ix);
	v33_block(0x0C366);
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_0C756(void)
{
	v33_block(0x0C756);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0xC6C9u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0xC76Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_0C76F(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ix = 0;
	uint16_t saved_cw = 0, saved_ix = 0;
	uint8_t t3 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0C76F);
	bp = 0x7F6u;
	aw = 0x13u;
	cw = 1u;
	sub_014FF(bp, &aw, &cw);
	v33_block(0x0C77D);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x11Fu != (uint32_t)(int16_t)(aw - 0x11Fu);
	negative = (uint16_t)(aw - 0x11Fu) >> 15;
	if (negative == overflow)
	{
		v33_block(0x0C789);
		*p_bp = bp;
		return;
	}
	v33_block(0x0C78A);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0xFFC0u != (uint32_t)(int16_t)(aw + 0x40u);
	negative = (uint16_t)(aw + 0x40u) >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x0C78F);
		*p_bp = bp;
		*p_ds1 = ds1_2;
		sub_027CE(direction, &ignored16, p_bp, p_ds1);
		*p_bw = bw;
		return;
	}
	v33_block(0x0C794);
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	t2 = t1 - 0x80u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x80u != (uint32_t)(int16_t)(t1 - 0x80u);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x0C79C);
		*p_bp = bp;
		return;
	}
	v33_block(0x0C79D);
	t3 = v33_read8(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, t3 - 1u);
	if (t3 != 1u)
	{
		v33_block(0x0C7A3);
		*p_bp = bp;
		return;
	}
	v33_block(0x0C7A4);
	ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	ds1_2 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	zero = (uint8_t)(v33_read8((((uint32_t)ds1_2 << 4) + ix) & 0xFFFFFu) + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0C7B2);
		ix = 0xC6C9u;
	}
	v33_block(0x0C7B5);
	v33_write8(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read8((((uint32_t)ds1_2 << 4) + ix) & 0xFFFFFu));
	ix++;
	cw = 0u;
	do
	{
		v33_block(0x0C7BE);
		saved_cw = cw;
		saved_ix = ix;
		ds1_2 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
		bw = (bw & ~0xFFu) | v33_read8((((uint32_t)ds1_2 << 4) + ix) & 0xFFFFFu);
		zero = (uint8_t)(bw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x0C7CC);
			bw = (bw & 0xFFu) * 6u + cw * 2u - 0x3955u;
			ix = v33_read16((((uint32_t)ds1_2 << 4) + bw) & 0xFFFFFu);
			v33_cycles(bw & 1u ? 7u : 5u);
			aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw = 0u - ((uint32_t)cw << 5) + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			bp = 0x7F6u;
			sub_0151A(aw, cw, bp, &bw, &ds1_2);
			v33_block(0x0C7F2);
			sub_08BD8(aw, ix, ds1_2, direction, &bw, &bp);
		}
		v33_block(0x0C7F7);
		ix = saved_ix + 1u;
		cw = saved_cw + 1u;
		carry = cw < 3u;
	} while (carry);
	v33_block(0x0C800);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
}

uint16_t sub_0C80A(void)
{
	uint16_t ix = 0;

	v33_block(0x0C80A);
	ix = 0xC805u;
	if (unk_E2554 >= 0x310u)
	{
		v33_block(0x0C816);
		ix = 0xC81Au;
	}
	v33_block(0x0C819);
	return ix;
}

void sub_0C8D1(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t bw = 0, ds1 = 0;

	v33_block(0x0C8D1);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xC805u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_09521(direction, p_bw, p_bp, p_ds1);
}

void sub_0CE46(void)
{
	uint32_t carry = 0;
	uint16_t cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0CE46);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x0CE4E);
	v33_write16((uint32_t)ds1 << 4, 0xCE5Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_0CE5D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t bp_2 = 0, bw_2 = 0, ds1_2 = 0, ignored16 = 0, ix = 0;

	v33_block(0x0CE5D);
	carry = sub_02D52();
	v33_block(0x0CE62);
	if (carry == 0u)
	{
		v33_block(0x0CE64);
		return;
	}
	v33_block(0x0CE65);
	bp_2 = 0x86Eu;
	unk_E0874 = 0xFF20u;
	ds1_2 = 0u;
	ix = 0xCCB3u;
	sub_013F3(bp_2, ix, ds1_2);
	v33_block(0x0CE79);
	sub_01575(bp_2, direction, &ignored16, &bw_2);
	v33_block(0x0CE7E);
	sub_00500();
	v33_block(0x0CE83);
	v33_write16(ds0 << 4, 0xCE90u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
}

void sub_0CE90(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t bp = 0;

	v33_block(0x0CE90);
	sub_00E39();
	v33_block(0x0CE95);
	v33_write16(ds0 << 4, 0xCEA1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_0CEA1(direction, p_bw, p_bp, p_ds1);
}

void sub_0CEA1(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, ignored16 = 0;

	v33_block(0x0CEA1);
	aw = unk_E084E * 0x80u;
	cw = (uint32_t)(uint8_t)unk_E0850 << 8;
	bp = 0x86Eu;
	sub_014A5(aw, cw, bp);
	v33_block(0x0CEBA);
	sub_015A1(direction, &bw, &bp);
	v33_block(0x0CEBF);
	if (unk_E2554 < 0x300u)
	{
		v33_block(0x0CED2);
		*p_bw = bw;
		*p_bp = bp;
		return;
	}
	v33_block(0x0CEC8);
	sub_00E11();
	v33_block(0x0CECD);
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_0CF19(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x0CF19);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x0CF21);
	v33_write16((uint32_t)ds1 << 4, 0xCF9Eu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	bp = 0x86Eu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	ix = 0xCED3u;
	sub_013F3(bp, ix, ds1);
	v33_block(0x0CF3E);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x100u);
	sub_00E21();
	v33_block(0x0CF49);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0xCEE7u);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xCF6Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0CF6D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t stack = 0, stack_4 = 0;

	v33_block(0x0CF6D);
	stack = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_037BB(&ignored16, &bw, &ds1, &carry);
	v33_block(0x0CF7A);
	cw = stack_4;
	aw = stack;
	if (carry ^ 1u)
	{
		v33_block(0x0CF88);
		aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		bp = 0x86Eu;
		sub_014D4(aw, cw, bp);
		v33_block(0x0CF98);
		sub_015A1(direction, &bw, &bp);
		v33_block(0x0CF9D);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0CF7E);
	sub_00E11();
	v33_block(0x0CF83);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_0CF9E(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x0CF9E);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	aw = 0x38u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &bp);
	v33_block(0x0CFB2);
	v33_write16(ds0 << 4, 0xCFBEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	sub_0CFBE(p_bw, p_bp);
}

void sub_0CFBE(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0;
	uint16_t saved_cw = 0, saved_bw = 0;
	uint32_t t1 = 0;

	v33_block(0x0CFBE);
	aw = (uint8_t)(unk_E2564 >> 8u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, (aw | ((aw >> 7 ? 0xFFu : 0u) << 8)) + unk_E2556 - 0x340u);
	aw_2 = unk_E2554;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0u - (aw_2 & 0x3Fu) + 0x60u);
	aw_2 = (int16_t)aw_2 >> 6;
	t1 = 0xAu == 0u;
	dw = t1 ? 0u : v33_divu16(aw_2, 0xAu) >> 16;
	if (t1 | ((t1 ^ 1u) & v33_divu16_overflow(aw_2, 0xAu)))
		error_screen();
	v33_block(0x0CFEB);
	bw = ((uint32_t)dw << 1) - 0x30FBu;
	cw = 6u;
	do
	{
		v33_block(0x0CFF6);
		saved_cw = cw;
		saved_bw = bw;
		ix = v33_read16(bw);
		v33_cycles(bw & 1u ? 7u : 5u);
		sub_03919(ix, &ignored16, &bp);
		v33_block(0x0D000);
		cw = saved_cw;
		bw = saved_bw + 2u;
		carry = bw < 0xCF19u;
		if (carry == 0u)
		{
			v33_block(0x0D00B);
			bw = 0xCF05u;
		}
		v33_block(0x0D00E);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x40u);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0D015);
	*p_bw = bw;
	*p_bp = bp;
}

uint16_t sub_0D51A(void)
{
	uint16_t ix = 0;

	v33_block(0x0D51A);
	ix = 0xD4E2u;
	if (unk_E2554 >= 0x3C0u)
	{
		v33_block(0x0D526);
		ix = 0xD52Au;
	}
	v33_block(0x0D529);
	return ix;
}

uint16_t sub_0D54D(void)
{
	uint16_t ix = 0;

	v33_block(0x0D54D);
	ix = 0xD52Au;
	if (unk_E2554 >= 0x5C0u)
	{
		v33_block(0x0D559);
		ix = 0xD55Du;
	}
	v33_block(0x0D55C);
	return ix;
}

uint16_t sub_0D580(void)
{
	uint16_t ix = 0;

	v33_block(0x0D580);
	ix = 0xD55Du;
	if (unk_E2554 >= 0xAA0u)
	{
		v33_block(0x0D58C);
		ix = 0xD590u;
	}
	v33_block(0x0D58F);
	return ix;
}

uint16_t sub_0D596(void)
{
	uint16_t ix = 0;

	v33_block(0x0D596);
	ix = 0xD591u;
	if (unk_E2554 >= 0x200u)
	{
		v33_block(0x0D5A2);
		ix = 0xD5A6u;
	}
	v33_block(0x0D5A5);
	return ix;
}

uint16_t sub_0D611(void)
{
	uint16_t ix = 0;

	v33_block(0x0D611);
	ix = 0xD5A6u;
	if (unk_E2554 >= 0x500u)
	{
		v33_block(0x0D61D);
		ix = 0xD621u;
	}
	v33_block(0x0D620);
	return ix;
}

void sub_0D622(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x0D622);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x0D62A);
	v33_write16((uint32_t)ds1 << 4, 0x9521u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0xD4E2u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x0D64C);
	v33_write16((uint32_t)ds1 << 4, 0x9521u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0xD591u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x92u)) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0xD480u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0x7F6u);
	v33_write16(ds0 << 4, 0xD685u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0D685(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t saved_bw = 0;

	v33_block(0x0D685);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu);
	v33_cycles(bw & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		v33_block(0x0D6C3);
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_027CE(direction, &ignored16, p_bp, p_ds1);
		*p_bw = bw;
		return;
	}
	v33_block(0x0D695);
	bp = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	dw = v33_read16((0xE0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu);
	v33_cycles((bp + 0x20u) & 1u ? 7u : 5u);
	dw += v33_read16((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu);
	v33_cycles((bp + 0x2Cu) & 1u ? 8u : 6u);
	carry = aw < dw;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0D6A3);
		cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		carry = aw < 0x1BFu;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0D6AC);
			ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 4u)) & 0xFFFFFu);
			v33_cycles((bw + 4u) & 1u ? 7u : 5u);
			iy = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 6u)) & 0xFFFFFu);
			v33_cycles((bw + 6u) & 1u ? 7u : 5u);
			saved_bw = bw;
			ds1 = sub_0D6C8(aw, cw, bp, ix, iy);
			v33_block(0x0D6BA);
			bw = saved_bw + 8u;
			v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, bw);
		}
	}
	v33_block(0x0D6C2);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_0D6C8(uint16_t aw, uint16_t cw, uint16_t bp, uint16_t ix, uint16_t iy)
{
	uint32_t carry = 0;
	uint16_t bw = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0;
	uint16_t saved_aw = 0, saved_cw = 0, saved_ix = 0, saved_iy = 0, saved_bp = 0;

	v33_block(0x0D6C8);
	saved_aw = aw;
	saved_cw = cw;
	saved_ix = ix;
	saved_iy = iy;
	saved_bp = bp;
	cw_2 = 0u;
	bw = 0x40C0u;
	sub_02763(cw_2, &ignored16, &bw, &ignored16_2, &ds1, &carry);
	v33_block(0x0D6DA);
	v33_write16((uint32_t)ds1 << 4, 0xD76Au);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	ix_2 = saved_ix;
	v33_write16((((uint32_t)ds1 << 4) + 0xA8u) & 0xFFFFFu, saved_aw);
	v33_write16((((uint32_t)ds1 << 4) + 0xAAu) & 0xFFFFFu, saved_cw);
	v33_write16((((uint32_t)ds1 << 4) + 0xA6u) & 0xFFFFFu, saved_bp);
	v33_write16((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu, ix_2);
	v33_write16((((uint32_t)ds1 << 4) + 0xA0u) & 0xFFFFFu, ix_2);
	v33_write16((((uint32_t)ds1 << 4) + 0xA2u) & 0xFFFFFu, saved_iy);
	v33_write16((((uint32_t)ds1 << 4) + 0xAEu) & 0xFFFFFu, 0u);
	v33_write16((((uint32_t)ds1 << 4) + 0xB0u) & 0xFFFFFu, 0u);
	return ds1;
}

void sub_0D76A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = 0, ds1 = 0;

	v33_block(0x0D76A);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, 1u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_0D770(direction, p_bw, p_bp, p_ds1);
}

void sub_0D770(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0D770);
	iy = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
	v33_cycles(iy & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0D77C);
		iy = v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu);
		aw = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
		v33_cycles(iy & 1u ? 7u : 5u);
	}
	v33_block(0x0D783);
	ix = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
	v33_cycles((iy + 2u) & 1u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, iy + 4u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	aw = v33_read16(((ds0 << 4) + 0xA8u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0xAAu) & 0xFFFFFu);
	bp = v33_read16(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	sub_014FF(bp, &aw, &cw);
	v33_block(0x0D7A1);
	aw += v33_read16(((ds0 << 4) + 0xAEu) & 0xFFFFFu);
	cw += v33_read16(((ds0 << 4) + 0xB0u) & 0xFFFFFu);
	sub_08C2A(aw, ix, &dw, &zero);
	v33_block(0x0D7AE);
	t1 = dw;
	dw = v33_read16(((ds0 << 4) + 0xACu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xACu) & 0xFFFFFu, t1);
	if (zero)
	{
		v33_block(0x0D7BD);
		sub_0151A(aw, cw, bp, &bw, &ds1);
		v33_block(0x0D7C2);
		sub_08BD8(aw, ix, ds1, direction, &bw, &bp);
		v33_block(0x0D7C7);
		v33_write16(ds0 << 4, 0xD7D3u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_0D7D3();
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0D7B4);
	zero = (dw & dw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0D7C7);
		v33_write16(ds0 << 4, 0xD7D3u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_0D7D3();
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0D7B8);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_0D7D3(void)
{
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x0D7D3);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0D7D9);
		v33_write16(ds0 << 4, 0xD770u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0D7E5);
}

void sub_0D824(uint16_t aw, uint16_t cw)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw_2 = 0, ds1 = 0, dw = 0, ignored16 = 0, iy = 0;
	uint16_t saved_aw = 0, saved_cw = 0, saved_iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0D824);
	iy = 0xD7E6u;
	for (;;)
	{
		v33_block(0x0D827);
		t1 = v33_read16(iy);
		v33_cycles(iy & 1u ? 8u : 6u);
		if (t1 == 0xFFFFu)
			break;
		v33_block(0x0D82D);
		saved_aw = aw;
		saved_cw = cw;
		saved_iy = iy;
		cw_2 = 0u;
		bw = 0x40C0u;
		sub_02763(cw_2, &ignored16, &bw, &bp, &ds1, &carry);
		v33_block(0x0D83B);
		v33_write16((uint32_t)ds1 << 4, 0xD90Eu);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		iy = saved_iy;
		cw = saved_cw;
		aw = saved_aw;
		dw = v33_read16(iy);
		v33_cycles(iy & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, dw);
		v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
		dw = aw + v33_read16((uint16_t)(iy + 2u));
		v33_cycles((iy + 2u) & 1u ? 8u : 6u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, dw);
		v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, cw);
		v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
		dw = v33_read16((uint16_t)(iy + 4u));
		v33_cycles((iy + 4u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, dw);
		v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
		dw = v33_read16((uint16_t)(iy + 6u));
		v33_cycles((iy + 6u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu, dw);
		v33_cycles((bp + 0x2Cu) & 1u ? 5u : 3u);
		dw = v33_read16((uint16_t)(iy + 8u));
		v33_cycles((iy + 8u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x2Eu)) & 0xFFFFFu, dw);
		v33_cycles((bp + 0x2Eu) & 1u ? 5u : 3u);
		iy += 0xAu;
	}
	v33_block(0x0D879);
}

void sub_0D87A(uint32_t direction)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;

	v33_block(0x0D87A);
	bp = 0x7F6u;
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	sub_014FF(bp, &aw, &cw);
	v33_block(0x0D889);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw - 0x80u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0x22u);
	sub_0151A(aw, cw, bp, &bw, &ds1);
	v33_block(0x0D8A1);
	ix = v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	sub_08BD8(aw, ix, ds1, direction, &bw, &ignored16);
	v33_block(0x0D8AA);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u;
	sub_0D824(aw, cw);
	v33_block(0x0D8B7);
	aw = 0x88u;
	sub_0163D(aw);
	v33_block(0x0D8BF);
}

void sub_0D8C0(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint16_t stack = 0;

	v33_block(0x0D8C0);
	stack = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x32u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0x8910u);
	sub_0D87A(direction);
	v33_block(0x0D8D9);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x22u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_24CFF(p_bw, p_bp, p_ds1);
}

void sub_0D8E7(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint16_t stack = 0;

	v33_block(0x0D8E7);
	stack = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, 0x37u);
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x94u) & 0xFFFFFu, 0x891Cu);
	sub_0D87A(direction);
	v33_block(0x0D900);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + 0x31u);
	v33_write16(((ds0 << 4) + 0x90u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_24CFF(p_bw, p_bp, p_ds1);
}

void sub_0D90E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x0D90E);
	aw = 0x48u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &ignored16);
	v33_block(0x0D91C);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFAFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 3u);
	v33_write16(ds0 << 4, 0xD93Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_0D93A(direction, p_bw, p_bp, p_ds1);
}

void sub_0D93A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x0D93A);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x4000u);
	sub_20078(0u, direction, &ignored16_2, &ds1);
	v33_block(0x0D945);
	sub_3DBE6(&ignored16_2, &ignored16, &bw, &bp, &ds1);
	v33_block(0x0D94A);
	sub_3DE08(&ignored16_2, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0D94F);
	if (carry ^ 1u)
	{
		v33_block(0x0D95C);
		ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
		sub_03919(ix, &bw_2, &bp);
		v33_block(0x0D965);
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0D951);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x0D966);
		*p_bp = bp;
		*p_ds1 = ds1_2;
		sub_027CE(direction, &ignored16_2, p_bp, p_ds1);
		*p_bw = bw;
		return;
	}
	v33_block(0x0D957);
	sub_3DE3B(ignored16);
	v33_block(0x0D95C);
	ix = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_03919(ix, &bw_2, &bp);
	v33_block(0x0D965);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0F56A(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t cw = 0;

	v33_block(0x0F56A);
	cw = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	v33_cycles(cw == 0u ? 6u : 3u);
	if (cw == 0u)
	{
		v33_block(0x0F5A3);
		carry = 0u;
		*p_aw = aw;
		*p_dw = dw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F570);
	ds1 = cw;
	zero = (uint16_t)(v33_read16((uint32_t)ds1 << 4) - 0x2953u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0F57B);
		zero = v33_read16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu) == 0u;
	}
	v33_block(0x0F582);
	if (zero)
	{
		v33_block(0x0F59D);
		v33_write16(((ds0 << 4) + 0x70u) & 0xFFFFFu, 0u);
		v33_block(0x0F5A3);
		carry = 0u;
		*p_aw = aw;
		*p_dw = dw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F584);
	aw = v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) ^ v33_read16((((uint32_t)ds1 << 4) + 0x4Cu) & 0xFFFFFu);
	if ((aw & 8u) == 0u)
	{
		v33_block(0x0F59D);
		v33_write16(((ds0 << 4) + 0x70u) & 0xFFFFFu, 0u);
		v33_block(0x0F5A3);
		carry = 0u;
		*p_aw = aw;
		*p_dw = dw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F591);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu);
	dw = ds0;
	zero = (uint16_t)(aw - dw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0F5A3);
		carry = 0u;
		*p_aw = aw;
		*p_dw = dw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F59B);
	carry = 1u;
	*p_aw = aw;
	*p_dw = dw;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_0F5A5(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;

	v33_block(0x0F5A5);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u) == 0u)
	{
		v33_block(0x0F5C1);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 4u);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & ~8u);
		carry = 0u;
		*p_aw = aw;
		*p_dw = dw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F5AD);
	sub_0F56A(&aw, &dw, &ds1, &carry);
	v33_block(0x0F5B2);
	if (carry ^ 1u)
	{
		v33_block(0x0F5C1);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 4u);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & ~8u);
		carry = 0u;
		*p_aw = aw;
		*p_dw = dw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F5B4);
	sub_2190E(&aw, &dw, &ds1);
	v33_block(0x0F5B9);
	v33_write16(((ds0 << 4) + 0x4Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Au) & 0xFFFFFu) | 8u);
	carry = 1u;
	*p_aw = aw;
	*p_dw = dw;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_0F5CF(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0F5CF);
	sub_0F5A5(&ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x0F5D4);
	if (carry == 0u)
	{
		v33_block(0x0F5D6);
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F5D7);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	zero = (v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0F5EA);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x100u);
	}
	v33_block(0x0F5F0);
	carry = 1u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_0F60E(uint16_t ds1, uint16_t *p_aw, uint32_t *p_carry)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint8_t aw_3 = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, iy = 0;
	uint16_t saved_aw = 0;
	uint16_t t1 = 0;

	v33_block(0x0F60E);
	sub_0F5A5(&aw, &ignored16, &ds1, &carry);
	v33_block(0x0F613);
	if (carry == 0u)
	{
		v33_block(0x0F615);
		*p_aw = aw;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F616);
	v33_write16(((ds0 << 4) + 0x4Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Au) & 0xFFFFFu) | 8u);
	ds1_2 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, v33_read8((((uint32_t)ds1_2 << 4) + 0x2Au) & 0xFFFFFu));
	v33_write8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu, v33_read8((((uint32_t)ds1_2 << 4) + 0x2Bu) & 0xFFFFFu));
	cw = v33_read16((((uint32_t)ds1_2 << 4) + 0x6Eu) & 0xFFFFFu) + v33_read16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu) - (v33_read16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu)) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	zero = (v33_read16((((uint32_t)ds1_2 << 4) + 0x30u) & 0xFFFFFu) & 0x8000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0F64F);
		t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)cw - (int16_t)t1 != (uint32_t)(int16_t)(cw - t1);
		negative = (uint16_t)(cw - t1) >> 15;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x0F655);
			cw = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		}
	}
	v33_block(0x0F659);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, cw);
	aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + 0x6Cu) & 0xFFFFFu);
	if ((v33_read16((((uint32_t)ds1_2 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x0F66A);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x0F66C);
	aw_2 += v33_read16((((uint32_t)ds1_2 << 4) + 0x26u) & 0xFFFFFu);
	bw = v33_read16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x0F67D);
		bw = 0u - bw;
	}
	v33_block(0x0F67F);
	aw_2 = aw_2 - (bw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu)) + 0x80u;
	if (((aw_2 >> 8) & (aw_2 >> 8)) == 0u)
	{
		v33_block(0x0F699);
		aw_2 = (uint32_t)(uint8_t)(aw_2 + 0x80u) << 8;
	}
	else
	{
		v33_block(0x0F68C);
		aw_2 = ((uint16_t)(aw_2 - 0x80u) >> 15 ? 0xFFFFu : 0u) ^ 0x7FFFu;
	}
	v33_block(0x0F69F);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2 - v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu));
	aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + 0x28u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 0x80u;
	if (((aw_2 >> 8) & (aw_2 >> 8)) == 0u)
	{
		v33_block(0x0F6C2);
		aw_2 = (uint32_t)(uint8_t)(aw_2 - 0x80u) << 8;
	}
	else
	{
		v33_block(0x0F6B5);
		aw_2 = ((uint16_t)(aw_2 - 0x80u) >> 15 ? 0xFFFFu : 0u) ^ 0x7FFFu;
	}
	v33_block(0x0F6C9);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw_2 - v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & ~3u);
	ds1_2 = 0u;
	iy = 0xF606u;
	sub_3DD76(iy, ds1_2);
	v33_block(0x0F6EA);
	aw_3 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 0u);
	saved_aw = aw_3;
	sub_3DBE6(&ignored16_3, &ignored16, &ignored16_2, &ignored16_4, &ignored16_5);
	v33_block(0x0F6F6);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, saved_aw);
	ds1_2 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	aw_2 = v33_read16((((uint32_t)ds1_2 << 4) + 0x18u) & 0xFFFFFu) + 2u;
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw_2);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x0F710);
		aw_2 = 0u - ((int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 6);
		v33_write16((((uint32_t)ds1_2 << 4) + 0x64u) & 0xFFFFFu, v33_read16((((uint32_t)ds1_2 << 4) + 0x64u) & 0xFFFFFu) + aw_2);
	}
	v33_block(0x0F71D);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x0F725);
		aw_2 = 0u - ((int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 6);
		v33_write16((((uint32_t)ds1_2 << 4) + 0x66u) & 0xFFFFFu, v33_read16((((uint32_t)ds1_2 << 4) + 0x66u) & 0xFFFFFu) + aw_2);
	}
	v33_block(0x0F732);
	carry = 1u;
	*p_aw = aw_2;
	*p_carry = carry;
}

uint16_t sub_0F747(uint16_t ds1)
{
	uint32_t carry = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0F747);
	sub_0F56A(&ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x0F74C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0F74E);
		ds1 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x70u) & 0xFFFFFu, 0u);
		v33_write16((((uint32_t)ds1 << 4) + 0x64u) & 0xFFFFFu, 0u);
		v33_write16((((uint32_t)ds1 << 4) + 0x66u) & 0xFFFFFu, 0u);
		v33_write16((((uint32_t)ds1 << 4) + 0x70u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0F779);
	return ds1;
}

uint16_t sub_0F77A(uint16_t ds1)
{
	uint32_t carry = 0;
	uint16_t ds1_2 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x0F77A);
	sub_0F56A(&ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x0F77F);
	if (carry == 0u)
	{
		v33_block(0x0F781);
		return ds1;
	}
	v33_block(0x0F782);
	ds1_2 = v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu);
	carry = v33_read8((((uint32_t)ds1_2 << 4) + 0x6Au) & 0xFFFFFu) < 2u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x0F78E);
		v33_write8((((uint32_t)ds1_2 << 4) + 0x6Au) & 0xFFFFFu, 2u);
	}
	v33_block(0x0F794);
	return ds1_2;
}

void sub_0F795(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;
	uint32_t jump_target = 0;

	v33_block(0x0F795);
	sub_0F56A(&ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x0F79A);
	if (carry == 0u)
	{
		v33_block(0x0F79C);
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0F79D);
	bp_2 = (uint32_t)v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu) << 4;
	ds1_2 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	ix = v33_read16(((ds0 << 4) + 0x74u) & 0xFFFFFu);
	bw_2 = v33_read8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu) | ((uint32_t)v33_read8(((ds0 << 4) + 0x76u) & 0xFFFFFu) << 8);
	zero = (uint8_t)(bw_2 - (bw_2 >> 8)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x0F7B8);
		bw_2 = (bw_2 & 0xFFu) | ((uint32_t)(uint8_t)((bw_2 >> 8) - 1u) << 8);
		carry = (uint8_t)bw_2 < bw_2 >> 8;
		if (carry == 0u)
		{
			v33_block(0x0F7BE);
			*p_bw = bw_2;
			*p_bp = bp_2;
			*p_ds1 = ds1_2;
			return;
		}
		v33_block(0x0F7BF);
		bw_2 = (bw_2 & 0xFFu) | ((uint32_t)(uint8_t)bw_2 << 8);
	}
	v33_block(0x0F7C1);
	bw_2 = (bw_2 & 0xFFu) | ((uint32_t)(uint8_t)((bw_2 >> 8) + 1u) << 8);
	v33_write8(((ds0 << 4) + 0x76u) & 0xFFFFFu, bw_2 >> 8);
	ix += (bw_2 & 0xFFu) * 0xAu;
	bw_2 = v33_read16((((uint32_t)ds1_2 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x72u)) & 0xFFFFFu, bw_2);
	v33_cycles((bp_2 + 0x72u) & 1u ? 5u : 3u);
	carry = bw_2 < 8u;
	if (carry == 0u)
	{
		v33_block(0x0F7D9);
		error_screen();
	}
	v33_block(0x0F7DA);
	bw_2 = bw_2 * 2u;
	jump_target = v33_read16((uint16_t)(bw_2 - 0x81Fu));
	switch (jump_target)
	{
	case 0x00F7F1u:
		v33_block(0x0F7F1);
		t1 = v33_read16((0xE0000u + (uint16_t)(bp_2 + 0xCu)) & 0xFFFFFu) & 0xDFFFu;
		v33_cycles((bp_2 + 0xCu) & 1u ? 0xBu : 7u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0xCu)) & 0xFFFFFu, t1);
		v33_block(0x0F7F6);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
		v33_cycles((ix + 4u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, aw);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
		v33_cycles((ix + 6u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, aw);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x46u)) & 0xFFFFFu, aw);
		v33_cycles((bp_2 + 0x46u) & 1u ? 5u : 3u);
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ds1 = ds1_2;
		return;
	case 0x00F7F6u:
		v33_block(0x0F7F6);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
		v33_cycles((ix + 4u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, aw);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
		v33_cycles((ix + 6u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, aw);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x46u)) & 0xFFFFFu, aw);
		v33_cycles((bp_2 + 0x46u) & 1u ? 5u : 3u);
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ds1 = ds1_2;
		return;
	case 0x00F80Cu:
		v33_block(0x0F80C);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x2Eu)) & 0xFFFFFu, 0u);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
		v33_cycles((ix + 4u) & 1u ? 7u : 5u);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x0F81D);
			aw = 0u - aw;
		}
		v33_block(0x0F81F);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x2Cu)) & 0xFFFFFu, aw);
		v33_cycles((bp_2 + 0x2Cu) & 1u ? 5u : 3u);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
		v33_cycles((ix + 6u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x32u)) & 0xFFFFFu, aw);
		v33_cycles((bp_2 + 0x32u) & 1u ? 5u : 3u);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
		v33_cycles((ix + 8u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x68u)) & 0xFFFFFu, aw);
		v33_cycles((bp_2 + 0x68u) & 1u ? 5u : 3u);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		sub_65536(aw, bp_2, &bw_2, &ds1_2);
		v33_block(0x0F839);
		ds1_2 = sub_0F747(ds1_2);
		v33_block(0x0F83E);
		v33_block(0x0F8B7);
		v33_write8(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ds1 = ds1_2;
		return;
	case 0x00F841u:
		v33_block(0x0F841);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
		v33_cycles((ix + 4u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Cu) & 0xFFFFFu, aw);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
		v33_cycles((ix + 6u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu, aw);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
		v33_cycles((ix + 8u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x46u)) & 0xFFFFFu, aw);
		v33_cycles((bp_2 + 0x46u) & 1u ? 5u : 3u);
		aw = v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		stack = bp_2;
		sub_65536(aw, bp_2, &ignored16_3, &ignored16_4);
		v33_block(0x0F860);
		bp_2 = stack;
		stack = ds0;
		ds0 = 0xE000u + (bp_2 >> 4);
		v33_write16(((ds0 << 4) + 0x5Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x5Eu) & 0xFFFFFu, ((int16_t)v33_read16(((ds0 << 4) + 0x6Eu) & 0xFFFFFu) >> 1) + v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
		sub_585CA(&bw_2, &bp_2, &ds1_2);
		v33_block(0x0F882);
		ds0 = stack;
		*p_bw = bw_2;
		*p_bp = bp_2;
		*p_ds1 = ds1_2;
		return;
	}
}

void sub_0F8BD(uint16_t bp, uint16_t ix, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, cw = 0, iy = 0;

	v33_block(0x0F8BD);
	if (v33_read8((0xE0000u + (uint16_t)(bp + 0x6Bu)) & 0xFFFFFu) != 0u)
	{
		v33_block(0x0F8C3);
		carry = 0u;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F8C5);
	zero = (uint16_t)(bp - (ds0 << 4)) == 0u;
	if (zero)
	{
		v33_block(0x0F8FF);
		carry = 0u;
		*p_bw = bw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F8CE);
	if ((v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) & 4u) == 0u)
	{
		v33_block(0x0F8FF);
		carry = 0u;
		*p_bw = bw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F8D5);
	zero = (v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 8u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0F8FF);
		carry = 0u;
		*p_bw = bw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F8DC);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
	v33_cycles((bp + 0x30u) & 1u ? 7u : 5u);
	iy -= v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu);
	sub_6541E(aw, cw, ix, iy, ds1, &bw, &carry);
	v33_block(0x0F8FA);
	if (carry ^ 1u)
	{
		v33_block(0x0F8FF);
		carry = 0u;
		*p_bw = bw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F8FC);
	carry = sub_0F93E(bp);
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_0F901(uint16_t bp, uint16_t ix, uint16_t *p_bw, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;

	v33_block(0x0F901);
	if (v33_read8((0xE0000u + (uint16_t)(bp + 0x6Bu)) & 0xFFFFFu) == 0u)
	{
		*p_bw = bw;
		sub_0F909(bp, ix, p_bw, &carry);
		*p_carry = carry;
		return;
	}
	v33_block(0x0F907);
	carry = 0u;
	*p_carry = carry;
}

void sub_0F909(uint16_t bp, uint16_t ix, uint16_t *p_bw, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, iy = 0;

	v33_block(0x0F909);
	zero = (uint16_t)(bp - (ds0 << 4)) == 0u;
	if (zero)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F912);
	if ((v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) & 4u) == 0u)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F919);
	zero = (v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 8u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F920);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
	v33_cycles((bp + 0x30u) & 1u ? 7u : 5u);
	carry = (uint16_t)(aw - v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 0x10u) < 0x20u;
	if (carry ^ 1u)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F92F);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x60u)) & 0xFFFFFu);
	v33_cycles((bp + 0x60u) & 1u ? 7u : 5u);
	zero = (uint16_t)(iy + 1u) == 0u;
	if (zero)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F937);
	sub_6543B(bp, ix, iy, &bw, &carry);
	v33_block(0x0F93C);
	if (carry ^ 1u)
	{
		v33_block(0x0F965);
		carry = 0u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	carry = sub_0F93E(bp);
	*p_bw = bw;
	*p_carry = carry;
}

uint32_t sub_0F93E(uint16_t bp)
{
	uint32_t carry = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x0F93E);
	v33_write16(((ds0 << 4) + 0x70u) & 0xFFFFFu, (bp >> 4) - 0x2000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x70u)) & 0xFFFFFu, ds0);
	v33_cycles((bp + 0x70u) & 1u ? 5u : 3u);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Au)) & 0xFFFFFu) | 8u;
	v33_cycles((bp + 0x4Au) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x4Au)) & 0xFFFFFu, t1);
	t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) | 8u;
	v33_cycles((bp + 0x4Cu) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu, t2);
	t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) & ~4u;
	v33_cycles((bp + 0x4Cu) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu, t3);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x46u)) & 0xFFFFFu, 0u);
	carry = 1u;
	return carry;
}

uint32_t sub_0F992(uint16_t ix)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0F992);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0F9C1);
		carry = 0u;
		return carry;
	}
	v33_block(0x0F99A);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x0F99F);
	if (carry)
	{
		v33_block(0x0F9BD);
		if (carry == 0u)
		{
			v33_block(0x0F9BF);
			error_screen();
		}
		v33_block(0x0F9C0);
		return carry;
	}
	v33_block(0x0F9A1);
	bp = 0x4780u;
	for (;;)
	{
		v33_block(0x0F9A4);
		t1 = bp + 6u;
		bp = v33_read16((0xE0000u + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
		bp = (uint32_t)bp << 4;
		t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
		v33_cycles((bp + 0xAu) & 1u ? 8u : 6u);
		if (t2 <= 0u)
		{
			v33_block(0x0F9C1);
			carry = 0u;
			return carry;
		}
		v33_block(0x0F9B0);
		zero = v33_read8((0xE0000u + (uint16_t)(bp + 0x6Bu)) & 0xFFFFFu) == 0u;
		if (zero ^ 1u)
			continue;
		v33_block(0x0F9B6);
		sub_0F909(bp, ix, &ignored16_4, &carry);
		v33_block(0x0F9B9);
		if (carry)
			break;
		v33_block(0x0F9BB);
	}
	v33_block(0x0F9BD);
	if (carry == 0u)
	{
		v33_block(0x0F9BF);
		error_screen();
	}
	v33_block(0x0F9C0);
	return carry;
}

void sub_0F9C3(uint16_t ix, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0F9C3);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0F9E5);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0F9CB);
	bp = 0x4780u;
	for (;;)
	{
		v33_block(0x0F9CE);
		t1 = bp + 6u;
		bp = v33_read16((0xE0000u + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
		bp = (uint32_t)bp << 4;
		t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
		v33_cycles((bp + 0xAu) & 1u ? 8u : 6u);
		if (t2 <= 0u)
		{
			v33_block(0x0F9E5);
			carry = 0u;
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x0F9DA);
		sub_0F8BD(bp, ix, &bw, &ds1, &carry);
		v33_block(0x0F9DD);
		if (carry)
			break;
		v33_block(0x0F9DF);
	}
	v33_block(0x0F9E1);
	if (carry == 0u)
	{
		v33_block(0x0F9E3);
		error_screen();
	}
	v33_block(0x0F9E4);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
}

uint32_t sub_0F9E7(uint16_t ix)
{
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x0F9E7);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0FA16);
		carry = 0u;
		v33_block(0x0FA17);
		return carry;
	}
	v33_block(0x0F9EF);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x0F9F4);
	if (carry)
	{
		v33_block(0x0FA17);
		return carry;
	}
	v33_block(0x0F9F6);
	bp = 0x4480u;
	sub_0F901(bp, ix, &ignored16_4, &carry);
	v33_block(0x0F9FC);
	if (carry)
	{
		v33_block(0x0FA17);
		return carry;
	}
	v33_block(0x0F9FE);
	bp = 0x4540u;
	sub_0F901(bp, ix, &ignored16_4, &carry);
	v33_block(0x0FA04);
	if (carry)
	{
		v33_block(0x0FA17);
		return carry;
	}
	v33_block(0x0FA06);
	bp = 0x4600u;
	sub_0F901(bp, ix, &ignored16_4, &carry);
	v33_block(0x0FA0C);
	if (carry)
	{
		v33_block(0x0FA17);
		return carry;
	}
	v33_block(0x0FA0E);
	bp = 0x46C0u;
	sub_0F901(bp, ix, &ignored16_4, &carry);
	v33_block(0x0FA14);
	if (carry)
	{
		v33_block(0x0FA17);
		return carry;
	}
	v33_block(0x0FA16);
	carry = 0u;
	v33_block(0x0FA17);
	return carry;
}

void sub_0FA54(uint16_t aw, uint16_t cw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x0FA54);
	bp = 0x7F6u;
	sub_0151A(aw, cw, bp, &bw, &ds1);
	v33_block(0x0FA5E);
	zero = (v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu) & 0x4000u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0FA6A);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0FA66);
	carry = 1u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_0FA6E(uint16_t ix, uint16_t iy, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x0FA6E);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0FAB8);
		aw += ix;
		cw += iy;
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0FA7D);
	bp = 0x7F6u;
	sub_0151A(aw, cw, bp, &bw, &ds1);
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
				t1 = dw_2 - 8u;
				overflow = (uint32_t)(int16_t)dw_2 - (int16_t)8u != (uint32_t)(int16_t)(dw_2 - 8u);
				negative = t1 >> 15;
				zero = t1 == 0u;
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
			sub_0151A(aw, cw, bp, &bw_2, &ds1_2);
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
				t2 = dw_2 - 8u;
				overflow = (uint32_t)(int16_t)dw_2 - (int16_t)8u != (uint32_t)(int16_t)(dw_2 - 8u);
				negative = t2 >> 15;
				zero = t2 == 0u;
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
			sub_0151A(aw, cw, bp, &bw_2, &ds1_2);
			v33_block(0x0FB10);
			zero = (v33_read16((((uint32_t)ds1_2 << 4) + (uint16_t)(bw_2 + 2u)) & 0xFFFFFu) & 0x4000u) == 0u;
			if ((zero ^ 1u) == 0u)
				break;
			v33_block(0x0FB23);
			zero = (iy & iy) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x0FB27);
				*p_aw = aw;
				*p_cw = cw;
				*p_dw = dw_2;
				*p_bw = bw_2;
				*p_bp = bp;
				*p_ds1 = ds1_2;
				return;
			}
		}
		v33_block(0x0FB18);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
		cw -= dw_2;
		v33_block(0x0FB27);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ds1 = ds1_2;
		return;
	}
	v33_block(0x0FA8D);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 0x800u);
	v33_write16(((ds0 << 4) + 0x4Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Au) & 0xFFFFFu) | 0x800u);
	if ((iy & iy) == 0u)
	{
		v33_block(0x0FAB8);
		aw += ix;
		cw += iy;
		*p_aw = aw;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0FA9D);
	if (v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) < 0xA0u)
	{
		v33_block(0x0FAAC);
		negative = (iy & iy) >> 15;
		if ((negative ^ 1u) == 0u)
		{
			v33_block(0x0FAB0);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
			iy = 0u;
		}
	}
	else
	{
		v33_block(0x0FAA5);
		if ((int16_t)(iy & iy) >= 0)
		{
			v33_block(0x0FAA9);
			v33_block(0x0FAB0);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
			iy = 0u;
			v33_block(0x0FAB8);
			aw += ix;
			cw += iy;
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x0FAB8);
	aw += ix;
	cw += iy;
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0FB28(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0;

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
		sub_0151A(aw, cw, bp, &bw, &ds1);
		v33_block(0x0FB6B);
		zero = (v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu) & 0x4000u) == 0u;
		if ((zero ^ 1u) == 0u)
			break;
		v33_block(0x0FB75);
		zero = (ix & ix) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0FB79);
			carry = 0u;
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x0FB73);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
}

uint16_t sub_0FB7B(uint16_t cw, uint16_t bw)
{
	uint16_t aw = 0, ds1 = 0, dw = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x0FB7B);
	saved_ds0 = ds0;
	aw = 0u;
	dw = 0x4000u;
	ds1 = unk_E07F6;
	sub_010B7(aw, cw, dw, bw, ds1);
	v33_block(0x0FB8C);
	ds0 = saved_ds0;
	return dw;
}

uint16_t sub_0FBDF(uint32_t direction)
{
	uint16_t cw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x0FBDF);
	saved_ds0 = ds0;
	ds0 = 0u;
	ix = 0xFB8Fu;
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
	return ds1;
}

void sub_0FBF6(uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0;
	uint8_t aw = 0;
	uint16_t cw = 0, ds1 = 0, iy = 0;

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
	aw = 0u;
	iy = bw;
	cw = 3u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x0FC10);
			v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(3u);
		} while (cw != 0u);
	}
	v33_block(0x0FC12);
	iy = bw + 3u;
	aw = 0x3Fu;
	cw = 3u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x0FC1A);
			v33_write8((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFFu : 1u;
			cw--;
			v33_cycles(3u);
		} while (cw != 0u);
	}
	v33_block(0x0FC1C);
	v33_write8((0xE0000u + (uint16_t)(bw + 6u)) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_0FC22(uint16_t aw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t bp = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw = 0, ix = 0;
	uint16_t saved_ds0 = 0;
	uint32_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0;

	v33_block(0x0FC22);
	if ((unk_E07B0 & 0x100u) != 0u)
	{
		v33_block(0x0FC2B);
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
	bp = 0x2624u;
	cw = 3u;
	ix = 0xAu;
	do
	{
		v33_block(0x0FC44);
		t1 = ix == 0u;
		t2 = aw;
		t3 = v33_divu16(t2, ix);
		aw = t1 ? aw : (uint16_t)t3;
		dw = t1 ? 0u : t3 >> 16;
		if (t1 | ((t1 ^ 1u) & v33_divu16_overflow(t2, ix)))
			error_screen();
		v33_block(0x0FC48);
		bw_2 = dw;
		t4 = ix == 0u;
		t5 = aw;
		t6 = v33_divu16(t5, ix);
		aw = t4 ? aw : (uint16_t)t6;
		dw = t4 ? 0u : t6 >> 16;
		if (t4 | ((t4 ^ 1u) & v33_divu16_overflow(t5, ix)))
			error_screen();
		v33_block(0x0FC4E);
		bw_2 |= (uint32_t)dw << 4;
		v33_write8((0xE0000u + bp) & 0xFFFFFu, (uint8_t)bw_2);
		bp++;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0FC59);
	unk_E2624 &= ~0xFu;
	saved_ds0 = ds0;
	ds1_2 = 0xE000u;
	v33_cycles((uint16_t)((uint8_t)(7u / 2u) * 0x12u + 2u));
	ds0 = saved_ds0;
	*p_bw = bw_2;
	*p_ds1 = ds1_2;
}

uint16_t sub_0FC6D(uint8_t aw, uint16_t bw)
{
	uint32_t carry = 0;

	v33_block(0x0FC6D);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x0FC72);
		error_screen();
	}
	v33_block(0x0FC73);
	bw = (bw & 0xFFu) * 8u + 0x25B4u;
	v33_write8((0xE0000u + (uint16_t)(bw + 6u)) & 0xFFFFFu, aw);
	return bw;
}

void sub_0FC81(uint8_t bw, uint16_t *p_cw, uint16_t *p_ix)
{
	uint32_t carry = 0;
	uint16_t cw = 0, ix = 0;

	v33_block(0x0FC81);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x0FC86);
		error_screen();
	}
	v33_block(0x0FC87);
	ix = (bw & 0xFFu) * 8u + 0x25B4u;
	cw = 6u;
	*p_cw = (*p_cw & 0xFF00u) | cw;
	*p_ix = ix;
}

void sub_11263(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x11263);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x10u);
	aw = 0u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x11277);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x11285);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x11293);
	aw = 0xA8u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x112A1);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0x18u);
	sub_57634();
	v33_block(0x112B2);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &ignored16_2, &ds1, &carry);
	v33_block(0x112BA);
	v33_write16((uint32_t)ds1 << 4, 0x749Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw = 0x60u;
	sub_02774(cw, &ignored16_3, &ignored16_2, &ds1, &carry);
	v33_block(0x112D0);
	v33_write16((uint32_t)ds1 << 4, 0x84F1u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	ix = 0u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x112E9);
	v33_write16(ds0 << 4, 0x12F5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_112F5(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_112F5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x112F5);
	sub_5765B(&aw, &carry);
	v33_block(0x112FA);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x112FF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11301);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x11307);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1130C);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1140A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x1140A);
	carry = sub_57BAA();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1140F(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1140F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x1140F);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	sub_21921(&aw, &ignored16);
	v33_block(0x11431);
	zero = (uint8_t)(aw - 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x11438);
		zero = (uint8_t)(aw - 3u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x1143F);
			ix = 0xA3u;
			iy = 0x1000u;
			sub_0399F(ix, iy);
			v33_block(0x1144A);
			v33_write16(ds0 << 4, 0x1456u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_11456(p_bw, p_bp, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
		v33_block(0x1143C);
		v33_block(0x11908);
		ix = 0xD0Eu;
		iy = 0x1000u;
		sub_0399F(ix, iy);
		v33_block(0x11913);
		v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x600u);
		carry = sub_57BAA();
		v33_block(0x1191E);
		v33_write16(ds0 << 4, 0x192Au);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_5782B(&ignored16_2, &ignored16_3, &ignored16, &carry);
		v33_block(0x1192F);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x11931);
			v33_write16(ds0 << 4, 0x193Au);
		}
		v33_block(0x11937);
		v33_block(0x11969);
		sub_57684(&ignored16_3, &carry);
		v33_block(0x1196E);
		if (carry == 0u)
		{
			v33_block(0x11970);
			aw_2 = 4u;
			zero = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x11979);
				v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, aw_2);
			}
		}
		v33_block(0x1197C);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF40u);
		sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x11987);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x11989);
			t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
			zero = t1 == 0u;
			aw = t1;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x11992);
				v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0u);
				sub_57862(&aw, &ignored16_3, &carry);
				v33_block(0x1199D);
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x1199F);
					aw = 0x1DDu;
					if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
					{
						v33_block(0x119AA);
						aw = 0u - aw;
					}
					v33_block(0x119AC);
					v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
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
		sub_039C3(&aw, &ignored16_4, &ignored16_5, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x119D2);
		ds1 = sub_21941(ds1);
		v33_block(0x119D7);
		sub_21921(&aw, &ds1);
		v33_block(0x119DC);
		zero = (uint8_t)(aw - 3u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x119E0);
			v33_write16(ds0 << 4, 0x1A04u);
		}
		v33_block(0x119E6);
		ix = sub_5811F();
		v33_block(0x119EB);
		ix = ((uint32_t)ix << 1) + 0x19FFu;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x119F9);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x11A03);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x11435);
	v33_block(0x11A85);
	ix = 0xCD3u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x11A90);
	carry = sub_57BAA();
	v33_block(0x11A95);
	v33_write16(ds0 << 4, 0x1AA1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_5765B(&aw, &carry);
	v33_block(0x11AA6);
	sub_03C9A(&aw, &ignored16_4, &ignored16_5, &ignored16_3, &bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11AAB);
	sub_21941(ignored16);
	v33_block(0x11AB0);
	sub_57684(&bw, &carry);
	v33_block(0x11AB5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11AB7);
		v33_write16(ds0 << 4, 0x1B4Au);
	}
	v33_block(0x11ABD);
	sub_57BD6(&ix, &ignored16);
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
	ix = sub_57737();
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
	sub_57796(&bw, &ix, &ignored16);
	v33_block(0x11B02);
	if ((ix & ix) != 0u)
	{
		v33_block(0x11B06);
		v33_write16(ds0 << 4, 0x1CA1u);
	}
	v33_block(0x11B0C);
	sub_5807C(&ignored16, &carry);
	v33_block(0x11B11);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11B13);
		v33_write16(ds0 << 4, 0x309Eu);
	}
	v33_block(0x11B19);
	sub_57C74(&ds1, &carry);
	v33_block(0x11B1E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11B20);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x11B26);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x11B2B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11B2D);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11B33);
	sub_57B41(&bw, &bp, &ix, &ds1);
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
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_11456(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x11456);
	sub_57B98();
	v33_block(0x1145B);
	sub_5765B(&aw, &carry);
	v33_block(0x11460);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11465);
	sub_57684(&bw, &carry);
	v33_block(0x1146A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1146C);
		v33_write16(ds0 << 4, 0x16BEu);
	}
	v33_block(0x11472);
	sub_5807C(&ignored16_4, &carry);
	v33_block(0x11477);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11479);
		v33_write16(ds0 << 4, 0x309Eu);
	}
	v33_block(0x1147F);
	sub_57BD6(&ix, &ignored16_4);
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
	sub_57892(&ignored16_4, &carry);
	v33_block(0x114A3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x114A5);
		v33_write16(ds0 << 4, 0x37A0u);
	}
	v33_block(0x114AB);
	sub_57796(&bw, &ix, &ignored16_4);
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
	ix = sub_57737();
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
	sub_578BA(&ignored16_4, &carry);
	v33_block(0x114E7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x114E9);
		v33_write16(ds0 << 4, 0x2154u);
	}
	v33_block(0x114EF);
	sub_57C74(&ds1, &carry);
	v33_block(0x114F4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x114F6);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x114FC);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x11501);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11503);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11509);
	sub_57B41(&bw, &bp, &ix, &ds1);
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
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_11520(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x11520);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	carry = sub_57BAA();
	v33_block(0x1152A);
	if (carry ^ 1u)
	{
		v33_block(0x1153B);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
		v33_write16(ds0 << 4, 0x154Du);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_1154D(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1152C);
	v33_write16(ds0 << 4, 0x1612u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_block(0x11612);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 2u);
	v33_write16(ds0 << 4, 0x1624u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_11624(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1154D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x1154D);
	sub_57B98();
	v33_block(0x11552);
	sub_5765B(&aw, &carry);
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
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11569);
	sub_57862(&ignored16_5, &bw, &carry);
	v33_block(0x1156E);
	if (carry)
	{
		v33_block(0x11592);
		sub_57BD6(&ix, &ignored16_4);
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
		sub_57BD6(&ix, &ignored16_4);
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
	sub_57892(&ignored16_4, &carry);
	v33_block(0x115B6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x115B8);
		v33_write16(ds0 << 4, 0x37A5u);
	}
	v33_block(0x115BE);
	sub_57796(&bw, &ix, &ignored16_4);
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
	sub_578BA(&ignored16_4, &carry);
	v33_block(0x115D9);
	if (carry ^ 1u)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_115E1(p_bw, p_bp, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x115DB);
	v33_write16(ds0 << 4, 0x2154u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_115E1(p_bw, p_bp, p_ds1);
	*p_direction = direction;
}

void sub_115E1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, ds1 = 0, ix = 0;

	v33_block(0x115E1);
	sub_57C74(&ds1, &carry);
	v33_block(0x115E6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x115E8);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x115EE);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x115F3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x115F5);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x115FB);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x11600);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1160E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x11611);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_11624(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x11624);
	sub_57B98();
	v33_block(0x11629);
	sub_5765B(&aw, &carry);
	v33_block(0x1162E);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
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
	sub_57862(&ignored16_5, &bw, &carry);
	v33_block(0x11645);
	if (carry)
	{
		v33_block(0x11669);
		sub_57BD6(&ix, &ignored16_4);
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
		sub_57BD6(&ix, &ignored16_4);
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
	sub_57892(&ignored16_4, &carry);
	v33_block(0x1168D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1168F);
		v33_write16(ds0 << 4, 0x37A0u);
	}
	v33_block(0x11695);
	sub_57796(&bw, &ix, &ignored16_4);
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
	sub_579D5(&bw, &carry);
	v33_block(0x116B0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x116B2);
		v33_write16(ds0 << 4, 0x2013u);
	}
	v33_block(0x116B8);
	sub_115E1(&bw, &bp, &ds1);
	v33_block(0x116BD);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_116BE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x116BE);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	ix = 0xD6u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x116CF);
	v33_write16(ds0 << 4, 0x16DBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_116DB(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_116DB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x116DB);
	sub_57B98();
	v33_block(0x116E0);
	sub_5765B(&aw, &carry);
	v33_block(0x116E5);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x116EA);
	sub_57684(&bw, &carry);
	v33_block(0x116EF);
	if (carry == 0u)
	{
		v33_block(0x116F1);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x116F7);
	sub_5807C(&ignored16_4, &carry);
	v33_block(0x116FC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x116FE);
		v33_write16(ds0 << 4, 0x309Eu);
	}
	v33_block(0x11704);
	sub_57BD6(&ix, &ignored16_4);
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
	sub_57892(&ignored16_4, &carry);
	v33_block(0x11728);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1172A);
		v33_write16(ds0 << 4, 0x37A0u);
	}
	v33_block(0x11730);
	sub_57796(&bw, &ix, &ignored16_4);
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
	ix = sub_57737();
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
	sub_578BA(&ignored16_4, &carry);
	v33_block(0x1176C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1176E);
		v33_write16(ds0 << 4, 0x2154u);
	}
	v33_block(0x11774);
	sub_1370D(&bw, &bp, &carry);
	v33_block(0x11779);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1177B);
		v33_write16(ds0 << 4, 0x391Au);
	}
	v33_block(0x11781);
	sub_57C74(&ds1, &carry);
	v33_block(0x11786);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11788);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x1178E);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x11793);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11795);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x1179B);
	sub_57B41(&bw, &bp, &ix, &ds1);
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
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_11D02(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x11D02);
	sub_653C0();
	v33_block(0x11D07);
	ix = 0x281u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x11D12);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0x1DA5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_11DA5(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11D26(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x11D26);
	sub_653C0();
	v33_block(0x11D2B);
	ix = 0u;
	sub_57809(&ignored16, &carry);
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
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_11DA5(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x11D45);
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x11D4C);
	v33_block(0x11D53);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0x1DA5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_11DA5(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11D67(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x11D67);
	sub_653C0();
	v33_block(0x11D6C);
	ix = 0u;
	sub_57809(&ignored16, &carry);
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
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_11DA5(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x11D86);
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x11D8D);
	v33_block(0x11D94);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0x1DA5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_11DA5(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11DA5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x11DA5);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &carry);
	v33_block(0x11DAF);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11DB4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11DB6);
		v33_write16(ds0 << 4, 0x1520u);
	}
	v33_block(0x11DBC);
	sub_656F5(&bw, &bp, &ignored16_3);
	v33_block(0x11DC1);
	sub_5814A();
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
		sub_57892(&ds1, &carry);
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
		sub_57862(&ignored16_4, &ignored16_5, &carry);
		v33_block(0x11DE1);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x11DE3);
			sub_57BD6(&ix, &ignored16_3);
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
		sub_57868(&bw, &ds1, &carry);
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
				carry = sub_57BAA();
				v33_block(0x11E33);
				sub_57796(&bw, &ix, &ignored16_3);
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
				sub_578BA(&ds1, &carry);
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
	sub_0F5CF(&ds1, &carry);
	v33_block(0x11E78);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11E7A);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11E80);
	sub_57B41(&bw, &bp, &ix, &ds1);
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
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_11E97(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x11E97);
	v33_write16(ds0 << 4, 0x1DA5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &carry);
	v33_block(0x11EAD);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11EB2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11EB4);
		v33_write16(ds0 << 4, 0x1520u);
	}
	v33_block(0x11EBA);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	sub_656F5(&bw, &bp, &ignored16_3);
	v33_block(0x11EC7);
	sub_5814A();
	v33_block(0x11ECC);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u)
	{
		v33_block(0x11F45);
		sub_57892(&ds1, &carry);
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
		sub_57862(&ignored16_4, &bw, &carry);
		v33_block(0x11ED9);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x11EDB);
			sub_57BD6(&ix, &ignored16_3);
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
			sub_57892(&ds1, &carry);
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
			sub_57868(&bw, &ds1, &carry);
			v33_block(0x11F18);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x11F1A);
				carry = sub_57BAA();
				v33_block(0x11F1F);
				sub_57796(&bw, &ix, &ignored16_3);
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
				sub_578BA(&ds1, &carry);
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
	sub_0F5CF(&ds1, &carry);
	v33_block(0x11F64);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11F66);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11F6C);
	sub_57B41(&bw, &bp, &ix, &ds1);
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
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_11F83(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x11F83);
	sub_653C0();
	v33_block(0x11F88);
	ix = 0u;
	sub_57809(&ignored16, &carry);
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
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_11FC1(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x11FA2);
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x11FA9);
	v33_block(0x11FB0);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(ds0 << 4, 0x1FC1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_11FC1(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_11FC1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x11FC1);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16, &carry);
	v33_block(0x11FCF);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	sub_5765B(&aw, &carry);
	v33_block(0x11FD8);
	sub_03C9A(&aw, &ignored16_2, &ignored16_3, &bw, &bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x11FDD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11FDF);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x11FE5);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x11FEA);
	sub_5814A();
	v33_block(0x11FEF);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x11FF4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x11FF6);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x11FFC);
	sub_57B41(&bw, &bp, &ix, &ds1);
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
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_12013(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x12013);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x10u);
	ix = 0x6AEu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x12024);
	sub_653C0();
	v33_block(0x12029);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(ds0 << 4, 0x2046u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_12046(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12046(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x12046);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &carry);
	v33_block(0x12050);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12055);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12057);
		v33_write16(ds0 << 4, 0x20ECu);
	}
	v33_block(0x1205D);
	sub_656F5(&ignored16_3, &bp, &ignored16_4);
	v33_block(0x12062);
	sub_5814A();
	v33_block(0x12067);
	sub_57862(&ignored16_5, &bw, &carry);
	v33_block(0x1206C);
	if (carry)
	{
		v33_block(0x1208F);
		sub_57BD6(&ix, &ignored16_4);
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
		sub_57BD6(&ix, &ignored16_4);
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
			sub_57BD6(&ix, &ignored16_4);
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
	sub_57C74(&ds1, &carry);
	v33_block(0x120B3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x120B5);
		v33_write16(ds0 << 4, 0x3AD5u);
	}
	v33_block(0x120BB);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x120C0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x120C2);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x120C8);
	sub_57B41(&bw, &bp, &ix, &ds1);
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
	sub_57892(&ds1, &carry);
	v33_block(0x120E7);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_12170(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x12170);
	ix = 0x11C6u;
	sub_0F9C3(ix, &ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x12178);
	if (carry == 0u)
	{
		v33_block(0x1217A);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_11F83(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1217D);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x4B6u);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	ix = 0x46Fu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x12194);
	v33_write16(ds0 << 4, 0x21A0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_121A0(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_121A0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x121A0);
	sub_5765B(&aw, &carry);
	v33_block(0x121A5);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x121AA);
	if (carry ^ 1u)
	{
		v33_block(0x121BD);
		sub_0F795(&bw, &bp, &ignored16_3);
		v33_block(0x121C2);
		sub_656F5(&bw, &bp, &ds1);
		v33_block(0x121C7);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x121AC);
	sub_0F747(ignored16_3);
	v33_block(0x121B1);
	v33_write16(ds0 << 4, 0x140Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_block(0x121BD);
	sub_0F795(&bw, &bp, &ignored16_3);
	v33_block(0x121C2);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x121C7);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_123E6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ds1_2 = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x123E6);
	sub_0F747(ds1);
	v33_block(0x123EB);
	ix = 0x6D2u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x123F6);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x13u);
	aw = 0x40u;
	sub_58061(&aw, &ignored16);
	v33_block(0x12404);
	v33_write16(ds0 << 4, 0x2410u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_12410(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12410(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x12410);
	sub_653C0();
	v33_block(0x12415);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5765B(&aw, &carry);
	v33_block(0x12420);
	sub_03C9A(&aw, &ignored16, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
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
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x12455);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1245A);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x12462);
		aw = 0x43u;
		sub_0163D(aw);
	}
	v33_block(0x1246A);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1246F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12471);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x12477);
	sub_57B41(&bw, &bp, &ix, &ds1);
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
	sub_57892(&ds1, &carry);
	v33_block(0x12496);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1249B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x1249B);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x124A0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x124A2);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu) << 4) + 0x6Au) & 0xFFFFFu, 0x28u);
		aw = 0xFu;
		sub_58138(aw);
	}
	v33_block(0x124B4);
	sub_0F747(ignored16_3);
	v33_block(0x124B9);
	ix = 0x6D2u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x124C4);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x13u);
	aw = 0x40u;
	sub_58061(&aw, &ignored16_2);
	v33_block(0x124D2);
	v33_write16(ds0 << 4, 0x24DEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_124DE(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_124DE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x124DE);
	sub_653C0();
	v33_block(0x124E3);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5765B(&aw, &carry);
	v33_block(0x124EE);
	sub_03C9A(&aw, &ignored16, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x124F3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x124F5);
		v33_write16(ds0 << 4, 0x2548u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x12502);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x12507);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x1250F);
		aw = 0x43u;
		sub_0163D(aw);
	}
	v33_block(0x12517);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1251C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1251E);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x12524);
	sub_57B41(&bw, &bp, &ix, &ds1);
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
	sub_57892(&ds1, &carry);
	v33_block(0x12543);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_12BDC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x12BDC);
	sub_57FFE();
	v33_block(0x12BE1);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x12BEC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12BEE);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x12BF4);
	sub_0687B();
	v33_block(0x12BF9);
	aw = 0x260u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x12C04);
		aw = 0u - aw;
	}
	v33_block(0x12C06);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x5FFu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFADu);
	ix = 0x8A3u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x12C20);
	v33_write16(ds0 << 4, 0x2C2Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_12C2C(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12C2C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0;

	v33_block(0x12C2C);
	ix = sub_57A1F();
	v33_block(0x12C31);
	ix = ((uint32_t)ix << 1) + 0x2C45u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12C3F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x12C49);
	sub_12CAB(&bw, &bp, &ds1, &direction);
	v33_block(0x12C4E);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_12C4F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x12C4F);
	sub_57FFE();
	v33_block(0x12C54);
	sub_0687B();
	v33_block(0x12C59);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x5FFu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFADu);
	ix = 0x8A3u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x12C76);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_12C7C(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12C7C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x12C7C);
	v33_write16(ds0 << 4, 0x2C88u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_12C88(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12C88(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0;

	v33_block(0x12C88);
	ix = sub_57A1F();
	v33_block(0x12C8D);
	ix = ((uint32_t)ix << 1) + 0x2CA1u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12C9B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x12CA5);
	sub_12CAB(&bw, &bp, &ds1, &direction);
	v33_block(0x12CAA);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_12CAB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x12CAB);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_12CB0(aw, carry, p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12CB0(uint16_t aw, uint32_t carry, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x12CB0);
	if (carry ^ 1u)
	{
		v33_block(0x12CCE);
		stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
		sub_57892(&ignored16, &carry);
		v33_block(0x12CD7);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
		sub_57F62(&aw, &carry);
		v33_block(0x12CE0);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x12CE2);
			v33_write16(ds0 << 4, 0x23DEu);
		}
	}
	else
	{
		v33_block(0x12CB2);
		v33_write16(ds0 << 4, 0x140Au);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_57892(&ignored16, &carry);
		v33_block(0x12CC3);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x12CC5);
			v33_write16(ds0 << 4, 0x37A5u);
		}
		v33_block(0x12CCB);
	}
	v33_block(0x12CE8);
	sub_03C9A(&aw, &ignored16_2, &ignored16_3, &bw, &bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12CED);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x12CF2);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x12CF7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12CF9);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x12CFF);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x12D04);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw_2 = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw_2 + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12D12);
		v33_write16(ds0 << 4, aw_2);
	}
	v33_block(0x12D15);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_12D16(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x12D16);
	sub_653C0();
	v33_block(0x12D1B);
	ix = 0x8AEu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x12D26);
	v33_write16(ds0 << 4, 0x2D51u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_12D51(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12D35(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x12D35);
	sub_653C0();
	v33_block(0x12D3A);
	ix = 0x8DBu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x12D45);
	v33_write16(ds0 << 4, 0x2D9Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_12D51(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12D51(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x12D51);
	v33_write16(ds0 << 4, 0x2D5Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_12D5D(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12D5D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x12D5D);
	sub_57868(&ignored16, &ignored16_2, &carry);
	v33_block(0x12D62);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12D64);
		carry = (v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu) < 3u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x12D6F);
			t1 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
			overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
			negative = t1 >> 15;
			if (((negative != overflow) ^ 1u) == 0u)
			{
				v33_block(0x12D76);
				v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu));
				v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) >> 1);
			}
			v33_block(0x12D7E);
			v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 3u);
			ix = 0x8C0u;
			iy = 0x1000u;
			sub_0399F(ix, iy);
			v33_block(0x12D8F);
			v33_write16(ds0 << 4, 0x2D35u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x12D9B);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	ix = sub_57C29();
	v33_block(0x12DAB);
	ix = ((uint32_t)ix << 1) + 0x2DBFu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12DB9);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x12DC5);
	sub_03C9A(&ignored16_3, &ignored16_4, &ignored16_5, &ignored16, &ignored16_6, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x12DCA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12DCC);
		v33_write16(ds0 << 4, 0x2C7Cu);
	}
	v33_block(0x12DD2);
	sub_21941(ignored16_2);
	v33_block(0x12DD7);
	sub_656F5(&ignored16, &ignored16_6, &ignored16_2);
	v33_block(0x12DDC);
	sub_5814A();
	v33_block(0x12DE1);
	sub_5816B(&bw, &bp, &ds1, &carry);
	v33_block(0x12DE6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12DE8);
		v33_write16(ds0 << 4, 0x2EC0u);
	}
	v33_block(0x12DEE);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x12DF3);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x12DF5);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x12DFB);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x12E00);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x12E0E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x12E11);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x12E1A);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_12E2D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x12E2D);
	ix = 0x91Au;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x12E38);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0x2E50u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_12E50(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}
