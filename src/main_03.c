/**
 *    Name:        main_03.c
 *    Description: the main program's functions, part 03 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    23-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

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
	case 0x005026u:
		sub_05026(&aw_2, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x030ABFu:
		sub_30ABF(aw_2, cw_2, dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x038C8Au:
		sub_38C8A(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x048A6Du:
		sub_48A6D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x048CF0u:
		sub_48CF0(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C05Eu:
		sub_4C05E(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C0D4u:
		sub_4C0D4(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C27Bu:
		sub_4C27B(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C2FCu:
		sub_4C2FC(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C361u:
		sub_4C361(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C39Cu:
		sub_4C39C(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED3Cu:
		sub_4ED3C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED53u:
		sub_4ED53(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04EDA2u:
		sub_4EDA2(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04F943u:
		sub_4F943(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04FB4Fu:
		sub_4FB4F(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04FD3Bu:
		sub_4FD3B(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05075Bu:
		sub_5075B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x051816u:
		sub_51816(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0519FEu:
		sub_519FE(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x051C33u:
		sub_51C33(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x054966u:
		sub_54966(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x0598FEu:
		sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059905u:
		sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05990Cu:
		sub_5990C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059913u:
		aw_2 = sub_59913();
		break;
	case 0x059ABEu:
		sub_59ABE(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059DBDu:
		sub_59DBD(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059DDEu:
		sub_59DDE(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x005026u:
		sub_05026(&aw_2, &bw, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x030ABFu:
		sub_30ABF(aw_2, cw_2, dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x038C8Au:
		sub_38C8A(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x048A6Du:
		sub_48A6D(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x048CF0u:
		sub_48CF0(direction, &aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C05Eu:
		sub_4C05E(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C0D4u:
		sub_4C0D4(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C27Bu:
		sub_4C27B(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C2FCu:
		sub_4C2FC(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C361u:
		sub_4C361(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04C39Cu:
		sub_4C39C(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED3Cu:
		sub_4ED3C(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04ED53u:
		sub_4ED53(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04EDA2u:
		sub_4EDA2(&aw_2, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04F943u:
		sub_4F943(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04FB4Fu:
		sub_4FB4F(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x04FD3Bu:
		sub_4FD3B(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05075Bu:
		sub_5075B(&aw_2, &cw_2, &dw, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		break;
	case 0x051816u:
		sub_51816(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x0519FEu:
		sub_519FE(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x051C33u:
		sub_51C33(&aw_2, &cw_2, &dw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x054966u:
		sub_54966(&aw_2, &cw_2, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	case 0x0598FEu:
		sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059905u:
		sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x05990Cu:
		sub_5990C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059913u:
		aw_2 = sub_59913();
		break;
	case 0x059ABEu:
		sub_59ABE(&aw_2, &cw_2, &bw, &bp_2, &ix_2, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059DBDu:
		sub_59DBD(&aw_2, &cw_2, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		break;
	case 0x059DDEu:
		sub_59DDE(&aw_2, &cw_2, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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

void sub_06993(void)
{
	v33_block(0x06993);
	unk_E2562 = 0x6B1Du;
	unk_E257E = 0u;
}

uint16_t sub_069A2(uint16_t ix, uint16_t ds1)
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
	return aw;
}

uint16_t sub_069CF(uint16_t ix, uint16_t ds1)
{
	uint16_t aw = 0;

	v33_block(0x069CF);
	unk_E2562 = 0x6B85u;
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	unk_E2572 = aw;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	unk_E2574 = 0x7FFFu;
	unk_E2576 = aw;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	unk_E2578 = aw;
	unk_E257E = 0xFFFFu;
	return aw;
}

uint16_t sub_069FC(uint16_t ix, uint16_t ds1)
{
	uint16_t aw = 0;

	v33_block(0x069FC);
	unk_E2562 = 0x6B30u;
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	unk_E2572 = aw;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	unk_E2574 = aw;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	unk_E2576 = aw;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	unk_E2578 = aw;
	unk_E257E = 0u;
	return aw;
}

void sub_06A2A(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0;
	uint16_t saved_ix = 0;

	v33_block(0x06A2A);
	unk_E2562 = 0x6C60u;
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	unk_E257A = aw;
	aw -= unk_E2554;
	cw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	unk_E257C = cw;
	cw -= unk_E2556;
	saved_ix = ix;
	sub_0417B(&aw, &cw, &ignored16, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06A51);
	ix_2 = saved_ix;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix_2 + 4u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 4u) & 1u ? 7u : 5u);
	sub_041AF(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06A5B);
	unk_E255A = aw;
	unk_E255C = cw;
	unk_E257E = 0u;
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

void sub_06A6C(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;

	v33_block(0x06A6C);
	unk_E2562 = 0x6CD8u;
	unk_E257A = unk_E2554;
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	unk_E257C = aw;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0u;
	unk_E255A = 0u;
	unk_E255C = 0u;
	unk_E257E = 0u;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_06A94(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x06A94);
	unk_E255A = 0u;
	t1 = unk_E2562;
	t2 = t1 - 0x6BB7u;
	overflow = (uint32_t)(int16_t)t1 - (int16_t)0x6BB7u != (uint32_t)(int16_t)(t1 - 0x6BB7u);
	aux_carry = ((t1 ^ 0x6BB7u ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = t1 < 0x6BB7u;
	if (t1 != 0x6BB7u)
	{
		v33_block(0x06AA4);
		unk_E255C = 0u;
	}
	v33_block(0x06AAB);
	unk_E2562 = 0x6BB7u;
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
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_06AD8(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x06AD8);
	unk_E2562 = 0x6D68u;
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	unk_E257A = aw;
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	unk_E257C = aw;
	unk_E255A = 0u;
	unk_E255C = 0u;
	aw = unk_E257A;
	t1 = unk_E2554;
	t2 = aw - t1;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t1 != (uint32_t)(int16_t)(aw - t1);
	aux_carry = ((aw ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = aw < t1;
	aw = t2;
	if (zero)
	{
		v33_block(0x06B0D);
		unk_E257E = 0u;
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x06B03);
	if (negative ^ 1u)
	{
		v33_block(0x06B15);
		unk_E257E = 1u;
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x06B05);
	unk_E257E = 0xFFFFu;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_06B1D(void)
{
	v33_block(0x06B1D);
	unk_E255A = 0u;
	unk_E255C = 0u;
	unk_E255E = 0u;
	unk_E2560 = 0u;
}

void sub_06B30(uint16_t *p_dw, uint16_t *p_bw)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;

	v33_block(0x06B30);
	sub_06E7B(&aw, &cw, &dw, &bw);
	v33_block(0x06B33);
	zero = (uint16_t)(aw - 0x7FFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06B38);
		unk_E255C = 0u;
		unk_E255A = 0u;
		dw = sub_06BF1();
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x06B4A);
	sub_06FA4(aw, dw);
	v33_block(0x06B4D);
	bw = sub_06FDF(cw, bw);
	v33_block(0x06B50);
	dw = sub_06BF1();
	*p_dw = dw;
	*p_bw = bw;
}

void sub_06B53(uint16_t *p_dw, uint16_t *p_bw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;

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
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06B6B);
		unk_E255C = 0u;
		unk_E255A = 0u;
		dw = sub_06BF1();
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x06B7C);
	sub_06F62(aw, dw);
	v33_block(0x06B7F);
	bw = sub_06FDF(cw, bw);
	v33_block(0x06B82);
	dw = sub_06BF1();
	*p_dw = dw;
	*p_bw = bw;
}

void sub_06B85(uint16_t *p_dw, uint16_t *p_bw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x06B85);
	aw = unk_E2554;
	t1 = unk_E2572;
	zero = (uint16_t)(aw - t1) == 0u;
	carry = aw < t1;
	if (((carry | zero) ^ 1u) == 0u)
	{
		v33_block(0x06B90);
		sub_06993();
	}
	v33_block(0x06B95);
	sub_06E7B(&aw, &cw, &dw, &bw);
	v33_block(0x06B98);
	zero = (uint16_t)(aw - 0x7FFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06B9D);
		unk_E255C = 0u;
		unk_E255A = 0u;
		dw = sub_06BF1();
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x06BAE);
	sub_06F83(aw, dw);
	v33_block(0x06BB1);
	bw = sub_06FDF(cw, bw);
	v33_block(0x06BB4);
	dw = sub_06BF1();
	*p_dw = dw;
	*p_bw = bw;
}

void sub_06BB7(uint16_t *p_dw, uint16_t *p_bw)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, dw = 0, ignored16 = 0;

	v33_block(0x06BB7);
	sub_06E7B(&aw, &ignored16, &dw, &bw);
	v33_block(0x06BBA);
	zero = (uint16_t)(aw - 0x7FFFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x06BC9);
		sub_06F62(aw, dw);
	}
	else
	{
		v33_block(0x06BBF);
		unk_E255A = 0u;
	}
	v33_block(0x06BCC);
	dw = unk_E2576;
	aw = ((int16_t)(unk_E2578 - dw) >> 1) + dw - unk_E2556;
	zero = (uint16_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06BE5);
		aw = 0u;
	}
	v33_block(0x06BE7);
	unk_E255C += (int16_t)aw >> 1;
	dw = sub_06BF1();
	*p_dw = dw;
	*p_bw = bw;
}

uint16_t sub_06BF1(void)
{
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, cw = 0, dw = 0;
	uint8_t t1 = 0, t5 = 0;
	uint16_t t2 = 0, t3 = 0, t4 = 0, t6 = 0;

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
	dw -= cw;
	unk_E2560 = dw;
	return dw;
}

void sub_06C60(uint16_t *p_dw, uint16_t *p_bw)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, dw = 0, ignored16 = 0;

	v33_block(0x06C60);
	sub_06E7B(&aw, &ignored16, &dw, &bw);
	v33_block(0x06C63);
	zero = (uint16_t)(aw - 0x7FFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06C68);
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x06C69);
	sub_06C6D(&dw, &bw);
	v33_block(0x06C6C);
	*p_dw = dw;
	*p_bw = bw;
}

void sub_06C6D(uint16_t *p_dw, uint16_t *p_bw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;
	uint8_t t1 = 0, t3 = 0;
	uint16_t t2 = 0, t4 = 0;

	v33_block(0x06C6D);
	aw = unk_E255A;
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t1 = unk_E2558;
	carry = (uint8_t)(t1 + aw) < t1;
	unk_E2558 = t1 + aw;
	cw = unk_E2554;
	dw = dw + cw + carry;
	bw = unk_E257A;
	t2 = cw - bw;
	zero = t2 == 0u;
	aw = t2;
	if (zero)
	{
		v33_block(0x06C91);
		dw = unk_E257A;
	}
	else
	{
		v33_block(0x06C8B);
		if ((int16_t)(aw ^ (bw - dw)) >= 0)
		{
			v33_block(0x06C91);
			dw = unk_E257A;
		}
	}
	v33_block(0x06C96);
	unk_E2554 = dw;
	unk_E255E = dw - cw;
	aw = unk_E255C;
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t3 = unk_E2559;
	carry = (uint8_t)(t3 + aw) < t3;
	unk_E2559 = t3 + aw;
	cw = unk_E2556;
	dw = dw + cw + carry;
	bw = unk_E257C;
	t4 = cw - bw;
	zero = t4 == 0u;
	aw = t4;
	if (zero == 0u)
	{
		v33_block(0x06CC0);
		bw -= dw;
		if ((int16_t)(aw ^ bw) >= 0)
		{
			v33_block(0x06CC6);
			dw = unk_E257C;
		}
		v33_block(0x06CCB);
		unk_E2556 = dw;
		dw -= cw;
		unk_E2560 = dw;
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x06CC6);
	dw = unk_E257C;
	v33_block(0x06CCB);
	unk_E2556 = dw;
	dw -= cw;
	unk_E2560 = dw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_06CD8(uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t bw = 0, dw = 0;

	v33_block(0x06CD8);
	unk_E255C = 0u;
	unk_E255A = 0u;
	unk_E2562 = 0x6CF0u;
	*p_dw = dw;
	*p_bw = bw;
	sub_06C6D(p_dw, p_bw);
}

void sub_06CF0(uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t bw = 0, dw = 0;

	v33_block(0x06CF0);
	unk_E255C = 0u;
	unk_E255A = 0u;
	unk_E2562 = 0x6D08u;
	*p_dw = dw;
	*p_bw = bw;
	sub_06C6D(p_dw, p_bw);
}

void sub_06D08(uint16_t *p_dw, uint16_t *p_bw)
{
	uint32_t zero = 0, negative = 0;
	uint16_t aw = 0, bw = 0, dw = 0;

	v33_block(0x06D08);
	if (unk_E2580 != 0u)
	{
		v33_block(0x06D11);
		unk_E2580 = 0u;
		unk_E255A = 0u;
		unk_E255C = 0u;
		*p_dw = dw;
		*p_bw = bw;
		sub_06C6D(p_dw, p_bw);
		return;
	}
	v33_block(0x06D29);
	aw = sub_06F23();
	v33_block(0x06D2C);
	bw = unk_E2556 - unk_E257C;
	zero = (uint16_t)(aw - 0x7FFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06D3B);
		aw = 0x400u;
		if ((int16_t)(bw & bw) >= 0)
		{
			v33_block(0x06D42);
			aw = 0xFC00u;
		}
		v33_block(0x06D45);
		unk_E255C = aw;
		v33_block(0x06D65);
		*p_dw = dw;
		*p_bw = bw;
		sub_06C6D(p_dw, p_bw);
		return;
	}
	v33_block(0x06D4C);
	aw = (uint32_t)(aw - bw) << 4;
	negative = (aw & aw) >> 15;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x06D55);
		aw -= 0x800u;
	}
	v33_block(0x06D58);
	aw += 0x400u;
	if ((int16_t)(bw ^ aw) >= 0)
	{
		v33_block(0x06D5F);
		aw = 0u;
	}
	v33_block(0x06D61);
	unk_E255C = aw;
	v33_block(0x06D65);
	*p_dw = dw;
	*p_bw = bw;
	sub_06C6D(p_dw, p_bw);
}

void sub_06D68(uint16_t *p_dw, uint16_t *p_bw)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;
	uint16_t stack = 0, saved_iy = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t10 = 0, t11 = 0, t12 = 0, t13 = 0, t17 = 0;
	uint32_t t7 = 0, t8 = 0, t9 = 0, t14 = 0, t15 = 0, t16 = 0;

	v33_block(0x06D68);
	sub_06E7B(&aw, &cw, &dw, &bw);
	v33_block(0x06D6B);
	zero = (uint16_t)(aw - 0x7FFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06D70);
		unk_E255A = 0u;
		unk_E255C = 0u;
		*p_dw = dw;
		*p_bw = bw;
		sub_06C6D(p_dw, p_bw);
		return;
	}
	v33_block(0x06D81);
	t1 = unk_E257A - unk_E2554;
	negative = t1 >> 15;
	ix = t1;
	if (negative == 0u)
	{
		v33_block(0x06D8D);
		t2 = dw;
		dw = aw;
		aw = t2;
	}
	v33_block(0x06D8E);
	unk_E2582 = dw;
	t3 = unk_E257C - unk_E2556;
	negative = t3 >> 15;
	iy = t3;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x06D9F);
		t4 = bw;
		bw = cw;
		cw = t4;
	}
	v33_block(0x06DA1);
	unk_E2584 = bw;
	stack = ix;
	saved_iy = iy;
	aw = (aw - 0xF0u) << 3;
	if ((ix & ix) == 0u)
	{
		v33_block(0x06DB6);
		aw = 0u;
	}
	else
	{
		v33_block(0x06DB2);
		negative = (ix ^ aw) >> 15;
		if ((negative ^ 1u) == 0u)
		{
			v33_block(0x06DB6);
			aw = 0u;
		}
	}
	v33_block(0x06DB8);
	unk_E255A = aw;
	cw = (cw - 0xC4u) << 3;
	if ((iy & iy) == 0u)
	{
		v33_block(0x06DCB);
		cw = 0u;
	}
	else
	{
		v33_block(0x06DC7);
		negative = (iy ^ cw) >> 15;
		if ((negative ^ 1u) == 0u)
		{
			v33_block(0x06DCB);
			cw = 0u;
		}
	}
	v33_block(0x06DCD);
	unk_E255C = cw;
	sub_0417B(&aw, &cw, &ignored16, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06DD7);
	cw = saved_iy;
	aw = stack;
	stack = bw;
	sub_0417B(&aw, &cw, &ignored16, &bw, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06DDF);
	bw = (uint8_t)(bw - stack);
	negative = (uint8_t)(bw + 0x40u) >> 7;
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x06DE8);
		unk_E255A = 0u;
		unk_E255C = 0u;
		*p_dw = dw;
		*p_bw = bw;
		sub_06C6D(p_dw, p_bw);
		return;
	}
	v33_block(0x06DF9);
	aw = unk_E255A;
	cw = unk_E255C;
	sub_0421A(&aw, &cw, &ignored16, &bw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x06E07);
	if ((aw & aw) != 0u)
	{
		v33_block(0x06E0B);
		if ((int16_t)(aw & aw) < 0)
		{
			v33_block(0x06E21);
			t5 = unk_E2582 - 0x18Fu;
			negative = t5 >> 15;
			bw = t5;
			if (negative ^ 1u)
			{
				v33_block(0x06DE8);
				unk_E255A = 0u;
				unk_E255C = 0u;
				*p_dw = dw;
				*p_bw = bw;
				sub_06C6D(p_dw, p_bw);
				return;
			}
			v33_block(0x06E2C);
			bw = (uint32_t)bw << 3;
			overflow = (uint32_t)(int16_t)aw - (int16_t)bw != (uint32_t)(int16_t)(aw - bw);
			negative = (uint16_t)(aw - bw) >> 15;
			if (((negative != overflow) ^ 1u) == 0u)
			{
				v33_block(0x06E33);
				t6 = cw;
				cw = aw;
				t7 = (uint32_t)(int16_t)t6 * (int16_t)bw;
				aw = (uint16_t)t7;
				t8 = cw == 0u;
				t9 = ((t7 >> 16) << 16) | aw;
				aw = t8 ? aw : (uint16_t)v33_div16(t9, cw);
				if (t8 | ((t8 ^ 1u) & v33_div16_overflow(t9, cw)))
					error_screen();
				v33_block(0x06E38);
				cw = aw;
				aw = bw;
			}
		}
		else
		{
			v33_block(0x06E0D);
			t10 = unk_E2582 - 0x70u;
			negative = t10 >> 15;
			bw = t10;
			if (negative)
			{
				v33_block(0x06DE8);
				unk_E255A = 0u;
				unk_E255C = 0u;
				*p_dw = dw;
				*p_bw = bw;
				sub_06C6D(p_dw, p_bw);
				return;
			}
			v33_block(0x06E17);
			bw = (uint32_t)bw << 3;
			t11 = aw - bw;
			overflow = (uint32_t)(int16_t)aw - (int16_t)bw != (uint32_t)(int16_t)(aw - bw);
			negative = t11 >> 15;
			zero = t11 == 0u;
			if ((zero | (negative != overflow)) == 0u)
			{
				v33_block(0x06E1E);
				v33_block(0x06E33);
				t6 = cw;
				cw = aw;
				t7 = (uint32_t)(int16_t)t6 * (int16_t)bw;
				aw = (uint16_t)t7;
				t8 = cw == 0u;
				t9 = ((t7 >> 16) << 16) | aw;
				aw = t8 ? aw : (uint16_t)v33_div16(t9, cw);
				if (t8 | ((t8 ^ 1u) & v33_div16_overflow(t9, cw)))
					error_screen();
				v33_block(0x06E38);
				cw = aw;
				aw = bw;
			}
		}
	}
	v33_block(0x06E3C);
	if ((cw & cw) == 0u)
	{
		v33_block(0x06E6F);
		unk_E255A = aw;
		unk_E255C = cw;
		*p_dw = dw;
		*p_bw = bw;
		sub_06C6D(p_dw, p_bw);
		return;
	}
	v33_block(0x06E40);
	if ((int16_t)(cw & cw) >= 0)
	{
		v33_block(0x06E42);
		t12 = unk_E2584 - 0x88u;
		negative = t12 >> 15;
		bw = t12;
		if (negative)
		{
			v33_block(0x06DE8);
			unk_E255A = 0u;
			unk_E255C = 0u;
			*p_dw = dw;
			*p_bw = bw;
			sub_06C6D(p_dw, p_bw);
			return;
		}
		v33_block(0x06E4D);
		bw = (uint32_t)bw << 3;
		t13 = cw - bw;
		overflow = (uint32_t)(int16_t)cw - (int16_t)bw != (uint32_t)(int16_t)(cw - bw);
		negative = t13 >> 15;
		zero = t13 == 0u;
		if (zero | (negative != overflow))
		{
			v33_block(0x06E6F);
			unk_E255A = aw;
			unk_E255C = cw;
			*p_dw = dw;
			*p_bw = bw;
			sub_06C6D(p_dw, p_bw);
			return;
		}
		v33_block(0x06E54);
		v33_block(0x06E69);
		t14 = (uint32_t)(int16_t)aw * (int16_t)bw;
		aw = (uint16_t)t14;
		t15 = cw == 0u;
		t16 = ((t14 >> 16) << 16) | aw;
		aw = t15 ? aw : (uint16_t)v33_div16(t16, cw);
		if (t15 | ((t15 ^ 1u) & v33_div16_overflow(t16, cw)))
			error_screen();
		v33_block(0x06E6D);
		cw = bw;
		v33_block(0x06E6F);
		unk_E255A = aw;
		unk_E255C = cw;
		*p_dw = dw;
		*p_bw = bw;
		sub_06C6D(p_dw, p_bw);
		return;
	}
	v33_block(0x06E57);
	t17 = unk_E2584 - 0x157u;
	negative = t17 >> 15;
	bw = t17;
	if (negative ^ 1u)
	{
		v33_block(0x06DE8);
		unk_E255A = 0u;
		unk_E255C = 0u;
		*p_dw = dw;
		*p_bw = bw;
		sub_06C6D(p_dw, p_bw);
		return;
	}
	v33_block(0x06E62);
	bw = (uint32_t)bw << 3;
	overflow = (uint32_t)(int16_t)cw - (int16_t)bw != (uint32_t)(int16_t)(cw - bw);
	negative = (uint16_t)(cw - bw) >> 15;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x06E69);
		t14 = (uint32_t)(int16_t)aw * (int16_t)bw;
		aw = (uint16_t)t14;
		t15 = cw == 0u;
		t16 = ((t14 >> 16) << 16) | aw;
		aw = t15 ? aw : (uint16_t)v33_div16(t16, cw);
		if (t15 | ((t15 ^ 1u) & v33_div16_overflow(t16, cw)))
			error_screen();
		v33_block(0x06E6D);
		cw = bw;
	}
	v33_block(0x06E6F);
	unk_E255A = aw;
	unk_E255C = cw;
	*p_dw = dw;
	*p_bw = bw;
	sub_06C6D(p_dw, p_bw);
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

uint16_t sub_06F23(void)
{
	uint16_t aw = 0, bp = 0, dw = 0;

	v33_block(0x06F23);
	aw = 0x7FFFu;
	dw = 0x8000u;
	bp = 0x4480u;
	sub_06F3E(bp, &aw, &dw);
	v33_block(0x06F2F);
	bp = 0x4540u;
	sub_06F3E(bp, &aw, &dw);
	v33_block(0x06F35);
	bp = 0x4600u;
	sub_06F3E(bp, &aw, &dw);
	v33_block(0x06F3B);
	bp = 0x46C0u;
	sub_06F3E(bp, &aw, &dw);
	return aw;
}

void sub_06F3E(uint16_t bp, uint16_t *p_aw, uint16_t *p_dw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t ix = 0;
	uint16_t t1 = 0;

	v33_block(0x06F3E);
	zero = (uint16_t)(v33_read16((0xE0000u + bp) & 0xFFFFFu) - 0x2953u) == 0u;
	v33_cycles(bp & 1u ? 8u : 6u);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06F45);
		zero = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) == 0u;
		v33_cycles((bp + 2u) & 1u ? 8u : 6u);
	}
	v33_block(0x06F4A);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x06F4C);
		v33_block(0x06F61);
		*p_aw = aw;
		*p_dw = dw;
		return;
	}
	v33_block(0x06F4F);
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 0x30u)) & 0xFFFFFu);
	v33_cycles((bp + 0x30u) & 1u ? 7u : 5u);
	ix -= v33_read16((0xE0000u + (uint16_t)(bp + 0x4Eu)) & 0xFFFFFu);
	v33_cycles((bp + 0x4Eu) & 1u ? 8u : 6u);
	overflow = (uint32_t)(int16_t)aw - (int16_t)ix != (uint32_t)(int16_t)(aw - ix);
	negative = (uint16_t)(aw - ix) >> 15;
	if (negative == overflow)
	{
		v33_block(0x06F59);
		aw = ix;
	}
	v33_block(0x06F5B);
	t1 = dw - ix;
	overflow = (uint32_t)(int16_t)dw - (int16_t)ix != (uint32_t)(int16_t)(dw - ix);
	negative = t1 >> 15;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x06F61);
		*p_aw = aw;
		*p_dw = dw;
		return;
	}
	v33_block(0x06F5F);
	dw = ix;
	v33_block(0x06F61);
	*p_aw = aw;
	*p_dw = dw;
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

void sub_06F83(uint16_t aw, uint16_t dw)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, dw_2 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x06F83);
	t1 = aw - 0xF0u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0xF0u != (uint32_t)(int16_t)(aw - 0xF0u);
	negative = t1 >> 15;
	zero = t1 == 0u;
	aw_2 = t1;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x06F9C);
		unk_E255A = 0u;
		return;
	}
	v33_block(0x06F88);
	t2 = dw - 0x18Fu;
	overflow = (uint32_t)(int16_t)dw - (int16_t)0x18Fu != (uint32_t)(int16_t)(dw - 0x18Fu);
	negative = t2 >> 15;
	zero = t2 == 0u;
	dw_2 = t2;
	if ((zero | (negative != overflow)) ^ 1u)
	{
		v33_block(0x06F9C);
		unk_E255A = 0u;
		return;
	}
	v33_block(0x06F8E);
	t3 = aw_2 - dw_2;
	overflow = (uint32_t)(int16_t)aw_2 - (int16_t)dw_2 != (uint32_t)(int16_t)(aw_2 - dw_2);
	negative = t3 >> 15;
	zero = t3 == 0u;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x06F92);
		aw_2 = dw_2;
	}
	v33_block(0x06F94);
	unk_E255A = (uint32_t)aw_2 << 3;
}

void sub_06FA4(uint16_t aw, uint16_t dw)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, dw_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x06FA4);
	ix = ((int16_t)(aw + dw) >> 1) - 0xF0u;
	t1 = ix & ix;
	negative = t1 >> 15;
	if (t1 == 0u)
	{
		v33_block(0x06FD7);
		unk_E255A = 0u;
		return;
	}
	v33_block(0x06FB2);
	if (negative ^ 1u)
	{
		v33_block(0x06FC3);
		t2 = aw - 0x70u;
		overflow = (uint32_t)(int16_t)aw - (int16_t)0x70u != (uint32_t)(int16_t)(aw - 0x70u);
		negative = t2 >> 15;
		zero = t2 == 0u;
		aw_2 = t2;
		if (zero | (negative != overflow))
		{
			v33_block(0x06FD7);
			unk_E255A = 0u;
			return;
		}
		v33_block(0x06FC8);
		t3 = ix - aw_2;
		overflow = (uint32_t)(int16_t)ix - (int16_t)aw_2 != (uint32_t)(int16_t)(ix - aw_2);
		negative = t3 >> 15;
		zero = t3 == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x06FCC);
			ix = aw_2;
		}
		v33_block(0x06FCE);
		unk_E255A = (uint32_t)ix << 3;
		return;
	}
	v33_block(0x06FB4);
	t4 = dw - 0x18Fu;
	overflow = (uint32_t)(int16_t)dw - (int16_t)0x18Fu != (uint32_t)(int16_t)(dw - 0x18Fu);
	negative = t4 >> 15;
	dw_2 = t4;
	if ((negative != overflow) ^ 1u)
	{
		v33_block(0x06FD7);
		unk_E255A = 0u;
		return;
	}
	v33_block(0x06FBA);
	overflow = (uint32_t)(int16_t)ix - (int16_t)dw_2 != (uint32_t)(int16_t)(ix - dw_2);
	negative = (uint16_t)(ix - dw_2) >> 15;
	if ((negative != overflow) ^ 1u)
	{
		v33_block(0x06FCE);
		unk_E255A = (uint32_t)ix << 3;
		return;
	}
	v33_block(0x06FBE);
	ix = dw_2;
	v33_block(0x06FCE);
	unk_E255A = (uint32_t)ix << 3;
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

void sub_0704D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction)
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
	uint8_t aw_2 = 0;
	uint16_t aw_3 = 0, bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix_2 = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0, saved_iy = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;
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
		t1 = bw * 2u;
		overflow = (int16_t)bw * 2u != (uint32_t)(int16_t)(bw * 2u);
		aux_carry = (t1 >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		carry = (int16_t)bw < 0;
		bw = t1;
		jump_target = v33_read16((uint16_t)(bw + 0x7062u));
		switch (jump_target)
		{
		case 0x007070u:
			v33_block(0x07070);
			bp = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			v33_cycles((iy + 2u) & 1u ? 7u : 5u);
			stack = iy;
			ix_2 = iy + 4u;
			sub_013F3(bp, ix_2, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0707D);
			sub_01575(bp, direction, &aw, &cw, &dw, &ignored16_4, &ix, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x07082);
			unk_E2586 = stack + 0x18u;
			continue;
		case 0x00708Du:
			v33_block(0x0708D);
			bp = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
			v33_cycles((iy + 2u) & 1u ? 7u : 5u);
			ix = iy + 4u;
			v33_write16((0xE0000u + bp) & 0xFFFFFu, ix);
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
			case 0x005026u:
				sub_05026(&aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x030ABFu:
				sub_30ABF(aw, cw, dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x038C8Au:
				sub_38C8A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x048A6Du:
				sub_48A6D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x048CF0u:
				sub_48CF0(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C05Eu:
				sub_4C05E(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C0D4u:
				sub_4C0D4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C27Bu:
				sub_4C27B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C2FCu:
				sub_4C2FC(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C361u:
				sub_4C361(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C39Cu:
				sub_4C39C(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED3Cu:
				sub_4ED3C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED53u:
				sub_4ED53(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04EDA2u:
				sub_4EDA2(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04F943u:
				sub_4F943(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04FB4Fu:
				sub_4FB4F(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04FD3Bu:
				sub_4FD3B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05075Bu:
				sub_5075B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x051816u:
				sub_51816(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0519FEu:
				sub_519FE(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x051C33u:
				sub_51C33(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
				ds1 = sub_54834();
				break;
			case 0x054966u:
				sub_54966(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x0598FEu:
				sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059905u:
				sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05990Cu:
				sub_5990C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059913u:
				aw = sub_59913();
				break;
			case 0x059ABEu:
				sub_59ABE(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059DBDu:
				sub_59DBD(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059DDEu:
				sub_59DDE(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			v33_block(0x070A8);
			t2 = ix + 1u;
			overflow = (uint32_t)(int16_t)ix - (int16_t)0xFFFFu != (uint32_t)(int16_t)(ix + 1u);
			aux_carry = ((ix ^ 0xFFFFu ^ t2) >> 4) & 1u;
			negative = t2 >> 15;
			zero = t2 == 0u;
			parity = parity8((uint8_t)t2);
			carry = ix < 0xFFFFu;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x070AD);
				v33_block(0x07130);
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
				return;
			}
			v33_block(0x070B0);
			unk_E2586 = ix;
			continue;
		case 0x0070B7u:
			break;
		case 0x007111u:
			v33_block(0x07111);
			stack_4 = iy;
			jump_target_3 = (((uint32_t)v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu) << 4) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu)) & 0xFFFFFu;
			switch (jump_target_3)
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
			case 0x005026u:
				sub_05026(&aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x030ABFu:
				sub_30ABF(aw, cw, dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x038C8Au:
				sub_38C8A(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x048A6Du:
				sub_48A6D(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x048CF0u:
				sub_48CF0(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C05Eu:
				sub_4C05E(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C0D4u:
				sub_4C0D4(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C27Bu:
				sub_4C27B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C2FCu:
				sub_4C2FC(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C361u:
				sub_4C361(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04C39Cu:
				sub_4C39C(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED3Cu:
				sub_4ED3C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04ED53u:
				sub_4ED53(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04EDA2u:
				sub_4EDA2(&aw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04F943u:
				sub_4F943(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04FB4Fu:
				sub_4FB4F(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x04FD3Bu:
				sub_4FD3B(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05075Bu:
				sub_5075B(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x051816u:
				sub_51816(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x0519FEu:
				sub_519FE(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x051C33u:
				sub_51C33(&aw, &cw, &dw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x054966u:
				sub_54966(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			case 0x0598FEu:
				sub_598FE(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059905u:
				sub_59905(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x05990Cu:
				sub_5990C(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059913u:
				aw = sub_59913();
				break;
			case 0x059ABEu:
				sub_59ABE(&aw, &cw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059DBDu:
				sub_59DBD(&aw, &cw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x059DDEu:
				sub_59DDE(&aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
				v33_invalid_jump(jump_target_3);
			}
			v33_block(0x07117);
			unk_E2586 = stack_4 + 6u;
			continue;
		case 0x007124u:
			v33_block(0x07124);
			t3 = iy + 2u;
			iy = v33_read16((((uint32_t)ds1 << 4) + t3) & 0xFFFFFu);
			v33_cycles(t3 & 1u ? 7u : 5u);
			unk_E2586 = iy;
			continue;
		case 0x007130u:
			v33_block(0x07130);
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
			return;
		default:
			v33_invalid_jump(jump_target);
		}
		v33_block(0x070B7);
		bp_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
		v33_cycles((iy + 2u) & 1u ? 7u : 5u);
		ix = iy + 0xAu;
		cw_2 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 8u)) & 0xFFFFFu);
		v33_cycles((iy + 8u) & 1u ? 7u : 5u);
		aw_2 = (uint8_t)(unk_E2564 >> 8u);
		cw_2 = cw_2 - unk_E2556 + (aw_2 | ((aw_2 >> 7 ? 0xFFu : 0u) << 8));
		aw_3 = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 6u)) & 0xFFFFFu);
		v33_cycles((iy + 6u) & 1u ? 7u : 5u);
		aw_3 -= unk_E2554;
		stack = aw_3;
		stack_4 = cw_2;
		sub_014D4(aw_3, cw_2, bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x070DE);
		bp = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 2u)) & 0xFFFFFu);
		v33_cycles((iy + 2u) & 1u ? 7u : 5u);
		saved_iy = iy;
		sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x070E8);
		if (v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(iy + 4u)) & 0xFFFFFu) != 0u)
		{
			v33_block(0x070F0);
			sub_01575(bp, direction, &ignored16, &ignored16_2, &dw, &ignored16_4, &ix, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
		v33_block(0x070F5);
		iy = saved_iy;
		aw_3 = 0u - stack;
		cw_2 = 0u - stack_4;
		sub_014D4(aw_3, cw_2, bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x07101);
		sub_01492(bp, &aw, &cw, &carry, &parity, &zero, &negative);
		v33_block(0x07106);
		unk_E2586 = iy + 0x1Eu;
	}
}

void sub_07131(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, dw = 0;

	v33_block(0x07131);
	aw = 0u;
	cw = 0u;
	sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0713A);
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

void sub_0713B(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, dw = 0;

	v33_block(0x0713B);
	aw = (uint32_t)unk_E2560 * v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	cw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + unk_E2566) << 8);
	aw = (uint32_t)unk_E255E * v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07155);
	sub_015A1(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0715A);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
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

void sub_0715B(uint16_t bp, uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, dw = 0;

	v33_block(0x0715B);
	aw = (uint32_t)unk_E2560 * v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	cw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + unk_E2566) << 8);
	aw = (uint32_t)unk_E255E * v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu) + v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 8u : 6u);
	cw += v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 8u : 6u);
	sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0717D);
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

void sub_07339(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x07339);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07347);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x100u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x735Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_0735F(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_0735F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x0735F);
	aw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, aw);
	if ((aw & 0x30u) == 0u)
	{
		v33_block(0x07380);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x0736B);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_01E1E(&ignored16, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07374);
	ix = (uint32_t)ix << 1;
	bw = v33_read16((uint16_t)(ix + 0x732Au));
	v33_cycles((ix + 0x732Au) & 1u ? 7u : 5u);
	sub_09C6A(ds1, &aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07380);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_07381(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp = 0, bw_2 = 0, cw_2 = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0, iy = 0;
	uint16_t stack = 0, saved_cw = 0, saved_iy = 0, saved_aw = 0;

	v33_block(0x07381);
	iy = bw;
	zero = (unk_E079A & 0x400u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0738C);
		bw_2 = 0u;
		sub_01C3A(&aw, &bw_2, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x07393);
		stack = aw;
		aw_2 = iy;
		bw_2 = (uint8_t)(0x3Cu + aw_2);
		bw_2 |= (uint32_t)(uint8_t)((bw_2 >> 8) + (aw_2 >> 8)) << 8;
		aw_2 = stack;
		sub_01DF3(ds1, direction, &aw_2, &cw, &dw, &bw_2, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x073A6);
		*p_aw = aw_2;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw_2;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x073A7);
	cw_2 = 4u;
	zero = (unk_E079A & 0x200u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x073B3);
		cw_2 = 2u;
	}
	v33_block(0x073B6);
	bw &= ~0xFFu;
	do
	{
		v33_block(0x073B8);
		stack = bw;
		saved_cw = cw_2;
		saved_iy = iy;
		sub_01C3A(&aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x073C0);
		sub_0504A(&ignored16, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x073C5);
		bw = (bw & ~0xFFu) | (uint8_t)((uint32_t)bw << 2);
		saved_aw = aw;
		aw_2 = iy;
		bw = (bw & ~0xFFu) | (uint8_t)(bw + aw_2);
		bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + (aw_2 >> 8)) << 8);
		aw = saved_aw;
		sub_01DF3(ds1, direction, &aw, &ignored16, &dw, &bw, &ix_2, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x073D5);
		iy = saved_iy;
		bw = stack;
		bw = (bw & ~0xFFu) | (uint8_t)(bw + 1u);
		cw_2 = saved_cw - 1u;
		v33_cycles(cw_2 != 0u ? 6u : 3u);
	} while (cw_2 != 0u);
	v33_block(0x073DC);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
}

void sub_073DD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0, iy_2 = 0;
	uint16_t saved_cw = 0;
	uint8_t t1 = 0;
	uint32_t t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x073DD);
	bp = 0x832u;
	cw = 0xBu;
	sub_014FF(bp, &ignored16, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
			sub_00E51(aw, cw, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
				sub_00E51(aw, cw, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			}
			else
			{
				v33_block(0x07422);
				saved_cw = cw;
				cw += 0x100u;
				sub_00E51(aw, cw, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x0742C);
				cw = saved_cw;
			}
		}
		v33_block(0x0743F);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x07446);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy_2;
}

void sub_07447(uint32_t direction, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bp = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x07447);
	bp = 0x86Eu;
	ix = 0x71A6u;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07456);
	sub_01575(bp, direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0745B);
	bp = 0x832u;
	ix = 0x7192u;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0746A);
	sub_01575(bp, direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0746F);
	bp = 0x7F6u;
	sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07477);
	ix = 0x717Eu;
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0747F);
	bp = 0x7BAu;
	unk_E07BE = 0u;
	v33_cycles(0u ? 5u : 3u);
	unk_E07C0 = 0u;
	v33_cycles(0u ? 5u : 3u);
	sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0748F);
	ds1 = 0u;
	bw = 0x71CEu;
	sub_021E4(ds1, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0749C);
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0749D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0749D);
	sub_00511(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x074A2);
	sub_07447(direction, &ix, &iy, &ignored16_2);
	v33_block(0x074A5);
	cw = 0u;
	sub_07752(&ignored16, &cw, &dw, &bw);
	v33_block(0x074AB);
	sub_00E29();
	v33_block(0x074B0);
	sub_00526();
	v33_block(0x074B5);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x074BD);
	v33_write16((uint32_t)ds1 << 4, 0x7339u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, 0xA8u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x074DA);
	v33_write16((uint32_t)ds1 << 4, 0x7779u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x074F0);
	v33_write16((uint32_t)ds1 << 4, 0x7A92u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07506);
	v33_write16((uint32_t)ds1 << 4, 0x7AD9u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_3, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0751C);
	v33_write16((uint32_t)ds1 << 4, 0x7B20u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07532);
	v33_write16((uint32_t)ds1 << 4, 0x7B67u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xD2u);
	v33_write16(ds0 << 4, 0x7553u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_07553(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1_2 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t t1 = 0;

	v33_block(0x07553);
	bp = 0x832u;
	aw = 0x400u;
	cw = 0u;
	sub_014A5(cw, bp, &aw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07561);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 != 1u)
	{
		v33_block(0x07567);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bp = bp;
		return;
	}
	v33_block(0x07568);
	sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0756D);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0757A);
	v33_write16((uint32_t)ds1_2 << 4, 0x77C5u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x7594u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_07594();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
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

void sub_075A8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0;

	v33_block(0x075A8);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x075B5);
	v33_write16((uint32_t)ds1 << 4, 0x7959u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x75CFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_075CF();
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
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

void sub_075E3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0;

	v33_block(0x075E3);
	aw = 0x2Du;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x075EB);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x075F8);
	v33_write16((uint32_t)ds1 << 4, 0x7823u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x7612u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_07612();
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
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

void sub_07626(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	v33_block(0x07626);
	bp = 0x7BAu;
	aw = 0xC0u;
	cw = 0xB8u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07634);
	dw = 2u;
	sub_01D79(ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0763C);
	bp = 0x7BAu;
	aw = 0xA0u;
	cw = 0xA0u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0764A);
	dw = 2u;
	sub_01D23(ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07652);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_5, &ix, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0765A);
	v33_write16((uint32_t)ds1 << 4, 0x7339u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu, 0xD0u);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	v33_write16(ds0 << 4, 0x7685u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_07685(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_07685(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;

	v33_block(0x07685);
	bp = 0x7BAu;
	aw = 0x60u;
	cw = 0x90u;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07693);
	dw = 2u;
	sub_07381(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy);
	v33_block(0x07699);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0769A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x0769A);
	sub_00511(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0769F);
	sub_07447(direction, &ignored16_3, &ignored16_4, &ds1);
	v33_block(0x076A2);
	iy = 0u;
	sub_073DD(&aw, &cw, &dw, &bw, &bp, &ix, &iy);
	v33_block(0x076A7);
	v33_write16(ds0 << 4, 0x76B4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_076B4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x076B4);
	iy = 0u;
	sub_073DD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &iy);
	v33_block(0x076B9);
	bp = 0x7F6u;
	ix = 0x717Eu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x076C8);
	sub_01575(bp, direction, &ignored16, &ignored16_2, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x076CD);
	sub_00E49();
	v33_block(0x076D2);
	v33_write8(((ds0 << 4) + 0x46u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x076DF);
	v33_write16((uint32_t)ds1 << 4, 0x7823u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_00526();
	v33_block(0x076F2);
	v33_write16(ds0 << 4, 0x76FEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_076FE();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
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

void sub_07712(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x07712);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_07626(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_07715(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x07715);
	sub_00511(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0771A);
	sub_07447(direction, &ignored16_3, &ignored16_4, &ds1);
	v33_block(0x0771D);
	iy = 0u;
	sub_073DD(&aw, &cw, &dw, &bw, &bp, &ix, &iy);
	v33_block(0x07722);
	v33_write16(ds0 << 4, 0x772Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0772F(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x0772F);
	iy = 0u;
	sub_073DD(&ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &iy);
	v33_block(0x07734);
	bp = 0x7F6u;
	ix = 0x717Eu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07743);
	sub_01575(bp, direction, &ignored16, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07748);
	sub_00E49();
	v33_block(0x0774D);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_058BC(direction, p_aw, p_cw, p_dw, p_bp, p_ix, p_ds1);
	*p_bw = bw;
	*p_iy = iy;
}

void sub_07752(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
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
		sub_00E51(aw, cw, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x07771);
		bw++;
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x07778);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_07779(void)
{
	v33_block(0x07779);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x778Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
}

void sub_0778C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;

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
	sub_07752(&aw, &cw, &dw, &bw);
	v33_block(0x077AF);
	sub_077C4();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_077B2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0;

	v33_block(0x077B2);
	cw = 0x80u;
	sub_07752(&aw, &cw, &dw, &bw);
	v33_block(0x077B8);
	v33_write16(ds0 << 4, 0x77C4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_077C4();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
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

void sub_077D8(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0;

	v33_block(0x077D8);
	cw = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) + 8u;
	carry = cw < 0xF0u;
	if (carry)
	{
		v33_block(0x077F9);
		v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, cw);
		sub_07752(&aw, &cw, &dw, &bw);
		v33_block(0x07800);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		return;
	}
	v33_block(0x077E5);
	sub_00E11();
	v33_block(0x077EA);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
}

void sub_07823(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0;

	v33_block(0x07823);
	aw = 0x7Bu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07831);
	aw = 0x7Au;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0783F);
	aw = 0x9Au;
	dw = 0x9C1Cu;
	ix = 2u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0784D);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0xFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xCu);
	v33_write16(ds0 << 4, 0x7865u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	aw = sub_07865(aw);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

uint16_t sub_07865(uint16_t aw)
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
		aw = 0x100u;
		v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0x100u);
		v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, 0xF800u);
		v33_write16(ds0 << 4, 0x7884u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	}
	v33_block(0x07883);
	return aw;
}

void sub_07884(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint8_t t1 = 0;

	v33_block(0x07884);
	dw = (int16_t)v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) >> 2;
	v33_write16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu) - (((uint32_t)v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) << 5) + dw));
	aw = v33_read16(((ds0 << 4) + 0x2Cu) & 0xFFFFFu);
	t1 = v33_read8(((ds0 << 4) + 0x2Au) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8(((ds0 << 4) + 0x2Au) & 0xFFFFFu, t1 + aw);
	aw = aw >> 8;
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu) + (aw | ((aw >> 7 ? 0xFFu : 0u) << 8)) + carry);
	if ((v33_read8(((ds0 << 4) + 0xA0u) & 0xFFFFFu) | v33_read8(((ds0 << 4) + 0x2Du) & 0xFFFFFu)) != 0u)
	{
		v33_block(0x078AE);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1;
		sub_078EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
		*p_direction = direction;
		return;
	}
	v33_block(0x078B1);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	v33_write16(((ds0 << 4) + 0xA0u) & 0xFFFFFu, 0u);
	bp_2 = 0x7BAu;
	aw = 0x160u;
	cw_2 = 0xF0u;
	sub_0151A(aw, cw_2, bp_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x078CF);
	ix = 0x7332u;
	saved_ds0 = ds0;
	ds0 = 0u;
	dw = 0u;
	sub_011B1(ds1, direction, &ignored16, &cw_2, &dw, &bw, &ix, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x078DE);
	ds0 = saved_ds0;
	v33_write16(ds0 << 4, 0x78EBu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_078EB(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_078EB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x078EB);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x30u) & 0xFFFFFu, 0u);
	aw = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	ix = 0x7801u;
	iy = 0u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07904);
	sub_039C3(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x07909);
	aw = 0u - v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	ix = 0x7812u;
	iy = 0u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0791C);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x07921);
	zero = (unk_E07AA & 0x1Fu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x07958);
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
	v33_block(0x0792A);
	zero = (unk_E07AA & 0x20u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x07947);
		bp = v33_read16(((ds0 << 4) + 0x14u) & 0xFFFFFu);
		aw = 0xC3u;
		cw &= ~0xFFu;
		dw = 0x9C1Cu;
		sub_02158((uint8_t)cw, dw, &aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	else
	{
		v33_block(0x07933);
		bp = v33_read16(((ds0 << 4) + 0x14u) & 0xFFFFFu);
		aw = 0x9Au;
		cw &= ~0xFFu;
		dw = 0x9C1Cu;
		sub_02158((uint8_t)cw, dw, &aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x07944);
	}
	v33_block(0x07958);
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

void sub_07959(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

	v33_block(0x07959);
	bw = 0x40u;
	v33_write8(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0x40u);
	aw = 0xF0u;
	sub_041AF(&aw, &cw, &ignored16, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07967);
	iy = cw;
	sub_073DD(&aw, &cw, &dw, &bw, &bp, &ix, &iy);
	v33_block(0x0796C);
	sub_00E49();
	v33_block(0x07971);
	v33_write16(ds0 << 4, 0x797Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_0797E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0, iy = 0;

	v33_block(0x0797E);
	bp = 0x7F6u;
	ix = 0x717Eu;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0798D);
	sub_01575(bp, direction, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07992);
	v33_write16(ds0 << 4, 0x799Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	sub_0799E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy);
	*p_ds1 = ds1;
}

void sub_0799E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;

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
	sub_041AF(&aw, &cw, &ignored16, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x079C1);
	iy = cw;
	sub_073DD(&aw, &cw, &dw, &bw, &bp, &ix, &iy);
	v33_block(0x079C6);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_079C7(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x079C7);
	iy = 0u;
	sub_073DD(&aw, &cw, &dw, &bw, &bp, &ix, &iy);
	v33_block(0x079CC);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xBu);
	v33_write16(ds0 << 4, 0x79DEu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_079DE(direction, p_aw, p_bp, p_ix, p_ds1);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}

void sub_079DE(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, ds1_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x079DE);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1 - 1u);
	if (t1 == 1u)
	{
		v33_block(0x079E5);
		v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
		*p_aw = aw_2;
		*p_bp = bp_2;
		*p_ix = ix;
		*p_ds1 = ds1_2;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		return;
	}
	v33_block(0x079E4);
}

void sub_07A92(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x07A92);
	aw = 0u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07AA0);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07AAE);
	ix = 0x79F4u;
	iy = 0u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07AB9);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0x7A28u);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	sub_07BAE();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_07AD9(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x07AD9);
	aw = 9u;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07AE7);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07AF5);
	ix = 0x7A01u;
	iy = 0u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07B00);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0x7A44u);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x5Au);
	sub_07BAE();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_07B20(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x07B20);
	aw = 0xAu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07B2E);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07B3C);
	ix = 0x7A0Eu;
	iy = 0u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07B47);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0x7A5Au);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	sub_07BAE();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_07B67(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x07B67);
	aw = 0xBu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07B75);
	aw = 0x2Cu;
	dw = 0x9C1Cu;
	ix = 1u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07B83);
	ix = 0x7A1Bu;
	iy = 0u;
	sub_0399F(ix, iy, &aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07B8E);
	v33_write16(((ds0 << 4) + 0x3Eu) & 0xFFFFFu, 0x7A76u);
	v33_write16(((ds0 << 4) + 0x40u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x42u) & 0xFFFFFu, 0u);
	v33_write8(((ds0 << 4) + 0x44u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x96u);
	sub_07BAE();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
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

void sub_07BCD(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x07BCD);
	sub_037BB(&aw, &cw, &dw, &ignored16, &bp, &ix, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x07BD2);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x07BD7);
	carry = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) < 0x200u;
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x07BDF);
		carry = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) < 0x200u;
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x07BE7);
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
	v33_block(0x07BE8);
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

void sub_07C95(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;

	v33_block(0x07C95);
	sub_00511(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07C9A);
	ds1 = 0u;
	bw = 0x7C55u;
	sub_021E4(ds1, &ignored16, &ignored16_3, &ignored16_4, &bw, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07CA7);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16, &ignored16_3, &ignored16_4, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07CAF);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bp = 0x7F6u;
	ix = 0x7BEDu;
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07CBE);
	sub_01575(bp, direction, &ignored16, &ignored16_3, &ignored16_4, &ignored16_6, &ignored16_7, &ignored16_8, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07CC3);
	bp = 0x832u;
	ix = 0x7C01u;
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07CCE);
	sub_01575(bp, direction, &ignored16, &ignored16_3, &ignored16_4, &ignored16_6, &ignored16_7, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07CD3);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x78u);
	sub_00526();
	v33_block(0x07CDE);
	ds1 = 0u;
	bw = 0x7C15u;
	cw = 1u;
	sub_021C2((uint8_t)cw, ds1, &aw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07CEE);
	v33_write16(ds0 << 4, 0x7CFAu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_07CFA();
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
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

void sub_07D0D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x07D0D);
	ds1 = 0u;
	bw = 0x7C55u;
	cw = 1u;
	sub_021C2((uint8_t)cw, ds1, &aw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07D1D);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x3Cu);
	v33_write16(ds0 << 4, 0x7D2Fu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_07D2F(direction, p_aw, p_bp, p_ix, p_ds1);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_07D2F(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, ds1_2 = 0;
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
	*p_aw = aw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_ds1 = ds1_2;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_07EE1(void)
{
	v33_block(0x07EE1);
	unk_E2592 = 0x1400u;
}

void sub_07EE9(uint16_t *p_aw, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t zero = 0, negative = 0;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x07EE9);
	aw = unk_E07AA;
	zero = (uint16_t)(aw - unk_E2594) == 0u;
	if (zero)
	{
		v33_block(0x07F07);
		aw = unk_E2592;
		carry = aw == 0u;
		*p_aw = aw;
		*p_carry = carry;
		return;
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
	aw = unk_E2592;
	carry = aw == 0u;
	*p_aw = aw;
	*p_carry = carry;
}

uint16_t sub_07F0F(uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ix, uint16_t iy, uint16_t ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0;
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
		sub_010E2(dw, ds1, &aw, &cw, &bw, &ignored16, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x07F22);
		bw = saved_bw;
		cw = saved_cw;
		ix = saved_ix;
		bw = (bw & ~0xFFu) | (uint8_t)(bw + cw * 4u);
	}
	v33_block(0x07F30);
	return iy;
}

void sub_07F31(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ignored16_8 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x07F31);
	bw = 0u;
	sub_0FBF6(direction, &ignored16, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07F38);
	bw = 1u;
	sub_0FBF6(direction, &ignored16, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07F3F);
	bw = 2u;
	sub_0FBF6(direction, &ignored16, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07F46);
	bw = 3u;
	sub_0FBF6(direction, &ignored16, &ignored16_2, &bw, &ignored16_3, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07F4D);
	ds1 = 0u;
	bw = 0x7DA8u;
	sub_021E4(ds1, &ignored16, &ignored16_2, &ignored16_5, &bw, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07F5A);
	bp = 0x7F6u;
	ds1 = 0u;
	ix = 0x7D80u;
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07F69);
	sub_01575(bp, direction, &ignored16, &ignored16_2, &ignored16_5, &ignored16_7, &ignored16_8, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07F6E);
	bp = 0x832u;
	ds1 = 0u;
	ix = 0x7D94u;
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07F7D);
	sub_01575(bp, direction, &ignored16, &ignored16_2, &ignored16_5, &ignored16_7, &ignored16_8, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07F82);
	bp = 0x7BAu;
	sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_5, &ignored16_7, &ignored16_8, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07F8A);
	v33_write16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, 0u);
	dw = 6u;
	ds1 = unk_E07BA;
	bw = 0x1434u;
	aw = 0x168u;
	cw = 0x202u;
	sub_010E2(dw, ds1, &aw, &cw, &bw, &ignored16_8, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07FB7);
	bw = 0x14C4u;
	aw = 0x168u;
	cw = 0x202u;
	sub_010E2(dw, ds1, &aw, &cw, &bw, &ignored16_8, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x07FD2);
	bw = 0x1340u;
	ix = 0x7D64u;
	cw = 0x402u;
	iy = sub_07F0F(cw, dw, bw, ix, iy, ds1);
	v33_block(0x07FEB);
	bw = 0x1390u;
	ix = 0x7D72u;
	cw = 0x402u;
	iy = sub_07F0F(cw, dw, bw, ix, iy, ds1);
	v33_block(0x08004);
	saved_ds0 = ds0;
	ds0 = 0u;
	ix = 0x7DE8u;
	bw = 0x1C30u;
	sub_011B1(ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08021);
	ix = 0x7E15u;
	bw = 0x2934u;
	sub_011B1(ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08039);
	ix = 0x7E3Bu;
	bw = 0x295Cu;
	sub_011B1(ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08051);
	ix = 0x7E61u;
	bw = 0x2984u;
	sub_011B1(ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08069);
	ix = 0x7E87u;
	bw = 0x29ACu;
	sub_011B1(ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08081);
	ds0 = saved_ds0;
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_6, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0808A);
	v33_write16((uint32_t)ds1 << 4, 0x82EFu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x080A0);
	v33_write16((uint32_t)ds1 << 4, 0x8109u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x080BC);
	v33_write16((uint32_t)ds1 << 4, 0x8109u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 1u);
	cw = 0u;
	sub_02774(cw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x080D8);
	v33_write16((uint32_t)ds1 << 4, 0x8109u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 2u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x080F4);
	v33_write16((uint32_t)ds1 << 4, 0x8109u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x90u)) & 0xFFFFFu, 3u);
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

void sub_08109(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;
	uint16_t saved_bw = 0;

	v33_block(0x08109);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0xECu);
	bw = v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) * 8u + 0x7EADu;
	saved_bw = bw;
	aw = v33_read16(bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &ignored16_3, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	sub_0399F(ix, iy, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08143);
	v33_write16(((ds0 << 4) + 0x18u) & 0xFFFFFu, 0x1FFu);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08151);
	v33_write16((uint32_t)ds1 << 4, 0x8205u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x816Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0816C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x0816C);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 0u);
	v33_write16(ds0 << 4, 0x817Eu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0817E(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_0817E(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t cw_3 = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix_2 = 0, iy = 0;

	v33_block(0x0817E);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x08183);
	cw = (cw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x90u) & 0xFFFFFu);
	sub_036EA((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0818C);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x0818E);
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
	v33_block(0x0818F);
	aw_2 = v33_read8((uint16_t)(v33_read16(((ds0 << 4) + 0x90u) & 0xFFFFFu) + 0x7D60u));
	sub_0163D(aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0819F);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x10Cu);
	v33_write16(((ds0 << 4) + 0xA2u) & 0xFFFFFu, 1u);
	cw_2 = 0u;
	sub_02774(cw_2, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x081B3);
	v33_write16((uint32_t)ds1 << 4, 0x828Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	bp_2 = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	aw_2 = v33_read16(((ds0 << 4) + 0xA0u) & 0xFFFFFu);
	cw_3 = 1u;
	dw_2 = 0x9C1Cu;
	sub_02158(cw_3, dw_2, &aw_2, &ignored16_5, &bp_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x081D2);
	bp_2 = 0x7BAu;
	aw_2 = v33_read16(((ds0 << 4) + 0x26u) & 0xFFFFFu) - 0x28u;
	cw_2 = v33_read16(((ds0 << 4) + 0x28u) & 0xFFFFFu) + 0x38u;
	sub_0151A(aw_2, cw_2, bp_2, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x081E7);
	cw_2 = 0x100Au;
	aw_2 = 0u;
	dw_2 = 0u;
	sub_01086(aw_2, dw_2, ds1, &cw_2, &bw, &ix_2, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x081F3);
	v33_write16(ds0 << 4, 0x81FFu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp_2;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_081FF(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_081FF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, ds1 = 0, iy = 0;

	v33_block(0x081FF);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x08204);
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

void sub_08205(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0;

	v33_block(0x08205);
	aw = 0x5Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08213);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + 0x26u) & 0xFFFFFu));
	aw = v33_read16((((uint32_t)ds1 << 4) + 0x28u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, aw);
	v33_write16(ds0 << 4, 0x8231u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_08231(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_ds1);
}

void sub_08231(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;

	v33_block(0x08231);
	if ((unk_E07AA & 0x30u) == 0u)
	{
		v33_block(0x0825F);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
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
	sub_0395E(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0825F);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
}

void sub_0828F(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix = 0, iy = 0;

	v33_block(0x0828F);
	v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 0x80u);
	aw = 0x5Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x082A3);
	ix = 0x8260u;
	iy = 0u;
	sub_0399F(ix, iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_082E2(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1, &direction);
	*p_direction = direction;
}

void sub_082E2(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw = 0, ds1 = 0, iy = 0;

	v33_block(0x082E2);
	sub_039C3(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x082E7);
	if (carry ^ 1u)
	{
		v33_block(0x082EE);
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
	v33_block(0x082E9);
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

void sub_082EF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;

	v33_block(0x082EF);
	aw = 0x1Cu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &ignored16, &ignored16_2, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x082FD);
	v33_write16(ds0 << 4, 0x8309u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	sub_08309(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
}

void sub_08309(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0;
	uint16_t saved_aw = 0;

	v33_block(0x08309);
	aw = unk_E2592 >> 8;
	aw = ((uint32_t)(aw / 0xAu) << 8) | (aw % 0xAu);
	saved_aw = aw;
	bw = aw >> 8;
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0xF8u);
	v33_write16(((ds0 << 4) + 0x28u) & 0xFFFFFu, 0x158u);
	sub_21529(&ignored16, &ignored16_2, &ignored16_3, &bw, &bp, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08325);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, 0x108u);
	bw = (uint8_t)saved_aw;
	sub_21529(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08333);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_08394(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0, ignored16 = 0, ix = 0;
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
		sub_0399F(ix, iy, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	}
	v33_block(0x083DC);
	aw = 0x5Fu;
	dw = 0x9C1Cu;
	ix = 0u;
	sub_022EA(dw, &aw, &cw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x083EA);
	v33_write16(ds0 << 4, 0x83F7u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_083F7(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_direction)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t direction = *p_direction;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw_2 = 0, ds1 = 0, dw_2 = 0, ignored16 = 0, ix_2 = 0, iy = 0;
	uint16_t saved_aw = 0;

	v33_block(0x083F7);
	sub_02D52(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x083FC);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x083FE);
		*p_aw = aw;
		*p_bp = bp;
		*p_ix = ix;
		*p_ds1 = ds1;
		sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_cw = cw;
		*p_dw = dw;
		*p_direction = direction;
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
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix_2;
		sub_0847B(p_aw, p_cw, p_dw, p_bw, p_bp, p_ix);
		*p_direction = direction;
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
		sub_039C3(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
		v33_block(0x08436);
		ix_2 = 0xA3A6u;
		aw = 0u;
		cw_2 = 0xFFF0u;
		sub_0395E(&aw, &cw_2, &dw_2, &bw, &bp, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x08443);
		*p_aw = aw;
		*p_cw = cw_2;
		*p_dw = dw_2;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix_2;
		*p_iy = iy;
		*p_ds1 = ds1;
		*p_direction = direction;
		return;
	}
	v33_block(0x08424);
	saved_aw = aw;
	aw = 0x30u;
	sub_0163D(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0842D);
	aw = saved_aw;
	v33_block(0x0842E);
	v33_write16(((ds0 << 4) + 0x26u) & 0xFFFFFu, aw);
	sub_039C3(&aw, &cw, &dw, &ignored16, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
	v33_block(0x08436);
	ix_2 = 0xA3A6u;
	aw = 0u;
	cw_2 = 0xFFF0u;
	sub_0395E(&aw, &cw_2, &dw_2, &bw, &bp, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08443);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix_2;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_direction = direction;
}

void sub_0847B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ix = 0;

	v33_block(0x0847B);
	ix = v33_read16(((ds0 << 4) + 0xA2u) & 0xFFFFFu);
	sub_03919(&aw, &cw, &dw, &bw, &bp, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08484);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_08485(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;

	v33_block(0x08485);
	sub_3C465(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0848A);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 4u);
	v33_write16(ds0 << 4, 0x849Cu);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_0849C(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFFu) | dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0849C(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw_2 = 0, bp_2 = 0, bw_2 = 0, cw_2 = 0, ds1_2 = 0, ignored16 = 0;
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
	cw_2 = 0u;
	bw_2 = 0x40C0u;
	sub_02763(cw_2, &ignored16, &bw_2, &bp_2, &ix, &iy, &ds1_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x084B8);
	v33_write16((uint32_t)ds1_2 << 4, 0x8394u);
	v33_write16((((uint32_t)ds1_2 << 4) + 2u) & 0xFFFFFu, 0u);
	aw_2 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	carry = (aw_2 >> 12) & 1u;
	aw_2 = (uint32_t)aw_2 << 4;
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 0x90u)) & 0xFFFFFu, aw_2);
	v33_cycles((bp_2 + 0x90u) & 1u ? 5u : 3u);
	sub_07EE1();
	v33_block(0x084D3);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0xAu);
	v33_write16(ds0 << 4, 0x84E5u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_084E5(carry, &aw_2, &cw_2, &dw, &bw_2, &ds1_2);
	*p_aw = aw_2;
	*p_cw = cw_2;
	*p_dw = (*p_dw & 0xFFu) | dw;
	*p_bw = bw_2;
	*p_bp = bp_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1_2;
}

void sub_084E5(uint32_t carry, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint32_t parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, cw = 0, ds1 = 0;

	v33_block(0x084E5);
	ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	sub_0371A(&cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x084EE);
	if (carry)
	{
		v33_block(0x08519);
		cw = (cw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
		sub_036EA((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x08523);
		if (zero == 0u)
		{
			v33_block(0x08525);
			aw &= ~0xFFu;
			sub_03730((uint8_t)aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0852C);
			v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, (uint8_t)cw);
			v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x1Eu);
		}
		v33_block(0x08537);
		sub_04D87(ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0853C);
		if (carry)
		{
			v33_block(0x08588);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = (*p_dw & 0xFFu) | dw;
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x0853E);
		sub_07EE9(&aw, &carry);
		v33_block(0x08541);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x08543);
			v33_block(0x08589);
			cw = (cw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
			sub_036F7((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x08593);
			v33_write16(ds0 << 4, 0x85A0u);
			v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = (*p_dw & 0xFFu) | dw;
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x08546);
		ds1 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		aw = v33_read16((((uint32_t)ds1 << 4) + 0xA4u) & 0xFFFFFu);
		if (((aw >> 8) & 2u) != 0u)
		{
			v33_block(0x08553);
			aw = (aw & ~0xFFu) | 1u;
			v33_block(0x0855F);
			cw = v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
			sub_03730((uint8_t)aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x08569);
			v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, (uint8_t)cw);
			v33_block(0x08588);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = (*p_dw & 0xFFu) | dw;
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x08558);
		if (((aw >> 8) & 1u) != 0u)
		{
			v33_block(0x0855D);
			aw &= ~0xFFu;
			v33_block(0x0855F);
			cw = v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
			sub_03730((uint8_t)aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x08569);
			v33_write8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu, (uint8_t)cw);
			v33_block(0x08588);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = (*p_dw & 0xFFu) | dw;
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
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = (*p_dw & 0xFFu) | dw;
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x08580);
		if (((aw >> 8) & 0xC0u) == 0u)
		{
			v33_block(0x08588);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = (*p_dw & 0xFFu) | dw;
			*p_bw = bw;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x08585);
		v33_block(0x08589);
		cw = (cw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
		sub_036F7((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x08593);
		v33_write16(ds0 << 4, 0x85A0u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = (*p_dw & 0xFFu) | dw;
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x084F0);
	aw &= ~0xFFu;
	sub_03730((uint8_t)aw, &cw, &dw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = (*p_dw & 0xFFu) | dw;
		*p_bw = bw;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x08516);
	v33_block(0x08589);
	cw = (cw & ~0xFFu) | v33_read8((((uint32_t)ds1 << 4) + 0xA3u) & 0xFFFFFu);
	sub_036F7((uint8_t)cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08593);
	v33_write16(ds0 << 4, 0x85A0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFFu) | dw;
	*p_bw = bw;
	*p_ds1 = ds1;
}

void sub_085A0(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, ds1 = 0;

	v33_block(0x085A0);
	v33_write8((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
}

void sub_08BBC(uint16_t ix, uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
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
	sub_0103C(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08BD5);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_08BD8(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw_2 = 0, dw_2 = 0, iy_2 = 0;
	uint16_t saved_ds0 = 0;
	uint8_t t3 = 0, t4 = 0, t5 = 0;
	uint16_t t1 = 0, t2 = 0, t6 = 0;

	v33_block(0x08BD8);
	t1 = aw - 0x19Fu;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0x19Fu != (uint32_t)(int16_t)(aw - 0x19Fu);
	aux_carry = ((aw ^ 0x19Fu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = aw < 0x19Fu;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x08BDD);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x08BDE);
	saved_ds0 = ds0;
	ds0 = 0u;
	aw = (int16_t)(aw - 0x40u) >> 5;
	dw_2 = 0u - aw + 0xBu;
	iy_2 = v33_read16((uint16_t)(ix + 6u));
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	cw_2 = v33_read8(((ds0 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
	zero = (uint16_t)(cw_2 - dw_2) == 0u;
	carry = cw_2 < dw_2;
	if ((carry | zero) == 0u)
	{
		v33_block(0x08BFC);
		cw_2 = dw_2;
	}
	v33_block(0x08BFE);
	t2 = aw & aw;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x08C02);
		aw = 0u - aw;
		iy_2 += aw;
		cw_2 -= aw;
		aw = (uint32_t)aw << 4;
		t3 = bw + aw;
		overflow = (uint32_t)(int8_t)bw + (int8_t)aw != (uint32_t)(int8_t)(bw + aw);
		aux_carry = ((uint8_t)(bw ^ aw ^ t3) >> 4) & 1u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		carry = (uint8_t)(bw + aw) < (uint8_t)bw;
		bw = (bw & ~0xFFu) | t3;
	}
	v33_block(0x08C0D);
	v33_cycles(cw_2 == 0u ? 6u : 3u);
	if (cw_2 != 0u)
	{
		v33_block(0x08C0F);
		t4 = v33_read8(((ds0 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
		t5 = cw_2 - t4;
		overflow = (uint32_t)(int8_t)cw_2 - (int8_t)t4 != (uint32_t)(int8_t)(cw_2 - t4);
		aux_carry = ((uint8_t)(cw_2 ^ t4 ^ t5) >> 4) & 1u;
		negative = t5 >> 7;
		zero = t5 == 0u;
		parity = parity8(t5);
		carry = (uint8_t)cw_2 < t4;
		if (((carry | zero) ^ 1u) == 0u)
		{
			v33_block(0x08C14);
			dw_2 = (uint8_t)cw_2;
			aw = iy_2;
			cw_2 = v33_read16(((ds0 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
			v33_cycles((ix + 8u) & 1u ? 7u : 5u);
			dw_2 |= (uint32_t)v33_read8(((ds0 << 4) + (uint16_t)(ix + 0xBu)) & 0xFFFFFu) << 8;
			iy_2 = v33_read16(((ds0 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
			v33_cycles((ix + 4u) & 1u ? 7u : 5u);
			t6 = ix;
			ix = v33_read16(((ds0 << 4) + t6) & 0xFFFFFu);
			ds0 = v33_read16(((ds0 << 4) + (uint16_t)(t6 + 2u)) & 0xFFFFFu);
			v33_cycles(t6 & 1u ? 0xEu : 0xAu);
			sub_0103C(ds1, direction, &aw, &cw_2, &dw_2, &bw, &bp, &ix, &iy_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
	}
	v33_block(0x08C28);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_08C2A(uint16_t aw, uint16_t ix, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t dw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x08C2A);
	dw = ((uint32_t)v33_read8((uint16_t)(ix + 0xAu)) << 5) + aw;
	t1 = dw - 0x40u;
	overflow = (uint32_t)(int16_t)dw - (int16_t)0x40u != (uint32_t)(int16_t)(dw - 0x40u);
	aux_carry = ((dw ^ 0x40u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = dw < 0x40u;
	dw = t1;
	if (negative == overflow)
	{
		v33_block(0x08C3A);
		dw = aw;
		t2 = dw - 0x19Fu;
		overflow = (uint32_t)(int16_t)dw - (int16_t)0x19Fu != (uint32_t)(int16_t)(dw - 0x19Fu);
		aux_carry = ((dw ^ 0x19Fu ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = dw < 0x19Fu;
		dw = t2;
		if (((zero | (negative != overflow)) ^ 1u) == 0u)
		{
			v33_block(0x08C42);
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = 0u;
			zero = 0u == 0u;
			parity = parity8(0u);
			dw = 0u;
		}
	}
	v33_block(0x08C44);
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_08E73(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0;

	v33_block(0x08E73);
	ds1 = 0u;
	bw = 0x8C65u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	sub_08E7A(ds1, p_aw, p_cw, p_dw, p_bw, p_bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_08E7A(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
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
			sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x08E91);
			bp = saved_bp;
		}
		v33_block(0x08E92);
		carry = (uint16_t)(bw + 2u) < bw;
		bw += 2u;
		overflow = bp == 0x7FFFu;
		aux_carry = ((uint16_t)((bp + 1u) ^ bp) >> 4) & 1u;
		negative = (uint16_t)(bp + 1u) >> 15;
		zero = (uint16_t)(bp + 1u) == 0u;
		parity = parity8((uint8_t)(bp + 1u));
		bp++;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x08E98);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_08EFB(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, iy = 0;
	uint16_t saved_iy = 0;
	uint8_t t2 = 0, t3 = 0;
	uint16_t t1 = 0;

	v33_block(0x08EFB);
	ix = ix * 7u - 0x7167u;
	aw = 0x60u;
	cw = 0x170u;
	bp = 0x7BAu;
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x08F10);
	iy = bw;
	cw = 0x1E00u;
	do
	{
		v33_block(0x08F14);
		cw = (cw & ~0xFFu) | 0x28u;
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
		cw = (cw & 0xFFu) | ((uint32_t)t3 << 8);
	} while (zero ^ 1u);
	v33_block(0x08F4C);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_08F4D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw_2 = 0, dw = 0, iy = 0;
	uint16_t saved_cw = 0;
	uint16_t t3 = 0, t6 = 0;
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
			sub_00E51(aw, cw_2, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
				sub_00E51(aw, cw_2, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x08FE8);
				cw = saved_cw;
			}
			else
			{
				v33_block(0x08FC1);
				saved_cw = cw;
				cw_2 = bp;
				aw = unk_E07BE;
				sub_00E51(aw, cw_2, bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x08FCD);
				cw = saved_cw;
				carry = (uint8_t)((cw >> 8) + cw) < cw >> 8;
				cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)((cw >> 8) + cw) << 8);
				bp = bp + dw + carry;
			}
		}
		v33_block(0x08FE9);
		bw++;
		t6 = bw - 0xF0u;
		overflow = (uint32_t)(int16_t)bw - (int16_t)0xF0u != (uint32_t)(int16_t)(bw - 0xF0u);
		aux_carry = ((bw ^ 0xF0u ^ t6) >> 4) & 1u;
		negative = t6 >> 15;
		zero = t6 == 0u;
		parity = parity8((uint8_t)t6);
		carry = bw < 0xF0u;
	} while (carry);
	v33_block(0x08FF0);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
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

void sub_08FF1(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1_2 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x08FF1);
	if (unk_E2546 >= 7u)
	{
		v33_block(0x08FF9);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
		*p_bp = bp;
		*p_ix = ix;
		*p_iy = iy;
		*p_ds1 = ds1_2;
		sub_09151(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x08FFC);
	bp = 0x7BAu;
	sub_0162A(bp, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09004);
	unk_E07BC |= 0x10u;
	sub_00500();
	v33_block(0x09010);
	v33_write16(ds0 << 4, 0x901Du);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_0901D(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x0901D);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = 0x8C59u;
	sub_08E7A(ds1, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09029);
	bp = 0x7BAu;
	ix = 0x8C45u;
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	sub_013F3(bp, ix, ds1, &ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09038);
	sub_01575(bp, direction, &ignored16, &ignored16_2, &dw, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0903D);
	ix = (uint32_t)unk_E2546 << 1;
	sub_08EFB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x09047);
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, 0x30u);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, 0xC000u);
	sub_00E41();
	v33_block(0x09058);
	sub_00500();
	v33_block(0x0905D);
	v33_write16(ds0 << 4, 0x906Au);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_0906A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0906A);
	unk_E07BC &= ~0x10u;
	unk_E07BC |= 0x40u;
	v33_write16(ds0 << 4, 0x9084u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_09084(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_09084(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ix = 0, iy = 0;

	v33_block(0x09084);
	carry = v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) < 0x4000u;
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
		sub_090A4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
		return;
	}
	v33_block(0x0908C);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = 0x8C71u;
	sub_08E7A(ds1, &ignored16, &ignored16_2, &ignored16_3, &bw, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09098);
	v33_write16(ds0 << 4, 0x90A4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_090A4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_090A4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x090A4);
	bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu) * 2u;
	cw = v33_read16((uint16_t)(bw + 0x3D79u));
	v33_cycles((bw + 0x3D79u) & 1u ? 7u : 5u);
	ix = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
	sub_08F4D(&ignored16, &cw, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x090C2);
	bw = v33_read8(((ds0 << 4) + 0x3Bu) & 0xFFFFFu);
	sub_0918C(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x090C9);
	v33_write16(((ds0 << 4) + 0x3Au) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0x3Au) & 0xFFFFFu) - 0x400u);
	t1 = v33_read16(((ds0 << 4) + 0x38u) & 0xFFFFFu) - 1u;
	zero = t1 == 0u;
	v33_write16(((ds0 << 4) + 0x38u) & 0xFFFFFu, t1);
	if (zero ^ 1u)
	{
		v33_block(0x0911F);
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
	v33_block(0x090D5);
	cw = 0u;
	sub_02774(cw, &ignored16, &ignored16_4, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x090DD);
	v33_write16((uint32_t)ds1 << 4, 0x922Fu);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	cw = 0u;
	sub_02774(cw, &aw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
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
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_09120(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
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
	v33_block(0x0913C);
	ix = (uint32_t)unk_E2546 << 1;
	if ((unk_E07AA & 0x10u) != 0u)
	{
		v33_block(0x0914C);
		ix++;
	}
	v33_block(0x0914D);
	sub_08EFB(&aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1);
	v33_block(0x09150);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void sub_09151(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;

	v33_block(0x09151);
	bp = 0x7BAu;
	unk_E07BE = 0u;
	unk_E07C0 = 0xFFFEu;
	sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09163);
	bp = 0x86Eu;
	sub_0162A(bp, &ignored16, &ignored16_2, &ignored16_3, &ignored16_4, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0916B);
	ds1 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
	bw = 0x8C65u;
	sub_08E7A(ds1, &ignored16, &cw, &dw, &bw, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x09177);
	v33_write16((((uint32_t)v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu) << 4) + 0x46u) & 0xFFFFFu, 1u);
	sub_00E11();
	v33_block(0x09187);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_ds1 = ds1;
	sub_027CE(direction, p_aw, p_bp, p_ix, p_ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
}
