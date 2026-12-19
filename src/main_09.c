/**
 *    Name:        main_09.c
 *    Description: the main program's functions, part 09 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_3A849(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw = 0, ix = 0;

	v33_block(0x3A849);
	sub_20116(&bw, &bp, &ix, &ds1);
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
	sub_201CC(&bw, &ix, &ds1);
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
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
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

void sub_3C465(void)
{
	uint16_t bp = 0, cw = 0;

	v33_block(0x3C465);
	bp = 0x25D4u;
	cw = 0xAu;
	do
	{
		v33_block(0x3C46D);
		v33_write8((0xE0000u + (uint16_t)(bp + 7u)) & 0xFFFFFu, 0u);
		bp += 8u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3C476);
}

void sub_3C479(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x3C479);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16, &bw);
	v33_block(0x3C481);
	cw = 0u;
	sub_02774(cw, &ignored16_2, &bp, &ds1, &carry);
	v33_block(0x3C489);
	v33_write16((uint32_t)ds1 << 4, 0x7715u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xC4A3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3C4A3(direction, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_3C4A3(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t zero = 0;
	uint16_t bp = 0, ds1 = 0;

	v33_block(0x3C4A3);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x46u) & 0xFFFFFu) - 1u) == 0u;
	if (zero ^ 1u)
	{
		sub_3C4CF();
		return;
	}
	v33_block(0x3C4AA);
	v33_write8(((ds0 << 4) + 0x48u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x7Cu);
	sub_3C7E6(&bp, &ds1);
	v33_block(0x3C4B8);
	v33_write16(ds0 << 4, 0xC4C4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3C4C4(direction, p_bp, p_ds1);
}

void sub_3C4C4(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x3C4C4);
	aw = 0u;
	zero = (uint16_t)(0u - v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu)) == 0u;
	if (zero == 0u)
	{
		v33_block(0x3C4CC);
		v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, aw);
		sub_3C4CF();
		return;
	}
	v33_block(0x3C4D0);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &bp, &ds1, &carry);
	v33_block(0x3C4D8);
	v33_write16((uint32_t)ds1 << 4, 0xC7ACu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0xC4F8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3C4F8(direction, p_bp, p_ds1);
}

void sub_3C4CF(void)
{
	v33_block(0x3C4CF);
}

void sub_3C4F8(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t t1 = 0;

	v33_block(0x3C4F8);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x3C4FF);
		v33_write8(((ds0 << 4) + 0x48u) & 0xFFFFFu, 2u);
		v33_write16(ds0 << 4, 0xC510u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_3C510(direction, p_bp, p_ds1);
		return;
	}
	v33_block(0x3C4FE);
}

void sub_3C510(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;

	v33_block(0x3C510);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 4u);
	if (v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) != 0xFFFCu)
	{
		v33_block(0x3C51C);
		return;
	}
	v33_block(0x3C51D);
	v33_write16(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x12Cu);
	v33_write8(((ds0 << 4) + 0x48u) & 0xFFFFFu, 3u);
	v33_write16(ds0 << 4, 0xC539u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3C539(direction, p_bp, p_ds1);
}

void sub_3C539(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t bp_2 = 0, cw = 0, ds1_2 = 0, ignored16 = 0;
	uint16_t t1 = 0;

	v33_block(0x3C539);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x3C53F);
		return;
	}
	v33_block(0x3C540);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp_2, &ds1_2, &carry);
	v33_block(0x3C548);
	v33_write16((uint32_t)ds1_2 << 4, 0x5905u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0xC562u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_3C562(direction, p_bp, p_ds1);
}

void sub_3C562(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t bp_2 = 0, ds1_2 = 0, ignored16 = 0;

	v33_block(0x3C562);
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x46u) & 0xFFFFFu) - 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x3C578);
		return;
	}
	v33_block(0x3C569);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_bp = bp_2;
	*p_ds1 = ds1_2;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

void sub_3C579(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint32_t jump_target = 0;

	v33_block(0x3C579);
	aw = ((v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) + 1u) & 0xFFu) | 0x2000u;
	dw = 0x170u - (uint32_t)(uint8_t)aw * (aw >> 8);
	v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, dw);
	dw = 0u - dw;
	aw = 0xFF20u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 8u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0u);
	if ((v33_read8(((ds0 << 4) + 0x92u) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3C5A2);
		aw = 0x1A0u;
		dw = 0u - dw;
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x8080u);
	}
	v33_block(0x3C5B1);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw + dw);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu));
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	if (v33_read8((0xE0000u + (uint16_t)(bp + 7u)) & 0xFFFFFu) != 0u)
	{
		v33_block(0x3C5CF);
		v33_write8((0xE0000u + (uint16_t)(bp + 7u)) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0xFFFFu);
	}
	v33_block(0x3C5D9);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3C5E7);
	aw = 0xAFu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3C5F5);
	aw = 0xB0u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3C603);
	aw = 0xB1u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3C611);
	ix = 0xC43Au;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3C61C);
	sub_039C3(&aw, &ignored16_3, &ignored16_4, &ignored16, &bp, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3C621);
	v33_write16(ds0 << 4, 0xC62Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	bw = (uint32_t)v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x48u) & 0xFFFFFu) << 1;
	aw = ROM16(rom_30000_ADDRESS + (uint16_t)(bw - 0x3BA3u));
	v33_cycles((bw - 0x3BA3u) & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 0x39D3u) == 0u;
	if (zero)
	{
		v33_block(0x3C64B);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu));
		sub_3C79B(&bw, &bp, &ds1);
		v33_block(0x3C65D);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3C644);
	v33_write16(ds0 << 4, aw);
	jump_target = (((uint32_t)v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu) << 4) + v33_read16(ds0 << 4)) & 0xFFFFFu;
	switch (jump_target)
	{
	case 0x03C65Eu:
		break;
	}
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3C65E(p_bw, p_bp, p_ds1);
}

void sub_3C65E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t ds1 = 0;

	v33_block(0x3C65E);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x60u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3C66C);
		v33_write16(ds0 << 4, 0xC68Bu);
	}
	v33_block(0x3C672);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu));
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, 1u);
	sub_3C79B(&bw, &bp, &ds1);
	v33_block(0x3C68A);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3C68B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x3C68B);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	sub_21123(&aw, &bw, &ignored16);
	v33_block(0x3C694);
	aw = sub_3C9D7(aw);
	v33_block(0x3C697);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 0x10u);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) - v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu)) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3C6A9);
		v33_write16(ds0 << 4, 0xC6C8u);
	}
	v33_block(0x3C6AF);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu));
	v33_write8((((uint32_t)ds1 << 4) + 0x46u) & 0xFFFFFu, 1u);
	sub_3C79B(&bw, &bp, &ds1);
	v33_block(0x3C6C7);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3C6C8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0;
	uint32_t jump_target = 0;

	v33_block(0x3C6C8);
	bw = (uint32_t)v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x48u) & 0xFFFFFu) << 1;
	aw = ROM16(rom_30000_ADDRESS + (uint16_t)(bw - 0x3BA3u));
	v33_cycles((bw - 0x3BA3u) & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 0x39A2u) == 0u;
	if (zero)
	{
		v33_block(0x3C6E6);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x60u);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu));
		sub_3C79B(&bw, &bp, &ds1);
		v33_block(0x3C6FE);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3C6DF);
	v33_write16(ds0 << 4, aw);
	jump_target = (((uint32_t)v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu) << 4) + v33_read16(ds0 << 4)) & 0xFFFFFu;
	switch (jump_target)
	{
	case 0x03C6FFu:
		break;
	}
	v33_block(0x3C6FF);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x8080u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x60u);
	v33_write16(ds0 << 4, 0xC717u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3C717(p_bw, p_bp, p_ds1);
}

void sub_3C717(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0;
	uint32_t jump_target = 0;

	v33_block(0x3C717);
	bw = (uint32_t)v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x48u) & 0xFFFFFu) << 1;
	aw = ROM16(rom_30000_ADDRESS + (uint16_t)(bw - 0x3BA3u));
	v33_cycles((bw - 0x3BA3u) & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 0x3901u) == 0u;
	if (zero)
	{
		v33_block(0x3C735);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu));
		sub_3C79B(&bw, &bp, &ds1);
		v33_block(0x3C747);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3C72E);
	v33_write16(ds0 << 4, aw);
	jump_target = (((uint32_t)v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu) << 4) + v33_read16(ds0 << 4)) & 0xFFFFFu;
	switch (jump_target)
	{
	case 0x03C748u:
		break;
	}
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3C748(p_bw, p_bp, p_ds1);
}

void sub_3C748(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x3C748);
	bw = v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu);
	sub_21123(&aw, &bw, &ds1);
	v33_block(0x3C751);
	aw = sub_3C9D7(aw);
	v33_block(0x3C754);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + aw);
	sub_3C79B(&bw, &bp, &ds1);
	v33_block(0x3C75B);
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu) + 0x10u);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) - v33_read8(((ds0 << 4) + 0x3Au) & 0xFFFFFu)) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3C769);
		v33_write16(ds0 << 4, 0xC770u);
	}
	v33_block(0x3C76F);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3C770(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x3C770);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = (uint16_t)(aw - t1) == 0u;
	carry = aw < t1;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3C782);
		v33_write16(ds0 << 4, 0xC797u);
	}
	v33_block(0x3C788);
	if (zero)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_3C797(p_bw, p_bp, p_ds1);
		return;
	}
	v33_block(0x3C78A);
	if (carry)
	{
		v33_block(0x3C793);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_3C797(p_bw, p_bp, p_ds1);
		return;
	}
	v33_block(0x3C78C);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 1u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3C797(p_bw, p_bp, p_ds1);
}

void sub_3C797(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;

	v33_block(0x3C797);
	sub_3C79B(&bw, &bp, &ds1);
	v33_block(0x3C79A);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3C79B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0;

	v33_block(0x3C79B);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	zero = (uint16_t)(aw - 0x154u) == 0u;
	carry = aw < 0x154u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x3C7A3);
		carry = aw < 0x90u;
		if (carry == 0u)
		{
			v33_block(0x3C7A8);
			sub_3C826(&bw, &bp, &ds1);
		}
	}
	v33_block(0x3C7AB);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3C7AC(uint16_t dw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x3C7AC);
	sub_3C9B3(dw, direction);
	v33_block(0x3C7AF);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x98u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x168u);
	aw = 0xAEu;
	dw_2 = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw_2, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3C7C9);
	ix = 0xC3DBu;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3C7D4);
	v33_write16(ds0 << 4, 0xC7E0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3C7E0(aw, p_bw, p_bp, p_ds1);
}

void sub_3C7E0(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x3C7E0);
	sub_039C3(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3C7E5);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3C7E6(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ix = 0;
	uint16_t saved_cw = 0, saved_ix = 0;

	v33_block(0x3C7E6);
	cw = 0xAu;
	ix = 0x25D4u;
	do
	{
		v33_block(0x3C7EC);
		saved_cw = cw;
		saved_ix = ix;
		cw = 0u;
		sub_02774(cw, &ignored16, &bp, &ds1, &carry);
		v33_block(0x3C7F6);
		v33_write16((uint32_t)ds1 << 4, 0xC579u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
		ix = saved_ix;
		cw = saved_cw;
		v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, ix);
		v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0xAu - cw);
		ix += 8u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3C819);
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3C826(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0;
	uint8_t bw = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, ix = 0;
	uint16_t stack = 0, saved_bp = 0, stack_6 = 0;
	uint8_t t3 = 0;
	uint32_t t1 = 0, t2 = 0;

	v33_block(0x3C826);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) + 1u);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) + 1u;
	t1 = 0xAu == 0u;
	t2 = (t1 ^ 1u) & v33_divu8_overflow(aw, 0xAu);
	aw = t1 ? aw : v33_divu8(aw, 0xAu);
	if (t1 | t2)
		error_screen();
	v33_block(0x3C832);
	stack = aw;
	t3 = aw & aw;
	aw = t3;
	if (t3 != 0u)
	{
		v33_block(0x3C837);
		aw = sub_3C9A4(aw);
		v33_block(0x3C83A);
		ix = aw;
		aw = 0x10u;
		bw = 1u;
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3C848);
			bw = ((uint16_t)((uint32_t)(((uint16_t)((uint32_t)v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) << 8) >> 8) >> 1) << 8) >> 8) & 3u;
			carry = bw < 3u;
			if (carry == 0u)
			{
				v33_block(0x3C858);
				bw = 1u;
			}
		}
		v33_block(0x3C85A);
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, bw);
		sub_3C967(aw, ix);
	}
	v33_block(0x3C861);
	aw = stack >> 8;
	aw = sub_3C9A4(aw);
	v33_block(0x3C867);
	ix = aw;
	aw = 0x20u;
	bw = 1u;
	zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3C875);
		bw = ((uint16_t)((uint32_t)(((uint16_t)((uint32_t)v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) << 8) >> 8) >> 1) << 8) >> 8) & 3u;
		carry = bw < 3u;
		if (carry == 0u)
		{
			v33_block(0x3C885);
			bw = 1u;
		}
	}
	v33_block(0x3C887);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, bw);
	sub_3C967(aw, ix);
	v33_block(0x3C88E);
	aw = 0x40u;
	cw = 3u;
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 2u;
	do
	{
		v33_block(0x3C89D);
		stack = cw;
		saved_bp = bp;
		stack_6 = aw;
		aw = v33_read8((0xE0000u + bp) & 0xFFFFFu) >> 4;
		aw = sub_3C9A4(aw);
		v33_block(0x3C8AB);
		ix = aw;
		aw = stack_6;
		bw = 2u;
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3C8B7);
			bw = ((uint16_t)((uint32_t)(((uint16_t)((uint32_t)v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) << 8) >> 8) >> 1) << 8) >> 8) & 3u;
			carry = bw < 3u;
			if (carry == 0u)
			{
				v33_block(0x3C8C7);
				bw = 1u;
			}
		}
		v33_block(0x3C8C9);
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, bw);
		sub_3C967(aw, ix);
		v33_block(0x3C8D0);
		bp = saved_bp;
		saved_bp = bp;
		stack_6 = aw + 0x10u;
		aw = v33_read8((0xE0000u + bp) & 0xFFFFFu);
		aw = sub_3C9A4(aw);
		v33_block(0x3C8DE);
		ix = aw;
		aw = stack_6;
		bw = 2u;
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3C8EA);
			bw = ((uint16_t)((uint32_t)(((uint16_t)((uint32_t)v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) << 8) >> 8) >> 1) << 8) >> 8) & 3u;
			carry = bw < 3u;
			if (carry == 0u)
			{
				v33_block(0x3C8FA);
				bw = 1u;
			}
		}
		v33_block(0x3C8FC);
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, bw);
		sub_3C967(aw, ix);
		v33_block(0x3C903);
		bp = saved_bp - 1u;
		aw += 0x10u;
		cw = stack - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3C90B);
	aw = 0xBCu;
	cw = 3u;
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 3u;
	do
	{
		v33_block(0x3C918);
		stack = cw;
		saved_bp = bp;
		ix = v33_read8((0xE0000u + bp) & 0xFFFFFu);
		bw = 0u;
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3C92A);
			bw = ((uint16_t)((uint32_t)(((uint16_t)((uint32_t)v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu) << 8) >> 8) >> 1) << 8) >> 8) & 3u;
			carry = bw < 3u;
			if (carry == 0u)
			{
				v33_block(0x3C93A);
				bw = 1u;
			}
		}
		v33_block(0x3C93C);
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, bw);
		ds1 = sub_3C967(aw, ix);
		v33_block(0x3C943);
		aw += 0x10u;
		bp = saved_bp + 1u;
		cw = stack - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3C94B);
	bp = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	bw_2 = (uint32_t)v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) << 1;
	ix = ROM16(rom_30000_ADDRESS + (uint16_t)(bw_2 - 0x37E6u));
	v33_cycles((bw_2 - 0x37E6u) & 1u ? 7u : 5u);
	aw = 0x10Cu;
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 3u);
	sub_3C96E(aw, ix, &bw_2, &bp);
	v33_block(0x3C966);
	*p_bw = bw_2;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_3C967(uint16_t aw, uint16_t ix)
{
	uint16_t ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x3C967);
	sub_3C995(&ix, &ds1);
	v33_block(0x3C96A);
	sub_3C96E(aw, ix, &ignored16, &ignored16_2);
	v33_block(0x3C96D);
	return ds1;
}

void sub_3C96E(uint16_t aw, uint16_t ix, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t cw = 0, dw = 0;

	v33_block(0x3C96E);
	aw += 8u;
	dw = aw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	carry = dw < 0x48u;
	if (carry == 0u)
	{
		v33_block(0x3C97D);
		zero = (uint16_t)(dw - 0x1B8u) == 0u;
		carry = dw < 0x1B8u;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x3C983);
			cw = 0xFFF8u;
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0xBFFFu);
			sub_0395E(aw, cw, ix, &bw, &bp);
		}
	}
	v33_block(0x3C993);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_3C995(uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = 0, ix_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x3C995);
	ds1 = 0x3000u;
	t1 = ((uint32_t)ix << 1) - 0x187Du;
	ix_2 = ROM16(rom_30000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	*p_ix = ix_2;
	*p_ds1 = ds1;
}

uint16_t sub_3C9A4(uint16_t aw)
{
	uint32_t carry = 0;

	v33_block(0x3C9A4);
	aw = (aw & 0xFu) + 0x30u;
	carry = aw < 0x3Au;
	if (carry == 0u)
	{
		v33_block(0x3C9AF);
		aw += 7u;
	}
	v33_block(0x3C9B2);
	return aw;
}

void sub_3C9B3(uint16_t dw, uint32_t direction)
{
	uint16_t bw = 0, ds1 = 0, ix = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x3C9B3);
	ix = 0xC440u;
	bw = 0x153Cu;
	ds1 = unk_E07BA;
	saved_ds0 = ds0;
	ds0 = 0x3000u;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x3C9D5);
	ds0 = saved_ds0;
}

uint16_t sub_3C9D7(uint16_t aw)
{
	uint16_t aw_2 = 0;
	uint16_t t1 = 0;
	uint32_t t2 = 0, t3 = 0;

	v33_block(0x3C9D7);
	t1 = aw & aw;
	aw_2 = t1;
	if (t1 != 0u)
	{
		v33_block(0x3C9DB);
		t2 = 0x80u == 0u;
		t3 = ((aw_2 >> 15 ? 0xFFFFu : 0u) << 16) | aw_2;
		aw_2 = t2 ? aw_2 : (uint16_t)v33_div16(t3, 0x80u);
		if (t2 | ((t2 ^ 1u) & v33_div16_overflow(t3, 0x80u)))
			error_screen();
	}
	v33_block(0x3C9E1);
	return aw_2;
}

void sub_3CC2E(uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ix, uint16_t iy, uint16_t ds1)
{
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, dw_2 = 0, ix_2 = 0, iy_2 = 0;
	uint16_t saved_dw = 0;
	uint16_t t4 = 0, t5 = 0, t6 = 0;
	uint32_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x3CC2E);
	negative = (ix & ix) >> 15;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x3CC32);
		ix = 0u;
	}
	v33_block(0x3CC34);
	carry = ix < iy;
	if (carry == 0u)
	{
		v33_block(0x3CC38);
		ix = iy;
	}
	v33_block(0x3CC3A);
	saved_dw = dw;
	t1 = (uint32_t)(uint16_t)(((uint32_t)cw << 3) + 0xCu) * ix;
	aw = (uint16_t)t1;
	t2 = iy == 0u;
	t3 = ((t1 >> 16) << 16) | aw;
	aw = t2 ? aw : (uint16_t)v33_divu16(t3, iy);
	if (t2 | ((t2 ^ 1u) & v33_divu16_overflow(t3, iy)))
		error_screen();
	v33_block(0x3CC47);
	dw_2 = saved_dw;
	ix_2 = aw;
	iy_2 = 6u;
	aw = 0x190u;
	overflow = (uint32_t)(int16_t)ix_2 - (int16_t)0u != (uint32_t)(int16_t)ix_2;
	negative = ix_2 >> 15;
	zero = ix_2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x3CC55);
		aw += ix_2;
		t4 = ix_2 - iy_2;
		overflow = (uint32_t)(int16_t)ix_2 - (int16_t)iy_2 != (uint32_t)(int16_t)(ix_2 - iy_2);
		negative = t4 >> 15;
		zero = t4 == 0u;
		ix_2 = t4;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x3CC5B);
			aw = aw - ix_2 + 2u;
			carry = ix_2 < 2u;
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x3CC65);
				aw = aw - 2u + ix_2;
			}
		}
	}
	v33_block(0x3CC6A);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	bw += 2u;
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, dw_2);
	v33_cycles(bw & 1u ? 5u : 3u);
	bw += 2u;
	iy_2 = 8u;
	do
	{
		v33_block(0x3CC79);
		aw = 0x1A0u;
		overflow = (uint32_t)(int16_t)ix_2 - (int16_t)0u != (uint32_t)(int16_t)ix_2;
		negative = ix_2 >> 15;
		zero = ix_2 == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x3CC81);
			aw += ix_2;
			t5 = ix_2 - iy_2;
			overflow = (uint32_t)(int16_t)ix_2 - (int16_t)iy_2 != (uint32_t)(int16_t)(ix_2 - iy_2);
			negative = t5 >> 15;
			zero = t5 == 0u;
			ix_2 = t5;
			if ((zero | (negative != overflow)) == 0u)
			{
				v33_block(0x3CC87);
				aw = aw - ix_2 + 2u;
				carry = ix_2 < 2u;
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x3CC91);
					aw = aw - 2u + ix_2;
				}
			}
		}
		v33_block(0x3CC96);
		v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
		v33_cycles(bw & 1u ? 5u : 3u);
		bw += 2u;
		v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, dw_2);
		v33_cycles(bw & 1u ? 5u : 3u);
		bw += 2u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3CCA4);
	iy_2 = 6u;
	aw = 0x1B0u;
	overflow = (uint32_t)(int16_t)ix_2 - (int16_t)0u != (uint32_t)(int16_t)ix_2;
	negative = ix_2 >> 15;
	zero = ix_2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x3CCAF);
		aw += ix_2;
		t6 = ix_2 - iy_2;
		overflow = (uint32_t)(int16_t)ix_2 - (int16_t)iy_2 != (uint32_t)(int16_t)(ix_2 - iy_2);
		negative = t6 >> 15;
		zero = t6 == 0u;
		ix_2 = t6;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x3CCB5);
			aw = aw - ix_2 + 2u;
			carry = ix_2 < 2u;
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x3CCBF);
				aw = aw - 2u + ix_2;
			}
		}
	}
	v33_block(0x3CCC4);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	bw += 2u;
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, dw_2);
	v33_cycles(bw & 1u ? 5u : 3u);
}

void sub_3CD31(uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw = 0, bp_2 = 0, ds1_2 = 0, dw = 0, ix = 0;

	v33_block(0x3CD31);
	ix = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu);
	if ((ix & ix) != 0u)
	{
		v33_block(0x3CD39);
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu) + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x3CD41);
			ix = ((uint32_t)ix << 2) - 0x32FFu;
			aw = ROM16(rom_30000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			dw = ROM16(rom_30000_ADDRESS + (uint16_t)(ix + 2u));
			v33_cycles((ix + 2u) & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x3CD54);
				*p_bp = bp_2;
				*p_ds1 = ds1_2;
				sub_3CD9C(aw, dw, p_bp, p_ds1);
				return;
			}
		}
	}
	v33_block(0x3CD57);
}

uint16_t sub_3CD58(uint16_t bp)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bp_2 = 0, dw = 0, ignored16 = 0, ix = 0;

	v33_block(0x3CD58);
	ix = v33_read16(((ds0 << 4) + 0x56u) & 0xFFFFFu);
	if ((ix & ix) == 0u)
	{
		v33_block(0x3CD9B);
		return bp;
	}
	v33_block(0x3CD60);
	aw = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		v33_block(0x3CD9B);
		return bp;
	}
	v33_block(0x3CD68);
	if ((v33_read16((((uint32_t)aw << 4) + 0x4Cu) & 0xFFFFFu) & 0x200u) == 0u)
	{
		v33_block(0x3CD88);
		ix = ((uint32_t)ix << 2) - 0x332Fu;
		aw = ROM16(rom_30000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		dw = ROM16(rom_30000_ADDRESS + (uint16_t)(ix + 2u));
		v33_cycles((ix + 2u) & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero ^ 1u)
		{
			sub_3CD9C(aw, dw, &bp_2, &ignored16);
			return bp_2;
		}
		v33_block(0x3CD9B);
		return bp;
	}
	v33_block(0x3CD73);
	v33_write16(((ds0 << 4) + 0x5Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x5Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	aw = 0xCFF9u;
	dw = 0x3000u;
	sub_3CD9C(aw, dw, &bp_2, &ignored16);
	return bp_2;
}

void sub_3CD9C(uint16_t aw, uint16_t dw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_aw = 0, saved_dw = 0;

	v33_block(0x3CD9C);
	saved_aw = aw;
	saved_dw = dw;
	bw = 0x40C0u;
	cw = 0x60u;
	sub_02763(cw, &ignored16, &bw, &bp, &ds1, &carry);
	v33_block(0x3CDA9);
	v33_write16((uint32_t)ds1 << 4, saved_aw);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, saved_dw);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x5Cu) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x5Eu) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	v33_write16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu, 0u);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
	v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u);
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3CF12(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x3CF12);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3CF20);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3CF2E);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3CF3C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x138u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFFAu);
	ix = 0xCE78u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3CF59);
	v33_write16(ds0 << 4, 0xCF65u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3CF65(direction, p_bw, p_bp, p_ds1);
}

void sub_3CF65(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0;

	v33_block(0x3CF65);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x3CF6A);
	sub_3DE08(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3CF6F);
	sub_039C3(&aw, &ignored16_5, &ignored16, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3CF74);
	if (carry ^ 1u)
	{
		v33_block(0x3CF7B);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3CF76);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_6, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_3CF7C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x3CF7C);
	aw = 0x14u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3CF8A);
	ix = 0xCE28u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3CF95);
	v33_write16(ds0 << 4, 0xD03Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3D03A(direction, p_bw, p_bp, p_ds1);
}

void sub_3CFA4(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x3CFA4);
	aw = 0x6Du;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3CFB2);
	ix = 0xCE5Fu;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3CFBD);
	v33_write16(ds0 << 4, 0xD03Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3D03A(direction, p_bw, p_bp, p_ds1);
}

void sub_3CFCC(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x3CFCC);
	aw = 3u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3CFDA);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3CFE8);
	aw = 0u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3CFF6);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3D023(direction, p_bw, p_bp, p_ds1);
}

void sub_3CFF9(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x3CFF9);
	aw = 0xDEu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3D007);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3D015);
	aw = 0u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3D023(direction, p_bw, p_bp, p_ds1);
}

void sub_3D023(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x3D023);
	ix = 0xCDE1u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3D02E);
	v33_write16(ds0 << 4, 0xD03Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3D03A(direction, p_bw, p_bp, p_ds1);
}

void sub_3D03A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x3D03A);
	sub_3DB95(&aw, &ignored16);
	v33_block(0x3D03F);
	sub_039C3(&aw, &ignored16_2, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D044);
	if (carry ^ 1u)
	{
		v33_block(0x3D04B);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3D046);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_4, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_3D284(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x3D284);
	aw = 4u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3D292);
	aw = 5u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3D2A0);
	aw = 6u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3D2AE);
	aw = 7u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x3D2BC);
	cw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	t1 = cw - 1u;
	overflow = cw == 0x8000u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (zero | (negative != overflow))
	{
		ds1 = sub_3D306();
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3D2C5);
	cw = 0x60u;
	sub_02774(cw, &ignored16_3, &bp, &ds1, &carry);
	v33_block(0x3D2CD);
	v33_write16((uint32_t)ds1 << 4, 0xD284u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	ds1 = sub_3D2DB(ds1);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_3D2DB(uint16_t ds1)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x3D2DB);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) - 1u);
	aw = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu);
	t1 = aw - 4u;
	zero = t1 == 0u;
	carry = aw < 4u;
	aw = t1;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x3D2ED);
		aw = 1u;
	}
	v33_block(0x3D2F0);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x94u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x94u) & 0xFFFFFu));
	v33_write8((((uint32_t)ds1 << 4) + 0x21u) & 0xFFFFFu, (v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) + 1u) & 3u);
	return sub_3D306();
}

uint16_t sub_3D306(void)
{
	uint16_t ds1 = 0;

	v33_block(0x3D306);
	v33_write8(((ds0 << 4) + 0x1Fu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0xFFFFu);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu));
	v33_write8(((ds0 << 4) + 0x94u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x94u) & 0xFFFFFu) + 5u);
	v33_write16(ds0 << 4, 0xD3A5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	return ds1;
}

void sub_3D348(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x3D348);
	aw = 0x8Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3D356);
	aw = 0x90u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3D364);
	aw = 0x8Fu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3D372);
	aw = 0x90u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x3D380);
	cw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	t1 = cw - 1u;
	overflow = cw == 0x8000u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	if (zero | (negative != overflow))
	{
		v33_block(0x3D3A2);
		ds1 = sub_3D306();
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3D389);
	cw = 0x60u;
	sub_02774(cw, &ignored16_3, &bp, &ds1, &carry);
	v33_block(0x3D391);
	v33_write16((uint32_t)ds1 << 4, 0xD348u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	ds1 = sub_3D2DB(ds1);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3D3A5(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw = 0;
	uint16_t aw = 0, bp = 0, cw_2 = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;
	uint8_t t4 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t5 = 0;

	v33_block(0x3D3A5);
	v33_write16(((ds0 << 4) + 0x60u) & 0xFFFFFu, 0xFFFFu);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, (v33_read8(((ds0 << 4) + 0x21u) & 0xFFFFFu) + 1u) & 3u);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	sub_3DB95(&ignored16, &bp);
	v33_block(0x3D3BE);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	carry = aw < t1;
	cw = v33_read8(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	v33_cycles((uint16_t)(2u + cw));
	stack = v33_shl16((uint16_t)(aw - t1), cw, carry);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu) + 1u;
	t2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	carry = aw < t2;
	cw_2 = v33_read8(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	v33_cycles((uint16_t)(2u + cw_2));
	cw_2 = (uint16_t)v33_shl16((uint16_t)(aw - t2), cw_2, carry);
	aw = stack;
	sub_03758(aw, cw_2);
	v33_block(0x3D3E4);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	t3 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	carry = aw < t3;
	cw = v33_read8(((ds0 << 4) + 0x94u) & 0xFFFFFu);
	aw = (uint16_t)v33_shl16((uint16_t)(aw - t3), cw, carry);
	v33_cycles((uint16_t)(2u + cw));
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t4 = v33_read8(((ds0 << 4) + 0x34u) & 0xFFFFFu);
	carry = (uint8_t)(t4 + aw) < t4;
	v33_write8(((ds0 << 4) + 0x34u) & 0xFFFFFu, t4 + aw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + dw + carry);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 1u);
	ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + (uint16_t)(ix + 0xA2u)) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x22u) & 0xFFFFFu));
	v33_cycles((ix + 0xA2u) & 1u ? 5u : 3u);
	v33_write16(((ds0 << 4) + (uint16_t)(ix + 0xA4u)) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x1Cu) & 0xFFFFFu));
	v33_cycles((ix + 0xA4u) & 1u ? 5u : 3u);
	v33_write16(((ds0 << 4) + (uint16_t)(ix + 0xA6u)) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & 0x300u);
	v33_cycles((ix + 0xA6u) & 1u ? 5u : 3u);
	ix += 6u;
	carry = ix < 0x18u;
	if (carry == 0u)
	{
		v33_block(0x3D42B);
		ix = 0u;
	}
	v33_block(0x3D42D);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, ix);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0xA2u)) & 0xFFFFFu);
	v33_cycles((ix + 0xA2u) & 1u ? 7u : 5u);
	dw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0xA4u)) & 0xFFFFFu);
	v33_cycles((ix + 0xA4u) & 1u ? 7u : 5u);
	if ((aw | dw) != 0u)
	{
		v33_block(0x3D43F);
		v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu, dw);
		aw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0xA6u)) & 0xFFFFFu);
		v33_cycles((ix + 0xA6u) & 1u ? 7u : 5u);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, aw);
		sub_039C3(&aw, &ignored16_2, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x3D452);
	t5 = v33_read16(((ds0 << 4) + 0x92u) & 0xFFFFFu) - 1u;
	zero = t5 == 0u;
	v33_write16(((ds0 << 4) + 0x92u) & 0xFFFFFu, t5);
	if (zero ^ 1u)
	{
		v33_block(0x3D45D);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3D458);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_3D601(uint16_t ix, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ix = 0;

	v33_block(0x3D601);
	saved_ix = ix;
	cw = 0x60u;
	bw = 0x40C0u;
	sub_02763(cw, &ignored16, &bw, &bp, &ds1, &carry);
	v33_block(0x3D60D);
	v33_write16((uint32_t)ds1 << 4, 0xD668u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	ix_2 = saved_ix;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x90u) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x1Au) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix_2 + 4u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 4u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x1Cu) & 1u ? 5u : 3u);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x1Fu)) & 0xFFFFFu, 0u);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu, 0u);
	iy = ix_2;
	ix_2 = iy + 6u;
	sub_20A7A(bp, ix_2, ds1);
	v33_block(0x3D647);
	ix_2 = iy + 0xCu;
	sub_20B17(bp, ix_2, ds1);
	v33_block(0x3D64F);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x300u);
	v33_cycles((bp + 0xCu) & 1u ? 5u : 3u);
	*p_bw = bw;
	*p_ds1 = ds1;
}

uint16_t sub_3D659(uint16_t cw, uint16_t ix)
{
	uint16_t bw = 0, ignored16 = 0;
	uint16_t saved_cw = 0, saved_ix = 0;

	do
	{
		v33_block(0x3D659);
		saved_cw = cw;
		saved_ix = ix;
		sub_3D601(ix, &bw, &ignored16);
		v33_block(0x3D660);
		ix = saved_ix + 0x12u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3D667);
	return bw;
}

void sub_3D668(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0;

	v33_block(0x3D668);
	aw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x3D676);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 2u);
	aw = unk_E262F + 1u;
	unk_E262F = aw;
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0xD695u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_3D695(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;
	uint16_t t1 = 0;

	v33_block(0x3D695);
	if (v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x3D69D);
		carry = (v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu) ^ unk_E07AA) & 1u;
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | ((0u - carry) & 0x1000u));
	}
	v33_block(0x3D6B0);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	sub_03758(aw, cw);
	v33_block(0x3D6BC);
	sub_3DB95(&ignored16, &ignored16_2);
	v33_block(0x3D6C1);
	sub_3DE08(&ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D6C6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3D6C8);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
		aw = 0u - v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw - ((int16_t)aw >> 2));
		carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x200u;
		if (carry ^ 1u)
		{
			v33_block(0x3D6EB);
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_027CE(direction, &ignored16, p_bp, p_ds1);
			return;
		}
		v33_block(0x3D6E5);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
		zero = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3D6EB);
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_027CE(direction, &ignored16, p_bp, p_ds1);
			return;
		}
	}
	v33_block(0x3D6F0);
	aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu);
	zero = (uint16_t)(aw - 0x70u) == 0u;
	carry = aw < 0x70u;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x3D700);
		if ((int16_t)(cw & cw) < 0)
		{
			v33_block(0x3D70D);
			v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
			v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu));
			v33_block(0x3D715);
			aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
			v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
			sub_039C3(&aw, &ignored16_4, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x3D720);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
	}
	v33_block(0x3D704);
	carry = aw < 0x1B0u;
	if (carry)
	{
		v33_block(0x3D715);
		aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
		sub_039C3(&aw, &ignored16_4, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3D720);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3D709);
	if ((int16_t)(cw & cw) < 0)
	{
		v33_block(0x3D715);
		aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
		sub_039C3(&aw, &ignored16_4, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x3D720);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3D70D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu));
	v33_block(0x3D715);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	sub_039C3(&aw, &ignored16_4, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D720);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3D721(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_iy)
{
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, iy = 0;

	v33_block(0x3D721);
	iy = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
	v33_cycles((ix + 8u) & 1u ? 7u : 5u);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
	v33_cycles((ix + 0xAu) & 1u ? 7u : 5u);
	bw -= iy;
	aw = sub_04292();
	v33_block(0x3D730);
	iy += ((uint32_t)aw * bw) >> 16;
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	bw -= cw;
	aw = sub_04292();
	v33_block(0x3D743);
	cw += ((uint32_t)aw * bw) >> 16;
	dw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	bw -= dw;
	aw = sub_04292();
	v33_block(0x3D755);
	dw = (((uint32_t)aw * bw) >> 16) + v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 8u : 6u);
	aw = dw;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x3D764);
		aw = 0u - aw;
	}
	v33_block(0x3D766);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_3D778(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x3D778);
	unk_E262B = 0xD878u;
	unk_E262D = 0x3000u;
	v33_block(0x3D79A);
	bw = 0x40C0u;
	cw = 0xC0u;
	sub_02763(cw, &ignored16, &bw, &bp, &ds1, &carry);
	v33_block(0x3D7A5);
	v33_write16((uint32_t)ds1 << 4, unk_E262B);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, unk_E262D);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu));
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu));
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3D7C8(uint16_t ix, uint16_t ds1)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ds1 = 0, saved_ix = 0;

	v33_block(0x3D7C8);
	unk_E262B = 0xD878u;
	unk_E262D = 0x3000u;
	v33_block(0x3D7FB);
	saved_ds1 = ds1;
	saved_ix = ix;
	bw = 0x40C0u;
	cw = 0xC0u;
	sub_02763(cw, &ignored16, &bw, &bp, &ds1_2, &carry);
	v33_block(0x3D808);
	v33_write16((uint32_t)ds1_2 << 4, unk_E262B);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, unk_E262D);
	ix_2 = saved_ix;
	ds1_2 = saved_ds1;
	sub_3D721(ix_2, ds1_2, &aw, &cw, &ignored16_2, &iy);
	v33_block(0x3D81F);
	cw += v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	iy += v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, aw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, cw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu, iy);
	v33_cycles((bp + 0x30u) & 1u ? 5u : 3u);
}

void sub_3D878(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x3D878);
	aw = 0x64u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3D886);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3D894);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3D8A2);
	ix = 0xD835u;
	iy = 0x3000u;
	sub_0399F(ix, iy);
	v33_block(0x3D8AD);
	v33_write16(ds0 << 4, 0xD91Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3D91E(direction, p_bw, p_bp, p_ds1);
}

void sub_3D91E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x3D91E);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	aw -= (int16_t)aw >> 4;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	cw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	cw -= (int16_t)cw >> 4;
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, cw);
	sub_03758(aw, cw);
	v33_block(0x3D93F);
	sub_3DB95(&ignored16, &ignored16_2);
	v33_block(0x3D944);
	sub_3DE08(&ignored16, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D949);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - 1u;
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	sub_039C3(&aw, &ignored16_4, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3D955);
	if (carry ^ 1u)
	{
		v33_block(0x3D95C);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3D957);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_3DB95(uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0;

	v33_block(0x3DB95);
	bp = 0x7F6u;
	aw = unk_E0812;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - aw);
	aw = unk_E0814;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - aw);
	*p_aw = aw;
	*p_bp = bp;
}

void sub_3DBA7(void)
{
	uint16_t aw = 0;

	v33_block(0x3DBA7);
	aw = unk_E0812;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + aw);
	aw = unk_E0814;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + aw);
}

void sub_3DBB9(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, bp = 0, cw = 0, ignored16 = 0;

	v33_block(0x3DBB9);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_3E095(aw, cw, &ignored16, &bw);
	v33_block(0x3DBCE);
	bp = 0x7F6u;
	aw = unk_E0812;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - aw);
	aw = unk_E0814;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - aw);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	*p_aw = aw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_3DBE6(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x3DBE6);
	stack = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	aw = v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	sub_3E095(aw, cw, &dw, &bw);
	v33_block(0x3DC02);
	sub_3DF04(&dw, &bw, &ds1);
	v33_block(0x3DC05);
	bp = 0x7F6u;
	aw = unk_E0812;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - aw);
	aw = unk_E0814;
	v33_cycles(0u ? 7u : 5u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) - aw);
	aw = v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3DC2D);
		aw = 0u;
	}
	v33_block(0x3DC2F);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x3DC37);
		cw = 0u;
	}
	v33_block(0x3DC39);
	if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) == 0u)
	{
		v33_block(0x3DC52);
		t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
		carry = (uint8_t)(t1 + aw) < t1;
		v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
		ix = (((aw >> 15 ? 0xFFFFu : 0u) & ~0xFFu) | (aw >> 8)) + carry;
		aw = cw;
		dw = aw >> 15 ? 0xFFFFu : 0u;
		dw = (dw & ~0xFFu) | (aw >> 8);
		t2 = v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu);
		carry = (uint8_t)(t2 + aw) < t2;
		v33_write8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu, t2 + aw);
		dw += carry;
		iy = dw;
		sub_0FA6E(ix, iy, &aw, &cw, &dw, &bw, &bp, &ds1);
		v33_block(0x3DC71);
		v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
		aw = v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu);
		if ((aw & aw) != 0u)
		{
			v33_block(0x3DC7F);
			v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu) - (((int16_t)aw >> 3) | 1u));
		}
		v33_block(0x3DC89);
		aw = v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu);
		if ((aw & aw) != 0u)
		{
			v33_block(0x3DC90);
			v33_write16(((ds0 << 4) + 0x66u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu) - (((int16_t)aw >> 3) | 1u));
		}
	}
	else
	{
		v33_block(0x3DC40);
		aw = aw >> 8;
		ix = aw | ((aw >> 7 ? 0xFFu : 0u) << 8);
		aw_2 = (uint8_t)(cw >> 8);
		iy = aw_2 | ((aw_2 >> 7 ? 0xFFu : 0u) << 8);
		sub_0FA6E(ix, iy, &ignored16, &ignored16_2, &dw, &bw, &bp, &ds1);
		v33_block(0x3DC4F);
	}
	v33_block(0x3DC9A);
	aw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, aw);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3DCA8);
		if (v33_read8(((ds0 << 4) + 0x56u) & 0xFFFFFu) != 0u)
		{
			v33_block(0x3DCAF);
			dw = v33_read16(((ds0 << 4) + 0x58u) & 0xFFFFFu);
			zero = (uint16_t)(dw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x3DCB8);
				ds1 = dw;
				dw = 0u - v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu);
				v33_write16((((uint32_t)ds1 << 4) + 0x64u) & 0xFFFFFu, dw);
			}
		}
	}
	v33_block(0x3DCC5);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, stack_4);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, stack);
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3DCCE(uint16_t *p_aw, uint16_t *p_bw)
{
	uint32_t negative = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ignored16 = 0;

	v33_block(0x3DCCE);
	aw = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
	negative = (aw & aw) >> 15;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x3DCD5);
		aw = 0u;
	}
	v33_block(0x3DCD7);
	bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
	sub_041AF(&aw, &cw, &ignored16, &bw);
	v33_block(0x3DCE0);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, cw - ((int16_t)cw >> 2));
	*p_aw = aw;
	*p_bw = bw;
}

uint16_t sub_3DD4C(uint16_t aw)
{
	v33_block(0x3DD4C);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x3DD54);
		aw = 0u - v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 0x8000u;
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	}
	v33_block(0x3DD5F);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x3DD67);
		aw = 0u - (v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 0x40u) + 0xC0u;
		v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, aw);
	}
	v33_block(0x3DD75);
	return aw;
}

uint16_t sub_3DD76(uint16_t iy, uint16_t ds1)
{
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x3DD76);
	bw = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
	v33_cycles(iy & 1u ? 7u : 5u);
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
	v33_cycles((iy + 2u) & 1u ? 7u : 5u);
	t1 = bw - cw;
	overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x3DD81);
		error_screen();
	}
	v33_block(0x3DD82);
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x64u) & 0xFFFFFu);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	ix = aw;
	dw = (dw & ~0xFFu) | (aw >> 8);
	carry = (uint8_t)(aw + v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu)) < (uint8_t)aw;
	dw = dw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + carry;
	overflow = (uint32_t)(int16_t)dw - (int16_t)bw != (uint32_t)(int16_t)(dw - bw);
	negative = (uint16_t)(dw - bw) >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x3DD9A);
		overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
		negative = ix >> 15;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x3DD9F);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 1u);
		}
	}
	v33_block(0x3DDA5);
	t2 = dw - cw;
	overflow = (uint32_t)(int16_t)dw - (int16_t)cw != (uint32_t)(int16_t)(dw - cw);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x3DDA9);
		overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
		negative = ix >> 15;
		zero = ix == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x3DDAE);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 1u);
		}
	}
	v33_block(0x3DDB4);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu);
	v33_cycles((iy + 4u) & 1u ? 7u : 5u);
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 6u)) & 0xFFFFFu);
	v33_cycles((iy + 6u) & 1u ? 7u : 5u);
	t3 = bw - cw;
	overflow = (uint32_t)(int16_t)bw - (int16_t)cw != (uint32_t)(int16_t)(bw - cw);
	negative = t3 >> 15;
	zero = t3 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x3DDC0);
		error_screen();
	}
	v33_block(0x3DDC1);
	aw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) + v33_read16(((ds0 << 4) + 0x66u) & 0xFFFFFu);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	ix = aw;
	dw = (dw & ~0xFFu) | (aw >> 8);
	carry = (uint8_t)(aw + v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu)) < (uint8_t)aw;
	dw = dw + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + carry;
	overflow = (uint32_t)(int16_t)dw - (int16_t)bw != (uint32_t)(int16_t)(dw - bw);
	negative = (uint16_t)(dw - bw) >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x3DDD9);
		overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
		negative = ix >> 15;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x3DDDE);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
		}
	}
	v33_block(0x3DDE4);
	t4 = dw - cw;
	overflow = (uint32_t)(int16_t)dw - (int16_t)cw != (uint32_t)(int16_t)(dw - cw);
	negative = t4 >> 15;
	zero = t4 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x3DDE8);
		overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
		negative = ix >> 15;
		zero = ix == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x3DDED);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
		}
	}
	v33_block(0x3DDF3);
	return bw;
}

void sub_3DDF4(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;

	v33_block(0x3DDF4);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	sub_3DE08(&aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3DDFF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3DE01);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	}
	v33_block(0x3DE07);
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
}

void sub_3DE08(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0, t4 = 0, t5 = 0, t6 = 0;

	v33_block(0x3DE08);
	t1 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x3DE39);
		carry = 0u;
		*p_aw = aw;
		*p_dw = dw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x3DE0F);
	aw_2 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw_2 >> 8);
	t2 = v33_read8(((ds0 << 4) + 0x34u) & 0xFFFFFu);
	carry = (uint8_t)(t2 + aw_2) < t2;
	v33_write8(((ds0 << 4) + 0x34u) & 0xFFFFFu, t2 + aw_2);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + dw + carry);
	aw_2 = v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu);
	t3 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	t4 = aw_2 + t3;
	overflow = (uint32_t)(int16_t)aw_2 + (int16_t)t3 != (uint32_t)(int16_t)(aw_2 + t3);
	aux_carry = ((aw_2 ^ t3 ^ t4) >> 4) & 1u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8((uint8_t)t4);
	aw = t4;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x3DE26);
		dw = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		t5 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		t6 = dw - t5;
		overflow = (uint32_t)(int16_t)dw - (int16_t)t5 != (uint32_t)(int16_t)(dw - t5);
		aux_carry = ((dw ^ t5 ^ t6) >> 4) & 1u;
		negative = t6 >> 15;
		zero = t6 == 0u;
		parity = parity8((uint8_t)t6);
		if (negative == overflow)
		{
			v33_block(0x3DE30);
			v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, dw);
			carry = 1u;
			*p_aw = aw;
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
	v33_block(0x3DE36);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
	v33_block(0x3DE39);
	carry = 0u;
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint16_t sub_3DE3B(uint32_t dw)
{
	uint32_t carry = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, cw = 0;
	uint32_t t1 = 0;

	v33_block(0x3DE3B);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 1);
	aw = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	negative = (aw & aw) >> 15;
	if (negative ^ 1u)
	{
		v33_block(0x3DE71);
		return aw;
	}
	v33_block(0x3DE4A);
	t1 = (uint16_t)(0u - aw) * 0x80u;
	aw = ((uint16_t)t1 >> 8) | ((t1 >> 16) << 8);
	carry = aw < 0x140u;
	if (carry == 0u)
	{
		v33_block(0x3DE5A);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, aw);
		cw = ((int16_t)v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu) >> 1) + v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)cw - (int16_t)0xFF00u != (uint32_t)(int16_t)(cw + 0x100u);
		negative = (uint16_t)(cw + 0x100u) >> 15;
		if (negative == overflow)
		{
			v33_block(0x3DE6D);
			v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu) + cw);
		}
		v33_block(0x3DE71);
		return aw;
	}
	v33_block(0x3DE73);
	aw = 0u;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	return aw;
}

void sub_3DE80(uint16_t aw, uint16_t cw)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t3 = 0;
	uint32_t t1 = 0, t2 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0;

	v33_block(0x3DE80);
	iy = aw;
	aw_2 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw_2 - (int16_t)0u != (uint32_t)(int16_t)aw_2;
	negative = aw_2 >> 15;
	if (negative != overflow)
	{
		v33_block(0x3DED8);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		return;
	}
	v33_block(0x3DE8A);
	aw_2 = aw_2 * 2u;
	dw = 0u;
	ix = 0u - v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)ix - (int16_t)0u != (uint32_t)(int16_t)ix;
	negative = ix >> 15;
	zero = ix == 0u;
	if (zero | (negative != overflow))
	{
		v33_block(0x3DED8);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
		return;
	}
	v33_block(0x3DE99);
	t1 = ix == 0u;
	t2 = ((uint32_t)dw << 16) | aw_2;
	aw_2 = t1 ? aw_2 : (uint16_t)v33_divu16(t2, ix);
	if (t1 | ((t1 ^ 1u) & v33_divu16_overflow(t2, ix)))
		error_screen();
	v33_block(0x3DE9B);
	ix = aw_2;
	t3 = ix - 4u;
	overflow = (uint32_t)(int16_t)ix - (int16_t)4u != (uint32_t)(int16_t)(ix - 4u);
	negative = t3 >> 15;
	zero = t3 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x3DEA2);
		ix = 4u;
	}
	v33_block(0x3DEA5);
	aw_2 = iy - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw_2 >> 8);
	aw_2 = (uint32_t)(uint8_t)aw_2 << 8;
	dw = dw ^ (dw >> 8);
	dw = dw & ~0xFCu;
	t4 = ix == 0u;
	t5 = ((uint32_t)(dw ^ (dw >> 8)) << 16) | aw_2;
	aw_2 = t4 ? aw_2 : (uint16_t)v33_div16(t5, ix);
	if (t4 | ((t4 ^ 1u) & v33_div16_overflow(t5, ix)))
		error_screen();
	v33_block(0x3DEBF);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
	aw_2 = cw;
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw_2 >> 8);
	aw_2 = (uint32_t)(uint8_t)aw_2 << 8;
	dw = dw ^ (dw >> 8);
	dw = dw & ~0xFCu;
	t6 = ix == 0u;
	t7 = ((uint32_t)(dw ^ (dw >> 8)) << 16) | aw_2;
	aw_2 = t6 ? aw_2 : (uint16_t)v33_div16(t7, ix);
	if (t6 | ((t6 ^ 1u) & v33_div16_overflow(t7, ix)))
		error_screen();
	v33_block(0x3DED4);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, aw_2);
}

void sub_3DF04(uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw_2 = 0, cw = 0, ds1_2 = 0, dw_2 = 0;
	uint16_t saved_bw = 0;

	v33_block(0x3DF04);
	zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 8u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x3DF20);
		return;
	}
	v33_block(0x3DF0C);
	carry = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu)) < 0x18u;
	if (carry ^ 1u)
	{
		v33_block(0x3DF20);
		return;
	}
	v33_block(0x3DF18);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x3DF21);
		carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) >= 0x60 && v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) <= 0x19F;
		if (carry ^ 1u)
		{
			v33_block(0x3DF20);
			return;
		}
		v33_block(0x3DF2C);
		carry = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) >= 0x88 && v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) <= 0x177;
		if (carry ^ 1u)
		{
			v33_block(0x3DF20);
			return;
		}
		v33_block(0x3DF37);
		aw = v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu);
		carry = (uint8_t)(aw + v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu)) < (uint8_t)aw;
		cw = (((aw >> 15 ? 0xFFFFu : 0u) & ~0xFFu) | (aw >> 8)) + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + carry;
		aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
		dw_2 = aw >> 15 ? 0xFFFFu : 0u;
		dw_2 = (dw_2 & ~0xFFu) | (aw >> 8);
		carry = (uint8_t)(aw + v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu)) < (uint8_t)aw;
		dw_2 = dw_2 + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + carry;
		aw = dw_2;
		sub_3DF86(cw, &aw, &bw_2, &ds1_2);
		v33_block(0x3DF5A);
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x62u) & 0xFFFFFu) + 1u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x3DF82);
			v33_write16((0xE0000u + bw_2) & 0xFFFFFu, aw);
			v33_cycles(bw_2 & 1u ? 5u : 3u);
			v33_block(0x3DF85);
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			return;
		}
		v33_block(0x3DF61);
		carry = sub_3DFA9(aw, bw_2);
		v33_block(0x3DF64);
		if (carry ^ 1u)
		{
			v33_block(0x3DF82);
			v33_write16((0xE0000u + bw_2) & 0xFFFFFu, aw);
			v33_cycles(bw_2 & 1u ? 5u : 3u);
			v33_block(0x3DF85);
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			return;
		}
		v33_block(0x3DF66);
		saved_bw = bw_2;
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		sub_3DF86(cw, &aw, &bw_2, &ds1_2);
		v33_block(0x3DF71);
		carry = sub_3DFA9(aw, bw_2);
		v33_block(0x3DF74);
		bw_2 = saved_bw;
		if (carry)
		{
			v33_block(0x3DF82);
			v33_write16((0xE0000u + bw_2) & 0xFFFFFu, aw);
			v33_cycles(bw_2 & 1u ? 5u : 3u);
			v33_block(0x3DF85);
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_ds1 = ds1_2;
			return;
		}
		v33_block(0x3DF77);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 3u);
		v33_block(0x3DF85);
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_ds1 = ds1_2;
		return;
	}
	v33_block(0x3DF20);
}

void sub_3DF86(uint16_t cw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t aw_2 = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x3DF86);
	bp = 0x7F6u;
	sub_0151A(aw, cw, bp, &bw, &ds1);
	v33_block(0x3DF8E);
	bw &= 0x3FFFu;
	bw = ((uint32_t)((uint16_t)((bw & 0xFFu) | ((uint32_t)((bw >> 8) >> 1) << 8)) >> 3) << 1) + 0x2631u;
	aw_2 = ((uint32_t)(uint8_t)(ds0 >> 2) << 8) | (uint8_t)unk_E07AA;
	*p_aw = aw_2;
	*p_bw = bw;
	*p_ds1 = ds1;
}

uint32_t sub_3DFA9(uint16_t aw, uint16_t bw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t cw = 0;

	v33_block(0x3DFA9);
	cw = v33_read16((0xE0000u + bw) & 0xFFFFFu);
	v33_cycles(bw & 1u ? 7u : 5u);
	cw = (cw & ~0xFFu) | (uint8_t)(cw - aw);
	cw = (cw & ~0xFFu) | (uint8_t)(0u - cw);
	carry = (uint8_t)cw < 2u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3DFB5);
		zero = (uint8_t)((aw >> 8) - (cw >> 8)) == 0u;
		if (zero == 0u)
		{
			v33_block(0x3DFB9);
			carry = 1u;
			return carry;
		}
	}
	v33_block(0x3DFBB);
	carry = 0u;
	return carry;
}

void sub_3DFBD(uint32_t direction)
{
	uint16_t aw = 0, cw = 0, ds1 = 0, iy = 0;

	v33_block(0x3DFBD);
	ds1 = 0xE000u;
	iy = 0x2631u;
	cw = 0x400u;
	aw = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x3DFC9);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x3DFCB);
}

void sub_3DFCD(void)
{
	v33_block(0x3DFCD);
	unk_E2E31 = 0x2E41u;
	unk_E2E33 = 0x2FC1u;
	unk_E2E35 = 0u;
	unk_E2E37 = 0u;
	unk_E2E39 = 0u;
	unk_E2E3B = 0u;
	unk_E2E3D = 0u;
	unk_E2E3F = 0u;
}

void sub_3E006(void)
{
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x3E006);
	t1 = unk_E2E33;
	aw = unk_E2E31;
	unk_E2E31 = t1;
	unk_E2E33 = aw;
	aw = unk_E2E37;
	unk_E2E37 = 0u;
	unk_E2E35 = aw;
	aw = unk_E2E3D;
	unk_E2E3D = 0u;
	unk_E2E39 = aw;
	aw = unk_E2E3F;
	unk_E2E3F = 0u;
	unk_E2E3B = aw;
}

void sub_3E035(uint16_t aw, uint16_t cw)
{
	v33_block(0x3E035);
	unk_E2E3D = aw;
	unk_E2E3F = cw;
}

uint16_t sub_3E03F(uint16_t aw, uint16_t ix, uint16_t ds1)
{
	uint32_t carry = 0;
	uint16_t aw_2 = 0, bp = 0, bw = 0, cw = 0;

	v33_block(0x3E03F);
	bp = unk_E2E37;
	carry = bp < 0x20u;
	if (carry == 0u)
	{
		v33_block(0x3E049);
		return aw;
	}
	v33_block(0x3E04B);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 8u);
	unk_E2E37++;
	bp = bp * 0xCu + unk_E2E33;
	v33_write16((0xE0000u + bp) & 0xFFFFFu, ds0);
	v33_cycles(bp & 1u ? 5u : 3u);
	aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	bw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, aw_2 + bw);
	v33_cycles((bp + 2u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, cw - bw);
	v33_cycles((bp + 4u) & 1u ? 5u : 3u);
	aw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	bw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, aw_2 + bw);
	v33_cycles((bp + 6u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu, cw - bw);
	v33_cycles((bp + 8u) & 1u ? 5u : 3u);
	aw_2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
	v33_cycles((ix + 0xAu) & 1u ? 8u : 6u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0xAu) & 1u ? 5u : 3u);
	return aw_2;
}

void sub_3E095(uint16_t aw, uint16_t cw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t bw = (uint16_t)*p_bw;
	bool L_03E10F = false;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, cw_2 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0, t9 = 0, t10 = 0, t11 = 0, t12 = 0, t13 = 0;

	v33_block(0x3E095);
	ix = aw;
	iy = cw;
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	carry = (uint8_t)(aw + v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu)) < (uint8_t)aw;
	unk_E3141 = dw + v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) + carry;
	aw_2 = cw;
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw_2 >> 8);
	carry = (uint8_t)(aw_2 + v33_read8(((ds0 << 4) + 0x2Bu) & 0xFFFFFu)) < (uint8_t)aw_2;
	dw = dw + v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + carry;
	unk_E3143 = dw;
	v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, 0u);
	bp = unk_E2E31;
	cw_2 = unk_E2E35;
	zero = (cw_2 & cw_2) == 0u;
	if (zero ^ 1u)
	{
		for (;;)
		{
			v33_block(0x3E0D2);
			zero = (uint16_t)(ds0 - v33_read16((0xE0000u + bp) & 0xFFFFFu)) == 0u;
			v33_cycles(bp & 1u ? 8u : 6u);
			if (zero ^ 1u)
			{
				v33_block(0x3E0DC);
				aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
				bw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
				dw = aw_2 - v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
				v33_cycles((bp + 2u) & 1u ? 8u : 6u);
				t1 = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
				zero = (uint16_t)(dw - t1) == 0u;
				carry = dw < t1;
				v33_cycles((bp + 4u) & 1u ? 8u : 6u);
				L_03E10F = (carry | zero) ^ 1u;
				if (!L_03E10F)
				{
					v33_block(0x3E0ED);
					dw = bw - v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
					v33_cycles((bp + 6u) & 1u ? 8u : 6u);
					t2 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
					zero = (uint16_t)(dw - t2) == 0u;
					carry = dw < t2;
					v33_cycles((bp + 8u) & 1u ? 8u : 6u);
					L_03E10F = (carry | zero) ^ 1u;
					if (!L_03E10F)
					{
						v33_block(0x3E0F7);
						aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
						v33_cycles((bp + 0xAu) & 1u ? 7u : 5u);
						t3 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
						t4 = aw_2 - t3;
						overflow = (uint32_t)(int16_t)aw_2 - (int16_t)t3 != (uint32_t)(int16_t)(aw_2 - t3);
						negative = t4 >> 15;
						zero = t4 == 0u;
						if ((zero | (negative != overflow)) ^ 1u)
							v33_block(0x3E10C);
						else
						{
							v33_block(0x3E100);
							carry = aw_2 < v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
							if (carry == 0u)
							{
								v33_block(0x3E106);
								v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, aw_2);
							}
							v33_block(0x3E109);
						}
					}
				}
				if (L_03E10F)
				{
					v33_block(0x3E10F);
					dw = unk_E3141;
					zero = (uint16_t)(aw_2 - dw) == 0u;
					if (zero == 0u)
					{
						v33_block(0x3E118);
						aw_2 = dw;
						bw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
						dw = aw_2 - v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
						v33_cycles((bp + 2u) & 1u ? 8u : 6u);
						t5 = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
						zero = (uint16_t)(dw - t5) == 0u;
						carry = dw < t5;
						v33_cycles((bp + 4u) & 1u ? 8u : 6u);
						if (((carry | zero) ^ 1u) == 0u)
						{
							v33_block(0x3E128);
							dw = bw - v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
							v33_cycles((bp + 6u) & 1u ? 8u : 6u);
							t6 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
							zero = (uint16_t)(dw - t6) == 0u;
							carry = dw < t6;
							v33_cycles((bp + 8u) & 1u ? 8u : 6u);
							if (((carry | zero) ^ 1u) == 0u)
							{
								v33_block(0x3E132);
								aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
								v33_cycles((bp + 0xAu) & 1u ? 7u : 5u);
								t7 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
								t8 = aw_2 - t7;
								overflow = (uint32_t)(int16_t)aw_2 - (int16_t)t7 != (uint32_t)(int16_t)(aw_2 - t7);
								negative = t8 >> 15;
								zero = t8 == 0u;
								if ((zero | (negative != overflow)) ^ 1u)
								{
									v33_block(0x3E147);
									v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 1u);
									aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
								}
								else
								{
									v33_block(0x3E13B);
									carry = aw_2 < v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
									if (carry == 0u)
									{
										v33_block(0x3E141);
										v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, aw_2);
									}
									v33_block(0x3E144);
								}
							}
						}
					}
					v33_block(0x3E150);
					dw = unk_E3143;
					zero = (uint16_t)(bw - dw) == 0u;
					if (zero == 0u)
					{
						v33_block(0x3E159);
						bw = dw;
						dw = aw_2 - v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
						v33_cycles((bp + 2u) & 1u ? 8u : 6u);
						t9 = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
						zero = (uint16_t)(dw - t9) == 0u;
						carry = dw < t9;
						v33_cycles((bp + 4u) & 1u ? 8u : 6u);
						if (((carry | zero) ^ 1u) == 0u)
						{
							v33_block(0x3E165);
							dw = bw - v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
							v33_cycles((bp + 6u) & 1u ? 8u : 6u);
							t10 = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
							zero = (uint16_t)(dw - t10) == 0u;
							carry = dw < t10;
							v33_cycles((bp + 8u) & 1u ? 8u : 6u);
							if (((carry | zero) ^ 1u) == 0u)
							{
								v33_block(0x3E16F);
								aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu);
								v33_cycles((bp + 0xAu) & 1u ? 7u : 5u);
								t11 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
								t12 = aw_2 - t11;
								overflow = (uint32_t)(int16_t)aw_2 - (int16_t)t11 != (uint32_t)(int16_t)(aw_2 - t11);
								negative = t12 >> 15;
								zero = t12 == 0u;
								if ((zero | (negative != overflow)) ^ 1u)
								{
									v33_block(0x3E184);
									v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
								}
								else
								{
									v33_block(0x3E178);
									carry = aw_2 < v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
									if (carry == 0u)
									{
										v33_block(0x3E17E);
										v33_write16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu, aw_2);
									}
									v33_block(0x3E181);
								}
							}
						}
					}
				}
			}
			else
				v33_block(0x3E0D9);
			v33_block(0x3E18A);
			bp += 0xCu;
			t13 = cw_2;
			cw_2 = t13 - 1u;
			if (t13 == 1u)
				break;
			v33_block(0x3E190);
		}
	}
	else
		v33_block(0x3E0CF);
	v33_block(0x3E193);
	aw_2 = unk_E2E39;
	cw_2 = unk_E2E3B;
	v33_cycles(cw_2 == 0u ? 6u : 3u);
	if (cw_2 != 0u)
	{
		v33_block(0x3E19E);
		negative = (uint16_t)(cw_2 - v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + (aw_2 - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu))) >> 15;
		if (negative ^ 1u)
		{
			v33_block(0x3E1BE);
			*p_dw = dw;
			*p_bw = bw;
			return;
		}
		v33_block(0x3E1AA);
		if ((int16_t)(ix & ix) >= 0)
		{
			v33_block(0x3E1AE);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 1u);
		}
		v33_block(0x3E1B4);
		if ((int16_t)(iy & iy) >= 0)
		{
			v33_block(0x3E1B8);
			v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 2u);
		}
	}
	v33_block(0x3E1BE);
	*p_dw = dw;
	*p_bw = bw;
}

void sub_3E603(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x3E603);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = 0xE1CFu;
	sub_08E7A(bw, ds1);
	v33_block(0x3E60F);
	aw = 0x57u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3E61D);
	aw = 0x59u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3E62B);
	aw = 0x5Bu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3E639);
	aw = 0x5Du;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x3E647);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16_3, &ignored16);
	v33_block(0x3E65B);
	aw = 0u;
	unk_E07BE = 0u;
	v33_cycles(0u ? 5u : 3u);
	unk_E07C0 = 0u;
	v33_cycles(0u ? 5u : 3u);
	bp = 0x7F6u;
	cw = 0xA8u;
	sub_0151A(aw, cw, bp, &bw, &ignored16_4);
	v33_block(0x3E671);
	cw = 0x140u;
	dw = sub_0FB7B(cw, bw);
	v33_block(0x3E679);
	saved_ds0 = ds0;
	t1 = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) - 0x1C9Du;
	ix = ROM16(rom_30000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	ds0 = 0x3000u;
	ds1 = unk_E07BA;
	bw = 0x1378u;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x3E6A3);
	ds0 = saved_ds0;
	t2 = ((uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 1) - 0x1A37u;
	ix = ROM16(rom_30000_ADDRESS + t2);
	v33_cycles(t2 & 1u ? 7u : 5u);
	iy = 0x3000u;
	cw = unk_E07BA;
	bw = 0x2A3Cu;
	sub_092B7(cw, bw, bp, ix, iy);
	v33_block(0x3E6CB);
	bp = 0x4480u;
	aw_2 = v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_04576(aw_2, bp);
	v33_block(0x3E6D6);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, 0xA0u);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0xA8u);
	cw = 0u;
	bw = 0x4780u;
	sub_02763(cw, &aw, &bw, &bp, &ds1, &carry);
	v33_block(0x3E6E9);
	v33_write16((uint32_t)ds1 << 4, 0x49DBu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x2000u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, 0x1A0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, 0xA8u);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x45u)) & 0xFFFFFu, 6u);
	iy = (uint32_t)v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) << 2;
	ix = ROM16(rom_30000_ADDRESS + (uint16_t)(iy - 0x1E41u));
	v33_cycles((iy - 0x1E41u) & 1u ? 7u : 5u);
	t3 = iy - 0x1E3Fu;
	iy = ROM16(rom_30000_ADDRESS + t3);
	v33_cycles(t3 & 1u ? 7u : 5u);
	sub_0399F(ix, iy);
	v33_block(0x3E721);
	v33_write16(ds0 << 4, 0xE72Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_3E72D(aw, direction, p_bw, p_bp, p_ds1);
}

void sub_3E72D(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x3E72D);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xB0u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x140u);
	sub_039C3(&aw, &ignored16, &dw, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x3E73E);
	zero = (unk_E07AA & 0x1Fu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x3E782);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x3E747);
	ix = 0xE5D1u;
	if ((unk_E07B0 & 2u) != 0u)
	{
		v33_block(0x3E753);
		ix = 0xE5E3u;
	}
	v33_block(0x3E756);
	if ((unk_E07AA & 0x20u) != 0u)
	{
		v33_block(0x3E75F);
		ix = 0xE5F5u;
	}
	v33_block(0x3E762);
	saved_ds0 = ds0;
	ds0 = 0x3000u;
	ds1 = unk_E07BA;
	bw = 0x1348u;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x3E781);
	ds0 = saved_ds0;
	v33_block(0x3E782);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_3EB55(uint16_t *p_cw, uint16_t *p_bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x3EB55);
	ix = 0x3145u;
	bp = 0x4480u;
	dw = 0u;
	do
	{
		v33_block(0x3EB5D);
		do
		{
			v33_block(0x3EB5F);
			v33_write8((0xE0000u + (uint16_t)(ix + 7u)) & 0xFFFFFu, (uint8_t)dw);
			v33_write8((0xE0000u + (uint16_t)(ix + 6u)) & 0xFFFFFu, dw >> 8);
			v33_write16((0xE0000u + (uint16_t)(ix + 4u)) & 0xFFFFFu, bp);
			v33_cycles((ix + 4u) & 1u ? 5u : 3u);
			v33_write16((0xE0000u + (uint16_t)(ix + 2u)) & 0xFFFFFu, 0u);
			carry = sub_3EF04(bp);
			v33_block(0x3EB76);
			if (carry ^ 1u)
			{
				v33_block(0x3EB8E);
				v33_write16((0xE0000u + ix) & 0xFFFFFu, 0u);
			}
			else
			{
				v33_block(0x3EB78);
				v33_write16((0xE0000u + (uint16_t)(ix + 2u)) & 0xFFFFFu, 0xFFFFu);
				cw = v33_read16((0xE0000u + ix) & 0xFFFFFu);
				v33_cycles(ix & 1u ? 7u : 5u);
				v33_cycles(cw == 0u ? 6u : 3u);
				if (cw != 0u)
				{
					v33_block(0x3EB83);
					zero = (v33_read16((((uint32_t)cw << 4) + 0x4Cu) & 0xFFFFFu) & 0x80u) == 0u;
					if ((zero ^ 1u) == 0u)
					{
						v33_block(0x3EB8E);
						v33_write16((0xE0000u + ix) & 0xFFFFFu, 0u);
					}
				}
			}
			v33_block(0x3EB93);
			ix += 8u;
			dw = (dw & ~0xFFu) | (uint8_t)(dw + 1u);
			carry = (uint8_t)dw < 4u;
		} while (carry);
		v33_block(0x3EB9D);
		bp += 0xC0u;
		dw = (uint32_t)(uint8_t)((dw >> 8) + 1u) << 8;
		carry = dw >> 8 < 4u;
	} while (carry);
	v33_block(0x3EBA8);
	bp = 0x31C5u;
	cw = 4u;
	do
	{
		v33_block(0x3EBAE);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
		v33_write16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, 0xFFFFu);
		v33_cycles((bp + 4u) & 1u ? 0xCu : 8u);
		v33_write16((0xE0000u + bp) & 0xFFFFFu, aw);
		v33_cycles(bp & 1u ? 5u : 3u);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
		v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, 0xFFFFu);
		v33_cycles((bp + 6u) & 1u ? 0xCu : 8u);
		v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 2u) & 1u ? 5u : 3u);
		bp += 8u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3EBC5);
	*p_cw = cw;
	*p_bp = bp;
}

void sub_3EBC6(uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t bp = 0, bw_2 = 0, dw_2 = 0, ix = 0;

	v33_block(0x3EBC6);
	ix = v33_read16(((ds0 << 4) + 0x86u) & 0xFFFFFu);
	if ((ix & ix) != 0u)
	{
		v33_block(0x3EBCE);
		zero = (uint16_t)(ds0 - v33_read16((0xE0000u + ix) & 0xFFFFFu)) == 0u;
		v33_cycles(ix & 1u ? 8u : 6u);
		if (zero)
		{
			*p_dw = dw_2;
			*p_bw = bw_2;
			*p_bp = bp;
			sub_3EC2E(ix, p_dw, p_bw, p_bp, &carry);
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x3EBD5);
	bp = 0xFFFFu;
	carry = 0u;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_3EBDA(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ignored16 = 0, ix = 0;

	v33_block(0x3EBDA);
	ix = v33_read16(((ds0 << 4) + 0x86u) & 0xFFFFFu);
	if ((ix & ix) != 0u)
	{
		v33_block(0x3EBE2);
		zero = (uint16_t)(ds0 - v33_read16((0xE0000u + ix) & 0xFFFFFu)) == 0u;
		v33_cycles(ix & 1u ? 8u : 6u);
		if (zero)
		{
			*p_bw = bw;
			*p_bp = bp;
			sub_3EC2E(ix, &ignored16, p_bw, p_bp, &carry);
			*p_carry = carry;
			return;
		}
	}
	v33_block(0x3EBE9);
	ix = (dw & 3u) * 0x20u + 0x3145u;
	cw = 0x10u;
	do
	{
		v33_block(0x3EBF9);
		if (v33_read16((0xE0000u + (uint16_t)(ix + 2u)) & 0xFFFFFu) != 0u)
		{
			v33_block(0x3EC01);
			aw = v33_read16((0xE0000u + ix) & 0xFFFFFu);
			v33_cycles(ix & 1u ? 7u : 5u);
			if ((aw & aw) == 0u)
			{
				v33_block(0x3EC27);
				v33_write16(((ds0 << 4) + 0x86u) & 0xFFFFFu, ix);
				v33_write16((0xE0000u + ix) & 0xFFFFFu, ds0);
				v33_cycles(ix & 1u ? 5u : 3u);
				*p_bw = bw;
				*p_bp = bp;
				sub_3EC2E(ix, &ignored16, p_bw, p_bp, &carry);
				*p_carry = carry;
				return;
			}
		}
		v33_block(0x3EC08);
		ix += 8u;
		carry = ix < 0x31C5u;
		if (carry == 0u)
		{
			v33_block(0x3EC11);
			ix = 0x3145u;
		}
		v33_block(0x3EC14);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3EC16);
	v33_write16(((ds0 << 4) + 0x86u) & 0xFFFFFu, 0u);
	bp = 0xFFFFu;
	bw = 0xFFFFu;
	carry = 0u;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_3EC2E(uint16_t ix, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t bp = 0, bw = 0, dw = 0;

	v33_block(0x3EC2E);
	carry = ix < 0x3145u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x3EC34);
		error_screen();
	}
	v33_block(0x3EC35);
	carry = ix < 0x31C5u;
	if (carry == 0u)
	{
		v33_block(0x3EC3B);
		error_screen();
	}
	v33_block(0x3EC3C);
	v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) | 0x80u);
	bp = v33_read16((0xE0000u + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	bw = v33_read8((0xE0000u + (uint16_t)(ix + 7u)) & 0xFFFFFu);
	dw = v33_read8((0xE0000u + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	carry = 1u;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_3EC6D(uint16_t dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t bp = 0, bw_2 = 0;

	v33_block(0x3EC6D);
	sub_3EBC6(&dw, &bw, &bp, &carry);
	v33_block(0x3EC72);
	if (carry)
	{
		v33_block(0x3EC83);
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x3EC74);
	sub_3ED70(&dw, &bw_2, &bp);
	v33_block(0x3EC79);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x3EC84);
		carry = 0u;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x3EC7E);
	sub_3EBDA((uint8_t)dw, &bw, &bp, &carry);
	v33_block(0x3EC83);
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_3EC86(uint16_t dw, uint16_t bw, uint16_t *p_aw, uint16_t *p_cw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw_2 = 0, ignored16 = 0;

	v33_block(0x3EC86);
	sub_3EBC6(&dw, &bw, &bp, &carry);
	v33_block(0x3EC8B);
	if (carry)
	{
		v33_block(0x3ECA7);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
		cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
		dw_2 = 0x20u;
		zero = bw == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3ECB5);
			dw_2 = 0u - dw_2;
		}
		v33_block(0x3ECB7);
		aw += dw_2;
		carry = 1u;
		*p_aw = aw;
		*p_cw = cw;
		*p_carry = carry;
		return;
	}
	v33_block(0x3EC8D);
	sub_3ED70(&dw, &ignored16, &bp);
	v33_block(0x3EC92);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x3EC9E);
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_carry = carry;
		return;
	}
	v33_block(0x3EC97);
	sub_3EBDA((uint8_t)dw, &bw, &bp, &carry);
	v33_block(0x3EC9C);
	if (carry == 0u)
	{
		v33_block(0x3EC9E);
		aw = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		carry = 0u;
		*p_aw = aw;
		*p_cw = cw;
		*p_carry = carry;
		return;
	}
	v33_block(0x3ECA7);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	dw_2 = 0x20u;
	zero = bw == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x3ECB5);
		dw_2 = 0u - dw_2;
	}
	v33_block(0x3ECB7);
	aw += dw_2;
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_carry = carry;
}

void sub_3ECBB(uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, cw = 0, dw_2 = 0, ix = 0, iy = 0;

	v33_block(0x3ECBB);
	ix = 0xFFFFu;
	iy = 0xFFFFu;
	bp = 0x4480u;
	cw = 4u;
	do
	{
		v33_block(0x3ECC8);
		carry = sub_3EF04(bp);
		v33_block(0x3ECCD);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x3ECCF);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			dw_2 = aw >> 15 ? 0xFFFFu : 0u;
			bw = (aw ^ dw_2) - dw_2;
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			dw = aw >> 15 ? 0xFFFFu : 0u;
			aw = (aw ^ dw) - dw + bw;
			carry = iy < aw;
			if (carry == 0u)
			{
				v33_block(0x3ECEF);
				iy = aw;
				ix = bp;
				dw = cw;
			}
		}
		v33_block(0x3ECF5);
		bp += 0xC0u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3ECFB);
	bp = ix;
	dw = 0u - dw + 4u;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_3ED70(uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t carry = 0, zero = 0, negative = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x3ED70);
	bp = 0x4480u;
	ix = 0x31C5u;
	iy = 0xFFFFu;
	bw = 0xFFFFu;
	cw = 4u;
	do
	{
		v33_block(0x3ED80);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3ED87);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x3ED8C);
		if (zero == 0u)
		{
			v33_block(0x3ED8E);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
			v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
			t1 = aw - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			negative = t1 >> 15;
			aw = t1;
			if ((negative ^ 1u) == 0u)
			{
				v33_block(0x3ED97);
				aw = 0u - aw;
			}
			v33_block(0x3ED99);
			carry = aw < v33_read16((0xE0000u + (uint16_t)(ix + 6u)) & 0xFFFFFu);
			v33_cycles((ix + 6u) & 1u ? 8u : 6u);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x3ED9F);
				v33_write16((0xE0000u + (uint16_t)(ix + 6u)) & 0xFFFFFu, aw);
				v33_cycles((ix + 6u) & 1u ? 5u : 3u);
				v33_write16((0xE0000u + (uint16_t)(ix + 4u)) & 0xFFFFFu, ds0);
				v33_cycles((ix + 4u) & 1u ? 5u : 3u);
			}
			v33_block(0x3EDA7);
			zero = (uint16_t)(ds0 - v33_read16((0xE0000u + ix) & 0xFFFFFu)) == 0u;
			v33_cycles(ix & 1u ? 8u : 6u);
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x3EDAE);
				carry = iy < v33_read16((0xE0000u + (uint16_t)(ix + 2u)) & 0xFFFFFu);
				v33_cycles((ix + 2u) & 1u ? 8u : 6u);
				if (carry == 0u)
				{
					v33_block(0x3EDB4);
					iy = v33_read16((0xE0000u + (uint16_t)(ix + 2u)) & 0xFFFFFu);
					v33_cycles((ix + 2u) & 1u ? 7u : 5u);
					bw = bp;
					dw = cw;
				}
			}
		}
		v33_block(0x3EDBC);
		bp += 0xC0u;
		ix += 8u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x3EDC5);
	bp = bw;
	dw = 0u - dw + 4u;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_3EDDE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, bp = 0, cw = 0;

	v33_block(0x3EDDE);
	sub_3ECBB(&dw, &bw, &bp);
	v33_block(0x3EDE3);
	*p_aw = aw;
	*p_cw = cw;
	sub_3EDE6(bp, p_aw, p_cw);
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_3EDE6(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, cw = 0;

	v33_block(0x3EDE6);
	carry = bp < 0x4480u;
	if (carry == 0u)
	{
		v33_block(0x3EDEC);
		zero = (uint16_t)(bp - 0x46C0u) == 0u;
		carry = bp < 0x46C0u;
		if ((carry | zero) == 0u)
		{
			v33_block(0x3EDF2);
			aw = 0x100u - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
			cw = 0u;
			*p_aw = aw;
			*p_cw = cw;
			return;
		}
		v33_block(0x3EDFC);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
		cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
		aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
		cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		*p_aw = aw;
		*p_cw = cw;
		return;
	}
	v33_block(0x3EDF2);
	aw = 0x100u - v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = 0u;
	*p_aw = aw;
	*p_cw = cw;
}

void sub_3EEDB(uint16_t bp, uint16_t ix, uint16_t ds1, uint16_t *p_bw, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0, bw_2 = 0, cw = 0;

	v33_block(0x3EEDB);
	carry = bp < 0x4480u;
	if (carry)
	{
		v33_block(0x3EF02);
		carry = 0u;
		*p_carry = carry;
		return;
	}
	v33_block(0x3EEE1);
	zero = (uint16_t)(bp - 0x46C0u) == 0u;
	carry = bp < 0x46C0u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x3EF02);
		carry = 0u;
		*p_carry = carry;
		return;
	}
	v33_block(0x3EEE7);
	carry = sub_3EF04(bp);
	v33_block(0x3EEEC);
	if (carry ^ 1u)
	{
		v33_block(0x3EF02);
		carry = 0u;
		*p_carry = carry;
		return;
	}
	v33_block(0x3EEEE);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
	v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
	aw -= v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	cw -= v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	sub_653E5(aw, cw, ix, ds1, &bw_2, &carry);
	v33_block(0x3EF01);
	*p_bw = bw_2;
	*p_carry = carry;
}

uint32_t sub_3EF04(uint16_t bp)
{
	uint32_t carry = 0, zero = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x3EF04);
	carry = bp < 0x4480u;
	if (carry == 0u)
	{
		v33_block(0x3EF0A);
		zero = (uint16_t)(bp - 0x46C0u) == 0u;
		carry = bp < 0x46C0u;
		if ((carry | zero) ^ 1u)
		{
			v33_block(0x3EF59);
			carry = 0u;
			return carry;
		}
		v33_block(0x3EF10);
		zero = (uint16_t)(bp - 0x4480u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x3EF16);
			zero = (uint16_t)(bp - 0x4540u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x3EF1C);
				zero = (uint16_t)(bp - 0x4600u) == 0u;
				if (zero == 0u)
				{
					v33_block(0x3EF22);
					zero = (uint16_t)(bp - 0x46C0u) == 0u;
					if (zero == 0u)
					{
						v33_block(0x3EF28);
						error_screen();
					}
				}
			}
		}
		v33_block(0x3EF29);
		zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
		v33_cycles(bp & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x3EF30);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
			v33_cycles((bp + 2u) & 1u ? 8u : 6u);
		}
		v33_block(0x3EF35);
		if (zero == 0u)
		{
			v33_block(0x3EF37);
			t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
			v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
			if (t1 != 0xDu)
			{
				v33_block(0x3EF3D);
				t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
				v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
				if (t2 != 0xCu)
				{
					v33_block(0x3EF43);
					t3 = v33_read16((0xE0000u + (uint16_t)(bp + 0x48u)) & 0xFFFFFu);
					v33_cycles((bp + 0x48u) & 1u ? 8u : 6u);
					if (t3 != 4u)
					{
						v33_block(0x3EF49);
						zero = (v33_read16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu) & 0x2000u) == 0u;
						if ((zero ^ 1u) == 0u)
						{
							v33_block(0x3EF50);
							zero = (v33_read16((0xE0000u + (uint16_t)(bp + 0x4Cu)) & 0xFFFFFu) & 8u) == 0u;
							if ((zero ^ 1u) == 0u)
							{
								v33_block(0x3EF57);
								carry = 1u;
								return carry;
							}
						}
					}
				}
			}
		}
	}
	v33_block(0x3EF59);
	carry = 0u;
	return carry;
}

void sub_4FCBA(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4FCBA);
	aw = 0x79u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x4FCC8);
	ix = 0xFBD6u;
	iy = 0x4000u;
	sub_0399F(ix, iy);
	v33_block(0x4FCD3);
	v33_write16(ds0 << 4, 0xFD0Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_4FCE0(uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x4FCE0);
	aw = 0x79u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x4FCEE);
	ix = 0xFC0Fu;
	iy = 0x4000u;
	sub_0399F(ix, iy);
	v33_block(0x4FCF9);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x400u);
	v33_write16(ds0 << 4, 0xFD19u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x4000u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_4FD0C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x4FD0C);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x4FD11);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 6u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_4FD23(aw, direction, p_bw, p_bp, p_ds1);
}

void sub_4FD19(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x4FD19);
	sub_3DBB9(&aw, &ignored16, &ignored16_2);
	v33_block(0x4FD1E);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) + 6u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_4FD23(aw, direction, p_bw, p_bp, p_ds1);
}

void sub_4FD23(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x4FD23);
	sub_039C3(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x4FD28);
	if (carry ^ 1u)
	{
		v33_block(0x4FD2F);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x4FD2A);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16_3, p_bp, p_ds1);
	*p_bw = bw;
}

void sub_5749D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x5749D);
	aw = 0xE0u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x574AB);
	aw = 0xE1u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x574B9);
	aw = 0xE2u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x574C7);
	aw = 0xE3u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x574D5);
	v33_write16(ds0 << 4, 0x75BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_575B6(p_bw, p_bp, p_ds1);
}

void sub_574E4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x574E4);
	aw = 0xECu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x574F2);
	aw = 0xEDu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x57500);
	aw = 0xEEu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x5750E);
	aw = 0xEFu;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x5751C);
	v33_write16(ds0 << 4, 0x75BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_575B6(p_bw, p_bp, p_ds1);
}

void sub_5752B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x5752B);
	aw = 0xE4u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x57539);
	aw = 0xE5u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x57547);
	aw = 0xE6u;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x57555);
	aw = 0xE7u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x57563);
	v33_write16(ds0 << 4, 0x75BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_575B6(p_bw, p_bp, p_ds1);
}

void sub_57572(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x57572);
	aw = 0xE8u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x57580);
	aw = 0xE9u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x5758E);
	aw = 0xEAu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x5759C);
	aw = 0xEBu;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &bw, &bp);
	v33_block(0x575AA);
	v33_write16(ds0 << 4, 0x75BCu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_575B6(p_bw, p_bp, p_ds1);
}

void sub_575B6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = 0;

	v33_block(0x575B6);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_575BC(p_bw, p_bp, p_ds1);
}

void sub_575BC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp_2 = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x575BC);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x24u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x20u != (uint32_t)(int16_t)(aw - 0x20u);
	negative = (uint16_t)(aw - 0x20u) >> 15;
	if ((negative != overflow) ^ 1u)
	{
		v33_block(0x575F0);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x575C9);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 1u);
	zero = (uint8_t)(rom_50000[(uint16_t)(v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + 0x7474u)] + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x575DB);
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	}
	v33_block(0x575E1);
	bw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	aw_2 = (uint8_t)(rom_50000[(uint16_t)(bw + 0x7474u)] - 1u);
	zero = (uint8_t)(aw_2 + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x575F0);
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x575F1);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, aw_2);
	cw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	bw_2 = v33_read16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, bw_2);
	dw = v33_read16((((uint32_t)ds1 << 4) + 0x1Cu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x1Au) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x22u) & 0xFFFFFu));
	v33_write16(((ds0 << 4) + 0x1Cu) & 0xFFFFFu, dw);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x18u) & 0xFFFFFu) - 1u);
	aw = v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, aw);
	sub_039C3(&aw, &ignored16, &ignored16_2, &bw_2, &bp_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x57633);
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ds1 = ds1;
}

void sub_57634(void)
{
	v33_block(0x57634);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xABu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
}

void sub_5764D(void)
{
	uint16_t ds1 = 0, iy = 0;

	v33_block(0x5764D);
	ds1 = 0x5000u;
	iy = 0x7645u;
	sub_3DD76(iy, ds1);
	v33_block(0x5765A);
}

void sub_5765B(uint16_t *p_aw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0;

	v33_block(0x5765B);
	sub_5764D();
	v33_block(0x5765E);
	sub_3DBE6(&aw, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4);
	v33_block(0x57663);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 8u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x57670);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) - 0x10u);
	}
	v33_block(0x57675);
	sub_3DDF4(&aw, &ignored16, &carry);
	v33_block(0x5767A);
	*p_aw = aw;
	*p_carry = carry;
}

void sub_57684(uint16_t *p_bw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ignored16 = 0;

	v33_block(0x57684);
	aw = (uint8_t)v33_read16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA4u) & 0xFFFFFu);
	sub_02A7A(aw, &bw, &zero);
	v33_block(0x57691);
	if (zero ^ 1u)
	{
		v33_block(0x576A3);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 1u);
		aw_2 = v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu);
		sub_041AF(&aw_2, &cw, &ignored16, &bw);
		v33_block(0x576B1);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, cw - ((int16_t)cw >> 2));
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
		if ((aw_2 & aw_2) != 0u)
		{
			v33_block(0x576C3);
			bw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u;
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, ((aw_2 >> 15 ? 0xFFFFu : 0u) & 0x100u) | bw);
		}
		v33_block(0x576D6);
		carry = 1u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x57693);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	carry = 0u;
	*p_bw = bw;
	*p_carry = carry;
}

uint16_t sub_57737(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t saved_aw = 0;

	v33_block(0x57737);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x5776B);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x40u) == 0u)
		{
			v33_block(0x57792);
			ix = 0u;
			return ix;
		}
		v33_block(0x57777);
		sub_216F6(&ds1, &carry);
		v33_block(0x5777C);
		if (carry ^ 1u)
		{
			v33_block(0x57792);
			ix = 0u;
			return ix;
		}
		v33_block(0x5777E);
		sub_2190E(&ignored16, &ignored16_2, &ds1);
		v33_block(0x57783);
		ix = 2u;
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x7Fu);
		return ix;
	}
	v33_block(0x57743);
	sub_21715(&aw, &ds1, &carry);
	v33_block(0x57748);
	if (carry ^ 1u)
	{
		v33_block(0x57777);
		sub_216F6(&ds1, &carry);
		v33_block(0x5777C);
		if (carry ^ 1u)
		{
			v33_block(0x57792);
			ix = 0u;
			return ix;
		}
		v33_block(0x5777E);
		sub_2190E(&ignored16, &ignored16_2, &ds1);
		v33_block(0x57783);
		ix = 2u;
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x7Fu);
		return ix;
	}
	v33_block(0x5774A);
	zero = (uint8_t)(aw - 1u) == 0u;
	if (zero)
	{
		v33_block(0x57755);
		ix = 1u;
		zero = (uint8_t)(aw - 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x5775C);
			ix = 3u;
		}
		v33_block(0x5775F);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		v33_write8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x7Fu);
		return ix;
	}
	v33_block(0x5774E);
	saved_aw = aw;
	sub_2190E(&ignored16, &ignored16_2, &ds1);
	v33_block(0x57754);
	aw = saved_aw;
	v33_block(0x57755);
	ix = 1u;
	zero = (uint8_t)(aw - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x5775C);
		ix = 3u;
	}
	v33_block(0x5775F);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu, v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x7Fu);
	return ix;
}

void sub_57796(uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, ds1 = 0, ignored16 = 0, ix = 0;

	v33_block(0x57796);
	ix = 0u;
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA5u) & 0xFFFFFu) & 0x80u) == 0u)
	{
		v33_block(0x57808);
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x577A4);
	ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu;
	zero = (uint16_t)(ix - 3u) == 0u;
	v33_block(0x577B1);
	zero = (uint16_t)(ix - 4u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x577B6);
		sub_5784D(&ds1, &carry);
		v33_block(0x577BB);
		if (carry)
		{
			v33_block(0x577C4);
			ix = 5u;
		}
		else
		{
			v33_block(0x577BD);
			sub_5785E(&ds1, &carry);
			v33_block(0x577C2);
			if ((carry ^ 1u) == 0u)
			{
				v33_block(0x577C4);
				ix = 5u;
			}
		}
	}
	v33_block(0x577C7);
	aw = 2u;
	if ((ix & ix) != 0u)
	{
		v33_block(0x577CE);
		aw = 3u;
	}
	v33_block(0x577D1);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	zero = ix == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x577EF);
		error_screen();
	}
	v33_block(0x577F0);
	carry = ix < 9u;
	if (carry == 0u)
	{
		v33_block(0x577F5);
		error_screen();
	}
	v33_block(0x577F6);
	zero = (uint16_t)(ix - 5u) == 0u;
	if (zero)
	{
		v33_block(0x57808);
		*p_bw = bw;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x577FB);
	sub_5782B(&ignored16, &bw, &ds1, &carry);
	v33_block(0x57800);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x57802);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x57808);
	*p_bw = bw;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_57809(uint16_t *p_aw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0, bw = 0;

	v33_block(0x57809);
	bw = 0u;
	sub_5780B(bw, &aw, &carry);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_carry = carry;
}

void sub_5780B(uint16_t bw, uint16_t *p_aw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x5780B);
	aw = 0x100u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) == 0u)
	{
		sub_57817(aw, bw, &ignored16, &carry);
		*p_aw = (*p_aw & 0xFFu) | aw;
		*p_carry = carry;
		return;
	}
	v33_block(0x57815);
	aw = 0x200u;
	sub_57817(aw, bw, &ignored16, &carry);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_carry = carry;
}

void sub_57817(uint16_t aw, uint16_t bw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t ds1 = 0;

	v33_block(0x57817);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + 0xA4u)) & 0xFFFFFu) & (aw >> 8)) == 0u)
	{
		v33_block(0x57824);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57822);
	carry = 1u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

uint32_t sub_57826(void)
{
	uint32_t carry = 0;
	uint16_t bw = 0, ignored16 = 0;

	v33_block(0x57826);
	bw = 1u;
	sub_5780B(bw, &ignored16, &carry);
	return carry;
}

void sub_5782B(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x5782B);
	bw = 0u;
	sub_5782D(bw, &aw, &ds1, &carry);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_5782D(uint16_t bw, uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x5782D);
	aw = 0x200u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x57837);
		aw = 0x100u;
	}
	v33_block(0x57839);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read8((((uint32_t)ds1 << 4) + (uint16_t)(bw + 0xA4u)) & 0xFFFFFu) & (aw >> 8)) == 0u)
	{
		v33_block(0x57846);
		carry = 0u;
		*p_aw = (*p_aw & 0xFFu) | aw;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x57844);
	carry = 1u;
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_ds1 = ds1;
	*p_carry = carry;
}

uint32_t sub_57848(void)
{
	uint32_t carry = 0;
	uint16_t bw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x57848);
	bw = 1u;
	sub_5782D(bw, &ignored16, &ignored16_2, &carry);
	return carry;
}

void sub_5784D(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x5784D);
	aw = 0x800u;
	*p_ds1 = ds1;
	sub_5784F(aw, p_ds1, &carry);
	*p_carry = carry;
}

void sub_5784F(uint16_t aw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t ds1 = 0;

	v33_block(0x5784F);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	if ((v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & (aw >> 8)) == 0u)
	{
		v33_block(0x5785C);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x5785A);
	carry = 1u;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_5785E(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x5785E);
	aw = 0x400u;
	*p_ds1 = ds1;
	sub_5784F(aw, p_ds1, &carry);
	*p_carry = carry;
}

void sub_57862(uint16_t *p_aw, uint16_t *p_bw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0, bw = 0, ignored16 = 0;

	v33_block(0x57862);
	bw = 0u;
	aw = 0x8000u;
	sub_57817(aw, bw, &ignored16, &carry);
	*p_aw = (*p_aw & 0xFFu) | aw;
	*p_bw = bw;
	*p_carry = carry;
}

void sub_57868(uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0, bw = 0, ds1 = 0;

	v33_block(0x57868);
	bw = 1u;
	aw = 0x8000u;
	*p_ds1 = ds1;
	sub_57817(aw, bw, p_ds1, &carry);
	*p_bw = bw;
	*p_carry = carry;
}

void sub_57892(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t ds1 = 0;

	v33_block(0x57892);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	zero = (v33_read8((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu) & 0x80u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x578A5);
		carry = v33_read8(((ds0 << 4) + 0xA4u) & 0xFFFFFu) < 6u;
		if (carry ^ 1u)
		{
			v33_block(0x578B2);
			v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xEu);
			carry = 1u;
			*p_ds1 = ds1;
			*p_carry = carry;
			return;
		}
		v33_block(0x578AC);
		v33_write8(((ds0 << 4) + 0xA4u) & 0xFFFFFu, v33_read8(((ds0 << 4) + 0xA4u) & 0xFFFFFu) + 1u);
		v33_block(0x578A3);
		carry = 0u;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x5789E);
	v33_write8(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0u);
	v33_block(0x578A3);
	carry = 0u;
	*p_ds1 = ds1;
	*p_carry = carry;
}
