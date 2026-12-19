/**
 *    Name:        main_04.c
 *    Description: the main program's functions, part 04 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void sub_12E50(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x12E50);
	zero = (uint8_t)(v33_read8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu) - 1u) == 0u;
	if (zero ^ 1u)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_12EA0(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x12E57);
	v33_write16(ds0 << 4, 0x2E63u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_12E63(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_12E63(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x12E63);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if (zero ^ 1u)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_12EA0(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x12E6B);
	sub_57A7B();
	v33_block(0x12E70);
	aw = 0x1Cu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x12E7A);
		aw = 8u;
	}
	v33_block(0x12E7C);
	t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)t1 - (int8_t)aw != (uint32_t)(int8_t)(t1 - aw);
	negative = (uint8_t)(t1 - aw) >> 7;
	if (negative != overflow)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_12EA0(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x12E82);
	v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x2FB8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_12CAB(&bw, &bp, &ds1, &direction);
	v33_block(0x12E9D);
	sub_12EBF();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_12EA0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;
	uint16_t stack = 0;

	v33_block(0x12EA0);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x12EA5);
	stack = 0xF002u | carry | (parity << 2) | (aux_carry << 4) | (zero << 6) | (negative << 7) | ((uint32_t)v33_interrupts_enabled() << 9) | (direction << 10) | (overflow << 11);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x12EAE);
		v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 2u);
	}
	v33_block(0x12EB4);
	carry = stack & 1u;
	direction = (stack >> 10) & 1u;
	v33_interrupts((stack >> 9) & 1u);
	sub_12CB0(aw, carry, &bw, &bp, &ds1, &direction);
	v33_block(0x12EBA);
	sub_1376D(&bw, &bp, &ds1);
	sub_12EBF();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_12EBF(void)
{
	v33_block(0x12EBF);
}

void sub_1309E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1309E);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x130A6);
	v33_write16((uint32_t)ds1 << 4, 0x827Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) * 2u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) * 1u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_130C6(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_130C6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x130C6);
	ix = 0x17Du;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x130D1);
	v33_write16(ds0 << 4, 0x30DDu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_130DD(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_130DD(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x130DD);
	sub_5765B(&aw, &carry);
	v33_block(0x130E2);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x130E7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x130E9);
		v33_write16(ds0 << 4, 0x34B4u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_57809(&ignored16_5, &carry);
		v33_block(0x130FA);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x130FC);
			v33_write16(ds0 << 4, 0x30C6u);
		}
	}
	v33_block(0x13102);
	sub_21941(ignored16_4);
	v33_block(0x13107);
	ix = sub_57A49();
	v33_block(0x1310C);
	ix = ((uint32_t)ix << 1) + 0x3120u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1311A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x13126);
	sub_580C8(&bw, &ds1, &carry);
	v33_block(0x1312B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1312D);
		v33_write16(ds0 << 4, 0x33ECu);
	}
	v33_block(0x13133);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x13138);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1313A);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x13140);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x13145);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x13153);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x13156);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x1315F);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_13164(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x13164);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x17u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	aw = 0x2Fu;
	sub_0163D(aw);
	v33_block(0x13184);
	ix = 0x223u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1318F);
	v33_write16(ds0 << 4, 0x31A5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_653C0();
	v33_block(0x131A0);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_131A5(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_131A5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x131A5);
	sub_5765B(&aw, &carry);
	v33_block(0x131AA);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x131AF);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x131B1);
		v33_write16(ds0 << 4, 0x31E5u);
	}
	v33_block(0x131B7);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x131BC);
	sub_5814A();
	v33_block(0x131C1);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x131C6);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x131D4);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x131D7);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x131E0);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_131E5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x131E5);
	aw = 0x45Du;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x131F0);
		aw = 0u - aw;
	}
	v33_block(0x131F2);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x5CDu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF79u);
	ix = 0x20Bu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1320C);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) + 8u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) * 2u);
	sub_653C0();
	v33_block(0x1321F);
	aw = 0x7Cu;
	sub_0163D(aw);
	v33_block(0x13227);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Au);
	v33_write16(ds0 << 4, 0x3264u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x13241);
	v33_write16((uint32_t)ds1 << 4, 0x2B07u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x6000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 0x2Eu);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0x10u);
	v33_write16((((uint32_t)ds1 << 4) + 0x94u) & 0xFFFFFu, v33_read16(ds0 << 4));
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_13264(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_13264(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x13264);
	stack = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) < 0xCu)
	{
		v33_block(0x13284);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
	}
	else
	{
		v33_block(0x1326F);
		sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
		v33_block(0x13274);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x13276);
			v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
			v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu) + ((int16_t)v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu) >> 1));
			v33_block(0x13284);
			v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
		}
	}
	v33_block(0x13288);
	aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t1 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x13291);
		v33_write16(ds0 << 4, 0x33DEu);
	}
	v33_block(0x13297);
	sub_132D8(&bw, &bp, &ds1, &direction);
	v33_block(0x1329C);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, stack);
	if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) != 0u)
	{
		v33_block(0x132A7);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	}
	v33_block(0x132AC);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_132AD(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x132AD);
	aw = 0x7Bu;
	sub_0163D(aw);
	v33_block(0x132B5);
	ix = 0x1C3u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x132C0);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	v33_write16(ds0 << 4, 0x32D8u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_132D8(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_132D8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x132D8);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x132EE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x132F0);
		if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
		{
			v33_block(0x132F8);
			v33_write16(ds0 << 4, 0x33ECu);
		}
	}
	v33_block(0x132FE);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x13303);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x13305);
		v33_write16(ds0 << 4, 0x34FAu);
	}
	v33_block(0x1330B);
	sub_21941(ignored16_3);
	v33_block(0x13310);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x13315);
	sub_5814A();
	v33_block(0x1331A);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1331F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x13321);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x13327);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1332C);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1333A);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1333D);
	cw = 0xAu;
	bp = sub_580F1(cw, bp);
	v33_block(0x13345);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x1334E);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_133EC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x133EC);
	ix = 0x25Du;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x133F7);
	aw = 0x5Au;
	sub_0163D(aw);
	v33_block(0x133FF);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	sub_581CE();
	v33_block(0x1340A);
	v33_write16(ds0 << 4, 0x3416u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_13416(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_13416(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x13416);
	carry = sub_57826();
	v33_block(0x1341B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1341D);
		v33_write16(ds0 << 4, 0x3433u);
	}
	v33_block(0x13423);
	carry = sub_57D0E();
	v33_block(0x13428);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1342A);
		v33_write16(ds0 << 4, 0x23E6u);
	}
	v33_block(0x13430);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_13440(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_13440(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x13440);
	ix = sub_57C64();
	v33_block(0x13445);
	ix = ((uint32_t)ix << 1) + 0x3459u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x13453);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1345F);
	sub_5765B(&aw, &carry);
	v33_block(0x13464);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x13469);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1346B);
		v33_write16(ds0 << 4, 0x140Au);
	}
	v33_block(0x13471);
	sub_21941(ignored16_3);
	v33_block(0x13476);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1347B);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x13480);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x13482);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x13488);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1348D);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1349B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1349E);
	cw = 0xAu;
	bp = sub_580F1(cw, bp);
	v33_block(0x134A6);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x134AF);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_134B4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x134B4);
	ix = 0x26Fu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_134BF(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_134BF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x134BF);
	aw = 0x5Au;
	sub_0163D(aw);
	v33_block(0x134C7);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	sub_581CE();
	v33_block(0x134D2);
	v33_write16(ds0 << 4, 0x34E1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_13416(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_134E1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x134E1);
	carry = sub_57848();
	v33_block(0x134E6);
	if (carry ^ 1u)
	{
		v33_block(0x134F7);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_13440(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x134E8);
	v33_write16(ds0 << 4, 0x3416u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_13416(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_134FA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x134FA);
	ix = 0x25Du;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x13505);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_134BF(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

uint16_t sub_13658(uint32_t dw)
{
	uint32_t carry = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x13658);
	aw = 0xFFB0u;
	sub_583ED(&aw, &ignored16);
	v33_block(0x13660);
	sub_0F56A(&aw, &ignored16, &ignored16_2, &carry);
	v33_block(0x13665);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x13667);
		aw = 0x3Du;
		sub_0163D(aw);
	}
	v33_block(0x1366F);
	return aw;
}

uint16_t sub_13686(uint16_t aw, uint32_t dw)
{
	uint32_t carry = 0;
	uint16_t aw_2 = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x13686);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x10u);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u)
	{
		v33_block(0x13707);
		v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
		return aw;
	}
	v33_block(0x13694);
	aw_2 = 0x333u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1369F);
		aw_2 = 0u - aw_2;
	}
	v33_block(0x136A1);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw_2);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFCAu);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
	aw_2 = 0x3Cu;
	sub_0163D(aw_2);
	v33_block(0x136BC);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x10u);
	sub_0684F();
	v33_block(0x136C7);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x136CF);
	v33_write16((uint32_t)ds1 << 4, 0xCF12u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	aw = 0x28u;
	dw = 0x10u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x136EB);
		aw = 0u - aw;
	}
	v33_block(0x136ED);
	aw += v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu);
	dw += v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, aw);
	v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, dw);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
	v33_block(0x13707);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 2u);
	return aw;
}

void sub_1370D(uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x1370D);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x13712);
	if (carry)
	{
		v33_block(0x13721);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x13714);
	ix = 0x11DEu;
	sub_0F9C3(ix, &bw, &bp, &ignored16_3, &carry);
	v33_block(0x1371C);
	if (carry ^ 1u)
	{
		v33_block(0x13721);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		return;
	}
	v33_block(0x1371E);
	v33_block(0x13723);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
}

void sub_13725(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = *p_carry;
	uint16_t ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x13725);
	sub_0F56A(&ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x1372A);
	if (carry)
	{
		v33_block(0x13739);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x1372C);
	ix = 0x11D2u;
	sub_0F9C3(ix, &bw, &bp, &ds1, &carry);
	v33_block(0x13734);
	if (carry ^ 1u)
	{
		v33_block(0x13739);
		carry = 0u;
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x13736);
	v33_block(0x1373B);
	carry = 1u;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
}

uint16_t sub_1373D(void)
{
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x1373D);
	aw = 0x500u;
	sub_58061(&aw, &ignored16);
	v33_block(0x13745);
	return aw;
}

uint16_t sub_13746(void)
{
	uint16_t aw = 0;

	v33_block(0x13746);
	aw = (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1;
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	return aw;
}

uint16_t sub_13755(void)
{
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x13755);
	aw = 0x2000u;
	sub_58061(&aw, &ignored16);
	v33_block(0x1375D);
	return aw;
}

uint16_t sub_1375E(void)
{
	uint16_t aw = 0;

	v33_block(0x1375E);
	aw = (uint32_t)v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu) << 1;
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x68u) & 0xFFFFFu) + aw);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 2);
	return aw;
}

void sub_1376D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw = 0, cw = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x1376D);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x13774);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 5u);
		aw = 0u;
		bw = 2u;
		cw = 0x2Cu;
		dw = 0xA8u;
		bp = 0xCu;
		sub_2125D(aw, cw, dw, bw, &bp, &ds1);
	}
	v33_block(0x1378E);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_1378F(void)
{
	uint16_t aw = 0;

	v33_block(0x1378F);
	aw = 0u;
	sub_581F9(aw);
	v33_block(0x13797);
	return aw;
}

void sub_13798(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x13798);
	carry = sub_57BAA();
	v33_block(0x1379D);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_137B0(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_137A0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x137A0);
	carry = sub_57BAA();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_137A5(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_137A5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x137A5);
	ix = 0x8Cu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_137B0(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_137B0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x137B0);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x37D9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_137D9(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_137D9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x137D9);
	sub_57B98();
	v33_block(0x137DE);
	sub_5765B(&aw, &carry);
	v33_block(0x137E3);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x137E8);
	sub_57684(&bw, &carry);
	v33_block(0x137ED);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x137EF);
		v33_write16(ds0 << 4, 0x385Fu);
	}
	v33_block(0x137F5);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x137FA);
	if (carry == 0u)
	{
		v33_block(0x137FC);
		v33_write16(ds0 << 4, 0x140Fu);
	}
	v33_block(0x13802);
	sub_5807C(&ignored16_4, &carry);
	v33_block(0x13807);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x13809);
		v33_write16(ds0 << 4, 0x309Eu);
	}
	v33_block(0x1380F);
	sub_57999(&bw, &ignored16_4, &carry);
	v33_block(0x13814);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x13816);
		v33_write16(ds0 << 4, 0x2013u);
	}
	v33_block(0x1381C);
	sub_57BD6(&ix, &ds1);
	v33_block(0x13821);
	ix = ((uint32_t)ix << 1) + 0x3835u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1382F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1383B);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x13840);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x13842);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x13848);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1384D);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1385B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1385E);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1385F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1385F);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xEu);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x258u);
	ix = 0x15Au;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x13876);
	v33_write16(ds0 << 4, 0x3882u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_13882(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_13882(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x13882);
	sub_57B98();
	v33_block(0x13887);
	sub_5765B(&aw, &carry);
	v33_block(0x1388C);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x13891);
	sub_57684(&bw, &carry);
	v33_block(0x13896);
	if (carry == 0u)
	{
		v33_block(0x13898);
		v33_write16(ds0 << 4, 0x37A5u);
	}
	v33_block(0x1389E);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x138A3);
	if (carry == 0u)
	{
		v33_block(0x138A5);
		v33_write16(ds0 << 4, 0x16BEu);
	}
	v33_block(0x138AB);
	sub_5807C(&ignored16_4, &carry);
	v33_block(0x138B0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x138B2);
		v33_write16(ds0 << 4, 0x309Eu);
	}
	v33_block(0x138B8);
	sub_57999(&bw, &ignored16_4, &carry);
	v33_block(0x138BD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x138BF);
		v33_write16(ds0 << 4, 0x2013u);
	}
	v33_block(0x138C5);
	sub_57BD6(&ix, &ds1);
	v33_block(0x138CA);
	ix = ((uint32_t)ix << 1) + 0x38DEu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x138D8);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x138E4);
	sub_13725(&bw, &bp, &ds1, &carry);
	v33_block(0x138E9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x138EB);
		v33_write16(ds0 << 4, 0x391Au);
	}
	v33_block(0x138F1);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x138F6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x138F8);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x138FE);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x13903);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x13911);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x13914);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1391A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x1391A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1392C(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1392C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1392C);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0xEu);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x65Au);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	ix = 0x651u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x13949);
	v33_write16(ds0 << 4, 0x3955u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_13955(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_13955(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0;

	v33_block(0x13955);
	ix = sub_578F6();
	v33_block(0x1395A);
	ix = ((uint32_t)ix << 1) + 0x124Au;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x13968);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1396B);
	ix = sub_5797D();
	v33_block(0x13970);
	ix = ((uint32_t)ix << 1) + 0x124Au;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_13981(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x1397E);
	v33_write16(ds0 << 4, aw);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_13981(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_13981(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x13981);
	sub_5765B(&aw, &carry);
	v33_block(0x13986);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1398B);
	if (carry ^ 1u)
	{
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_139A3(p_bw, p_bp, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x1398D);
	sub_0F747(ignored16_3);
	v33_block(0x13992);
	v33_write8(((ds0 << 4) + 0xA4u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x140Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_139A3(p_bw, p_bp, p_ds1);
	*p_direction = direction;
}

void sub_139A3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, ds1 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x139A3);
	carry = sub_57CBD();
	v33_block(0x139A8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x139AA);
		v33_write16(ds0 << 4, 0x249Bu);
	}
	v33_block(0x139B0);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x139B9);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x139C2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x139C4);
		v33_write16(ds0 << 4, 0x2AB8u);
	}
	v33_block(0x139CA);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x139CF);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x139DD);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x139E0);
	sub_0F795(&bw, &bp, &ds1);
	v33_block(0x139E5);
	ds1 = sub_0F77A(ds1);
	v33_block(0x139EA);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_139EB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x139EB);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x69Au);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	ix = 0x66Eu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x13A02);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x12u);
	v33_write16(ds0 << 4, 0x3A14u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_13A14(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_13A14(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x13A14);
	sub_5765B(&aw, &carry);
	v33_block(0x13A19);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x13A1E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x13A20);
		v33_write16(ds0 << 4, 0x392Cu);
	}
	v33_block(0x13A26);
	sub_139A3(&bw, &bp, &ds1);
	v33_block(0x13A2B);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_13A77(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x13A77);
	v33_write16(((ds0 << 4) + 0x74u) & 0xFFFFFu, 0x664u);
	v33_write16(((ds0 << 4) + 0x76u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x3AB1u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_13981(&bw, &bp, &ds1, &direction);
	v33_block(0x13A94);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_13AB1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x13AB1);
	sub_0F56A(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x13AB6);
	if (carry ^ 1u)
	{
		v33_block(0x13AD5);
		sub_0F747(ignored16_3);
		v33_block(0x13ADA);
		carry = sub_5812D();
		v33_block(0x13AE2);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x13AE4);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_1140A(p_bw, p_bp, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
		v33_block(0x13AE7);
		ix = 0x361u;
		iy = 0x1000u;
		sub_0399F(ix, iy);
	}
	else
	{
		v33_block(0x13AB8);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 0x70u) & 0xFFFFFu) << 4) + 0x6Au) & 0xFFFFFu, 0x28u);
		sub_0F747(ignored16_3);
		v33_block(0x13AC7);
		ix = 0x3BBu;
		iy = 0x1000u;
		sub_0399F(ix, iy);
		v33_block(0x13AD2);
	}
	v33_block(0x13AF2);
	sub_5782B(&ignored16, &ignored16_4, &ignored16_3, &carry);
	v33_block(0x13AF7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x13AF9);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x13AFF);
	sub_653C0();
	v33_block(0x13B04);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0x3B21u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_13B21(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_13B21(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x13B21);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ignored16, &carry);
	v33_block(0x13B2A);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &carry);
	v33_block(0x13B38);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) != 0u)
	{
		v33_block(0x13B40);
		aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
		aw = (aw & ~0xFFu) | ROM8(rom_10000_ADDRESS + (uint16_t)((uint8_t)(0xCu - aw) + 0x3A95u));
		v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, (uint8_t)aw);
		if (v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu) >= 0xBu)
		{
			v33_block(0x13B59);
			v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x2Du);
		}
		v33_block(0x13B5E);
		zero = (uint8_t)(aw - 3u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x13B62);
			v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 1u);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x10u);
		}
	}
	v33_block(0x13B6E);
	sub_03C9A(&aw, &ignored16_2, &ignored16_3, &bw, &bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x13B73);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x13B75);
		v33_write16(ds0 << 4, 0x37A5u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x1000u) != 0u)
		{
			v33_block(0x13B89);
			aw = 0xFu;
			sub_58138(aw);
		}
	}
	v33_block(0x13B91);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x13B96);
	sub_5814A();
	v33_block(0x13B9B);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x13BA0);
	ix = ((uint32_t)ix << 1) + 0x11EAu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x13BAE);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x13BB1);
	v33_write8(((ds0 << 4) + 0x21u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x10u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_152DF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x152DF);
	aw = 9u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x152ED);
	aw = 2u;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x152FB);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x15309);
	aw = 0xA8u;
	dw = 0x9C1Cu;
	ix = 3u;
	sub_022EA(dw, ix, &aw, &ignored16, &ignored16_2);
	v33_block(0x15317);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	v33_write16(((ds0 << 4) + 0xAEu) & 0xFFFFFu, 0x18u);
	sub_57634();
	v33_block(0x15328);
	v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, 0x78u);
	v33_write8(((ds0 << 4) + 0xA3u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16_3, &ignored16_2, &ds1, &carry);
	v33_block(0x1533A);
	v33_write16((uint32_t)ds1 << 4, 0x74E4u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	cw = 0x60u;
	sub_02774(cw, &ignored16_3, &ignored16_2, &ds1, &carry);
	v33_block(0x15350);
	v33_write16((uint32_t)ds1 << 4, 0x84F1u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	ix = 0x3D08u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x15369);
	v33_write16(ds0 << 4, 0x5375u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_15375(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_15375(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x15375);
	sub_5765B(&aw, &carry);
	v33_block(0x1537A);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1537F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15381);
		v33_write16(ds0 << 4, 0x5474u);
	}
	v33_block(0x15387);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1538C);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_15474(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x15474);
	carry = sub_57BAA();
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_15479(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_15479(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x15479);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	sub_21921(&aw, &ignored16);
	v33_block(0x1549B);
	zero = (uint8_t)(aw - 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x154A2);
		zero = (uint8_t)(aw - 3u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x154A9);
			ix = 0x3FB1u;
			iy = 0x1000u;
			sub_0399F(ix, iy);
			v33_block(0x154B4);
			v33_write16(ds0 << 4, 0x54C0u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_154C0(p_bw, p_bp, p_ds1, &direction);
			*p_direction = direction;
			return;
		}
		v33_block(0x154A6);
		v33_block(0x15941);
		ix = 0x4DE5u;
		iy = 0x1000u;
		sub_0399F(ix, iy);
		v33_block(0x1594C);
		v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x600u);
		carry = sub_57BAA();
		v33_block(0x15957);
		v33_write16(ds0 << 4, 0x5963u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_5782B(&ignored16_2, &ignored16_3, &ignored16, &carry);
		v33_block(0x15968);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x1596A);
			v33_write16(ds0 << 4, 0x5973u);
		}
		v33_block(0x15970);
		v33_block(0x159A2);
		sub_57684(&ignored16_3, &carry);
		v33_block(0x159A7);
		if (carry == 0u)
		{
			v33_block(0x159A9);
			aw_2 = 4u;
			zero = v33_read8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x159B2);
				v33_write8(((ds0 << 4) + 0x1Eu) & 0xFFFFFu, aw_2);
			}
		}
		v33_block(0x159B5);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF40u);
		sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x159C0);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x159C2);
			t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
			zero = t1 == 0u;
			aw = t1;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x159CB);
				v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0u);
				sub_57862(&aw, &ignored16_3, &carry);
				v33_block(0x159D6);
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x159D8);
					aw = 0x1DDu;
					if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
					{
						v33_block(0x159E3);
						aw = 0u - aw;
					}
					v33_block(0x159E5);
					v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
					v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x438u);
					v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDCu);
					v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x500u);
				}
				v33_block(0x159FA);
				v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu) + 0x500u);
			}
		}
		v33_block(0x15A00);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x100u);
		sub_039C3(&aw, &ignored16_4, &ignored16_5, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x15A0B);
		ds1 = sub_21941(ds1);
		v33_block(0x15A10);
		sub_21921(&aw, &ds1);
		v33_block(0x15A15);
		zero = (uint8_t)(aw - 3u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x15A19);
			v33_write16(ds0 << 4, 0x5A3Du);
		}
		v33_block(0x15A1F);
		ix = sub_5811F();
		v33_block(0x15A24);
		ix = ((uint32_t)ix << 1) + 0x5A38u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x15A32);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x15A3C);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x1549F);
	v33_block(0x15ABE);
	ix = 0x4D4Bu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x15AC9);
	carry = sub_57BAA();
	v33_block(0x15ACE);
	v33_write16(ds0 << 4, 0x5ADAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_5765B(&aw, &carry);
	v33_block(0x15ADF);
	sub_03C9A(&aw, &ignored16_4, &ignored16_5, &ignored16_3, &bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x15AE4);
	sub_21941(ignored16);
	v33_block(0x15AE9);
	sub_57684(&bw, &carry);
	v33_block(0x15AEE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15AF0);
		v33_write16(ds0 << 4, 0x5B83u);
	}
	v33_block(0x15AF6);
	sub_57BD6(&ix, &ignored16);
	v33_block(0x15AFB);
	ix = ((uint32_t)ix << 1) + 0x5B0Fu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x15B09);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x15B15);
	ix = sub_57737();
	v33_block(0x15B1A);
	ix = ((uint32_t)ix << 1) + 0x5B2Eu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x15B28);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x15B36);
	sub_57796(&bw, &ix, &ignored16);
	v33_block(0x15B3B);
	if ((ix & ix) != 0u)
	{
		v33_block(0x15B3F);
		v33_write16(ds0 << 4, 0x5CDAu);
	}
	v33_block(0x15B45);
	sub_5807C(&ignored16, &carry);
	v33_block(0x15B4A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15B4C);
		v33_write16(ds0 << 4, 0x7171u);
	}
	v33_block(0x15B52);
	sub_57C74(&ds1, &carry);
	v33_block(0x15B57);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15B59);
		v33_write16(ds0 << 4, 0x7C8Cu);
	}
	v33_block(0x15B5F);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x15B64);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15B66);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x15B6C);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x15B71);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x15B7F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x15B82);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_154C0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x154C0);
	sub_57B98();
	v33_block(0x154C5);
	sub_5765B(&aw, &carry);
	v33_block(0x154CA);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x154CF);
	sub_57684(&bw, &carry);
	v33_block(0x154D4);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x154D6);
		v33_write16(ds0 << 4, 0x570Eu);
	}
	v33_block(0x154DC);
	sub_5807C(&ignored16_4, &carry);
	v33_block(0x154E1);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x154E3);
		v33_write16(ds0 << 4, 0x7171u);
	}
	v33_block(0x154E9);
	sub_57BD6(&ix, &ignored16_4);
	v33_block(0x154EE);
	ix = ((uint32_t)ix << 1) + 0x5502u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x154FC);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x15508);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x1550D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1550F);
		v33_write16(ds0 << 4, 0x7985u);
	}
	v33_block(0x15515);
	sub_57796(&bw, &ix, &ignored16_4);
	v33_block(0x1551A);
	ix = ((uint32_t)ix << 1) + 0x52B4u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x15528);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1552B);
	ix = sub_57737();
	v33_block(0x15530);
	ix = ((uint32_t)ix << 1) + 0x5544u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1553E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1554C);
	sub_57C74(&ds1, &carry);
	v33_block(0x15551);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15553);
		v33_write16(ds0 << 4, 0x7C8Cu);
	}
	v33_block(0x15559);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1555E);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15560);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x15566);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1556B);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x15579);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1557C);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1557D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x1557D);
	v33_write8(((ds0 << 4) + 0xA5u) & 0xFFFFFu, 0u);
	carry = sub_57BAA();
	v33_block(0x15587);
	if (carry ^ 1u)
	{
		v33_block(0x15598);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
		v33_write16(ds0 << 4, 0x55AAu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_57B98();
		v33_block(0x155AF);
		sub_5765B(&aw, &carry);
		v33_block(0x155B4);
		t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
		carry = t1 == 0u;
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x155BB);
			v33_write16(ds0 << 4, 0x5479u);
		}
		v33_block(0x155C1);
		sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x155C6);
		sub_57862(&ignored16_5, &bw, &carry);
		v33_block(0x155CB);
		if (carry)
		{
			v33_block(0x155EF);
			sub_57BD6(&ix, &ignored16_4);
			v33_block(0x155F4);
			ix = ((uint32_t)ix << 1) + 0x5608u;
			aw = ROM16(rom_10000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x15602);
				v33_write16(ds0 << 4, aw);
			}
		}
		else
		{
			v33_block(0x155CD);
			sub_57BD6(&ix, &ignored16_4);
			v33_block(0x155D2);
			ix = ((uint32_t)ix << 1) + 0x55E6u;
			aw = ROM16(rom_10000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x155E0);
				v33_write16(ds0 << 4, aw);
			}
			v33_block(0x155EC);
		}
		v33_block(0x1560E);
		sub_57892(&ignored16_4, &carry);
		v33_block(0x15613);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x15615);
			v33_write16(ds0 << 4, 0x7985u);
		}
		v33_block(0x1561B);
		sub_57796(&bw, &ix, &ignored16_4);
		v33_block(0x15620);
		ix = ((uint32_t)ix << 1) + 0x52B4u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero)
		{
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			sub_15631(p_bw, p_bp, p_ds1);
			*p_direction = direction;
			return;
		}
		v33_block(0x1562E);
		v33_write16(ds0 << 4, aw);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_15631(p_bw, p_bp, p_ds1);
		*p_direction = direction;
		return;
	}
	v33_block(0x15589);
	v33_write16(ds0 << 4, 0x5662u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_block(0x15662);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 2u);
	v33_write16(ds0 << 4, 0x5674u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	sub_57B98();
	v33_block(0x15679);
	sub_5765B(&aw, &carry);
	v33_block(0x1567E);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x15683);
	t2 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	carry = t2 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t2 - 1u);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1568A);
		v33_write16(ds0 << 4, 0x5479u);
	}
	v33_block(0x15690);
	sub_57862(&ignored16_5, &bw, &carry);
	v33_block(0x15695);
	if (carry)
	{
		v33_block(0x156B9);
		sub_57BD6(&ix, &ignored16_4);
		v33_block(0x156BE);
		ix = ((uint32_t)ix << 1) + 0x56D2u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x156CC);
			v33_write16(ds0 << 4, aw);
		}
	}
	else
	{
		v33_block(0x15697);
		sub_57BD6(&ix, &ignored16_4);
		v33_block(0x1569C);
		ix = ((uint32_t)ix << 1) + 0x56B0u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x156AA);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x156B6);
	}
	v33_block(0x156D8);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x156DD);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x156DF);
		v33_write16(ds0 << 4, 0x7985u);
	}
	v33_block(0x156E5);
	sub_57796(&bw, &ix, &ignored16_4);
	v33_block(0x156EA);
	ix = ((uint32_t)ix << 1) + 0x52B4u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x156F8);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x156FB);
	sub_579D5(&bw, &carry);
	v33_block(0x15700);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15702);
		v33_write16(ds0 << 4, 0x6048u);
	}
	v33_block(0x15708);
	sub_15631(&bw, &bp, &ds1);
	v33_block(0x1570D);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_15631(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, ds1 = 0, ix = 0;

	v33_block(0x15631);
	sub_57C74(&ds1, &carry);
	v33_block(0x15636);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15638);
		v33_write16(ds0 << 4, 0x7C8Cu);
	}
	v33_block(0x1563E);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x15643);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15645);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x1564B);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x15650);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1565E);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x15661);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_1570E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1570E);
	v33_write16(((ds0 << 4) + 0x3Cu) & 0xFFFFFu, 0x1E0u);
	ix = 0x406Cu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1571F);
	v33_write16(ds0 << 4, 0x572Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1572B(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1572B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;

	v33_block(0x1572B);
	sub_57B98();
	v33_block(0x15730);
	sub_5765B(&aw, &carry);
	v33_block(0x15735);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1573A);
	sub_57684(&bw, &carry);
	v33_block(0x1573F);
	if (carry == 0u)
	{
		v33_block(0x15741);
		v33_write16(ds0 << 4, 0x5474u);
	}
	v33_block(0x15747);
	sub_5807C(&ignored16_4, &carry);
	v33_block(0x1574C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1574E);
		v33_write16(ds0 << 4, 0x7171u);
	}
	v33_block(0x15754);
	sub_57BD6(&ix, &ignored16_4);
	v33_block(0x15759);
	ix = ((uint32_t)ix << 1) + 0x576Du;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x15767);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x15773);
	sub_57892(&ignored16_4, &carry);
	v33_block(0x15778);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1577A);
		v33_write16(ds0 << 4, 0x7985u);
	}
	v33_block(0x15780);
	sub_57796(&bw, &ix, &ignored16_4);
	v33_block(0x15785);
	ix = ((uint32_t)ix << 1) + 0x52B4u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x15793);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x15796);
	ix = sub_57737();
	v33_block(0x1579B);
	ix = ((uint32_t)ix << 1) + 0x57AFu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x157A9);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x157B7);
	sub_17756(&bw, &bp, &carry);
	v33_block(0x157BC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x157BE);
		v33_write16(ds0 << 4, 0x7AD1u);
	}
	v33_block(0x157C4);
	sub_57C74(&ds1, &carry);
	v33_block(0x157C9);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x157CB);
		v33_write16(ds0 << 4, 0x7C8Cu);
	}
	v33_block(0x157D1);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x157D6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x157D8);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x157DE);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x157E3);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x157F1);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x157F4);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_15D3B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x15D3B);
	sub_653C0();
	v33_block(0x15D40);
	ix = 0x41D0u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x15D4B);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0x5DDEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_15DDE(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_15DA0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x15DA0);
	sub_653C0();
	v33_block(0x15DA5);
	ix = 0u;
	sub_57809(&ignored16, &carry);
	v33_block(0x15DAC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15DAE);
		ix = 1u;
	}
	v33_block(0x15DB1);
	t1 = ((uint32_t)ix << 1) + 0x5DC9u;
	ix = ROM16(rom_10000_ADDRESS + t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(ix + 1u) == 0u;
	if (zero)
	{
		v33_block(0x15DCD);
		v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
		v33_write16(ds0 << 4, 0x5DDEu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		sub_15DDE(p_bw, p_bp, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x15DBF);
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x15DC6);
	v33_block(0x15DCD);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	v33_write16(ds0 << 4, 0x5DDEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_15DDE(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_15DDE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x15DDE);
	v33_write8(((ds0 << 4) + 0xAAu) & 0xFFFFFu, 0u);
	sub_5765B(&aw, &carry);
	v33_block(0x15DE8);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x15DED);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15DEF);
		v33_write16(ds0 << 4, 0x557Du);
	}
	v33_block(0x15DF5);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	sub_656F5(&bw, &bp, &ignored16_3);
	v33_block(0x15E02);
	sub_5814A();
	v33_block(0x15E07);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x15E12);
		sub_57862(&ignored16_4, &ignored16_5, &carry);
		v33_block(0x15E17);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x15E19);
			sub_57BD6(&ix, &ignored16_3);
			v33_block(0x15E1E);
			ix = ((uint32_t)ix << 1) + 0x5E32u;
			aw = ROM16(rom_10000_ADDRESS + ix);
			v33_cycles(ix & 1u ? 7u : 5u);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x15E2C);
				v33_write16(ds0 << 4, aw);
			}
		}
		v33_block(0x15E38);
		sub_57868(&bw, &ds1, &carry);
		v33_block(0x15E3D);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x15E3F);
			ix = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu;
			zero = (uint16_t)(ix - 2u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x15E4C);
				v33_write16(ds0 << 4, 0x5EC5u);
				v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
				carry = ix < 9u;
				if (carry == 0u)
				{
					v33_block(0x15E5D);
					error_screen();
				}
				v33_block(0x15E5E);
				aw_2 = ROM8(rom_10000_ADDRESS + (uint16_t)(ix + 0x52D6u));
				t1 = v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
				t2 = t1 - aw_2;
				overflow = (uint32_t)(int8_t)t1 - (int8_t)aw_2 != (uint32_t)(int8_t)(t1 - aw_2);
				negative = t2 >> 7;
				zero = t2 == 0u;
				if (((zero | (negative != overflow)) ^ 1u) == 0u)
				{
					v33_block(0x15E69);
					carry = sub_57BAA();
					v33_block(0x15E6E);
					sub_57796(&bw, &ix, &ds1);
					v33_block(0x15E73);
					ix = ((uint32_t)ix << 1) + 0x52B4u;
					aw = ROM16(rom_10000_ADDRESS + ix);
					v33_cycles(ix & 1u ? 7u : 5u);
					zero = (uint16_t)(aw + 1u) == 0u;
					if (zero == 0u)
					{
						v33_block(0x15E81);
						v33_write16(ds0 << 4, aw);
					}
					v33_block(0x15E84);
				}
			}
		}
	}
	else
	{
		v33_block(0x15E0F);
		v33_block(0x15E87);
		sub_57892(&ds1, &carry);
		v33_block(0x15E8C);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x15E8E);
			zero = (uint16_t)((v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) & 0xFFu) - 2u) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x15E9B);
				v33_write16(ds0 << 4, 0x797Du);
			}
		}
	}
	v33_block(0x15EA1);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x15EA6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x15EA8);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x15EAE);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x15EB3);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x15EC1);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x15EC4);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1626D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1626D);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x16272);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x16277);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16279);
		v33_write16(ds0 << 4, 0x628Du);
	}
	v33_block(0x1627F);
	carry = sub_5A1F1();
	v33_block(0x16284);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16286);
		v33_write16(ds0 << 4, 0x63AEu);
	}
	v33_block(0x1628C);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1628D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x1628D);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x16295);
	v33_write16((uint32_t)ds1 << 4, 0x7F7Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x1Du);
	v33_block(0x162AE);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x72u);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x162BC);
	v33_write16((uint32_t)ds1 << 4, 0xD348u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 3u);
	v33_write16((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0x90u);
	v33_write16((((uint32_t)ds1 << 4) + 0x94u) & 0xFFFFFu, 1u);
	ix = 0x4753u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x162EA);
	aw = 0x1999u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x162F5);
		aw = 0u - aw;
	}
	v33_block(0x162F7);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x8C0u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF90u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0x300u);
	v33_write16(ds0 << 4, 0x6318u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_16318(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_162AC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x162AC);
	v33_block(0x1622F);
	sub_5A241();
	v33_block(0x16234);
	aw = 0x33u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1623F);
		aw = 0u - aw;
	}
	v33_block(0x16241);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xF0u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFFEu);
	ix = 0x46BEu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1625B);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0x626Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1626D(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_16318(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x16318);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	sub_58145(aw);
	v33_block(0x16326);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1632B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1632D);
		aw = 0x1999u;
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
		{
			v33_block(0x16338);
			aw = 0u - aw;
		}
		v33_block(0x1633A);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
		v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x8C0u);
		v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFF90u);
	}
	v33_block(0x16349);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1634E);
	zero = (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) & 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x16356);
		if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
		{
			v33_block(0x1635E);
			v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
			v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu));
		}
	}
	v33_block(0x16368);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 2u) != 0u)
	{
		v33_block(0x16370);
		v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u - v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu));
	}
	v33_block(0x16374);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x1637B);
		v33_write16(ds0 << 4, 0x63AEu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x16387);
	aw = 0x42u;
	sub_657D0(&aw, &bw, &bp, &ignored16_3);
	v33_block(0x1638E);
	carry = sub_5A1F1();
	v33_block(0x16393);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16395);
		v33_write16(ds0 << 4, 0x63AEu);
	}
	v33_block(0x1639B);
	sub_5814A();
	v33_block(0x163A0);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x163A9);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_163AE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x163AE);
	ix = 0x493Bu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x163B9);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	v33_write16(ds0 << 4, 0x63CBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_163CB(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_163CB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x163CB);
	aw = 0xFFFFu;
	sub_58145(aw);
	v33_block(0x163D3);
	sub_5765B(&aw, &carry);
	v33_block(0x163D8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x163DA);
		v33_write16(ds0 << 4, 0x5474u);
	}
	v33_block(0x163E0);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x163E5);
	sub_57D32(&ds1, &carry);
	v33_block(0x163EA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x163EC);
		v33_write16(ds0 << 4, 0x6441u);
	}
	v33_block(0x163F2);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x163F7);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x163F9);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x163FF);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x16404);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x16412);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x16415);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x1641E);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_16441(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ds1_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x16441);
	sub_0F747(ds1);
	v33_block(0x16446);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 3);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) >> 3);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x463u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x16461);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16463);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x16469);
	ix = 0x4949u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x16474);
	v33_write16(ds0 << 4, 0x6480u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_16480(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_16480(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x16480);
	t1 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t2 = t1 - 0x58u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x58u != (uint32_t)(int16_t)(t1 - 0x58u);
	negative = t2 >> 15;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x16487);
		v33_write16(ds0 << 4, 0x64D4u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	}
	v33_block(0x16493);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x463u);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1649E);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x164A3);
	t3 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
	t4 = t3 - 0x68u;
	overflow = (uint32_t)(int16_t)t3 - (int16_t)0x68u != (uint32_t)(int16_t)(t3 - 0x68u);
	negative = t4 >> 15;
	zero = t4 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x164AA);
		v33_write16(ds0 << 4, 0x65F5u);
	}
	v33_block(0x164B0);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x164B5);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x164B7);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x164BD);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x164C2);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x164D0);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x164D3);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_164D4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0;

	v33_block(0x164D4);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, 0x14u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0x6500u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	aw = 0x39u;
	sub_0163D(aw);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_16500(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_16500(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t t1 = 0;

	v33_block(0x16500);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x16505);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16507);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x1650D);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x16514);
		v33_write16(ds0 << 4, 0x6548u);
	}
	v33_block(0x1651A);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1651F);
	sub_03C9A(&aw, &ignored16_4, &ignored16_5, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x16524);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x16529);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1652B);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x16531);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x16536);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x16544);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x16547);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_16548(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x16548);
	ix = 0x49C8u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x16553);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
	v33_write16(ds0 << 4, 0x6565u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_16565(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_16565(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x16565);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1656A);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1656F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16571);
		ix = 0x49C8u;
		iy = 0x1000u;
		sub_0399F(ix, iy);
		v33_block(0x1657C);
		cw = 0u;
		sub_02774(cw, &ignored16_3, &bp, &ds1, &carry);
		v33_block(0x16584);
		v33_write16((uint32_t)ds1 << 4, 0x80D4u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		cw = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu);
		dw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		v33_write16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu));
		v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, cw);
		v33_write16((((uint32_t)ds1 << 4) + 0x30u) & 0xFFFFFu, dw);
		v33_write16((((uint32_t)ds1 << 4) + 0x48u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu));
		aw = v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u;
		v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) & 0x100u);
		v33_write16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0xCu) & 0xFFFFFu) | aw);
	}
	v33_block(0x165C4);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x165CB);
		v33_write16(ds0 << 4, 0x65F5u);
	}
	v33_block(0x165D1);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x165D6);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x165D8);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x165DE);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x165E3);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x165F1);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x165F4);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_165F5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x165F5);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x165FA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x165FC);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x16602);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_4, &ds1, &carry);
	v33_block(0x16610);
	v33_write16((uint32_t)ds1 << 4, 0xD348u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x3000u);
	v33_write8((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 6u);
	v33_write8((((uint32_t)ds1 << 4) + 0x92u) & 0xFFFFFu, 0x2Du);
	v33_write8((((uint32_t)ds1 << 4) + 0x94u) & 0xFFFFFu, 2u);
	ix = 0x4A90u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1663B);
	v33_write16(ds0 << 4, 0x6647u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_16647(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_16647(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x16647);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1664C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1664E);
		v33_write16(ds0 << 4, 0x66D6u);
	}
	v33_block(0x16654);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x16659);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1665E);
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u)
	{
		v33_block(0x1667F);
		sub_57B41(&bw, &bp, &ix, &ds1);
		v33_block(0x16684);
		ix = ((uint32_t)ix << 1) + 0x5266u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x16692);
			v33_write16(ds0 << 4, aw);
		}
		v33_block(0x16695);
		*p_bw = bw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x16666);
	aw = 0x75u;
	sub_0163D(aw);
	v33_block(0x1666E);
	sub_3D778(&bw, &bp, &ds1);
	v33_block(0x16673);
	v33_write16(ds0 << 4, 0x6696u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_block(0x1667F);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x16684);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x16692);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x16695);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_16696(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x16696);
	ix = 0x4AAEu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x166A1);
	v33_write16(ds0 << 4, 0x66ADu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_166AD(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_166AD(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x166AD);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x166B2);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x166B4);
		v33_write16(ds0 << 4, 0x670Fu);
	}
	v33_block(0x166BA);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x166BF);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x166C4);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x166D2);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x166D5);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1670F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x1670F);
	sub_653C0();
	v33_block(0x16714);
	ix = 0x4ACEu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1671F);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 3);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFB0u);
	v33_write16(ds0 << 4, 0x6736u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_16736(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_16736(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0, t3 = 0;

	v33_block(0x16736);
	sub_57A7B();
	v33_block(0x1673B);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x16743);
		t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)t1 - (int8_t)0xCu != (uint32_t)(int8_t)(t1 - 0xCu);
		negative = (uint8_t)(t1 - 0xCu) >> 7;
		if (negative == overflow)
		{
			v33_block(0x1674A);
			v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
			v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
			v33_write16(ds0 << 4, 0x704Fu);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x16760);
	aw = 0xFFFFu;
	sub_58145(aw);
	v33_block(0x16768);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1676D);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x16772);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16774);
		aw = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		t2 = v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu);
		t3 = aw - t2;
		overflow = (uint32_t)(int16_t)aw - (int16_t)t2 != (uint32_t)(int16_t)(aw - t2);
		negative = t3 >> 15;
		zero = t3 == 0u;
		if (((zero | (negative != overflow)) ^ 1u) == 0u)
		{
			v33_block(0x1677D);
			v33_write16(ds0 << 4, 0x5474u);
		}
	}
	v33_block(0x16783);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x16788);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x1678D);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1679B);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x1679E);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x167A7);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_167AC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x167AC);
	sub_58009();
	v33_block(0x167B1);
	ix = 0x4B84u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x167BC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x14u);
	v33_write16(ds0 << 4, 0x67F3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_167F3(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_167F3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0;

	v33_block(0x167F3);
	sub_57C74(&ignored16, &carry);
	v33_block(0x167F8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x167FA);
		v33_write16(ds0 << 4, 0x7C8Cu);
	}
	v33_block(0x16800);
	sub_5765B(&aw, &carry);
	v33_block(0x16805);
	sub_03C9A(&aw, &ignored16_2, &ignored16_3, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1680A);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x16810);
		v33_write16(ds0 << 4, 0x5474u);
	}
	v33_block(0x16816);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1681B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1681D);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x16823);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x16828);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x16836);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x16839);
	ix = sub_5811F();
	v33_block(0x1683E);
	ix = ((uint32_t)ix << 1) + 0x6852u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x1684C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x16856);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x1685F);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_16A6C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x16A6C);
	ix = 0x4C01u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x16A77);
	aw = 0x56u;
	sub_0163D(aw);
	v33_block(0x16A7F);
	v33_write16(ds0 << 4, 0x6A8Bu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_16A8B(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_16A8B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0;

	v33_block(0x16A8B);
	sub_5765B(&aw, &carry);
	v33_block(0x16A90);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x18u) & 0xFFFFFu) + 0x40u);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x16A9A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16A9C);
		v33_write16(ds0 << 4, 0x6FA0u);
	}
	v33_block(0x16AA2);
	sub_57A7B();
	v33_block(0x16AA7);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x2000u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x16AAF);
		zero = (uint16_t)(v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu) - v33_read16(((ds0 << 4) + 0x4Eu) & 0xFFFFFu)) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x16AB8);
			t1 = v33_read8(((ds0 << 4) + 0xA6u) & 0xFFFFFu);
			overflow = (uint32_t)(int8_t)t1 - (int8_t)0x14u != (uint32_t)(int8_t)(t1 - 0x14u);
			negative = (uint8_t)(t1 - 0x14u) >> 7;
			if (negative == overflow)
			{
				v33_block(0x16ABF);
				v33_write8(((ds0 << 4) + 0xA6u) & 0xFFFFFu, 0u);
				v33_write8(((ds0 << 4) + 0xA7u) & 0xFFFFFu, 0u);
				v33_write16(ds0 << 4, 0x705Au);
				v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
			}
		}
	}
	v33_block(0x16AD5);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x16ADE);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_16D3E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x16D3E);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x16D43);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16D45);
		v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	}
	v33_block(0x16D4B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	ix = 0x47D1u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x16D5C);
	sub_0687B();
	v33_block(0x16D61);
	aw = 0x299u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x16D6C);
		aw = 0u - aw;
	}
	v33_block(0x16D6E);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFAFu);
	v33_write16(ds0 << 4, 0x6D89u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_16D89(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_16D89(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0;

	v33_block(0x16D89);
	ix = sub_57A05();
	v33_block(0x16D8E);
	ix = ((uint32_t)ix << 1) + 0x6DA2u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x16D9C);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x16DA6);
	sub_16E03(&bw, &bp, &ds1, &direction);
	v33_block(0x16DAB);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_16DAC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x16DAC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	ix = 0x47D1u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x16DBD);
	sub_0687B();
	v33_block(0x16DC2);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x654u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFAFu);
	v33_write16(ds0 << 4, 0x6DE0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_16DE0(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_16DE0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0;

	v33_block(0x16DE0);
	ix = sub_57A05();
	v33_block(0x16DE5);
	ix = ((uint32_t)ix << 1) + 0x6DF9u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x16DF3);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x16DFD);
	sub_16E03(&bw, &bp, &ds1, &direction);
	v33_block(0x16E02);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_16E03(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x16E03);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x16E0E);
	if (carry ^ 1u)
	{
		v33_block(0x16E2C);
		stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
		sub_57892(&ignored16, &carry);
		v33_block(0x16E35);
		v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
		sub_57F62(&aw, &carry);
		v33_block(0x16E3E);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x16E40);
			v33_write16(ds0 << 4, 0x62ACu);
		}
	}
	else
	{
		v33_block(0x16E10);
		v33_write16(ds0 << 4, 0x5474u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_57892(&ignored16, &carry);
		v33_block(0x16E21);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x16E23);
			v33_write16(ds0 << 4, 0x7985u);
		}
		v33_block(0x16E29);
	}
	v33_block(0x16E46);
	sub_03C9A(&aw, &ignored16_2, &ignored16_3, &ignored16_4, &bp, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x16E4B);
	sub_656F5(&ignored16_4, &bp, &ignored16);
	v33_block(0x16E50);
	sub_17580();
	v33_block(0x16E55);
	sub_57862(&ignored16_5, &bw, &carry);
	v33_block(0x16E5A);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16E5C);
		sub_57BD6(&ix, &ignored16);
		v33_block(0x16E61);
		ix = ((uint32_t)ix << 1) + 0x6E75u;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x16E6F);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x16E7B);
	sub_57D32(&ds1, &carry);
	v33_block(0x16E80);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16E82);
		v33_write16(ds0 << 4, 0x6441u);
	}
	v33_block(0x16E88);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x16E8D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16E8F);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x16E95);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x16E9A);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x16EA8);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x16EAB);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_16EAC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x16EAC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	ix = 0x47DCu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x16EBD);
	aw = 0x4Eu;
	sub_0163D(aw);
	v33_block(0x16EC5);
	v33_write16(ds0 << 4, 0x6EF9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_16EF9(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_16EF9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x16EF9);
	sub_57868(&ignored16, &ignored16_2, &carry);
	v33_block(0x16EFE);
	v33_block(0x16F00);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x40u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x16F16);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16F18);
		v33_write16(ds0 << 4, 0x5474u);
	}
	v33_block(0x16F1E);
	sub_03C9A(&aw, &ignored16_3, &ignored16_4, &ignored16, &bp, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x16F23);
	sub_21941(ignored16_2);
	v33_block(0x16F28);
	sub_17654();
	v33_block(0x16F2D);
	sub_656F5(&ignored16, &bp, &ignored16_2);
	v33_block(0x16F32);
	sub_5814A();
	v33_block(0x16F37);
	sub_17580();
	v33_block(0x16F3C);
	sub_57862(&ignored16_5, &bw, &carry);
	v33_block(0x16F41);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16F43);
		sub_57BD6(&ix, &ignored16_2);
		v33_block(0x16F48);
		ix = ((uint32_t)ix << 1) + 0x6F5Cu;
		aw = ROM16(rom_10000_ADDRESS + ix);
		v33_cycles(ix & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x16F56);
			v33_write16(ds0 << 4, aw);
		}
	}
	v33_block(0x16F62);
	sub_57D32(&ds1, &carry);
	v33_block(0x16F67);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16F69);
		v33_write16(ds0 << 4, 0x6441u);
	}
	v33_block(0x16F6F);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x16F74);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x16F76);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x16F7C);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x16F81);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x16F8F);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x16F92);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x16F9B);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_1705A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0;

	v33_block(0x1705A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x540u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFACu);
	v33_write16(ds0 << 4, 0x7078u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17078(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17078(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x17078);
	t1 = v33_read16(((ds0 << 4) + 0x32u) & 0xFFFFFu);
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
	negative = t1 >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x1707F);
		t2 = v33_read16(((ds0 << 4) + 0x30u) & 0xFFFFFu);
		overflow = (uint32_t)(int16_t)t2 - (int16_t)0x18u != (uint32_t)(int16_t)(t2 - 0x18u);
		negative = (uint16_t)(t2 - 0x18u) >> 15;
		if (((negative != overflow) ^ 1u) == 0u)
		{
			v33_block(0x17086);
			v33_write16(ds0 << 4, 0x70CFu);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		}
	}
	v33_block(0x17092);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x17097);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17099);
		v33_write16(ds0 << 4, 0x70CFu);
	}
	v33_block(0x1709F);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x170A4);
	ix = sub_5811F();
	v33_block(0x170A9);
	ix = ((uint32_t)ix << 1) + 0x70BDu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x170B7);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x170C1);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x170CA);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_170CF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x170CF);
	sub_653C0();
	v33_block(0x170D4);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x14u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFF6u);
	ix = 0x3D3Fu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x170F7);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x170FF);
	v33_write16((uint32_t)ds1 << 4, 0x7821u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_write16(ds0 << 4, 0x7119u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17119(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17119(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x17119);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x1712F);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x17134);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17136);
		v33_write16(ds0 << 4, 0x5474u);
	}
	v33_block(0x1713C);
	sub_656F5(&bw, &bp, &ignored16_3);
	v33_block(0x17141);
	sub_5814A();
	v33_block(0x17146);
	ix = sub_5811F();
	v33_block(0x1714B);
	ix = ((uint32_t)ix << 1) + 0x715Fu;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x17159);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x17163);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x1716C);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_17171(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x17171);
	cw = 0x60u;
	sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
	v33_block(0x17179);
	v33_write16((uint32_t)ds1 << 4, 0x827Du);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x5000u);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) * 2u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu) * 1u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17199(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17199(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x17199);
	ix = 0x40F1u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x171A4);
	v33_write16(ds0 << 4, 0x71B0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_171B0(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_171B0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x171B0);
	sub_5765B(&aw, &carry);
	v33_block(0x171B5);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &ignored16_3, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x171BA);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x171BC);
		v33_write16(ds0 << 4, 0x73BAu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		sub_57809(&ignored16_5, &carry);
		v33_block(0x171CD);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x171CF);
			v33_write16(ds0 << 4, 0x7199u);
		}
	}
	v33_block(0x171D5);
	sub_21941(ignored16_4);
	v33_block(0x171DA);
	ix = sub_57A49();
	v33_block(0x171DF);
	ix = ((uint32_t)ix << 1) + 0x71F3u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x171ED);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x171F9);
	sub_580C8(&bw, &ds1, &carry);
	v33_block(0x171FE);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17200);
		v33_write16(ds0 << 4, 0x7350u);
	}
	v33_block(0x17206);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x1720B);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1720D);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x17213);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x17218);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x17226);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x17229);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x17232);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_17237(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x17237);
	ix = 0x413Cu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x17242);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xFFF4u);
	v33_write16(ds0 << 4, 0x7254u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17254(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17254(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x17254);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x41u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~0x800u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 1u);
	sub_5765B(&aw, &carry);
	v33_block(0x1726A);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1726F);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17271);
		v33_write16(ds0 << 4, 0x73C7u);
	}
	v33_block(0x17277);
	sub_21941(ignored16_3);
	v33_block(0x1727C);
	if ((v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) != 0u)
	{
		v33_block(0x17284);
		v33_write16(ds0 << 4, 0x73C7u);
	}
	v33_block(0x1728A);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1728F);
	sub_5814A();
	v33_block(0x17294);
	sub_0F5CF(&ds1, &carry);
	v33_block(0x17299);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1729B);
		v33_write16(ds0 << 4, 0x6C27u);
	}
	v33_block(0x172A1);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x172A6);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x172B4);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x172B7);
	cw = 8u;
	bp = sub_580F1(cw, bp);
	v33_block(0x172BF);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1, &carry);
	v33_block(0x172C8);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_17350(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x17350);
	ix = 0x4196u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1735B);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	sub_581CE();
	v33_block(0x17366);
	v33_write16(ds0 << 4, 0x7372u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17372(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17372(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x17372);
	sub_5765B(&aw, &carry);
	v33_block(0x17377);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1737C);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1737E);
		v33_write16(ds0 << 4, 0x5474u);
	}
	v33_block(0x17384);
	sub_21941(ignored16_3);
	v33_block(0x17389);
	sub_656F5(&bw, &bp, &ds1);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_1738E(p_bw, p_bp, p_ds1);
	*p_direction = direction;
}

void sub_1738E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, cw = 0, ds1_2 = 0, ix = 0;
	uint16_t stack = 0;

	v33_block(0x1738E);
	sub_57B41(&bw, &bp, &ix, &ds1);
	v33_block(0x17393);
	ix = ((uint32_t)ix << 1) + 0x5266u;
	aw = ROM16(rom_10000_ADDRESS + ix);
	v33_cycles(ix & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x173A1);
		v33_write16(ds0 << 4, aw);
	}
	v33_block(0x173A4);
	cw = 0xAu;
	bp = sub_580F1(cw, bp);
	v33_block(0x173AC);
	stack = v33_read16(((ds0 << 4) + 0x48u) & 0xFFFFFu);
	sub_57892(&ds1_2, &carry);
	v33_block(0x173B5);
	v33_write16(((ds0 << 4) + 0x48u) & 0xFFFFFu, stack);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
}

void sub_173D4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x173D4);
	ix = 0x41BFu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x173DF);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	sub_581CE();
	v33_block(0x173EA);
	v33_write16(ds0 << 4, 0x73F6u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_173F6(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_173F6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x173F6);
	sub_5765B(&aw, &carry);
	v33_block(0x173FB);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x17400);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17402);
		v33_write16(ds0 << 4, 0x7985u);
	}
	v33_block(0x17408);
	sub_656F5(&bw, &bp, &ds1);
	v33_block(0x1740D);
	sub_1738E(&bw, &bp, &ds1);
	v33_block(0x17412);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_17413(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ds1_2 = 0, ix = 0, iy = 0;

	v33_block(0x17413);
	sub_0F747(ds1);
	v33_block(0x17418);
	sub_58009();
	v33_block(0x1741D);
	aw = 0xCCu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x17428);
		aw = 0u - aw;
	}
	v33_block(0x1742A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x398u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFE9u);
	aw = 0x59u;
	sub_0163D(aw);
	v33_block(0x17441);
	ix = 0x4C8Cu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x1744C);
	sub_657F0();
	v33_block(0x17451);
	v33_write16(ds0 << 4, 0x745Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1_2;
	sub_1745D(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_1745D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x1745D);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x17462);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x17464);
		v33_write16(ds0 << 4, 0x7470u);
	}
	v33_block(0x1746A);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1746F);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_17470(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x17470);
	aw = 0xFF9Au;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x1747B);
		aw = 0u - aw;
	}
	v33_block(0x1747D);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x190u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFECu);
	ix = 0x4BE5u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x17497);
	v33_write16(ds0 << 4, 0x74A3u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_174A3(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_174A3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x174A3);
	sub_57C1B(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x174A8);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x174AA);
		v33_write16(ds0 << 4, 0x74B6u);
	}
	v33_block(0x174B0);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x174B5);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_174B6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, zero = 0;
	uint16_t bp = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;

	v33_block(0x174B6);
	zero = (uint8_t)(v33_read8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0xA2u) & 0xFFFFFu) - 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x174C2);
		cw = 0x60u;
		sub_02774(cw, &ignored16, &ignored16_2, &ds1, &carry);
		v33_block(0x174CA);
		v33_write16((uint32_t)ds1 << 4, 0x3BD8u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0x1000u);
		v33_write16((((uint32_t)ds1 << 4) + 0x90u) & 0xFFFFFu, 1u);
	}
	v33_block(0x174E0);
	ix = 0x4CB7u;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x174EB);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x2Eu) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x7503u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_17503(p_bw, p_bp, p_ds1, &direction);
	*p_direction = direction;
}

void sub_17503(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x17503);
	sub_5765B(&aw, &carry);
	v33_block(0x17508);
	sub_03C9A(&aw, &ignored16, &ignored16_2, &bw, &bp, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x1750D);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x1750F);
		v33_write16(ds0 << 4, 0x7516u);
	}
	v33_block(0x17515);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_17516(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = 0, ds1 = 0, ignored16 = 0;

	v33_block(0x17516);
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_027CE(direction, &ignored16, p_bp, p_ds1);
}

void sub_17580(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x17580);
	carry = sub_1762C();
	v33_block(0x17585);
	if (carry == 0u)
	{
		v33_block(0x17587);
		zero = (v33_read16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu) & 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x1758F);
			return;
		}
	}
	v33_block(0x17591);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	zero = (uint16_t)(t1 - 4u) == 0u;
	carry = t1 < 4u;
	if ((carry | zero) ^ 1u)
	{
		v33_block(0x1758F);
		return;
	}
	v33_block(0x17598);
	sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
	v33_block(0x1759D);
	if (carry ^ 1u)
	{
		v33_block(0x1758F);
		return;
	}
	v33_block(0x1759F);
	if (v33_read8(((ds0 << 4) + 0xA8u) & 0xFFFFFu) != 0u)
	{
		v33_block(0x175A6);
		aw = 0x3Eu;
		sub_0163D(aw);
	}
	v33_block(0x175AE);
	sub_653C0();
	v33_block(0x175B3);
	v33_write16(ds0 << 4, 0x6EF9u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0x1000u);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 8u);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	aw = 0x333u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x175D5);
		aw = 0u - aw;
	}
	v33_block(0x175D7);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x555u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFA5u);
	ix = 0x488Eu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x175F1);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 1u);
	if (v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) <= 4u)
	{
		v33_block(0x1762A);
		return;
	}
	v33_block(0x175FD);
	aw = 0x166u;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x17608);
		aw = 0u - aw;
	}
	v33_block(0x1760A);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x258u);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFE2u);
	ix = 0x493Bu;
	iy = 0x1000u;
	sub_0399F(ix, iy);
	v33_block(0x17624);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) ^ 0x100u);
	v33_block(0x1762A);
}

uint32_t sub_1762C(void)
{
	uint32_t carry = 0, zero = 0;

	v33_block(0x1762C);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x17652);
		carry = 1u;
		return carry;
	}
	v33_block(0x17634);
	v33_block(0x17650);
	carry = 0u;
	return carry;
}

void sub_17654(void)
{
	uint32_t carry = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;

	v33_block(0x17654);
	if (v33_read16(((ds0 << 4) + 0x62u) & 0xFFFFFu) == 0x5122u)
	{
		v33_block(0x17667);
		sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
		v33_block(0x1766C);
		if (carry == 0u)
		{
			v33_block(0x1766E);
			v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x513Au);
		}
	}
	else
	{
		v33_block(0x1765C);
		if (v33_read16(((ds0 << 4) + 0x62u) & 0xFFFFFu) == 0x50F2u)
		{
			v33_block(0x17667);
			sub_5782B(&ignored16, &ignored16_2, &ignored16_3, &carry);
			v33_block(0x1766C);
			if (carry == 0u)
			{
				v33_block(0x1766E);
				v33_write16(((ds0 << 4) + 0x62u) & 0xFFFFFu, 0x513Au);
			}
			v33_block(0x17674);
			return;
		}
		v33_block(0x17664);
	}
	v33_block(0x17674);
}

uint16_t sub_17675(void)
{
	uint16_t aw = 0;

	v33_block(0x17675);
	v33_write8(((ds0 << 4) + 0xA8u) & 0xFFFFFu, 0x43u);
	aw = sub_653C0();
	v33_block(0x1767F);
	return aw;
}

uint16_t sub_17694(void)
{
	uint16_t aw = 0;

	v33_block(0x17694);
	aw = 0xE00u;
	return sub_17697(aw);
}

uint16_t sub_17697(uint16_t aw)
{
	uint16_t ignored16 = 0;

	v33_block(0x17697);
	sub_58061(&aw, &ignored16);
	v33_block(0x1769C);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xF100u);
	return aw;
}

uint16_t sub_176A9(void)
{
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x176A9);
	aw = 0xFE00u;
	sub_58061(&aw, &ignored16);
	v33_block(0x176B1);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0xF00u);
	return aw;
}

uint16_t sub_176BE(void)
{
	uint16_t aw = 0;

	v33_block(0x176BE);
	v33_write16(((ds0 << 4) + 0x64u) & 0xFFFFFu, (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 1);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0u);
	aw = 0x12Fu;
	if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x100u) != 0u)
	{
		v33_block(0x176D7);
		aw = 0u - aw;
	}
	v33_block(0x176D9);
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, aw);
	v33_write16(((ds0 << 4) + 0x32u) & 0xFFFFFu, 0x37Bu);
	v33_write16(((ds0 << 4) + 0x68u) & 0xFFFFFu, 0xFFDFu);
	return aw;
}

uint16_t sub_176E9(void)
{
	uint16_t aw = 0;

	v33_block(0x176E9);
	aw = 0x200u;
	return sub_17697(aw);
}

uint16_t sub_17739(void)
{
	uint16_t aw = 0;

	v33_block(0x17739);
	sub_1779E();
	v33_block(0x1773E);
	aw = 0x76u;
	sub_0163D(aw);
	v33_block(0x17746);
	return aw;
}

void sub_17747(void)
{
	uint32_t zero = 0;

	v33_block(0x17747);
	zero = (v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 0x800u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x17755);
		return;
	}
	v33_block(0x1774F);
	v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, 1u);
}
